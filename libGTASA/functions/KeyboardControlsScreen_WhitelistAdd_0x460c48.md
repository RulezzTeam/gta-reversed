# Function: `WhitelistAdd`

> **Qualified Name:** `KeyboardControlsScreen::WhitelistAdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460c48` |
| **Signature** | `void WhitelistAdd(KeyboardControlsScreen * this, HIDMapping Mapping0, HIDMapping Mapping1)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x460c48` .. `0x460e23` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2455
DWARF DIE: 2da3de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void WhitelistAdd(KeyboardControlsScreen * this, HIDMapping Mapping0, HIDMapping Mapping1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x460c48
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void WhitelistAdd(KeyboardControlsScreen * this, HIDMapping Mapping0, HIDMapping Mapping1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 * TYPE: uint * | uint
 * TYPE: MappingStruct * | MappingStruct
 * TYPE: HIDMapping * | HIDMapping
 * TYPE: int * | int
 * TYPE: ulong | ulong
 */

/* MobileMenu.cpp:2455
   DWARF DIE: 2da3de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void WhitelistAdd(KeyboardControlsScreen * this, HIDMapping Mapping0,
   HIDMapping Mapping1) */

void __thiscall
KeyboardControlsScreen::WhitelistAdd
          (KeyboardControlsScreen *this,HIDMapping Mapping0,HIDMapping Mapping1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  HIDMapping HVar5;
  int *piVar6;
  ulong uVar7;
  HIDMapping *pHVar8;
  MappingStruct *pMVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  
                    /* Unresolved local var: int nMappingIndex1@[???]
                       Unresolved local var: int nMappingIndex0@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  uVar4 = (this->m_MappingStructs).numEntries;
  if (uVar4 != 0) {
    uVar7 = 0;
    pHVar8 = &((this->m_MappingStructs).dataPtr)->m_Mapping;
    uVar11 = 0xffffffff;
    uVar12 = 0xffffffff;
    do {
      HVar5 = *pHVar8;
      pHVar8 = pHVar8 + 0x86;
      uVar2 = (uint)uVar7;
      if (HVar5 != Mapping0) {
        uVar2 = uVar11;
      }
      uVar3 = (uint)uVar7;
      if (HVar5 != Mapping1) {
        uVar3 = uVar12;
      }
      uVar7 = uVar7 + 1;
      uVar11 = uVar2;
      uVar12 = uVar3;
    } while (uVar7 < uVar4);
    if ((uVar2 != 0xffffffff) && (uVar3 != 0xffffffff)) {
                    /* Begin: inline MappingStruct * operator[](OSArray<MappingStruct> * this, uint
                       index) */
      pMVar9 = (this->m_MappingStructs).dataPtr;
      uVar4 = pMVar9[uVar2].m_Whitelist.numEntries;
      uVar7 = (ulong)uVar4;
                    /* Begin: inline void CheckSize(OSArray<int> * this, uint neededSize) */
      puVar1 = &pMVar9[uVar2].m_Whitelist.numEntries;
      uVar4 = uVar4 + 1;
                    /* Begin: inline uint Add(OSArray<int> * this, int * Item) */
      if (pMVar9[uVar2].m_Whitelist.numAlloced < uVar4) {
        uVar4 = (uVar4 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<int> * this, uint newSize)
                       Unresolved local var: int * newPtr@[???] */
        piVar6 = malloc((ulong)uVar4 << 2);
        piVar10 = pMVar9[uVar2].m_Whitelist.dataPtr;
        if (piVar10 != (int *)0x0) {
          memcpy(piVar6,piVar10,uVar7 << 2);
          free(piVar10);
          uVar7 = (ulong)*puVar1;
        }
        pMVar9[uVar2].m_Whitelist.numAlloced = uVar4;
        pMVar9[uVar2].m_Whitelist.dataPtr = piVar6;
      }
      else {
        piVar6 = pMVar9[uVar2].m_Whitelist.dataPtr;
      }
      piVar6[uVar7] = uVar3;
      *puVar1 = *puVar1 + 1;
      pMVar9 = (this->m_MappingStructs).dataPtr;
                    /* Begin: inline uint Add(OSArray<int> * this, int * Item) */
      uVar4 = pMVar9[uVar3].m_Whitelist.numEntries;
      uVar7 = (ulong)uVar4;
                    /* Begin: inline void CheckSize(OSArray<int> * this, uint neededSize) */
      puVar1 = &pMVar9[uVar3].m_Whitelist.numEntries;
      uVar4 = uVar4 + 1;
                    /* Begin: inline MappingStruct * operator[](OSArray<MappingStruct> * this, uint
                       index) */
      if (pMVar9[uVar3].m_Whitelist.numAlloced < uVar4) {
        uVar4 = (uVar4 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<int> * this, uint newSize)
                       Unresolved local var: int * newPtr@[???] */
        piVar6 = malloc((ulong)uVar4 << 2);
        piVar10 = pMVar9[uVar3].m_Whitelist.dataPtr;
        if (piVar10 != (int *)0x0) {
          memcpy(piVar6,piVar10,uVar7 << 2);
          free(piVar10);
          uVar7 = (ulong)*puVar1;
        }
        pMVar9[uVar3].m_Whitelist.numAlloced = uVar4;
        pMVar9[uVar3].m_Whitelist.dataPtr = piVar6;
      }
      else {
        piVar6 = pMVar9[uVar3].m_Whitelist.dataPtr;
      }
      piVar6[uVar7] = uVar2;
      *puVar1 = *puVar1 + 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x460c68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x460c68` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x460c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x460c6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x460c6c` | **CBRANCH** | `` | `(ram, 0x460e08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x460c70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x460c70` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x460c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x460c74` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x460c78` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x460c7c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 12 | `0x460c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x460c80` | **COPY** | `(unique, 0x1000038d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 14 | `0x460c80` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 15 | `0x460c84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 16 | `0x460c84` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x460c84` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x460c84` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000038d, 4), (unique, 0x10000391, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x460c84` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000399, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x460c88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x86, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x460c8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 22 | `0x460c90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x460c90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000385, 4), (unique, 0x10000389, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x460c90` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x460c90` | **COPY** | `(unique, 0x10000385, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 26 | `0x460c90` | **COPY** | `(unique, 0x10000389, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 27 | `0x460c94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 28 | `0x460c98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x460c98` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000037d, 4), (unique, 0x10000381, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x460c98` | **COPY** | `(unique, 0x1000037d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 31 | `0x460c98` | **COPY** | `(unique, 0x10000381, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 32 | `0x460c9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x460ca0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 34 | `0x460ca4` | **CBRANCH** | `` | `(ram, 0x460c84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x460ca4` | **COPY** | `(unique, 0x10000391, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 36 | `0x460ca4` | **COPY** | `(unique, 0x10000399, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 37 | `0x460ca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 38 | `0x460cac` | **CBRANCH** | `` | `(ram, 0x460e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x460cb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 40 | `0x460cb4` | **CBRANCH** | `` | `(ram, 0x460e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x460cb8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x460cb8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x460cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x460cc0` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x460cc0` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x460cc0` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x460cc4` | **INT_ZEXT** | `(unique, 0x100000cd, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x460cc4` | **INT_ZEXT** | `(unique, 0x100000d5, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x460cc4` | **INT_ZEXT** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x460cc4` | **INT_ZEXT** | `(unique, 0x100000e5, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x460cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x460cc8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x460cc8` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x40a8, 8), (unique, 0x100000cd, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x460cc8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x460cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x460ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 57 | `0x460ccc` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x40a8, 8), (unique, 0x100000d5, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x460ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x460ccc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x460cd0` | **PTRADD** | `(unique, 0x1000011d, 8)` | `(register, 0x40a8, 8), (unique, 0x100000dd, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x460cd0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x460cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x460cd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x460cd8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 65 | `0x460cdc` | **CBRANCH** | `` | `(ram, 0x460d44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x460ce0` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x40a8, 8), (unique, 0x100000e5, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x460ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x460ce4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 69 | `0x460cf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 70 | `0x460cf8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x460cf8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 72 | `0x460cfc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8)` | Left bit shift |
| 73 | `0x460d00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x460d0c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x460d0c` | **PTRADD** | `(unique, 0x10000165, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x460d0c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x460d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x460d14` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x460d14` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x460d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x460d18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x460d18` | **CBRANCH** | `` | `(ram, 0x460d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x460d1c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8)` | Left bit shift |
| 84 | `0x460d28` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 85 | `0x460d30` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 86 | `0x460d34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 87 | `0x460d34` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x460d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 89 | `0x460d38` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x460d38` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x460d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 92 | `0x460d40` | **BRANCH** | `` | `(ram, 0x460d50, 1)` | Unconditional jump to target address |
| 93 | `0x460d4c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x460d4c` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x460d4c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x460d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x460d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 98 | `0x460d50` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x460d50` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x460d50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a0, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x460d54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 102 | `0x460d58` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x460d58` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x460d58` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x460d5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x460d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 107 | `0x460d64` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x460d64` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x460d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x460d6c` | **INT_ZEXT** | `(unique, 0x10000215, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x460d6c` | **INT_ZEXT** | `(unique, 0x1000021d, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x460d6c` | **INT_ZEXT** | `(unique, 0x10000225, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x460d6c` | **INT_ZEXT** | `(unique, 0x1000022d, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x460d70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x460d70` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x460d70` | **PTRADD** | `(unique, 0x10000235, 8)` | `(register, 0x40a0, 8), (unique, 0x10000215, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x460d70` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x460d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x460d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 120 | `0x460d74` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(register, 0x40a0, 8), (unique, 0x1000021d, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x460d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024d, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x460d74` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x460d78` | **PTRADD** | `(unique, 0x10000265, 8)` | `(register, 0x40a0, 8), (unique, 0x10000225, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x460d78` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x460d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x460d7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x460d80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 128 | `0x460d84` | **CBRANCH** | `` | `(ram, 0x460dec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 129 | `0x460d88` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(register, 0x40a0, 8), (unique, 0x1000022d, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x460d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027d, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x460d8c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 132 | `0x460da0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 133 | `0x460da0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x460da0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 135 | `0x460da4` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8)` | Left bit shift |
| 136 | `0x460da8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x460db4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x460db4` | **PTRADD** | `(unique, 0x100002ad, 8)` | `(register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x460db4` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x460db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x460dbc` | **PTRADD** | `(unique, 0x100002c5, 8)` | `(register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x460dbc` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x460dbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x460dc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x460dc0` | **CBRANCH** | `` | `(ram, 0x460de0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x460dc4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Left bit shift |
| 147 | `0x460dd0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 148 | `0x460dd8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 149 | `0x460ddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 150 | `0x460ddc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x460de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 152 | `0x460de0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x460de0` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x460de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 155 | `0x460de8` | **BRANCH** | `` | `(ram, 0x460df8, 1)` | Unconditional jump to target address |
| 156 | `0x460df4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x460df4` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x460df4` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x460df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x460df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 161 | `0x460df8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x460df8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x460df8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x460dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 165 | `0x460e00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x460e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 167 | `0x460e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 953 | 1000 | 47 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 226 | 1045 | 819 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 340 | 1051 | 711 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 131 | 1068 | 937 |
| uVar3 | (unique, 0x1000037d, 4) | ? | — | 469 | 1061 | 592 |
| uVar3 | (unique, 0x10000381, 4) | ? | — | 469 | 1062 | 593 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 120 | 1066 | 946 |
| uVar2 | (unique, 0x10000385, 4) | ? | — | 472 | 1063 | 591 |
| uVar2 | (unique, 0x10000389, 4) | ? | — | 472 | 1064 | 592 |
| pMVar9 | (register, 0x40a0, 8) | ? | — | 253 | 1037 | 784 |
| pMVar9 | (register, 0x40a8, 8) | ? | — | 138 | 996 | 858 |
| pHVar8 | (unique, 0x23700, 8) | ? | — | 715 | 957 | 242 |
| pHVar8 | (unique, 0x23700, 8) | ? | — | 715 | 958 | 243 |
| pHVar8 | (register, 0x4050, 8) | ? | — | 62 | 958 | 896 |
| uVar11 | (unique, 0x1000038d, 4) | ? | — | 794 | 1065 | 271 |
| uVar11 | (unique, 0x10000391, 4) | ? | — | 794 | 1066 | 272 |
| uVar11 | (register, 0x40b0, 4) | ? | — | 794 | 1064 | 270 |
| piVar10 | (register, 0x40a0, 8) | ? | — | 320 | 338 | 18 |
| piVar10 | (register, 0x40a8, 8) | ? | — | 206 | 224 | 18 |
| HVar5 | (unique, 0x48f00, 4) | ? | — | 62 | 88 | 26 |
| Mapping1 | (register, 0x4010, 4) | ? | — | 88 | 88 | 0 |
| Mapping0 | (register, 0x4008, 4) | ? | — | 75 | 75 | 0 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 161 | 182 | 21 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 195 | 229 | 34 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 275 | 296 | 21 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 309 | 343 | 34 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 45 | 47 | 2 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 146 | 161 | 15 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 260 | 275 | 15 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 100 | 697 | 597 |
| uVar7 | (register, 0x4048, 8) | ? | — | 100 | 697 | 597 |
| uVar7 | (register, 0x4048, 8) | ? | — | 51 | 697 | 646 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 765 | 1040 | 275 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 764 | 765 | 1 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 261 | 765 | 504 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 341 | 764 | 423 |
| uVar7 | (register, 0x40c8, 8) | ? | — | 775 | 999 | 224 |
| uVar7 | (register, 0x40c8, 8) | ? | — | 774 | 775 | 1 |
| uVar7 | (register, 0x40c8, 8) | ? | — | 147 | 775 | 628 |
| uVar7 | (register, 0x40c8, 8) | ? | — | 227 | 774 | 547 |
| piVar6 | (register, 0x4000, 8) | ? | — | 201 | 738 | 537 |
| piVar6 | (register, 0x4000, 8) | ? | — | 315 | 734 | 419 |
| piVar6 | (register, 0x4098, 8) | ? | — | 734 | 1040 | 306 |
| piVar6 | (register, 0x4098, 8) | ? | — | 408 | 734 | 326 |
| piVar6 | (register, 0x40a0, 8) | ? | — | 738 | 999 | 261 |
| piVar6 | (register, 0x40a0, 8) | ? | — | 413 | 738 | 325 |
| uVar12 | (unique, 0x10000395, 4) | ? | — | 798 | 1067 | 269 |
| uVar12 | (unique, 0x10000399, 4) | ? | — | 798 | 1068 | 270 |
| uVar12 | (register, 0x40b8, 4) | ? | — | 798 | 1062 | 264 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |
| Mapping1 | HIDMapping | 1 |
| Mapping0 | HIDMapping | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | 0x460c98 | COPY@0x460ca4, INT_NOTEQUAL@0x460cb0, STORE@0x460d50, INT_ZEXT@0x460d6c, INT_ZEXT@0x460... |
| uVar2 | (unique, 0x3b200, 4) | 0x460c90 | COPY@0x460ca4, INT_NOTEQUAL@0x460ca8, INT_ZEXT@0x460cc4, INT_ZEXT@0x460cc4, INT_ZEXT@0x... |
| pHVar8 | (register, 0x4050, 8) | 0x460c84 | LOAD@0x460c84, PTRADD@0x460c88 |
| uVar11 | (register, 0x40b0, 4) | 0x460c84 | COPY@0x460c90 |
| uVar7 | (register, 0x4048, 8) | 0x460c84 | SUBPIECE@0x460c90, INT_ADD@0x460c9c |
| uVar7 | (register, 0x40c0, 8) | 0x460df8 | PTRADD@0x460df8 |
| uVar7 | (register, 0x40c0, 8) | 0x460de0 | MULTIEQUAL@0x460df8 |
| uVar7 | (register, 0x40c8, 8) | 0x460d50 | PTRADD@0x460d50 |
| uVar7 | (register, 0x40c8, 8) | 0x460d38 | MULTIEQUAL@0x460d50 |
| piVar6 | (register, 0x4098, 8) | 0x460df8 | PTRADD@0x460df8 |
| piVar6 | (register, 0x40a0, 8) | 0x460d50 | PTRADD@0x460d50 |
| uVar12 | (register, 0x40b8, 4) | 0x460c84 | COPY@0x460c98 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 155

## Decompiler AST

Nodes: 358 | Edges: 357

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x460c48 | — |
| block_1 | BlockNode | B1 | 0x460c70 | — |
| block_2 | BlockNode | B2 | 0x460c84 | — |
| block_3 | BlockNode | B3 | 0x460c90 | — |
| block_4 | BlockNode | B4 | 0x460c90 | — |
| block_5 | BlockNode | B5 | 0x460c98 | — |
| block_6 | BlockNode | B6 | 0x460c98 | — |
| block_7 | BlockNode | B7 | 0x460ca8 | — |
| block_8 | BlockNode | B8 | 0x460cb0 | — |
| block_9 | BlockNode | B9 | 0x460cb8 | — |
| block_10 | BlockNode | B10 | 0x460d44 | — |
| block_11 | BlockNode | B11 | 0x460ce0 | — |
| block_12 | BlockNode | B12 | 0x460d1c | — |
| block_13 | BlockNode | B13 | 0x460d38 | — |
| block_14 | BlockNode | B14 | 0x460d50 | — |
| block_15 | BlockNode | B15 | 0x460dec | — |
| block_16 | BlockNode | B16 | 0x460d88 | — |
| block_17 | BlockNode | B17 | 0x460dc4 | — |
| block_18 | BlockNode | B18 | 0x460de0 | — |
| block_19 | BlockNode | B19 | 0x460df8 | — |
| block_20 | BlockNode | B20 | 0x460e08 | — |
| stmt_0 | StmtNode | load | 0x460c68 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x460c68 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x460c68 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x460c68 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x460c6c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x460c6c | 5 |
| expr_11 | ExprNode | None (ram, 0x460e08, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x460c70 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x460c70 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x460c70 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x460c74 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x460c78 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x460c7c | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x460c80 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x460c80 | 13 |
| expr_27 | ExprNode | (unique, 0x1000038d, 4) (register, 0x40b0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x460c80 | 14 |
| expr_29 | ExprNode | (unique, 0x10000395, 4) (register, 0x40b8, 4) | — | — |
| stmt_30 | StmtNode | load | 0x460c84 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x460c84 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x460c84 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x460c84 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 4) (unique, 0x1000038d, 4), (unique, 0x10000391, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x460c84 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000395, 4), (unique, 0x10000399, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x460c88 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x86, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x460c8c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x460c90 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x460c90 | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000385, 4), (unique, 0x10000389, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x460c90 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x460c90 | 25 |
| expr_51 | ExprNode | (unique, 0x10000385, 4) (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x460c90 | 26 |
| expr_53 | ExprNode | (unique, 0x10000389, 4) (register, 0x40b0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x460c94 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x460c98 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x460c98 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000037d, 4), (unique, 0x10000381, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x460c98 | 30 |
| expr_61 | ExprNode | (unique, 0x1000037d, 4) (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x460c98 | 31 |
| expr_63 | ExprNode | (unique, 0x10000381, 4) (register, 0x40b8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x460c9c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x460ca0 | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x460ca4 | 34 |
| expr_69 | ExprNode | None (ram, 0x460c84, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x460ca4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000391, 4) (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x460ca4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000399, 4) (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x460ca8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x460cac | 38 |
| expr_77 | ExprNode | None (ram, 0x460e08, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x460cb0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x460cb4 | 40 |
| expr_81 | ExprNode | None (ram, 0x460e08, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x460cb8 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x460cb8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x460cb8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x460cc0 | 44 |
| expr_89 | ExprNode | (register, 0x40e0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x460cc0 | 45 |
| expr_91 | ExprNode | (register, 0x40e0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x460cc0 | 46 |
| expr_93 | ExprNode | (register, 0x40e0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x460cc4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x460cc4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x460cc4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x460cc4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x3b200, 4) | — | — |
| stmt_102 | StmtNode | load | 0x460cc8 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x460cc8 | 52 |
| expr_105 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x460cc8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ed, 8) (register, 0x40a8, 8), (unique, 0x100000cd, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x460cc8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x208, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x460cc8 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x460ccc | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x460ccc | 57 |
| expr_115 | ExprNode | (unique, 0x10000105, 8) (register, 0x40a8, 8), (unique, 0x100000d5, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x460ccc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x208, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x460ccc | 59 |
| expr_119 | ExprNode | (unique, 0x10000115, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x460cd0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000011d, 8) (register, 0x40a8, 8), (unique, 0x100000dd, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x460cd0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x208, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x460cd0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x460cd4 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x460cd8 | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x460cdc | 65 |
| expr_131 | ExprNode | None (ram, 0x460d44, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x460ce0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000135, 8) (register, 0x40a8, 8), (unique, 0x100000e5, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x460ce0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8), (const, 0x208, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x460ce4 | 68 |
| expr_137 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x460cf8 | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x460cf8 | 70 |
| expr_141 | ExprNode | (register, 0x40d8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x460cf8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x460cfc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x40d8, 8), (const, 0x2, 8) | — | — |
| stmt_146 | StmtNode | call | 0x460d00 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | load | 0x460d0c | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x460d0c | 75 |
| expr_151 | ExprNode | (unique, 0x10000165, 8) (register, 0x40a8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x460d0c | 76 |
| expr_153 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x208, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x460d0c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x460d14 | 78 |
| expr_157 | ExprNode | (unique, 0x1000017d, 8) (register, 0x40a8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_158 | StmtNode | assignment | 0x460d14 | 79 |
| expr_159 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x208, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x460d14 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x460d18 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x460d18 | 82 |
| expr_165 | ExprNode | None (ram, 0x460d38, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x460d1c | 83 |
| expr_167 | ExprNode | (register, 0x4010, 8) (register, 0x40c8, 8), (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | call | 0x460d28 | 84 |
| expr_169 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_170 | StmtNode | call | 0x460d30 | 85 |
| expr_171 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x460d34 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x460d34 | 87 |
| expr_175 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | store | 0x460d38 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000195, 8), (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x460d38 | 89 |
| expr_179 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x460d38 | 90 |
| expr_181 | ExprNode | (unique, 0x10000195, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x460d3c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x460d40 | 92 |
| expr_185 | ExprNode | None (ram, 0x460d50, 1) | — | — |
| stmt_186 | StmtNode | load | 0x460d4c | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x460d4c | 94 |
| expr_189 | ExprNode | (unique, 0x100001a5, 8) (register, 0x40a8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_190 | StmtNode | assignment | 0x460d4c | 95 |
| expr_191 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x208, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x460d4c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | store | 0x460d50 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x460d50 | 98 |
| expr_197 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x460d50 | 99 |
| expr_199 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x460d50 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (register, 0x40a0, 8), (register, 0x40c8, 8), (const, 0x4... | — | — |
| stmt_202 | StmtNode | load | 0x460d54 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x460d58 | 102 |
| expr_205 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x460d58 | 103 |
| expr_207 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x460d58 | 104 |
| expr_209 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x460d5c | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | store | 0x460d60 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_214 | StmtNode | load | 0x460d64 | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x460d64 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x460d64 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x460d6c | 110 |
| expr_221 | ExprNode | (unique, 0x10000215, 8) (unique, 0x3b200, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x460d6c | 111 |
| expr_223 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x3b200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x460d6c | 112 |
| expr_225 | ExprNode | (unique, 0x10000225, 8) (unique, 0x3b200, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x460d6c | 113 |
| expr_227 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x3b200, 4) | — | — |
| stmt_228 | StmtNode | load | 0x460d70 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x460d70 | 115 |
| expr_231 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x460d70 | 116 |
| expr_233 | ExprNode | (unique, 0x10000235, 8) (register, 0x40a0, 8), (unique, 0x10000215, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x460d70 | 117 |
| expr_235 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8), (const, 0x208, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x460d70 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023d, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x460d74 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x460d74 | 120 |
| expr_241 | ExprNode | (unique, 0x1000024d, 8) (register, 0x40a0, 8), (unique, 0x1000021d, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x460d74 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024d, 8), (const, 0x208, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x460d74 | 122 |
| expr_245 | ExprNode | (unique, 0x1000025d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x460d78 | 123 |
| expr_247 | ExprNode | (unique, 0x10000265, 8) (register, 0x40a0, 8), (unique, 0x10000225, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x460d78 | 124 |
| expr_249 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (const, 0x208, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x460d78 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026d, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x460d7c | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x460d80 | 127 |
| expr_255 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x460d84 | 128 |
| expr_257 | ExprNode | None (ram, 0x460dec, 1), (register, 0x105, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x460d88 | 129 |
| expr_259 | ExprNode | (unique, 0x1000027d, 8) (register, 0x40a0, 8), (unique, 0x1000022d, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x460d88 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027d, 8), (const, 0x208, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x460d8c | 131 |
| expr_263 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x460da0 | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x460da0 | 133 |
| expr_267 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x460da0 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x460da4 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x2, 8) | — | — |
| stmt_272 | StmtNode | call | 0x460da8 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | load | 0x460db4 | 137 |
| expr_275 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x460db4 | 138 |
| expr_277 | ExprNode | (unique, 0x100002ad, 8) (register, 0x40a0, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x460db4 | 139 |
| expr_279 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x208, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x460db4 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b5, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x460dbc | 141 |
| expr_283 | ExprNode | (unique, 0x100002c5, 8) (register, 0x40a0, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_284 | StmtNode | assignment | 0x460dbc | 142 |
| expr_285 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100002c5, 8), (const, 0x208, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x460dbc | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002cd, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x460dc0 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x460dc0 | 145 |
| expr_291 | ExprNode | None (ram, 0x460de0, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x460dc4 | 146 |
| expr_293 | ExprNode | (register, 0x4010, 8) (register, 0x40c0, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | call | 0x460dd0 | 147 |
| expr_295 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_296 | StmtNode | call | 0x460dd8 | 148 |
| expr_297 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x460ddc | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x460ddc | 150 |
| expr_301 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | store | 0x460de0 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dd, 8), (unique, 0x22f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x460de0 | 152 |
| expr_305 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x460de0 | 153 |
| expr_307 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | store | 0x460de4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x460de8 | 155 |
| expr_311 | ExprNode | None (ram, 0x460df8, 1) | — | — |
| stmt_312 | StmtNode | load | 0x460df4 | 156 |
| expr_313 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x460df4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002ed, 8) (register, 0x40a0, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_316 | StmtNode | assignment | 0x460df4 | 158 |
| expr_317 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x208, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x460df4 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | store | 0x460df8 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x460df8 | 161 |
| expr_323 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x460df8 | 162 |
| expr_325 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x460df8 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (register, 0x4098, 8), (register, 0x40c0, 8), (const, 0x4... | — | — |
| stmt_328 | StmtNode | load | 0x460dfc | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x460e00 | 165 |
| expr_331 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | store | 0x460e04 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_334 | StmtNode | return | 0x460e20 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x460c68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x460c68 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x460c68 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 3 | 0x460c68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x4, 8) | inferred |
| 4 | 0x460c6c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x460c6c | if ((unique, 0x31500, 1)) goto (ram, 0x460e08, 1) |  | (ram, 0x460e08, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x460c70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x460c70 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 8 | 0x460c70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x460c74 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x460c78 | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x460c7c | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 12 | 0x460c80 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x200, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x200, 8) | inferred |
| 13 | 0x460c80 | (unique, 0x1000038d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000038d, 4) | (register, 0x40b0, 4) | inferred |
| 14 | 0x460c80 | (unique, 0x10000395, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000395, 4) | (register, 0x40b8, 4) | inferred |
| 15 | 0x460c84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 16 | 0x460c84 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x460c84 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x460c84 | (register, 0x40b0, 4) = phi((unique, 0x1000038d, 4), (unique, 0x10000391, 4)) | (register, 0x40b0, 4) | (unique, 0x1000038d, 4), (unique, 0x10000391, 4) | inferred |
| 19 | 0x460c84 | (register, 0x40b8, 4) = phi((unique, 0x10000395, 4), (unique, 0x10000399, 4)) | (register, 0x40b8, 4) | (unique, 0x10000395, 4), (unique, 0x10000399, 4) | inferred |
| 20 | 0x460c88 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x86, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x86, 8), (const, 0x4, 8) | inferred |
| 21 | 0x460c8c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 22 | 0x460c90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x460c90 | (unique, 0x3b200, 4) = phi((unique, 0x10000385, 4), (unique, 0x10000389, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000385, 4), (unique, 0x10000389, 4) | inferred |
| 24 | 0x460c90 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 25 | 0x460c90 | (unique, 0x10000385, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000385, 4) | (register, 0x4048, 4) | inferred |
| 26 | 0x460c90 | (unique, 0x10000389, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000389, 4) | (register, 0x40b0, 4) | inferred |
| 27 | 0x460c94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 28 | 0x460c98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x460c98 | (unique, 0x3b200, 4) = phi((unique, 0x1000037d, 4), (unique, 0x10000381, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000037d, 4), (unique, 0x10000381, 4) | inferred |
| 30 | 0x460c98 | (unique, 0x1000037d, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000037d, 4) | (register, 0x4048, 4) | inferred |
| 31 | 0x460c98 | (unique, 0x10000381, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000381, 4) | (register, 0x40b8, 4) | inferred |
| 32 | 0x460c9c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 33 | 0x460ca0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x460ca4 | if ((register, 0x105, 1)) goto (ram, 0x460c84, 1) |  | (ram, 0x460c84, 1), (register, 0x105, 1) | inferred |
| 35 | 0x460ca4 | (unique, 0x10000391, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000391, 4) | (unique, 0x3b200, 4) | inferred |
| 36 | 0x460ca4 | (unique, 0x10000399, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000399, 4) | (unique, 0x3b200, 4) | inferred |
| 37 | 0x460ca8 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 38 | 0x460cac | if ((register, 0x108, 1)) goto (ram, 0x460e08, 1) |  | (ram, 0x460e08, 1), (register, 0x108, 1) | inferred |
| 39 | 0x460cb0 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 40 | 0x460cb4 | if ((register, 0x108, 1)) goto (ram, 0x460e08, 1) |  | (ram, 0x460e08, 1), (register, 0x108, 1) | inferred |
| 41 | 0x460cb8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x460cb8 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 43 | 0x460cb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 44 | 0x460cc0 | (register, 0x40e0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40e0, 8) | (unique, 0x3b200, 4) | inferred |
| 45 | 0x460cc0 | (register, 0x40e0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40e0, 8) | (unique, 0x3b200, 4) | inferred |
| 46 | 0x460cc0 | (register, 0x40e0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40e0, 8) | (unique, 0x3b200, 4) | inferred |
| 47 | 0x460cc4 | (unique, 0x100000cd, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x100000cd, 8) | (unique, 0x3b200, 4) | inferred |
| 48 | 0x460cc4 | (unique, 0x100000d5, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x100000d5, 8) | (unique, 0x3b200, 4) | inferred |
| 49 | 0x460cc4 | (unique, 0x100000dd, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x100000dd, 8) | (unique, 0x3b200, 4) | inferred |
| 50 | 0x460cc4 | (unique, 0x100000e5, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x100000e5, 8) | (unique, 0x3b200, 4) | inferred |
| 51 | 0x460cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x460cc8 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x460cc8 | (unique, 0x100000ed, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100000cd, 8), (const, 0x218, 8)) | (unique, 0x100000ed, 8) | (register, 0x40a8, 8), (unique, 0x100000cd, 8), (const, 0x218, 8) | inferred |
| 54 | 0x460cc8 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x208, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x208, 8) | inferred |
| 55 | 0x460cc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 56 | 0x460ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 57 | 0x460ccc | (unique, 0x10000105, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100000d5, 8), (const, 0x218, 8)) | (unique, 0x10000105, 8) | (register, 0x40a8, 8), (unique, 0x100000d5, 8), (const, 0x218, 8) | inferred |
| 58 | 0x460ccc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x208, 8) | inferred |
| 59 | 0x460ccc | (unique, 0x10000115, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x460cd0 | (unique, 0x1000011d, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100000dd, 8), (const, 0x218, 8)) | (unique, 0x1000011d, 8) | (register, 0x40a8, 8), (unique, 0x100000dd, 8), (const, 0x218, 8) | inferred |
| 61 | 0x460cd0 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x208, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x208, 8) | inferred |
| 62 | 0x460cd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (const, 0x4, 8) | inferred |
| 63 | 0x460cd4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 64 | 0x460cd8 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 65 | 0x460cdc | if ((register, 0x105, 1)) goto (ram, 0x460d44, 1) |  | (ram, 0x460d44, 1), (register, 0x105, 1) | inferred |
| 66 | 0x460ce0 | (unique, 0x10000135, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100000e5, 8), (const, 0x218, 8)) | (unique, 0x10000135, 8) | (register, 0x40a8, 8), (unique, 0x100000e5, 8), (const, 0x218, 8) | inferred |
| 67 | 0x460ce0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8), (const, 0x208, 8) | inferred |
| 68 | 0x460ce4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 69 | 0x460cf8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 70 | 0x460cf8 | (register, 0x40d8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d8, 8) | (unique, 0x22f00, 4) | inferred |
| 71 | 0x460cf8 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 72 | 0x460cfc | (register, 0x4000, 8) = int_left((register, 0x40d8, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x40d8, 8), (const, 0x2, 8) | inferred |
| 73 | 0x460d00 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x460d0c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x460d0c | (unique, 0x10000165, 8) = ptradd((register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x218, 8)) | (unique, 0x10000165, 8) | (register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x218, 8) | inferred |
| 76 | 0x460d0c | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x208, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x208, 8) | inferred |
| 77 | 0x460d0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 78 | 0x460d14 | (unique, 0x1000017d, 8) = ptradd((register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x218, 8)) | (unique, 0x1000017d, 8) | (register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x218, 8) | inferred |
| 79 | 0x460d14 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x208, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x208, 8) | inferred |
| 80 | 0x460d14 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 81 | 0x460d18 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 82 | 0x460d18 | if ((unique, 0x31600, 1)) goto (ram, 0x460d38, 1) |  | (ram, 0x460d38, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x460d1c | (register, 0x4010, 8) = int_left((register, 0x40c8, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x40c8, 8), (const, 0x2, 8) | inferred |
| 84 | 0x460d28 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 85 | 0x460d30 | (ram, 0x32dd10, 8)((register, 0x40a8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a8, 8) | inferred |
| 86 | 0x460d34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 87 | 0x460d34 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 88 | 0x460d38 | *((unique, 0x10000195, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (unique, 0x22f00, 4) | exact |
| 89 | 0x460d38 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 90 | 0x460d38 | (unique, 0x10000195, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 91 | 0x460d3c | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 92 | 0x460d40 | branch((ram, 0x460d50, 1)) |  | (ram, 0x460d50, 1) | inferred |
| 93 | 0x460d4c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x460d4c | (unique, 0x100001a5, 8) = ptradd((register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x218, 8)) | (unique, 0x100001a5, 8) | (register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x218, 8) | inferred |
| 95 | 0x460d4c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x208, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x208, 8) | inferred |
| 96 | 0x460d4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 97 | 0x460d50 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 98 | 0x460d50 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 99 | 0x460d50 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 100 | 0x460d50 | (unique, 0xe300, 8) = ptradd((register, 0x40a0, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40a0, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 101 | 0x460d54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 102 | 0x460d58 | (register, 0x40d0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 103 | 0x460d58 | (register, 0x40d0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 104 | 0x460d58 | (register, 0x40d0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 105 | 0x460d5c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 106 | 0x460d60 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 107 | 0x460d64 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x460d64 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 109 | 0x460d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 110 | 0x460d6c | (unique, 0x10000215, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x10000215, 8) | (unique, 0x3b200, 4) | inferred |
| 111 | 0x460d6c | (unique, 0x1000021d, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x1000021d, 8) | (unique, 0x3b200, 4) | inferred |
| 112 | 0x460d6c | (unique, 0x10000225, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x10000225, 8) | (unique, 0x3b200, 4) | inferred |
| 113 | 0x460d6c | (unique, 0x1000022d, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x1000022d, 8) | (unique, 0x3b200, 4) | inferred |
| 114 | 0x460d70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x460d70 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 116 | 0x460d70 | (unique, 0x10000235, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000215, 8), (const, 0x218, 8)) | (unique, 0x10000235, 8) | (register, 0x40a0, 8), (unique, 0x10000215, 8), (const, 0x218, 8) | inferred |
| 117 | 0x460d70 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x208, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0x208, 8) | inferred |
| 118 | 0x460d70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023d, 8), (const, 0x4, 8) | inferred |
| 119 | 0x460d74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 120 | 0x460d74 | (unique, 0x1000024d, 8) = ptradd((register, 0x40a0, 8), (unique, 0x1000021d, 8), (const, 0x218, 8)) | (unique, 0x1000024d, 8) | (register, 0x40a0, 8), (unique, 0x1000021d, 8), (const, 0x218, 8) | inferred |
| 121 | 0x460d74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024d, 8), (const, 0x208, 8) | inferred |
| 122 | 0x460d74 | (unique, 0x1000025d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x460d78 | (unique, 0x10000265, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000225, 8), (const, 0x218, 8)) | (unique, 0x10000265, 8) | (register, 0x40a0, 8), (unique, 0x10000225, 8), (const, 0x218, 8) | inferred |
| 124 | 0x460d78 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x208, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x208, 8) | inferred |
| 125 | 0x460d78 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026d, 8), (const, 0x4, 8) | inferred |
| 126 | 0x460d7c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 127 | 0x460d80 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 128 | 0x460d84 | if ((register, 0x105, 1)) goto (ram, 0x460dec, 1) |  | (ram, 0x460dec, 1), (register, 0x105, 1) | inferred |
| 129 | 0x460d88 | (unique, 0x1000027d, 8) = ptradd((register, 0x40a0, 8), (unique, 0x1000022d, 8), (const, 0x218, 8)) | (unique, 0x1000027d, 8) | (register, 0x40a0, 8), (unique, 0x1000022d, 8), (const, 0x218, 8) | inferred |
| 130 | 0x460d88 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027d, 8), (const, 0x208, 8) | inferred |
| 131 | 0x460d8c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 132 | 0x460da0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 133 | 0x460da0 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 134 | 0x460da0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 135 | 0x460da4 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x2, 8) | inferred |
| 136 | 0x460da8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x460db4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x460db4 | (unique, 0x100002ad, 8) = ptradd((register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x218, 8)) | (unique, 0x100002ad, 8) | (register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x218, 8) | inferred |
| 139 | 0x460db4 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x208, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x208, 8) | inferred |
| 140 | 0x460db4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8), (const, 0x8, 8) | inferred |
| 141 | 0x460dbc | (unique, 0x100002c5, 8) = ptradd((register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x218, 8)) | (unique, 0x100002c5, 8) | (register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x218, 8) | inferred |
| 142 | 0x460dbc | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x208, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (const, 0x208, 8) | inferred |
| 143 | 0x460dbc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002cd, 8), (const, 0x8, 8) | inferred |
| 144 | 0x460dc0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x460dc0 | if ((unique, 0x31600, 1)) goto (ram, 0x460de0, 1) |  | (ram, 0x460de0, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x460dc4 | (register, 0x4010, 8) = int_left((register, 0x40c0, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 147 | 0x460dd0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 148 | 0x460dd8 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 149 | 0x460ddc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 150 | 0x460ddc | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 151 | 0x460de0 | *((unique, 0x100002dd, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dd, 8), (unique, 0x22f00, 4) | exact |
| 152 | 0x460de0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 153 | 0x460de0 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 154 | 0x460de4 | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 155 | 0x460de8 | branch((ram, 0x460df8, 1)) |  | (ram, 0x460df8, 1) | inferred |
| 156 | 0x460df4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x460df4 | (unique, 0x100002ed, 8) = ptradd((register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x218, 8)) | (unique, 0x100002ed, 8) | (register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x218, 8) | inferred |
| 158 | 0x460df4 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x208, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x208, 8) | inferred |
| 159 | 0x460df4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8), (const, 0x8, 8) | inferred |
| 160 | 0x460df8 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 161 | 0x460df8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 162 | 0x460df8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 163 | 0x460df8 | (unique, 0xe300, 8) = ptradd((register, 0x4098, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4098, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 164 | 0x460dfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 165 | 0x460e00 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 166 | 0x460e04 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 167 | 0x460e20 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x460c48\n0x460c6c"]
    BB1["Block 1\n0x460c70\n0x460c80"]
    BB2["Block 2\n0x460c84\n0x460c90"]
    BB3["Block 3\n0x460c90\n0x460c90"]
    BB4["Block 4\n0x460c90\n0x460c98"]
    BB5["Block 5\n0x460c98\n0x460c98"]
    BB6["Block 6\n0x460c98\n0x460ca4"]
    BB7["Block 7\n0x460ca8\n0x460cac"]
    BB8["Block 8\n0x460cb0\n0x460cb4"]
    BB9["Block 9\n0x460cb8\n0x460cdc"]
    BB10["Block 10\n0x460d44\n0x460d4c"]
    BB11["Block 11\n0x460ce0\n0x460d18"]
    BB12["Block 12\n0x460d1c\n0x460d34"]
    BB13["Block 13\n0x460d38\n0x460d40"]
    BB14["Block 14\n0x460d50\n0x460d84"]
    BB15["Block 15\n0x460dec\n0x460df4"]
    BB16["Block 16\n0x460d88\n0x460dc0"]
    BB17["Block 17\n0x460dc4\n0x460ddc"]
    BB18["Block 18\n0x460de0\n0x460de8"]
    BB19["Block 19\n0x460df8\n0x460e04"]
    BB20["Block 20\n0x460e08\n0x460e20"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460c48 | 0x460c6c | 0 | 2 |
| 1 | 0x460c70 | 0x460c80 | 1 | 1 |
| 2 | 0x460c84 | 0x460c90 | 2 | 2 |
| 3 | 0x460c90 | 0x460c90 | 1 | 1 |
| 4 | 0x460c90 | 0x460c98 | 2 | 2 |
| 5 | 0x460c98 | 0x460c98 | 1 | 1 |
| 6 | 0x460c98 | 0x460ca4 | 2 | 2 |
| 7 | 0x460ca8 | 0x460cac | 1 | 2 |
| 8 | 0x460cb0 | 0x460cb4 | 1 | 2 |
| 9 | 0x460cb8 | 0x460cdc | 1 | 2 |
| 10 | 0x460d44 | 0x460d4c | 1 | 1 |
| 11 | 0x460ce0 | 0x460d18 | 1 | 2 |
| 12 | 0x460d1c | 0x460d34 | 1 | 1 |
| 13 | 0x460d38 | 0x460d40 | 2 | 1 |
| 14 | 0x460d50 | 0x460d84 | 2 | 2 |
| 15 | 0x460dec | 0x460df4 | 1 | 1 |
| 16 | 0x460d88 | 0x460dc0 | 1 | 2 |
| 17 | 0x460dc4 | 0x460ddc | 1 | 1 |
| 18 | 0x460de0 | 0x460de8 | 2 | 1 |
| 19 | 0x460df8 | 0x460e04 | 2 | 1 |
| 20 | 0x460e08 | 0x460e20 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x460c48\n0x460c6f"]
    BB1["Block 1\n0x460c70\n0x460c83"]
    BB2["Block 2\n0x460c84\n0x460ca7"]
    BB3["Block 3\n0x460ca8\n0x460caf"]
    BB4["Block 4\n0x460cb0\n0x460cb7"]
    BB5["Block 5\n0x460cb8\n0x460cdf"]
    BB6["Block 6\n0x460ce0\n0x460d1b"]
    BB7["Block 7\n0x460d1c\n0x460d37"]
    BB8["Block 8\n0x460d38\n0x460d43"]
    BB9["Block 9\n0x460d44\n0x460d4f"]
    BB10["Block 10\n0x460d50\n0x460d87"]
    BB11["Block 11\n0x460d88\n0x460dc3"]
    BB12["Block 12\n0x460dc4\n0x460ddf"]
    BB13["Block 13\n0x460de0\n0x460deb"]
    BB14["Block 14\n0x460dec\n0x460df7"]
    BB15["Block 15\n0x460df8\n0x460e07"]
    BB16["Block 16\n0x460e08\n0x460e23"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x460c48 | 0x460c6f | 10 |
| 1 | 0x460c70 | 0x460c83 | 5 |
| 2 | 0x460c84 | 0x460ca7 | 9 |
| 3 | 0x460ca8 | 0x460caf | 2 |
| 4 | 0x460cb0 | 0x460cb7 | 2 |
| 5 | 0x460cb8 | 0x460cdf | 10 |
| 6 | 0x460ce0 | 0x460d1b | 15 |
| 7 | 0x460d1c | 0x460d37 | 7 |
| 8 | 0x460d38 | 0x460d43 | 3 |
| 9 | 0x460d44 | 0x460d4f | 3 |
| 10 | 0x460d50 | 0x460d87 | 14 |
| 11 | 0x460d88 | 0x460dc3 | 15 |
| 12 | 0x460dc4 | 0x460ddf | 7 |
| 13 | 0x460de0 | 0x460deb | 3 |
| 14 | 0x460dec | 0x460df7 | 3 |
| 15 | 0x460df8 | 0x460e07 | 4 |
| 16 | 0x460e08 | 0x460e23 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |
| parameter | Mapping1 | HIDMapping |
| parameter | Mapping0 | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100002dd, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WhitelistAdd["WhitelistAdd"]
    WhitelistAdd_caller["WhitelistAdd"]
    WhitelistAdd_caller --> WhitelistAdd
    malloc_callee["malloc"]
    WhitelistAdd -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    WhitelistAdd -->|"call"| memcpy_callee
    free_callee["free"]
    WhitelistAdd -->|"call"| free_callee
    malloc_callee["malloc"]
    WhitelistAdd -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    WhitelistAdd -->|"call"| memcpy_callee
    free_callee["free"]
    WhitelistAdd -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WhitelistAdd` | `KeyboardControlsScreen` | `0x32e180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x460d00` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x460d28` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x460d30` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x460da8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x460dd0` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x460dd8` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948170` | — | — | DATA | No | Yes |
| `0x32e18c` | KeyboardControlsScreen::WhitelistAdd | KeyboardControlsScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ec18` | — | — | INDIRECTION | No | Yes |
| `0x8a8440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | KeyboardControlsScreen::WhitelistAdd | KeyboardControlsScreen | WRITE | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
