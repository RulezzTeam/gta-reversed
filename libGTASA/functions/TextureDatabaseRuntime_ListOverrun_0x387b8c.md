# Function: `ListOverrun`

> **Qualified Name:** `TextureDatabaseRuntime::ListOverrun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387b8c` |
| **Signature** | `void ListOverrun(void)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x387b8c` .. `0x387cab` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1525
DWARF DIE: 1578ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387b8c
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void ListOverrun(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HashString @ 0x31d100 | (global)
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: uint | uint
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: char * | char
 * TYPE: ulong | ulong
 */

/* batexdb_runtime.cpp:1525
   DWARF DIE: 1578ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TextureDatabaseRuntime::ListOverrun(void)

{
  uint uVar1;
  uint uVar2;
  char *name;
  uint uVar3;
  TextureDatabaseEntry *pTVar4;
  TextureDatabaseRuntime **ppTVar5;
  TextureDatabaseRuntime *pTVar6;
  uint *puVar7;
  TextureDatabaseEntry *pTVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  
                    /* Unresolved local var: bool sibling@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
  if (registered.numEntries != 0) {
    uVar9 = 0;
    ppTVar5 = registered.dataPtr;
    uVar3 = registered.numEntries;
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: uint tex@[???] */
      pTVar6 = ppTVar5[uVar9];
                    /* Begin: inline uint n(TDBArray<TextureDatabaseEntry> * this) */
      if ((pTVar6->super_TextureDatabase).entries.numEntries != 0) {
        uVar10 = 0;
                    /* Begin: inline TextureDatabaseRuntime * *
                       operator[](TDBArray<TextureDatabaseRuntime_*> * this, uint index) */
        do {
                    /* Begin: lexical_block_0_1_2
                       Unresolved local var: TextureDatabaseEntry * entry@[???]
                       Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
          pTVar4 = (pTVar6->super_TextureDatabase).entries.dataPtr;
          uVar11 = (ulong)uVar9;
LAB_00387c60:
                    /* Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
          uVar3 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar3;
          if (uVar3 < registered.numEntries) {
                    /* Begin: lexical_block_0_1_2_1
                       Unresolved local var: uint j@[???] */
            name = pTVar4[uVar10].name;
            pTVar6 = registered.dataPtr[uVar11];
            while( true ) {
              uVar2 = HashString(name);
              uVar3 = pTVar6->numHashes;
              puVar7 = (pTVar6->hashOffsets).dataPtr;
              uVar1 = 0;
              if (uVar3 != 0) {
                uVar1 = uVar2 / uVar3;
              }
              uVar1 = uVar2 - uVar1 * uVar3;
              uVar3 = puVar7[uVar1];
              uVar1 = puVar7[uVar1 + 1];
              if (uVar1 <= uVar3) break;
              pTVar8 = (pTVar6->super_TextureDatabase).entries.dataPtr;
              while( true ) {
                if (pTVar8[uVar3].nameHash == uVar2) break;
                uVar3 = uVar3 + 1;
                if (uVar1 <= uVar3) goto LAB_00387c60;
              }
                    /* Begin: inline int GetEntry(TextureDatabaseRuntime * this, char * name, bool *
                       hasSibling)
                       Unresolved local var: uint nameHash@[???]
                       Unresolved local var: uint startSearch@[???]
                       Unresolved local var: uint endSearch@[???]
                       Begin: lexical_block_0_1_2_1_1_0 - Disjoint
                       Unresolved local var: uint i@[???] */
              if (((byte)pTVar8[uVar3].flags >> 2 & 1) == 0) break;
              name = pTVar8[uVar3].field_12.matchingName;
            }
            goto LAB_00387c60;
          }
          uVar10 = uVar10 + 1;
          pTVar6 = registered.dataPtr[uVar9];
          ppTVar5 = registered.dataPtr;
          uVar3 = registered.numEntries;
        } while (uVar10 < (pTVar6->super_TextureDatabase).entries.numEntries);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387bb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa0c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x387bb0` | **CBRANCH** | `` | `(ram, 0x387c94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x387bb8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x387bb8` | **COPY** | `(unique, 0x10000189, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 4 | `0x387bb8` | **COPY** | `(unique, 0x10000191, 4)` | `(ram, 0x99aa0c, 4)` | Direct copy/assignment of a value |
| 5 | `0x387bbc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x387bbc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x387bbc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000189, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x387bbc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000191, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x387bbc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x387bbc` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x387bbc` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x387bbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x387bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x387bc0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x387bc0` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000003f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x387bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x387bc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x387bc4` | **CBRANCH** | `` | `(ram, 0x387c88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x387bc4` | **COPY** | `(unique, 0x10000179, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 20 | `0x387bc4` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 21 | `0x387bc8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x387bcc` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x387bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x387bd0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x387bd0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x387bd0` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x387bd0` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x387bd0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x387bd0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000004f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x387bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x387bd4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x387be0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x387be4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x387be8` | **BRANCH** | `` | `(ram, 0x387c60, 1)` | Unconditional jump to target address |
| 35 | `0x387bf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 36 | `0x387bf0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x387bf4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x387bf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa10, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x387bf8` | **BRANCH** | `` | `(ram, 0x387c0c, 1)` | Unconditional jump to target address |
| 40 | `0x387bfc` | **LOAD** | `(unique, 0x10000177, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x387bfc` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x387bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x387bfc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000177, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x387c00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000032, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x387c00` | **CBRANCH** | `` | `(ram, 0x387c60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x387c00` | **INT_RIGHT** | `(unique, 0x10000031, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x387c00` | **INT_AND** | `(unique, 0x10000032, 1)` | `(unique, 0x10000031, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x387c08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 49 | `0x387c08` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x387c08` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000007f, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x387c08` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x387c0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x387c0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x387c0c` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x387c0c` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x387c0c` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x387c0c` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x387c10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x387c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x387c14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x387c14` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x40c8, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x387c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x387c18` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x387c18` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x387c18` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x387c18` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 67 | `0x387c18` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x387c1c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 69 | `0x387c1c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 70 | `0x387c20` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x387c20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x387c20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x387c24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x387c28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x387c28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x387c28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x387c2c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 78 | `0x387c30` | **CBRANCH** | `` | `(ram, 0x387c60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x387c34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x387c34` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x387c34` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000b7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x387c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x387c38` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x387c38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x387c38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x387c38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x387c48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x387c48` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x387c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x387c4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 91 | `0x387c50` | **CBRANCH** | `` | `(ram, 0x387bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x387c54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x387c58` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 94 | `0x387c5c` | **CBRANCH** | `` | `(ram, 0x387c38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x387c60` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x387c60` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x387c60` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x387c64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x387c64` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x387c64` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x387c68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99aa0c, 4)` | Unsigned integer less-than (<) |
| 102 | `0x387c6c` | **CBRANCH** | `` | `(ram, 0x387bec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x387c74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 104 | `0x387c78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x387c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa10, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x387c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x387c7c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x387c7c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000ef, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x387c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x387c80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 111 | `0x387c84` | **CBRANCH** | `` | `(ram, 0x387bd0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x387c84` | **COPY** | `(unique, 0x10000181, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 113 | `0x387c84` | **COPY** | `(unique, 0x10000199, 4)` | `(ram, 0x99aa0c, 4)` | Direct copy/assignment of a value |
| 114 | `0x387c88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x387c88` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000179, 8), (unique, 0x10000181, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x387c88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x387c88` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x387c88` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x387c8c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 120 | `0x387c90` | **CBRANCH** | `` | `(ram, 0x387bbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 121 | `0x387c94` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x387c94` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x387ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x387ca8` | **COPY** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4)` | Direct copy/assignment of a value |
| 125 | `0x387ca8` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTVar4 | (register, 0x4040, 8) | ? | — | 60 | 800 | 740 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 79 | 83 | 4 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 251 | 701 | 450 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 182 | 191 | 9 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 198 | 701 | 503 |
| uVar3 | (unique, 0x10000191, 4) | ? | — | 682 | 842 | 160 |
| uVar3 | (unique, 0x10000195, 4) | ? | — | 683 | 843 | 160 |
| uVar3 | (unique, 0x10000199, 4) | ? | — | 683 | 844 | 161 |
| uVar3 | (register, 0x4040, 4) | ? | — | 682 | 843 | 161 |
| uVar3 | (register, 0x4040, 4) | ? | — | 129 | 683 | 554 |
| uVar3 | (register, 0x4048, 4) | ? | — | 251 | 838 | 587 |
| pTVar6 | (register, 0x4050, 8) | ? | — | 595 | 798 | 203 |
| pTVar6 | (register, 0x4050, 8) | ? | — | 50 | 796 | 746 |
| pTVar6 | (register, 0x4050, 8) | ? | — | 107 | 818 | 711 |
| pTVar6 | (register, 0x40c8, 8) | ? | — | 177 | 811 | 634 |
| ppTVar5 | (unique, 0x10000179, 8) | ? | — | 587 | 839 | 252 |
| ppTVar5 | (unique, 0x10000181, 8) | ? | — | 587 | 840 | 253 |
| ppTVar5 | (unique, 0x10000189, 8) | ? | — | 590 | 841 | 251 |
| ppTVar5 | (register, 0x4048, 8) | ? | — | 590 | 839 | 249 |
| ppTVar5 | (register, 0x4048, 8) | ? | — | 587 | 590 | 3 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 211 | 255 | 44 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 192 | 203 | 11 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 191 | 444 | 253 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 186 | 444 | 258 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 189 | 444 | 255 |
| name | (register, 0x4000, 8) | ? | — | 180 | 537 | 357 |
| name | (register, 0x4000, 8) | ? | — | 172 | 537 | 365 |
| name | (register, 0x4000, 8) | ? | — | 282 | 537 | 255 |
| uVar2 | (register, 0x4000, 4) | ? | — | 180 | 242 | 62 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 660 | 665 | 5 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 71 | 665 | 594 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 82 | 802 | 720 |
| pTVar8 | (register, 0x4050, 8) | ? | — | 224 | 820 | 596 |
| puVar7 | (register, 0x4050, 8) | ? | — | 185 | 810 | 625 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 99 | 690 | 591 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 61 | 690 | 629 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 689 | 690 | 1 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 125 | 686 | 561 |
| uVar9 | (register, 0x40a0, 4) | ? | — | 46 | 686 | 640 |
| uVar9 | (register, 0x40a0, 4) | ? | — | 685 | 686 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 4) | 0x387bbc | COPY@0x387bc4 |
| uVar3 | (register, 0x4040, 4) | 0x387c88 | MULTIEQUAL@0x387bbc, INT_LESS@0x387c8c |
| uVar3 | (register, 0x4048, 4) | 0x387c38 | INT_ZEXT@0x387c38, INT_ZEXT@0x387c38, INT_ZEXT@0x387c38, INT_ADD@0x387c54 |
| pTVar6 | (register, 0x4050, 8) | 0x387bd0 | PTRSUB@0x387bd0 |
| ppTVar5 | (register, 0x4048, 8) | 0x387bbc | PTRADD@0x387bbc, COPY@0x387bc4 |
| ppTVar5 | (register, 0x4048, 8) | 0x387c88 | MULTIEQUAL@0x387bbc |
| uVar1 | (unique, 0x82b00, 4) | 0x387c18 | INT_MULT@0x387c1c |
| name | (register, 0x4000, 8) | 0x387c0c | CALL@0x387c0c |
| uVar11 | (register, 0x40c0, 8) | 0x387c60 | SUBPIECE@0x387c64 |
| uVar10 | (register, 0x40a8, 4) | 0x387bd0 | INT_ZEXT@0x387bd4, INT_ADD@0x387c74 |
| uVar9 | (register, 0x40a0, 4) | 0x387bbc | INT_ZEXT@0x387bbc, INT_ZEXT@0x387bcc, INT_ZEXT@0x387be4, INT_ADD@0x387c88 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 110

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387b8c | — |
| block_1 | BlockNode | B1 | 0x387bb4 | — |
| block_2 | BlockNode | B2 | 0x387bbc | — |
| block_3 | BlockNode | B3 | 0x387bc8 | — |
| block_4 | BlockNode | B4 | 0x387bd0 | — |
| block_5 | BlockNode | B5 | 0x387c60 | — |
| block_6 | BlockNode | B6 | 0x387bec | — |
| block_7 | BlockNode | B7 | 0x387c0c | — |
| block_8 | BlockNode | B8 | 0x387c18 | — |
| block_9 | BlockNode | B9 | 0x387c18 | — |
| block_10 | BlockNode | B10 | 0x387c34 | — |
| block_11 | BlockNode | B11 | 0x387c38 | — |
| block_12 | BlockNode | B12 | 0x387bfc | — |
| block_13 | BlockNode | B13 | 0x387c04 | — |
| block_14 | BlockNode | B14 | 0x387c54 | — |
| block_15 | BlockNode | B15 | 0x387c70 | — |
| block_16 | BlockNode | B16 | 0x387c88 | — |
| block_17 | BlockNode | B17 | 0x387c94 | — |
| stmt_0 | StmtNode | assignment | 0x387bb0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa0c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x387bb0 | 1 |
| expr_3 | ExprNode | None (ram, 0x387c94, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x387bb8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x387bb8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000189, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x387bb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000191, 4) (ram, 0x99aa0c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x387bbc | 5 |
| expr_11 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x387bbc | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x387bbc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000189, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x387bbc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x10000191, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x387bbc | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x387bbc | 10 |
| expr_21 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x387bbc | 11 |
| expr_23 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x387bbc | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x387bc0 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x387bc0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x387bc0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000003f, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x387bc0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010f, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x387bc4 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x387bc4 | 18 |
| expr_37 | ExprNode | None (ram, 0x387c88, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x387bc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000179, 8) (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x387bc4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000195, 4) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x387bc8 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x387bcc | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (register, 0x40a0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x387bd0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x387bd0 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x387bd0 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x387bd0 | 26 |
| expr_53 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x387bd0 | 27 |
| expr_55 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x387bd0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x387bd0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000004f, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x387bd0 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x387bd4 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x387be0 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x387be4 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 8) (register, 0x40a0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x387be8 | 34 |
| expr_69 | ExprNode | None (ram, 0x387c60, 1) | — | — |
| stmt_70 | StmtNode | load | 0x387bf0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x387bf0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000067, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x387bf4 | 37 |
| expr_75 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x387bf4 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa10, 8), (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x387bf8 | 39 |
| expr_79 | ExprNode | None (ram, 0x387c0c, 1) | — | — |
| stmt_80 | StmtNode | load | 0x387bfc | 40 |
| expr_81 | ExprNode | (unique, 0x10000177, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x387bfc | 41 |
| expr_83 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x387bfc | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8), (const, 0xe, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x387bfc | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000177, 2), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x387c00 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000032, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x387c00 | 45 |
| expr_91 | ExprNode | None (ram, 0x387c60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x387c00 | 46 |
| expr_93 | ExprNode | (unique, 0x10000031, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x387c00 | 47 |
| expr_95 | ExprNode | (unique, 0x10000032, 1) (unique, 0x10000031, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | load | 0x387c08 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x387c08 | 49 |
| expr_99 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x387c08 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000007f, 8), (const, 0x17, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x387c08 | 51 |
| expr_103 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x387c0c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x387c0c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x387c0c | 54 |
| expr_109 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0xb4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x387c0c | 55 |
| expr_111 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x387c0c | 56 |
| expr_113 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0xb4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x387c0c | 57 |
| expr_115 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_116 | StmtNode | load | 0x387c10 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x387c10 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x110, 8) | — | — |
| stmt_120 | StmtNode | load | 0x387c14 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x387c14 | 61 |
| expr_123 | ExprNode | (unique, 0x10000097, 8) (register, 0x40c8, 8), (const, 0x100, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x387c14 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x387c18 | 63 |
| expr_127 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x387c18 | 64 |
| expr_129 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x387c18 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x387c18 | 66 |
| expr_133 | ExprNode | (unique, 0x82b00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x387c18 | 67 |
| expr_135 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x387c1c | 68 |
| expr_137 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x387c1c | 69 |
| expr_139 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x387c20 | 70 |
| expr_141 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_142 | StmtNode | load | 0x387c20 | 71 |
| expr_143 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x387c20 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x387c24 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x387c28 | 74 |
| expr_149 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | load | 0x387c28 | 75 |
| expr_151 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x387c28 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x387c2c | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x387c30 | 78 |
| expr_157 | ExprNode | None (ram, 0x387c60, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | load | 0x387c34 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x387c34 | 80 |
| expr_161 | ExprNode | (unique, 0x100000b7, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x387c34 | 81 |
| expr_163 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000b7, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x387c34 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x387c38 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 4) (unique, 0x49a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x387c38 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x387c38 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x387c38 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_174 | StmtNode | load | 0x387c48 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x387c48 | 88 |
| expr_177 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_178 | StmtNode | assignment | 0x387c48 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x387c4c | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x387c50 | 91 |
| expr_183 | ExprNode | None (ram, 0x387bfc, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x387c54 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x387c58 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x387c5c | 94 |
| expr_189 | ExprNode | None (ram, 0x387c38, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x387c60 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x387c60 | 96 |
| expr_193 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)... | — | — |
| stmt_194 | StmtNode | assignment | 0x387c60 | 97 |
| expr_195 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8)... | — | — |
| stmt_196 | StmtNode | assignment | 0x387c64 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x387c64 | 99 |
| expr_199 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x387c64 | 100 |
| expr_201 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x387c68 | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x387c6c | 102 |
| expr_205 | ExprNode | None (ram, 0x387bec, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x387c74 | 103 |
| expr_207 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | load | 0x387c78 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x387c78 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa10, 8), (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x387c7c | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x387c7c | 107 |
| expr_215 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x387c7c | 108 |
| expr_217 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000ef, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x387c7c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x387c80 | 110 |
| expr_221 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x387c84 | 111 |
| expr_223 | ExprNode | None (ram, 0x387bd0, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x387c84 | 112 |
| expr_225 | ExprNode | (unique, 0x10000181, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x387c84 | 113 |
| expr_227 | ExprNode | (unique, 0x10000199, 4) (ram, 0x99aa0c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x387c88 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x387c88 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (unique, 0x10000179, 8), (unique, 0x10000181, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x387c88 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (unique, 0x10000195, 4), (unique, 0x10000199, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x387c88 | 117 |
| expr_235 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x387c88 | 118 |
| expr_237 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x387c8c | 119 |
| expr_239 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x387c90 | 120 |
| expr_241 | ExprNode | None (ram, 0x387bbc, 1), (register, 0x105, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x387c94 | 121 |
| expr_243 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x387c94 | 122 |
| expr_245 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_246 | StmtNode | return | 0x387ca8 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x387ca8 | 124 |
| expr_249 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x387ca8 | 125 |
| expr_251 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387bb0 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa0c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa0c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x387bb0 | if ((unique, 0x31500, 1)) goto (ram, 0x387c94, 1) |  | (ram, 0x387c94, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x387bb8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x387bb8 | (unique, 0x10000189, 8) = copy((ram, 0x99aa10, 8)) | (unique, 0x10000189, 8) | (ram, 0x99aa10, 8) | inferred |
| 4 | 0x387bb8 | (unique, 0x10000191, 4) = copy((ram, 0x99aa0c, 4)) | (unique, 0x10000191, 4) | (ram, 0x99aa0c, 4) | inferred |
| 5 | 0x387bbc | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 6 | 0x387bbc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x387bbc | (register, 0x4048, 8) = phi((unique, 0x10000189, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000189, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x387bbc | (register, 0x4040, 4) = phi((unique, 0x10000191, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000191, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x387bbc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x387bbc | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 11 | 0x387bbc | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 12 | 0x387bbc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 13 | 0x387bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x387bc0 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x387bc0 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x20, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000003f, 8), (const, 0x20, 8) | inferred |
| 16 | 0x387bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010f, 8), (const, 0x4, 8) | inferred |
| 17 | 0x387bc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x387bc4 | if ((unique, 0x31500, 1)) goto (ram, 0x387c88, 1) |  | (ram, 0x387c88, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x387bc4 | (unique, 0x10000179, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000179, 8) | (register, 0x4048, 8) | inferred |
| 20 | 0x387bc4 | (unique, 0x10000195, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000195, 4) | (register, 0x4040, 4) | inferred |
| 21 | 0x387bc8 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x387bcc | (register, 0x40b0, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x40b0, 8) | (register, 0x40a0, 4) | inferred |
| 23 | 0x387bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x387bd0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 25 | 0x387bd0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x387bd0 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 27 | 0x387bd0 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 28 | 0x387bd0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x387bd0 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x20, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000004f, 8), (const, 0x20, 8) | inferred |
| 30 | 0x387bd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 31 | 0x387bd4 | (register, 0x4048, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4048, 8) | (register, 0x40a8, 4) | inferred |
| 32 | 0x387be0 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 33 | 0x387be4 | (register, 0x40c0, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x40c0, 8) | (register, 0x40a0, 4) | inferred |
| 34 | 0x387be8 | branch((ram, 0x387c60, 1)) |  | (ram, 0x387c60, 1) | inferred |
| 35 | 0x387bf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 36 | 0x387bf0 | (unique, 0x10000067, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 37 | 0x387bf4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x387bf4 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa10, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa10, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x387bf8 | branch((ram, 0x387c0c, 1)) |  | (ram, 0x387c0c, 1) | inferred |
| 40 | 0x387bfc | (unique, 0x10000177, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000177, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x387bfc | (unique, 0x100000ff, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x100000ff, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 42 | 0x387bfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8), (const, 0xe, 8) | inferred |
| 43 | 0x387bfc | (unique, 0x4a100, 1) = subpiece((unique, 0x10000177, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000177, 2), (const, 0x0, 4) | inferred |
| 44 | 0x387c00 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000032, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000032, 1), (const, 0x0, 1) | inferred |
| 45 | 0x387c00 | if ((unique, 0x30c00, 1)) goto (ram, 0x387c60, 1) |  | (ram, 0x387c60, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x387c00 | (unique, 0x10000031, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000031, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 47 | 0x387c00 | (unique, 0x10000032, 1) = int_and((unique, 0x10000031, 1), (const, 0x1, 1)) | (unique, 0x10000032, 1) | (unique, 0x10000031, 1), (const, 0x1, 1) | inferred |
| 48 | 0x387c08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 49 | 0x387c08 | (unique, 0x1000007f, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x1000007f, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 50 | 0x387c08 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000007f, 8), (const, 0x17, 8) | inferred |
| 51 | 0x387c08 | (unique, 0x1000019d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x1000019d, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 52 | 0x387c0c | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x387c0c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x387c0c | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0xb4, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0xb4, 4) | inferred |
| 55 | 0x387c0c | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 56 | 0x387c0c | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0xb4, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0xb4, 4) | inferred |
| 57 | 0x387c0c | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 58 | 0x387c10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x387c10 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x110, 8) | inferred |
| 60 | 0x387c14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x387c14 | (unique, 0x10000097, 8) = ptrsub((register, 0x40c8, 8), (const, 0x100, 8)) | (unique, 0x10000097, 8) | (register, 0x40c8, 8), (const, 0x100, 8) | inferred |
| 62 | 0x387c14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 63 | 0x387c18 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x387c18 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x387c18 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 66 | 0x387c18 | (unique, 0x82b00, 4) = int_div((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 67 | 0x387c18 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 68 | 0x387c1c | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x387c1c | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 70 | 0x387c20 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 71 | 0x387c20 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x387c20 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 73 | 0x387c24 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 74 | 0x387c28 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 75 | 0x387c28 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x387c28 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 77 | 0x387c2c | (register, 0x105, 1) = int_lessequal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 78 | 0x387c30 | if ((register, 0x105, 1)) goto (ram, 0x387c60, 1) |  | (ram, 0x387c60, 1), (register, 0x105, 1) | inferred |
| 79 | 0x387c34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x387c34 | (unique, 0x100000b7, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 81 | 0x387c34 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x20, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000b7, 8), (const, 0x20, 8) | inferred |
| 82 | 0x387c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 83 | 0x387c38 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (unique, 0x22f00, 4) | inferred |
| 84 | 0x387c38 | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 85 | 0x387c38 | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 86 | 0x387c38 | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 87 | 0x387c48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x387c48 | (unique, 0x100000d7, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x100000d7, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 89 | 0x387c48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 90 | 0x387c4c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 91 | 0x387c50 | if ((register, 0x108, 1)) goto (ram, 0x387bfc, 1) |  | (ram, 0x387bfc, 1), (register, 0x108, 1) | inferred |
| 92 | 0x387c54 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 93 | 0x387c58 | (register, 0x105, 1) = int_lessequal((unique, 0x49a00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (unique, 0x22f00, 4) | inferred |
| 94 | 0x387c5c | if ((register, 0x105, 1)) goto (ram, 0x387c38, 1) |  | (ram, 0x387c38, 1), (register, 0x105, 1) | inferred |
| 95 | 0x387c60 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)... | inferred |
| 96 | 0x387c60 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0... | inferred |
| 97 | 0x387c60 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0... | inferred |
| 98 | 0x387c64 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 99 | 0x387c64 | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 100 | 0x387c64 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 101 | 0x387c68 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x99aa0c, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x99aa0c, 4) | inferred |
| 102 | 0x387c6c | if ((register, 0x105, 1)) goto (ram, 0x387bec, 1) |  | (ram, 0x387bec, 1), (register, 0x105, 1) | inferred |
| 103 | 0x387c74 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 104 | 0x387c78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x387c78 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa10, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa10, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 106 | 0x387c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x387c7c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 108 | 0x387c7c | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x20, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000ef, 8), (const, 0x20, 8) | inferred |
| 109 | 0x387c7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0x4, 8) | inferred |
| 110 | 0x387c80 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 111 | 0x387c84 | if ((register, 0x105, 1)) goto (ram, 0x387bd0, 1) |  | (ram, 0x387bd0, 1), (register, 0x105, 1) | inferred |
| 112 | 0x387c84 | (unique, 0x10000181, 8) = copy((ram, 0x99aa10, 8)) | (unique, 0x10000181, 8) | (ram, 0x99aa10, 8) | inferred |
| 113 | 0x387c84 | (unique, 0x10000199, 4) = copy((ram, 0x99aa0c, 4)) | (unique, 0x10000199, 4) | (ram, 0x99aa0c, 4) | inferred |
| 114 | 0x387c88 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 115 | 0x387c88 | (register, 0x4048, 8) = phi((unique, 0x10000179, 8), (unique, 0x10000181, 8)) | (register, 0x4048, 8) | (unique, 0x10000179, 8), (unique, 0x10000181, 8) | inferred |
| 116 | 0x387c88 | (register, 0x4040, 4) = phi((unique, 0x10000195, 4), (unique, 0x10000199, 4)) | (register, 0x4040, 4) | (unique, 0x10000195, 4), (unique, 0x10000199, 4) | inferred |
| 117 | 0x387c88 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 118 | 0x387c88 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 119 | 0x387c8c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 120 | 0x387c90 | if ((register, 0x105, 1)) goto (ram, 0x387bbc, 1) |  | (ram, 0x387bbc, 1), (register, 0x105, 1) | inferred |
| 121 | 0x387c94 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 122 | 0x387c94 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 123 | 0x387ca8 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x387ca8 | (ram, 0x99aa0c, 4) = copy((ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4) | inferred |
| 125 | 0x387ca8 | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x387b8c\n0x387bb0"]
    BB1["Block 1\n0x387bb4\n0x387bb8"]
    BB2["Block 2\n0x387bbc\n0x387bc4"]
    BB3["Block 3\n0x387bc8\n0x387bcc"]
    BB4["Block 4\n0x387bd0\n0x387be8"]
    BB5["Block 5\n0x387c60\n0x387c6c"]
    BB6["Block 6\n0x387bec\n0x387bf8"]
    BB7["Block 7\n0x387c0c\n0x387c18"]
    BB8["Block 8\n0x387c18\n0x387c18"]
    BB9["Block 9\n0x387c18\n0x387c30"]
    BB10["Block 10\n0x387c34\n0x387c34"]
    BB11["Block 11\n0x387c38\n0x387c50"]
    BB12["Block 12\n0x387bfc\n0x387c00"]
    BB13["Block 13\n0x387c04\n0x387c08"]
    BB14["Block 14\n0x387c54\n0x387c5c"]
    BB15["Block 15\n0x387c70\n0x387c84"]
    BB16["Block 16\n0x387c88\n0x387c90"]
    BB17["Block 17\n0x387c94\n0x387ca8"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB5
    BB13 -->|"fallthrough"| BB7
    BB14 -->|"branch false"| BB11
    BB14 -->|"branch true"| BB5
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB4
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387b8c | 0x387bb0 | 0 | 2 |
| 1 | 0x387bb4 | 0x387bb8 | 1 | 1 |
| 2 | 0x387bbc | 0x387bc4 | 2 | 2 |
| 3 | 0x387bc8 | 0x387bcc | 1 | 1 |
| 4 | 0x387bd0 | 0x387be8 | 2 | 1 |
| 5 | 0x387c60 | 0x387c6c | 4 | 2 |
| 6 | 0x387bec | 0x387bf8 | 1 | 1 |
| 7 | 0x387c0c | 0x387c18 | 2 | 2 |
| 8 | 0x387c18 | 0x387c18 | 1 | 1 |
| 9 | 0x387c18 | 0x387c30 | 2 | 2 |
| 10 | 0x387c34 | 0x387c34 | 1 | 1 |
| 11 | 0x387c38 | 0x387c50 | 2 | 2 |
| 12 | 0x387bfc | 0x387c00 | 1 | 2 |
| 13 | 0x387c04 | 0x387c08 | 1 | 1 |
| 14 | 0x387c54 | 0x387c5c | 1 | 2 |
| 15 | 0x387c70 | 0x387c84 | 1 | 2 |
| 16 | 0x387c88 | 0x387c90 | 2 | 2 |
| 17 | 0x387c94 | 0x387ca8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x387b8c\n0x387bb3"]
    BB1["Block 1\n0x387bb4\n0x387bbb"]
    BB2["Block 2\n0x387bbc\n0x387bc7"]
    BB3["Block 3\n0x387bc8\n0x387bcf"]
    BB4["Block 4\n0x387bd0\n0x387beb"]
    BB5["Block 5\n0x387bec\n0x387bfb"]
    BB6["Block 6\n0x387bfc\n0x387c03"]
    BB7["Block 7\n0x387c04\n0x387c0b"]
    BB8["Block 8\n0x387c0c\n0x387c33"]
    BB9["Block 9\n0x387c34\n0x387c37"]
    BB10["Block 10\n0x387c38\n0x387c53"]
    BB11["Block 11\n0x387c54\n0x387c5f"]
    BB12["Block 12\n0x387c60\n0x387c6f"]
    BB13["Block 13\n0x387c70\n0x387c87"]
    BB14["Block 14\n0x387c88\n0x387c93"]
    BB15["Block 15\n0x387c94\n0x387cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387b8c | 0x387bb3 | 10 |
| 1 | 0x387bb4 | 0x387bbb | 2 |
| 2 | 0x387bbc | 0x387bc7 | 3 |
| 3 | 0x387bc8 | 0x387bcf | 2 |
| 4 | 0x387bd0 | 0x387beb | 7 |
| 5 | 0x387bec | 0x387bfb | 4 |
| 6 | 0x387bfc | 0x387c03 | 2 |
| 7 | 0x387c04 | 0x387c0b | 2 |
| 8 | 0x387c0c | 0x387c33 | 10 |
| 9 | 0x387c34 | 0x387c37 | 1 |
| 10 | 0x387c38 | 0x387c53 | 7 |
| 11 | 0x387c54 | 0x387c5f | 3 |
| 12 | 0x387c60 | 0x387c6f | 4 |
| 13 | 0x387c70 | 0x387c87 | 6 |
| 14 | 0x387c88 | 0x387c93 | 3 |
| 15 | 0x387c94 | 0x387cab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 5 | 6 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 5 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ListOverrun["ListOverrun"]
    HashString_callee["HashString"]
    ListOverrun -->|"call"| HashString_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HashString` | `—` | `0x31d100` | `0x387c0c` | No | Yes | HashString |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869948` | — | — | INDIRECTION | No | Yes |
| `0x892ea0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | TextureDatabaseRuntime::ListOverrun | TextureDatabaseRuntime | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
