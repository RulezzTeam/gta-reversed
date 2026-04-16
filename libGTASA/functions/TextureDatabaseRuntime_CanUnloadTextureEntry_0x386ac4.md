# Function: `CanUnloadTextureEntry`

> **Qualified Name:** `TextureDatabaseRuntime::CanUnloadTextureEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386ac4` |
| **Signature** | `void CanUnloadTextureEntry(TextureDatabaseEntry * entry)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x386ac4` .. `0x386ce3` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1185
DWARF DIE: 15595f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386ac4
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void CanUnloadTextureEntry(TextureDatabaseEntry * entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 */

/* batexdb_runtime.cpp:1185
   DWARF DIE: 15595f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TextureDatabaseRuntime::CanUnloadTextureEntry(TextureDatabaseEntry *entry)

{
  uint uVar1;
  ushort uVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  TextureDatabaseEntry *pTVar6;
  uint *__src;
  TextureDatabaseRuntime *pTVar7;
  uint unaff_w22;
  
                    /* Unresolved local var: TextureDatabaseRuntime * db@[???]
                       Unresolved local var: uint index@[???] */
                    /* Begin: inline TextureDatabaseRuntime * GetDatabaseFor(TextureDatabaseEntry *
                       entry, uint * intoIndex)
                       Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
  if (loaded.numEntries != 0) {
    uVar3 = 0;
    do {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: int index@[???] */
      pTVar7 = loaded.dataPtr[uVar3];
                    /* Begin: inline int GetEntryIndex(TextureDatabase * this, TextureDatabaseEntry
                       * entry)
                       Begin: inline int FindPointer(TDBArray<TextureDatabaseEntry> * this,
                       TextureDatabaseEntry * Item) */
      pTVar6 = (pTVar7->super_TextureDatabase).entries.dataPtr;
      if (((pTVar6 <= entry) &&
          (entry < pTVar6 + (pTVar7->super_TextureDatabase).entries.numEntries)) &&
         (unaff_w22 = ((int)entry - (int)pTVar6) * -0x42108421, unaff_w22 != 0xffffffff))
      goto LAB_00386b40;
      uVar3 = uVar3 + 1;
    } while (uVar3 < loaded.numEntries);
  }
  pTVar7 = (TextureDatabaseRuntime *)0x0;
LAB_00386b40:
  uVar2 = *(ushort *)&entry->field_0xc;
  if ((uVar2 >> 0xc) - 1 < 2) {
    *(ushort *)&entry->field_0xc = uVar2 & 0xfff | 0x4000;
                    /* Begin: inline void StopStreaming(TextureDatabaseRuntime * this, uint index)
                       Begin: inline void RemoveItemUnordered(TDBArray<unsigned_int> * this, uint *
                       Item)
                       Begin: inline int Find(TDBArray<unsigned_int> * this, uint * Item)
                       Begin: lexical_block_1_0_0_0
                       Unresolved local var: uint i@[???] */
    uVar1 = (pTVar7->unrenderedStreamingQueue).numEntries;
    if (uVar1 != 0) {
      puVar4 = (pTVar7->unrenderedStreamingQueue).dataPtr;
      uVar5 = 0;
      do {
        if (puVar4[uVar5] == unaff_w22) {
                    /* Begin: inline void RemoveUnordered(TDBArray<unsigned_int> * this, uint index)
                        */
          puVar4[uVar5] = puVar4[(ulong)uVar1 - 1];
          (pTVar7->unrenderedStreamingQueue).numEntries =
               (pTVar7->unrenderedStreamingQueue).numEntries - 1;
          uVar1 = (pTVar7->renderedStreamingQueue).numEntries;
          goto joined_r0x00386c3c;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
                    /* Begin: inline void RemoveItemUnordered(TDBArray<unsigned_int> * this, uint *
                       Item)
                       Begin: inline int Find(TDBArray<unsigned_int> * this, uint * Item)
                       Begin: lexical_block_1_1_0_0 - Disjoint
                       Unresolved local var: uint i@[???] */
    uVar1 = (pTVar7->renderedStreamingQueue).numEntries;
joined_r0x00386c3c:
    if (uVar1 != 0) {
      puVar4 = (pTVar7->renderedStreamingQueue).dataPtr;
      uVar5 = 0;
      do {
        if (puVar4[uVar5] == unaff_w22) {
                    /* Begin: inline void RemoveUnordered(TDBArray<unsigned_int> * this, uint index)
                        */
          puVar4[uVar5] = puVar4[(ulong)uVar1 - 1];
          (pTVar7->renderedStreamingQueue).numEntries =
               (pTVar7->renderedStreamingQueue).numEntries - 1;
          uVar1 = (pTVar7->priorityStreamingQueue).numEntries;
          if (uVar1 == 0) {
            return;
          }
          goto LAB_00386c90;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
                    /* Begin: inline void RemoveItemUnordered(TDBArray<unsigned_int> * this, uint *
                       Item)
                       Begin: inline int Find(TDBArray<unsigned_int> * this, uint * Item)
                       Begin: lexical_block_1_2_0_0 - Disjoint
                       Unresolved local var: uint i@[???] */
    uVar1 = (pTVar7->priorityStreamingQueue).numEntries;
    if (uVar1 != 0) {
LAB_00386c90:
      puVar4 = (pTVar7->priorityStreamingQueue).dataPtr;
      uVar5 = 0;
      do {
        if (puVar4[uVar5] == unaff_w22) {
                    /* Begin: inline void RemoveUnordered(TDBArray<unsigned_int> * this, uint index)
                        */
          puVar4[uVar5] = puVar4[(ulong)uVar1 - 1];
          (pTVar7->priorityStreamingQueue).numEntries =
               (pTVar7->priorityStreamingQueue).numEntries - 1;
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
  }
  else if (uVar2 >> 0xc == 3) {
    *(ushort *)&entry->field_0xc = uVar2 & 0xfff | 0x5000;
                    /* Begin: inline void QueueForDeletion(TextureDatabaseRuntime * this, uint
                       index)
                       Begin: inline uint Add(TDBArray<unsigned_int> * this, uint * Item) */
    uVar5 = (pTVar7->deletionQueue).numAlloced;
    uVar1 = (pTVar7->deletionQueue).numEntries;
    uVar3 = (ulong)uVar1;
    uVar1 = uVar1 + 1;
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
    if ((uVar5 < uVar1) && (uVar1 = (uVar1 * 3 >> 1) + 3, uVar1 != uVar5)) {
                    /* Begin: lexical_block_2_0_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
      puVar4 = malloc((ulong)(uVar1 * 4));
      __src = (pTVar7->deletionQueue).dataPtr;
      if (__src != (uint *)0x0) {
        memmove(puVar4,__src,uVar3 << 2);
        free(__src);
        uVar3 = (ulong)(pTVar7->deletionQueue).numEntries;
      }
      (pTVar7->deletionQueue).numAlloced = uVar1;
      (pTVar7->deletionQueue).dataPtr = puVar4;
    }
    (pTVar7->deletionQueue).dataPtr[uVar3] = unaff_w22;
    (pTVar7->deletionQueue).numEntries = (pTVar7->deletionQueue).numEntries + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x386ae0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x99aa1c, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x386ae4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x386ae4` | **CBRANCH** | `` | `(ram, 0x386b3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x386af0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x386af8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x386af8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x386af8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x386af8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa20, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x386afc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x386afc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x386afc` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100000b7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x386afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x386b04` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 13 | `0x386b04` | **CBRANCH** | `` | `(ram, 0x386b30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x386b08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x386b08` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x386b08` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x386b08` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100000c7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x386b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x386b14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x386b1c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 21 | `0x386b1c` | **CBRANCH** | `` | `(ram, 0x386b30, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x386b20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4060, 4)` | Integer subtraction |
| 23 | `0x386b20` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x386b20` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x386b24` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0xbdef7bdf, 4)` | Integer multiplication |
| 26 | `0x386b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 27 | `0x386b2c` | **CBRANCH** | `` | `(ram, 0x386b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x386b30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x386b30` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x386b34` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 31 | `0x386b38` | **CBRANCH** | `` | `(ram, 0x386af8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x386b3c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x386b3c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x386b40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8)` | Load value from memory address |
| 35 | `0x386b40` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x386b40` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x55e00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x386b40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x386b40` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 39 | `0x386b44` | **INT_RIGHT** | `(unique, 0x1000007b, 2)` | `(unique, 0x4a500, 2), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x386b48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000004b, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x386b48` | **INT_ZEXT** | `(unique, 0x1000004b, 4)` | `(unique, 0x1000007b, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x386b4c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 43 | `0x386b50` | **CBRANCH** | `` | `(ram, 0x386b98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x386b58` | **INT_AND** | `(unique, 0x1000007f, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 45 | `0x386b58` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000007f, 2), (const, 0x4000, 2)` | Bitwise OR |
| 46 | `0x386b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 47 | `0x386b5c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x386b5c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x386b5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x386b5c` | **CAST** | `(unique, 0x100003e3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 51 | `0x386b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x386b60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x386b60` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x40a8, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x386b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x386b64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x386b64` | **CBRANCH** | `` | `(ram, 0x386b8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x386b68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x386b68` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x40a8, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x386b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x386b6c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x386b70` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x386b70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x386b70` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x386b70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x386b74` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x386b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 67 | `0x386b7c` | **CBRANCH** | `` | `(ram, 0x386c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x386b80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x386b84` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 70 | `0x386b88` | **CBRANCH** | `` | `(ram, 0x386b70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 71 | `0x386b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x386b8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100003c2, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x386b8c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x40a8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x386b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x386b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000004b, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 76 | `0x386b9c` | **CBRANCH** | `` | `(ram, 0x386cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x386ba4` | **INT_AND** | `(unique, 0x1000008d, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 78 | `0x386ba4` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000008d, 2), (const, 0x5000, 2)` | Bitwise OR |
| 79 | `0x386ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003db, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 80 | `0x386ba8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x386ba8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x386ba8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x386ba8` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 84 | `0x386bac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 85 | `0x386bac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 86 | `0x386bac` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x386bac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x386bac` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x386bac` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x40a8, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x386bac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000013f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x386bb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x386bb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 93 | `0x386bb8` | **CBRANCH** | `` | `(ram, 0x386c08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x386bbc` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 95 | `0x386bc0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000099, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x386bc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 97 | `0x386bc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 98 | `0x386bcc` | **CBRANCH** | `` | `(ram, 0x386c08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x386bd0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 100 | `0x386bd0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x386bd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 102 | `0x386bd4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x386bd4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x386bd8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x386bd8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x40a8, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x386bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x386be0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x386be0` | **CBRANCH** | `` | `(ram, 0x386c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x386be4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 110 | `0x386bf0` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 111 | `0x386bf0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x386bf0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x386bf8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 114 | `0x386bf8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x386bf8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x386bfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x386bfc` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x386bfc` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x40a8, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x386bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x386c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 121 | `0x386c00` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x386c00` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x386c00` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x386c00` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x386c00` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x386c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x386c00` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x386c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 129 | `0x386c04` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x386c04` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x386c04` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x40a8, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x386c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x386c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x386c08` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x386c08` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x386c08` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x386c08` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x40a8, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x386c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x386c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 140 | `0x386c0c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x386c0c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x386c0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x386c10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x386c10` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x40a8, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x386c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x386c14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 147 | `0x386c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 148 | `0x386c18` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x386c18` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x386c18` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x40a8, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x386c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x386c1c` | **BRANCH** | `` | `(ram, 0x386cd0, 1)` | Unconditional jump to target address |
| 153 | `0x386c24` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 154 | `0x386c24` | **INT_SUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 155 | `0x386c24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x100001cf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x386c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 157 | `0x386c28` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x386c28` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x386c28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x386c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x386c2c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x40a8, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x386c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x386c30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 164 | `0x386c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 165 | `0x386c34` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x386c34` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x386c34` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x40a8, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x386c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x386c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x386c38` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x40a8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x386c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x386c3c` | **INT_NOTEQUAL** | `(unique, 0x100003c6, 1)` | `(unique, 0x100003c2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x386c3c` | **CBRANCH** | `` | `(ram, 0x386c64, 1), (unique, 0x100003c6, 1)` | Conditional branch based on boolean condition |
| 174 | `0x386c3c` | **MULTIEQUAL** | `(unique, 0x100003c2, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x386c3c` | **MULTIEQUAL** | `(unique, 0x100003c7, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x386c3c` | **MULTIEQUAL** | `(unique, 0x100003cb, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x386c40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x386c40` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x40a8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x386c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x386c44` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x386c48` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x386c48` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 183 | `0x386c48` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x386c48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x386c4c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x386c50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 187 | `0x386c54` | **CBRANCH** | `` | `(ram, 0x386c70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x386c58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x386c5c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100003c2, 4)` | Unsigned integer less-than (<) |
| 190 | `0x386c60` | **CBRANCH** | `` | `(ram, 0x386c48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 191 | `0x386c64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x386c64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x386c64` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x40a8, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x386c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x386c68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x386c68` | **CBRANCH** | `` | `(ram, 0x386c90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 197 | `0x386c74` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 198 | `0x386c74` | **INT_SUB** | `(unique, 0x10000247, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 199 | `0x386c74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x10000247, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x386c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 201 | `0x386c78` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(unique, 0x100003c7, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x386c78` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(unique, 0x100003cb, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x386c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x386c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x386c7c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x40a8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x386c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x386c80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 208 | `0x386c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 209 | `0x386c84` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x386c84` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x386c84` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x40a8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x386c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x386c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x386c88` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x40a8, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x386c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x386c8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 217 | `0x386c8c` | **CBRANCH** | `` | `(ram, 0x386cd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 218 | `0x386c90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x386c90` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x386c90` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(unique, 0x100003c7, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x386c90` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(unique, 0x100003cb, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x386c90` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x40a8, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x386c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x386c94` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 225 | `0x386c98` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 226 | `0x386c98` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 227 | `0x386c98` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x386c98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x386c9c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x386ca0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 231 | `0x386ca4` | **CBRANCH** | `` | `(ram, 0x386cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x386ca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 233 | `0x386cac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 234 | `0x386cb0` | **CBRANCH** | `` | `(ram, 0x386c98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 235 | `0x386cbc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 236 | `0x386cbc` | **INT_SUB** | `(unique, 0x100002af, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 237 | `0x386cbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x100002af, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x386cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 239 | `0x386cc0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x386cc0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x386cc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x386cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x386cc4` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x40a8, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x386cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x386cc8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 246 | `0x386ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 247 | `0x386ccc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x386ccc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x386ccc` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x40a8, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x386ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x386cd0` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x386cd0` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x386ce0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 254 | `0x386ce0` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 255 | `0x386ce0` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 256 | `0x386ce0` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 257 | `0x386ce0` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 258 | `0x386ce0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 259 | `0x386ce0` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 260 | `0x386ce0` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 261 | `0x386ce0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| unaff_w22 | (unique, 0x55e00, 4) | ? | — | 91 | 1274 | 1183 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 1274 | 1276 | 2 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 1274 | 1276 | 2 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 174 | 1206 | 1032 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 1206 | 1275 | 69 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 1275 | 1276 | 1 |
| pTVar6 | (register, 0x4060, 8) | ? | — | 52 | 1333 | 1281 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 183 | 1161 | 978 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 325 | 1185 | 860 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 261 | 1195 | 934 |
| uVar5 | (unique, 0x47c00, 4) | ? | — | 423 | 468 | 45 |
| uVar5 | (register, 0x4050, 4) | ? | — | 163 | 1161 | 998 |
| uVar5 | (register, 0x4050, 4) | ? | — | 1160 | 1161 | 1 |
| uVar5 | (register, 0x4050, 4) | ? | — | 305 | 1185 | 880 |
| uVar5 | (register, 0x4050, 4) | ? | — | 1184 | 1185 | 1 |
| uVar5 | (register, 0x4050, 4) | ? | — | 241 | 1195 | 954 |
| uVar5 | (register, 0x4050, 4) | ? | — | 1194 | 1195 | 1 |
| pTVar7 | (register, 0x40a8, 8) | ? | — | 1109 | 1397 | 288 |
| pTVar7 | (register, 0x40a8, 8) | ? | — | 50 | 1331 | 1281 |
| pTVar7 | (register, 0x40a8, 8) | ? | — | 123 | 1109 | 986 |
| __src | (register, 0x40a0, 8) | ? | — | 479 | 490 | 11 |
| entry | (register, 0x4000, 8) | ? | — | 63 | 1343 | 1280 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 125 | 1203 | 1078 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 433 | 1221 | 788 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 460 | 495 | 35 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 426 | 433 | 7 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 155 | 187 | 32 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 394 | 1439 | 1045 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 199 | 1439 | 1240 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 206 | 1193 | 987 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 205 | 1193 | 988 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 365 | 1193 | 828 |
| uVar1 | (unique, 0x100003c2, 4) | ? | — | 200 | 1439 | 1239 |
| puVar4 | (register, 0x4000, 8) | ? | — | 477 | 497 | 20 |
| puVar4 | (register, 0x4048, 8) | ? | — | 160 | 1366 | 1206 |
| puVar4 | (register, 0x4048, 8) | ? | — | 302 | 1381 | 1079 |
| puVar4 | (register, 0x4048, 8) | ? | — | 238 | 1394 | 1156 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 108 | 1003 | 895 |
| uVar3 | (unique, 0x48200, 8) | ? | — | 427 | 1134 | 707 |
| uVar3 | (register, 0x4048, 8) | ? | — | 108 | 1328 | 1220 |
| uVar3 | (register, 0x4048, 8) | ? | — | 42 | 1003 | 961 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 1134 | 1358 | 224 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 1133 | 1134 | 1 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 493 | 1133 | 640 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entry | TextureDatabaseEntry * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| unaff_w22 | (register, 0x40b0, 4) | 0x386b30 | MULTIEQUAL@0x386af8, MULTIEQUAL@0x386b3c |
| unaff_w22 | (register, 0x40b0, 4) | 0x386af8 | MULTIEQUAL@0x386b30, MULTIEQUAL@0x386b30 |
| unaff_w22 | (register, 0x40b0, 4) | 0x386b40 | STORE@0x386c0c, INT_EQUAL@0x386b78, INT_EQUAL@0x386c50, INT_EQUAL@0x386ca0 |
| unaff_w22 | (register, 0x40b0, 4) | 0x386b3c | MULTIEQUAL@0x386b40 |
| uVar5 | (register, 0x4050, 4) | 0x386b70 | INT_ZEXT@0x386b70, INT_ZEXT@0x386b74, INT_ADD@0x386b80 |
| uVar5 | (register, 0x4050, 4) | 0x386c48 | INT_ZEXT@0x386c48, INT_ZEXT@0x386c4c, INT_ADD@0x386c58 |
| uVar5 | (register, 0x4050, 4) | 0x386c98 | INT_ZEXT@0x386c98, INT_ZEXT@0x386c9c, INT_ADD@0x386ca8 |
| pTVar7 | (register, 0x40a8, 8) | 0x386b40 | PTRSUB@0x386bac, PTRSUB@0x386bac, PTRSUB@0x386bd8, PTRSUB@0x386bfc, PTRSUB@0x386c00, PT... |
| uVar1 | (unique, 0x48f00, 4) | 0x386c90 | INT_ZEXT@0x386c64, INT_LESS@0x386cac |
| uVar1 | (unique, 0x100003c2, 4) | 0x386c3c | INT_NOTEQUAL@0x386c3c, INT_ZEXT@0x386b8c, INT_LESS@0x386c5c |
| uVar3 | (register, 0x4048, 8) | 0x386af8 | PTRADD@0x386af8, INT_ADD@0x386b30 |
| uVar3 | (register, 0x40b8, 8) | 0x386c08 | PTRADD@0x386c0c |
| uVar3 | (register, 0x40b8, 8) | 0x386c00 | MULTIEQUAL@0x386c08 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 162

## Decompiler AST

Nodes: 558 | Edges: 557

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386ac4 | — |
| block_1 | BlockNode | B1 | 0x386ae8 | — |
| block_2 | BlockNode | B2 | 0x386af8 | — |
| block_3 | BlockNode | B3 | 0x386b08 | — |
| block_4 | BlockNode | B4 | 0x386b20 | — |
| block_5 | BlockNode | B5 | 0x386b30 | — |
| block_6 | BlockNode | B6 | 0x386b3c | — |
| block_7 | BlockNode | B7 | 0x386b40 | — |
| block_8 | BlockNode | B8 | 0x386b98 | — |
| block_9 | BlockNode | B9 | 0x386ba0 | — |
| block_10 | BlockNode | B10 | 0x386bbc | — |
| block_11 | BlockNode | B11 | 0x386bd0 | — |
| block_12 | BlockNode | B12 | 0x386be4 | — |
| block_13 | BlockNode | B13 | 0x386c00 | — |
| block_14 | BlockNode | B14 | 0x386c08 | — |
| block_15 | BlockNode | B15 | 0x386b54 | — |
| block_16 | BlockNode | B16 | 0x386b68 | — |
| block_17 | BlockNode | B17 | 0x386b70 | — |
| block_18 | BlockNode | B18 | 0x386c20 | — |
| block_19 | BlockNode | B19 | 0x386b80 | — |
| block_20 | BlockNode | B20 | 0x386b8c | — |
| block_21 | BlockNode | B21 | 0x386c3c | — |
| block_22 | BlockNode | B22 | 0x386c40 | — |
| block_23 | BlockNode | B23 | 0x386c48 | — |
| block_24 | BlockNode | B24 | 0x386c70 | — |
| block_25 | BlockNode | B25 | 0x386cd0 | — |
| block_26 | BlockNode | B26 | 0x386c58 | — |
| block_27 | BlockNode | B27 | 0x386c64 | — |
| block_28 | BlockNode | B28 | 0x386c90 | — |
| block_29 | BlockNode | B29 | 0x386c98 | — |
| block_30 | BlockNode | B30 | 0x386cb8 | — |
| block_31 | BlockNode | B31 | 0x386ca8 | — |
| block_32 | BlockNode | B32 | 0x386cd0 | — |
| stmt_0 | StmtNode | assignment | 0x386ae0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99aa1c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x386ae4 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa1c, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x386ae4 | 2 |
| expr_5 | ExprNode | None (ram, 0x386b3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x386af0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x386af8 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x386af8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x386af8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x386af8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa20, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x386afc | 8 |
| expr_17 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x386afc | 9 |
| expr_19 | ExprNode | (unique, 0x100000b7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x386afc | 10 |
| expr_21 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100000b7, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x386afc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e9, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x386b04 | 12 |
| expr_25 | ExprNode | (unique, 0x1d00, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x386b04 | 13 |
| expr_27 | ExprNode | None (ram, 0x386b30, 1), (unique, 0x1d00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x386b08 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x386b08 | 15 |
| expr_31 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x386b08 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x386b08 | 17 |
| expr_35 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100000c7, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x386b08 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f9, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x386b14 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x386b1c | 20 |
| expr_41 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x386b1c | 21 |
| expr_43 | ExprNode | None (ram, 0x386b30, 1), (unique, 0x2000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x386b20 | 22 |
| expr_45 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x386b20 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x386b20 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x386b24 | 25 |
| expr_51 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0xbdef7bdf, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x386b28 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x55e00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x386b2c | 27 |
| expr_55 | ExprNode | None (ram, 0x386b40, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x386b30 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x386b30 | 29 |
| expr_59 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, ... | — | — |
| stmt_60 | StmtNode | assignment | 0x386b34 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x386b38 | 31 |
| expr_63 | ExprNode | None (ram, 0x386af8, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x386b3c | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x386b3c | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x386b40 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003d3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x386b40 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x386b40 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 4) (unique, 0x55e00, 4), (register, 0x40b0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x386b40 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x386b40 | 38 |
| expr_77 | ExprNode | (unique, 0x100003d3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x386b44 | 39 |
| expr_79 | ExprNode | (unique, 0x1000007b, 2) (unique, 0x4a500, 2), (const, 0xc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x386b48 | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000004b, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x386b48 | 41 |
| expr_83 | ExprNode | (unique, 0x1000004b, 4) (unique, 0x1000007b, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x386b4c | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x386b50 | 43 |
| expr_87 | ExprNode | None (ram, 0x386b98, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x386b58 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007f, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x386b58 | 45 |
| expr_91 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000007f, 2), (const, 0x4000, 2) | — | — |
| stmt_92 | StmtNode | store | 0x386b5c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e3, 8), (unique, 0x74a00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x386b5c | 47 |
| expr_95 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x99, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x386b5c | 48 |
| expr_97 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x99, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x386b5c | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x386b5c | 50 |
| expr_101 | ExprNode | (unique, 0x100003e3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | load | 0x386b60 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x386b60 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x386b60 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40a8, 8), (const, 0xc8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x386b60 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x386b64 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x386b64 | 56 |
| expr_113 | ExprNode | None (ram, 0x386b8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | load | 0x386b68 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x386b68 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40a8, 8), (const, 0xc8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x386b68 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x386b6c | 60 |
| expr_121 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x386b70 | 61 |
| expr_123 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_124 | StmtNode | load | 0x386b70 | 62 |
| expr_125 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x386b70 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x386b70 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x386b74 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x386b78 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x40b0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x386b7c | 67 |
| expr_135 | ExprNode | None (ram, 0x386c20, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x386b80 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x386b84 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x386b88 | 70 |
| expr_141 | ExprNode | None (ram, 0x386b70, 1), (register, 0x105, 1) | — | — |
| stmt_142 | StmtNode | load | 0x386b8c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x386b8c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x100003c2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x386b8c | 73 |
| expr_147 | ExprNode | (unique, 0x10000117, 8) (register, 0x40a8, 8), (const, 0xb8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x386b8c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x386b98 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x1000004b, 4), (const, 0x3, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x386b9c | 76 |
| expr_153 | ExprNode | None (ram, 0x386cd0, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x386ba4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000008d, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x386ba4 | 78 |
| expr_157 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000008d, 2), (const, 0x5000, 2) | — | — |
| stmt_158 | StmtNode | store | 0x386ba8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003db, 8), (unique, 0x74a00, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x386ba8 | 80 |
| expr_161 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x1a5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x386ba8 | 81 |
| expr_163 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x1a5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x386ba8 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x386ba8 | 83 |
| expr_167 | ExprNode | (unique, 0x100003db, 8) (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | load | 0x386bac | 84 |
| expr_169 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_170 | StmtNode | load | 0x386bac | 85 |
| expr_171 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x386bac | 86 |
| expr_173 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x386bac | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0xd8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x386bac | 88 |
| expr_177 | ExprNode | (unique, 0x10000137, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x386bac | 89 |
| expr_179 | ExprNode | (unique, 0x1000013f, 8) (register, 0x40a8, 8), (const, 0xd8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x386bac | 90 |
| expr_181 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000013f, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x386bb0 | 91 |
| expr_183 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x386bb4 | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x386bb8 | 93 |
| expr_187 | ExprNode | None (ram, 0x386c08, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x386bbc | 94 |
| expr_189 | ExprNode | (unique, 0x10000099, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x386bc0 | 95 |
| expr_191 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000099, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x386bc4 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x386bc8 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x386bcc | 98 |
| expr_197 | ExprNode | None (ram, 0x386c08, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x386bd0 | 99 |
| expr_199 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x386bd0 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_202 | StmtNode | call | 0x386bd4 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x386bd4 | 102 |
| expr_205 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x1dd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x386bd4 | 103 |
| expr_207 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x1dd, 4) | — | — |
| stmt_208 | StmtNode | load | 0x386bd8 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x386bd8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014f, 8) (register, 0x40a8, 8), (const, 0xd8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x386bd8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x386be0 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x386be0 | 108 |
| expr_217 | ExprNode | None (ram, 0x386c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x386be4 | 109 |
| expr_219 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x2, 8) | — | — |
| stmt_220 | StmtNode | call | 0x386bf0 | 110 |
| expr_221 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_222 | StmtNode | assignment | 0x386bf0 | 111 |
| expr_223 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x1e7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x386bf0 | 112 |
| expr_225 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x1e7, 4) | — | — |
| stmt_226 | StmtNode | call | 0x386bf8 | 113 |
| expr_227 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x386bf8 | 114 |
| expr_229 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x1ea, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x386bf8 | 115 |
| expr_231 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x1ea, 4) | — | — |
| stmt_232 | StmtNode | load | 0x386bfc | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x386bfc | 117 |
| expr_235 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x386bfc | 118 |
| expr_237 | ExprNode | (unique, 0x1000015f, 8) (register, 0x40a8, 8), (const, 0xd8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x386bfc | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | store | 0x386c00 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x386c00 | 121 |
| expr_243 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x386c00 | 122 |
| expr_245 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x1ef, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x386c00 | 123 |
| expr_247 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x386c00 | 124 |
| expr_249 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x1ef, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x386c00 | 125 |
| expr_251 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x386c00 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0xd8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x386c00 | 127 |
| expr_255 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | store | 0x386c04 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x386c04 | 129 |
| expr_259 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x1f1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x386c04 | 130 |
| expr_261 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x1f1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x386c04 | 131 |
| expr_263 | ExprNode | (unique, 0x1000017f, 8) (register, 0x40a8, 8), (const, 0xd8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x386c04 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x386c08 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x386c08 | 134 |
| expr_269 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_270 | StmtNode | assignment | 0x386c08 | 135 |
| expr_271 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x386c08 | 136 |
| expr_273 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x386c08 | 137 |
| expr_275 | ExprNode | (unique, 0x1000018f, 8) (register, 0x40a8, 8), (const, 0xd8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x386c08 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x386c0c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x386c0c | 140 |
| expr_281 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x1f9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x386c0c | 141 |
| expr_283 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x1f9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x386c0c | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_286 | StmtNode | load | 0x386c10 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x386c10 | 144 |
| expr_289 | ExprNode | (unique, 0x100001a7, 8) (register, 0x40a8, 8), (const, 0xd8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x386c10 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a7, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x386c14 | 146 |
| expr_293 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | store | 0x386c18 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x386c18 | 148 |
| expr_297 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x205, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x386c18 | 149 |
| expr_299 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x205, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x386c18 | 150 |
| expr_301 | ExprNode | (unique, 0x100001b7, 8) (register, 0x40a8, 8), (const, 0xd8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x386c18 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b7, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x386c1c | 152 |
| expr_305 | ExprNode | None (ram, 0x386cd0, 1) | — | — |
| stmt_306 | StmtNode | load | 0x386c24 | 153 |
| expr_307 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x386c24 | 154 |
| expr_309 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x386c24 | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x100001cf, 8), (const, 0... | — | — |
| stmt_312 | StmtNode | store | 0x386c28 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x386c28 | 157 |
| expr_315 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x181, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x386c28 | 158 |
| expr_317 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x181, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x386c28 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_320 | StmtNode | load | 0x386c2c | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x386c2c | 161 |
| expr_323 | ExprNode | (unique, 0x100001e7, 8) (register, 0x40a8, 8), (const, 0xc8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x386c2c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x386c30 | 163 |
| expr_327 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | store | 0x386c34 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x386c34 | 165 |
| expr_331 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x188, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x386c34 | 166 |
| expr_333 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x188, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x386c34 | 167 |
| expr_335 | ExprNode | (unique, 0x100001f7, 8) (register, 0x40a8, 8), (const, 0xc8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x386c34 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f7, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | load | 0x386c38 | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x386c38 | 170 |
| expr_341 | ExprNode | (unique, 0x10000207, 8) (register, 0x40a8, 8), (const, 0xb8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x386c38 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x386c3c | 172 |
| expr_345 | ExprNode | (unique, 0x100003c6, 1) (unique, 0x100003c2, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x386c3c | 173 |
| expr_347 | ExprNode | None (ram, 0x386c64, 1), (unique, 0x100003c6, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x386c3c | 174 |
| expr_349 | ExprNode | (unique, 0x100003c2, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x386c3c | 175 |
| expr_351 | ExprNode | (unique, 0x100003c7, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x386c3c | 176 |
| expr_353 | ExprNode | (unique, 0x100003cb, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_354 | StmtNode | load | 0x386c40 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x386c40 | 178 |
| expr_357 | ExprNode | (unique, 0x10000217, 8) (register, 0x40a8, 8), (const, 0xb8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x386c40 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000217, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x386c44 | 180 |
| expr_361 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x386c48 | 181 |
| expr_363 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_364 | StmtNode | load | 0x386c48 | 182 |
| expr_365 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x386c48 | 183 |
| expr_367 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x386c48 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x386c4c | 185 |
| expr_371 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x386c50 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x40b0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x386c54 | 187 |
| expr_375 | ExprNode | None (ram, 0x386c70, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x386c58 | 188 |
| expr_377 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x386c5c | 189 |
| expr_379 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x100003c2, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x386c60 | 190 |
| expr_381 | ExprNode | None (ram, 0x386c48, 1), (register, 0x105, 1) | — | — |
| stmt_382 | StmtNode | load | 0x386c64 | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x386c64 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x386c64 | 193 |
| expr_387 | ExprNode | (unique, 0x1000022f, 8) (register, 0x40a8, 8), (const, 0xa8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x386c64 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022f, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x386c68 | 195 |
| expr_391 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x386c68 | 196 |
| expr_393 | ExprNode | None (ram, 0x386c90, 1), (unique, 0x31300, 1) | — | — |
| stmt_394 | StmtNode | load | 0x386c74 | 197 |
| expr_395 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x386c74 | 198 |
| expr_397 | ExprNode | (unique, 0x10000247, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x386c74 | 199 |
| expr_399 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x10000247, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | store | 0x386c78 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x386c78 | 201 |
| expr_403 | ExprNode | (ram, 0x99aa1c, 4) (unique, 0x100003c7, 4), (const, 0x164, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x386c78 | 202 |
| expr_405 | ExprNode | (ram, 0x99aa20, 8) (unique, 0x100003cb, 8), (const, 0x164, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x386c78 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_408 | StmtNode | load | 0x386c7c | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x386c7c | 205 |
| expr_411 | ExprNode | (unique, 0x1000025f, 8) (register, 0x40a8, 8), (const, 0xb8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x386c7c | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025f, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x386c80 | 207 |
| expr_415 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | store | 0x386c84 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x386c84 | 209 |
| expr_419 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x16b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x386c84 | 210 |
| expr_421 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x16b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x386c84 | 211 |
| expr_423 | ExprNode | (unique, 0x1000026f, 8) (register, 0x40a8, 8), (const, 0xb8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x386c84 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026f, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | load | 0x386c88 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x386c88 | 214 |
| expr_429 | ExprNode | (unique, 0x1000027f, 8) (register, 0x40a8, 8), (const, 0xa8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x386c88 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027f, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x386c8c | 216 |
| expr_433 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x386c8c | 217 |
| expr_435 | ExprNode | None (ram, 0x386cd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_436 | StmtNode | load | 0x386c90 | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x386c90 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x386c90 | 220 |
| expr_441 | ExprNode | (ram, 0x99aa1c, 4) (unique, 0x100003c7, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x386c90 | 221 |
| expr_443 | ExprNode | (ram, 0x99aa20, 8) (unique, 0x100003cb, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x386c90 | 222 |
| expr_445 | ExprNode | (unique, 0x1000028f, 8) (register, 0x40a8, 8), (const, 0xa8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x386c90 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028f, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x386c94 | 224 |
| expr_449 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x386c98 | 225 |
| expr_451 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_452 | StmtNode | load | 0x386c98 | 226 |
| expr_453 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x386c98 | 227 |
| expr_455 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x386c98 | 228 |
| expr_457 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x386c9c | 229 |
| expr_459 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x386ca0 | 230 |
| expr_461 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x40b0, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x386ca4 | 231 |
| expr_463 | ExprNode | None (ram, 0x386cb8, 1), (register, 0x108, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x386ca8 | 232 |
| expr_465 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x386ae0 | (register, 0x4040, 8) = int_zext((ram, 0x99aa1c, 4)) | (register, 0x4040, 8) | (ram, 0x99aa1c, 4) | inferred |
| 1 | 0x386ae4 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa1c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa1c, 4), (const, 0x0, 4) | inferred |
| 2 | 0x386ae4 | if ((unique, 0x31500, 1)) goto (ram, 0x386b3c, 1) |  | (ram, 0x386b3c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x386af0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x386af8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x386af8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x386af8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 7 | 0x386af8 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa20, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa20, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 8 | 0x386afc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x386afc | (unique, 0x100000b7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x386afc | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x20, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100000b7, 8), (const, 0x20, 8) | inferred |
| 11 | 0x386afc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 12 | 0x386b04 | (unique, 0x1d00, 1) = int_lessequal((register, 0x4060, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x386b04 | if ((unique, 0x1d00, 1)) goto (ram, 0x386b30, 1) |  | (ram, 0x386b30, 1), (unique, 0x1d00, 1) | inferred |
| 14 | 0x386b08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x386b08 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x386b08 | (unique, 0x100000c7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x386b08 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x20, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100000c7, 8), (const, 0x20, 8) | inferred |
| 18 | 0x386b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 19 | 0x386b14 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1f, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1f, 8) | inferred |
| 20 | 0x386b1c | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 21 | 0x386b1c | if ((unique, 0x2000, 1)) goto (ram, 0x386b30, 1) |  | (ram, 0x386b30, 1), (unique, 0x2000, 1) | inferred |
| 22 | 0x386b20 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4060, 4) | exact |
| 23 | 0x386b20 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x386b20 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 25 | 0x386b24 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0xbdef7bdf, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0xbdef7bdf, 4) | inferred |
| 26 | 0x386b28 | (register, 0x108, 1) = int_notequal((unique, 0x55e00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x55e00, 4), (const, 0xffffffff, 4) | inferred |
| 27 | 0x386b2c | if ((register, 0x108, 1)) goto (ram, 0x386b40, 1) |  | (ram, 0x386b40, 1), (register, 0x108, 1) | inferred |
| 28 | 0x386b30 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 29 | 0x386b30 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x55e00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x55e00, 4) | inferred |
| 30 | 0x386b34 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 31 | 0x386b38 | if ((register, 0x105, 1)) goto (ram, 0x386af8, 1) |  | (ram, 0x386af8, 1), (register, 0x105, 1) | inferred |
| 32 | 0x386b3c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x386b3c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 34 | 0x386b40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003d3, 8) | exact |
| 35 | 0x386b40 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 36 | 0x386b40 | (register, 0x40b0, 4) = phi((unique, 0x55e00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x55e00, 4), (register, 0x40b0, 4) | inferred |
| 37 | 0x386b40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 38 | 0x386b40 | (unique, 0x100003d3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003d3, 8) | (unique, 0xbe00, 8) | inferred |
| 39 | 0x386b44 | (unique, 0x1000007b, 2) = int_right((unique, 0x4a500, 2), (const, 0xc, 4)) | (unique, 0x1000007b, 2) | (unique, 0x4a500, 2), (const, 0xc, 4) | inferred |
| 40 | 0x386b48 | (unique, 0x78c00, 4) = (unique, 0x1000004b, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000004b, 4), (const, 0x1, 4) | exact |
| 41 | 0x386b48 | (unique, 0x1000004b, 4) = int_zext((unique, 0x1000007b, 2)) | (unique, 0x1000004b, 4) | (unique, 0x1000007b, 2) | inferred |
| 42 | 0x386b4c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 43 | 0x386b50 | if ((register, 0x105, 1)) goto (ram, 0x386b98, 1) |  | (ram, 0x386b98, 1), (register, 0x105, 1) | inferred |
| 44 | 0x386b58 | (unique, 0x1000007f, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x1000007f, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 45 | 0x386b58 | (unique, 0x74a00, 2) = int_or((unique, 0x1000007f, 2), (const, 0x4000, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000007f, 2), (const, 0x4000, 2) | inferred |
| 46 | 0x386b5c | *((unique, 0x100003e3, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (unique, 0x74a00, 2) | exact |
| 47 | 0x386b5c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x99, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x99, 4) | inferred |
| 48 | 0x386b5c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x99, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x99, 4) | inferred |
| 49 | 0x386b5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 50 | 0x386b5c | (unique, 0x100003e3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003e3, 8) | (unique, 0xbe00, 8) | inferred |
| 51 | 0x386b60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x386b60 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x386b60 | (unique, 0x100000ef, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc8, 8)) | (unique, 0x100000ef, 8) | (register, 0x40a8, 8), (const, 0xc8, 8) | inferred |
| 54 | 0x386b60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (const, 0x4, 8) | inferred |
| 55 | 0x386b64 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x386b64 | if ((unique, 0x31500, 1)) goto (ram, 0x386b8c, 1) |  | (ram, 0x386b8c, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x386b68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x386b68 | (unique, 0x100000ff, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc8, 8)) | (unique, 0x100000ff, 8) | (register, 0x40a8, 8), (const, 0xc8, 8) | inferred |
| 59 | 0x386b68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 60 | 0x386b6c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x386b70 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 62 | 0x386b70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x386b70 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 64 | 0x386b70 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 65 | 0x386b74 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 66 | 0x386b78 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x40b0, 4) | inferred |
| 67 | 0x386b7c | if ((register, 0x108, 1)) goto (ram, 0x386c20, 1) |  | (ram, 0x386c20, 1), (register, 0x108, 1) | inferred |
| 68 | 0x386b80 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 69 | 0x386b84 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 70 | 0x386b88 | if ((register, 0x105, 1)) goto (ram, 0x386b70, 1) |  | (ram, 0x386b70, 1), (register, 0x105, 1) | inferred |
| 71 | 0x386b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x386b8c | (register, 0x4040, 8) = int_zext((unique, 0x100003c2, 4)) | (register, 0x4040, 8) | (unique, 0x100003c2, 4) | inferred |
| 73 | 0x386b8c | (unique, 0x10000117, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb8, 8)) | (unique, 0x10000117, 8) | (register, 0x40a8, 8), (const, 0xb8, 8) | inferred |
| 74 | 0x386b8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8), (const, 0x4, 8) | inferred |
| 75 | 0x386b98 | (register, 0x108, 1) = int_equal((unique, 0x1000004b, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x1000004b, 4), (const, 0x3, 4) | inferred |
| 76 | 0x386b9c | if ((register, 0x108, 1)) goto (ram, 0x386cd0, 1) |  | (ram, 0x386cd0, 1), (register, 0x108, 1) | inferred |
| 77 | 0x386ba4 | (unique, 0x1000008d, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x1000008d, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 78 | 0x386ba4 | (unique, 0x74a00, 2) = int_or((unique, 0x1000008d, 2), (const, 0x5000, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000008d, 2), (const, 0x5000, 2) | inferred |
| 79 | 0x386ba8 | *((unique, 0x100003db, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100003db, 8), (unique, 0x74a00, 2) | exact |
| 80 | 0x386ba8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x1a5, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x1a5, 4) | inferred |
| 81 | 0x386ba8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x1a5, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x1a5, 4) | inferred |
| 82 | 0x386ba8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 83 | 0x386ba8 | (unique, 0x100003db, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003db, 8) | (unique, 0xbe00, 8) | inferred |
| 84 | 0x386bac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 85 | 0x386bac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 86 | 0x386bac | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 87 | 0x386bac | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0xd8, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0xd8, 8) | inferred |
| 88 | 0x386bac | (unique, 0x10000137, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 89 | 0x386bac | (unique, 0x1000013f, 8) = ptrsub((register, 0x40a8, 8), (const, 0xd8, 8)) | (unique, 0x1000013f, 8) | (register, 0x40a8, 8), (const, 0xd8, 8) | inferred |
| 90 | 0x386bac | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000013f, 8), (const, 0x4, 8) | inferred |
| 91 | 0x386bb0 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 92 | 0x386bb4 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 93 | 0x386bb8 | if ((register, 0x105, 1)) goto (ram, 0x386c08, 1) |  | (ram, 0x386c08, 1), (register, 0x105, 1) | inferred |
| 94 | 0x386bbc | (unique, 0x10000099, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x10000099, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 95 | 0x386bc0 | (unique, 0x50c00, 4) = int_right((unique, 0x10000099, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000099, 4), (const, 0x1, 4) | inferred |
| 96 | 0x386bc4 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 97 | 0x386bc8 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 98 | 0x386bcc | if ((register, 0x108, 1)) goto (ram, 0x386c08, 1) |  | (ram, 0x386c08, 1), (register, 0x108, 1) | inferred |
| 99 | 0x386bd0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 100 | 0x386bd0 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 101 | 0x386bd4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x386bd4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x1dd, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x1dd, 4) | inferred |
| 103 | 0x386bd4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x1dd, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x1dd, 4) | inferred |
| 104 | 0x386bd8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x386bd8 | (unique, 0x1000014f, 8) = ptrsub((register, 0x40a8, 8), (const, 0xd8, 8)) | (unique, 0x1000014f, 8) | (register, 0x40a8, 8), (const, 0xd8, 8) | inferred |
| 106 | 0x386bd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 107 | 0x386be0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 108 | 0x386be0 | if ((unique, 0x31600, 1)) goto (ram, 0x386c00, 1) |  | (ram, 0x386c00, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x386be4 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x2, 8) | inferred |
| 110 | 0x386bf0 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 111 | 0x386bf0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x1e7, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x1e7, 4) | inferred |
| 112 | 0x386bf0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x1e7, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x1e7, 4) | inferred |
| 113 | 0x386bf8 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 114 | 0x386bf8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x1ea, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x1ea, 4) | inferred |
| 115 | 0x386bf8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x1ea, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x1ea, 4) | inferred |
| 116 | 0x386bfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x386bfc | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x386bfc | (unique, 0x1000015f, 8) = ptrsub((register, 0x40a8, 8), (const, 0xd8, 8)) | (unique, 0x1000015f, 8) | (register, 0x40a8, 8), (const, 0xd8, 8) | inferred |
| 119 | 0x386bfc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 120 | 0x386c00 | *((unique, 0x10000177, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x22f00, 4) | exact |
| 121 | 0x386c00 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 122 | 0x386c00 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x1ef, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x1ef, 4) | inferred |
| 123 | 0x386c00 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 124 | 0x386c00 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x1ef, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x1ef, 4) | inferred |
| 125 | 0x386c00 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 126 | 0x386c00 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0xd8, 8) | inferred |
| 127 | 0x386c00 | (unique, 0x10000177, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x386c04 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 129 | 0x386c04 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x1f1, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x1f1, 4) | inferred |
| 130 | 0x386c04 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x1f1, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x1f1, 4) | inferred |
| 131 | 0x386c04 | (unique, 0x1000017f, 8) = ptrsub((register, 0x40a8, 8), (const, 0xd8, 8)) | (unique, 0x1000017f, 8) | (register, 0x40a8, 8), (const, 0xd8, 8) | inferred |
| 132 | 0x386c04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 133 | 0x386c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x386c08 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 135 | 0x386c08 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 136 | 0x386c08 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 137 | 0x386c08 | (unique, 0x1000018f, 8) = ptrsub((register, 0x40a8, 8), (const, 0xd8, 8)) | (unique, 0x1000018f, 8) | (register, 0x40a8, 8), (const, 0xd8, 8) | inferred |
| 138 | 0x386c08 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 139 | 0x386c0c | *((unique, 0xe300, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b0, 4) | exact |
| 140 | 0x386c0c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x1f9, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x1f9, 4) | inferred |
| 141 | 0x386c0c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x1f9, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x1f9, 4) | inferred |
| 142 | 0x386c0c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 143 | 0x386c10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x386c10 | (unique, 0x100001a7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xd8, 8)) | (unique, 0x100001a7, 8) | (register, 0x40a8, 8), (const, 0xd8, 8) | inferred |
| 145 | 0x386c10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8), (const, 0x4, 8) | inferred |
| 146 | 0x386c14 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 147 | 0x386c18 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 148 | 0x386c18 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x205, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x205, 4) | inferred |
| 149 | 0x386c18 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x205, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x205, 4) | inferred |
| 150 | 0x386c18 | (unique, 0x100001b7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xd8, 8)) | (unique, 0x100001b7, 8) | (register, 0x40a8, 8), (const, 0xd8, 8) | inferred |
| 151 | 0x386c18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b7, 8), (const, 0x4, 8) | inferred |
| 152 | 0x386c1c | branch((ram, 0x386cd0, 1)) |  | (ram, 0x386cd0, 1) | inferred |
| 153 | 0x386c24 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 154 | 0x386c24 | (unique, 0x100001cf, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x100001cf, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 155 | 0x386c24 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x100001cf, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x100001cf, 8), (const, 0x4, 8) | inferred |
| 156 | 0x386c28 | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 157 | 0x386c28 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x181, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x181, 4) | inferred |
| 158 | 0x386c28 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x181, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x181, 4) | inferred |
| 159 | 0x386c28 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 160 | 0x386c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x386c2c | (unique, 0x100001e7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc8, 8)) | (unique, 0x100001e7, 8) | (register, 0x40a8, 8), (const, 0xc8, 8) | inferred |
| 162 | 0x386c2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8), (const, 0x4, 8) | inferred |
| 163 | 0x386c30 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 164 | 0x386c34 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 165 | 0x386c34 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x188, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x188, 4) | inferred |
| 166 | 0x386c34 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x188, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x188, 4) | inferred |
| 167 | 0x386c34 | (unique, 0x100001f7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc8, 8)) | (unique, 0x100001f7, 8) | (register, 0x40a8, 8), (const, 0xc8, 8) | inferred |
| 168 | 0x386c34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f7, 8), (const, 0x4, 8) | inferred |
| 169 | 0x386c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x386c38 | (unique, 0x10000207, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb8, 8)) | (unique, 0x10000207, 8) | (register, 0x40a8, 8), (const, 0xb8, 8) | inferred |
| 171 | 0x386c38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x4, 8) | inferred |
| 172 | 0x386c3c | (unique, 0x100003c6, 1) = int_notequal((unique, 0x100003c2, 4), (const, 0x0, 4)) | (unique, 0x100003c6, 1) | (unique, 0x100003c2, 4), (const, 0x0, 4) | inferred |
| 173 | 0x386c3c | if ((unique, 0x100003c6, 1)) goto (ram, 0x386c64, 1) |  | (ram, 0x386c64, 1), (unique, 0x100003c6, 1) | inferred |
| 174 | 0x386c3c | (unique, 0x100003c2, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100003c2, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 175 | 0x386c3c | (unique, 0x100003c7, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (unique, 0x100003c7, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 176 | 0x386c3c | (unique, 0x100003cb, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (unique, 0x100003cb, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 177 | 0x386c40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x386c40 | (unique, 0x10000217, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb8, 8)) | (unique, 0x10000217, 8) | (register, 0x40a8, 8), (const, 0xb8, 8) | inferred |
| 179 | 0x386c40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8), (const, 0x8, 8) | inferred |
| 180 | 0x386c44 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x386c48 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 182 | 0x386c48 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 183 | 0x386c48 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 184 | 0x386c48 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 185 | 0x386c4c | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 186 | 0x386c50 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x40b0, 4) | inferred |
| 187 | 0x386c54 | if ((register, 0x108, 1)) goto (ram, 0x386c70, 1) |  | (ram, 0x386c70, 1), (register, 0x108, 1) | inferred |
| 188 | 0x386c58 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 189 | 0x386c5c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x100003c2, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x100003c2, 4) | inferred |
| 190 | 0x386c60 | if ((register, 0x105, 1)) goto (ram, 0x386c48, 1) |  | (ram, 0x386c48, 1), (register, 0x105, 1) | inferred |
| 191 | 0x386c64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x386c64 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 193 | 0x386c64 | (unique, 0x1000022f, 8) = ptrsub((register, 0x40a8, 8), (const, 0xa8, 8)) | (unique, 0x1000022f, 8) | (register, 0x40a8, 8), (const, 0xa8, 8) | inferred |
| 194 | 0x386c64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022f, 8), (const, 0x4, 8) | inferred |
| 195 | 0x386c68 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 196 | 0x386c68 | if ((unique, 0x31300, 1)) goto (ram, 0x386c90, 1) |  | (ram, 0x386c90, 1), (unique, 0x31300, 1) | inferred |
| 197 | 0x386c74 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 198 | 0x386c74 | (unique, 0x10000247, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x10000247, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 199 | 0x386c74 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000247, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x10000247, 8), (const, 0x4, 8) | inferred |
| 200 | 0x386c78 | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 201 | 0x386c78 | (ram, 0x99aa1c, 4) = indirect((unique, 0x100003c7, 4), (const, 0x164, 4)) | (ram, 0x99aa1c, 4) | (unique, 0x100003c7, 4), (const, 0x164, 4) | inferred |
| 202 | 0x386c78 | (ram, 0x99aa20, 8) = indirect((unique, 0x100003cb, 8), (const, 0x164, 4)) | (ram, 0x99aa20, 8) | (unique, 0x100003cb, 8), (const, 0x164, 4) | inferred |
| 203 | 0x386c78 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 204 | 0x386c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x386c7c | (unique, 0x1000025f, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb8, 8)) | (unique, 0x1000025f, 8) | (register, 0x40a8, 8), (const, 0xb8, 8) | inferred |
| 206 | 0x386c7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025f, 8), (const, 0x4, 8) | inferred |
| 207 | 0x386c80 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 208 | 0x386c84 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 209 | 0x386c84 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x16b, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x16b, 4) | inferred |
| 210 | 0x386c84 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x16b, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x16b, 4) | inferred |
| 211 | 0x386c84 | (unique, 0x1000026f, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb8, 8)) | (unique, 0x1000026f, 8) | (register, 0x40a8, 8), (const, 0xb8, 8) | inferred |
| 212 | 0x386c84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026f, 8), (const, 0x4, 8) | inferred |
| 213 | 0x386c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x386c88 | (unique, 0x1000027f, 8) = ptrsub((register, 0x40a8, 8), (const, 0xa8, 8)) | (unique, 0x1000027f, 8) | (register, 0x40a8, 8), (const, 0xa8, 8) | inferred |
| 215 | 0x386c88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027f, 8), (const, 0x4, 8) | inferred |
| 216 | 0x386c8c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 217 | 0x386c8c | if ((unique, 0x31500, 1)) goto (ram, 0x386cd0, 1) |  | (ram, 0x386cd0, 1), (unique, 0x31500, 1) | inferred |
| 218 | 0x386c90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x386c90 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 220 | 0x386c90 | (ram, 0x99aa1c, 4) = phi((unique, 0x100003c7, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (unique, 0x100003c7, 4), (ram, 0x99aa1c, 4) | inferred |
| 221 | 0x386c90 | (ram, 0x99aa20, 8) = phi((unique, 0x100003cb, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (unique, 0x100003cb, 8), (ram, 0x99aa20, 8) | inferred |
| 222 | 0x386c90 | (unique, 0x1000028f, 8) = ptrsub((register, 0x40a8, 8), (const, 0xa8, 8)) | (unique, 0x1000028f, 8) | (register, 0x40a8, 8), (const, 0xa8, 8) | inferred |
| 223 | 0x386c90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 224 | 0x386c94 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 225 | 0x386c98 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 226 | 0x386c98 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 227 | 0x386c98 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 228 | 0x386c98 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 229 | 0x386c9c | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 230 | 0x386ca0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x40b0, 4) | inferred |
| 231 | 0x386ca4 | if ((register, 0x108, 1)) goto (ram, 0x386cb8, 1) |  | (ram, 0x386cb8, 1), (register, 0x108, 1) | inferred |
| 232 | 0x386ca8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 233 | 0x386cac | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 234 | 0x386cb0 | if ((register, 0x105, 1)) goto (ram, 0x386c98, 1) |  | (ram, 0x386c98, 1), (register, 0x105, 1) | inferred |
| 235 | 0x386cbc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 236 | 0x386cbc | (unique, 0x100002af, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x100002af, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 237 | 0x386cbc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x100002af, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x100002af, 8), (const, 0x4, 8) | inferred |
| 238 | 0x386cc0 | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 239 | 0x386cc0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x125, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x125, 4) | inferred |
| 240 | 0x386cc0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x125, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x125, 4) | inferred |
| 241 | 0x386cc0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 242 | 0x386cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x386cc4 | (unique, 0x100002c7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xa8, 8)) | (unique, 0x100002c7, 8) | (register, 0x40a8, 8), (const, 0xa8, 8) | inferred |
| 244 | 0x386cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c7, 8), (const, 0x4, 8) | inferred |
| 245 | 0x386cc8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 246 | 0x386ccc | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 247 | 0x386ccc | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x12c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x12c, 4) | inferred |
| 248 | 0x386ccc | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x12c, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x12c, 4) | inferred |
| 249 | 0x386ccc | (unique, 0x100002d7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xa8, 8)) | (unique, 0x100002d7, 8) | (register, 0x40a8, 8), (const, 0xa8, 8) | inferred |
| 250 | 0x386ccc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d7, 8), (const, 0x4, 8) | inferred |
| 251 | 0x386cd0 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (unique, 0x100003c7, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (unique... | inferred |
| 252 | 0x386cd0 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (unique, 0x100003cb, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (unique... | inferred |
| 253 | 0x386ce0 | return  |  | (const, 0x0, 8) | inferred |
| 254 | 0x386ce0 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 255 | 0x386ce0 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 256 | 0x386ce0 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 257 | 0x386ce0 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 258 | 0x386ce0 | return  |  | (const, 0x0, 8) | inferred |
| 259 | 0x386ce0 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 260 | 0x386ce0 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 261 | 0x386ce0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x386ac4\n0x386ae4"]
    BB1["Block 1\n0x386ae8\n0x386af4"]
    BB2["Block 2\n0x386af8\n0x386b04"]
    BB3["Block 3\n0x386b08\n0x386b1c"]
    BB4["Block 4\n0x386b20\n0x386b2c"]
    BB5["Block 5\n0x386b30\n0x386b38"]
    BB6["Block 6\n0x386b3c\n0x386b3c"]
    BB7["Block 7\n0x386b40\n0x386b50"]
    BB8["Block 8\n0x386b98\n0x386b9c"]
    BB9["Block 9\n0x386ba0\n0x386bb8"]
    BB10["Block 10\n0x386bbc\n0x386bcc"]
    BB11["Block 11\n0x386bd0\n0x386be0"]
    BB12["Block 12\n0x386be4\n0x386bfc"]
    BB13["Block 13\n0x386c00\n0x386c04"]
    BB14["Block 14\n0x386c08\n0x386c1c"]
    BB15["Block 15\n0x386b54\n0x386b64"]
    BB16["Block 16\n0x386b68\n0x386b6c"]
    BB17["Block 17\n0x386b70\n0x386b7c"]
    BB18["Block 18\n0x386c20\n0x386c3c"]
    BB19["Block 19\n0x386b80\n0x386b88"]
    BB20["Block 20\n0x386b8c\n0x386b90"]
    BB21["Block 21\n0x386c3c\n0x386c3c"]
    BB22["Block 22\n0x386c40\n0x386c44"]
    BB23["Block 23\n0x386c48\n0x386c54"]
    BB24["Block 24\n0x386c70\n0x386c8c"]
    BB25["Block 25\n0x386cd0\n0x386ce0"]
    BB26["Block 26\n0x386c58\n0x386c60"]
    BB27["Block 27\n0x386c64\n0x386c68"]
    BB28["Block 28\n0x386c90\n0x386c94"]
    BB29["Block 29\n0x386c98\n0x386ca4"]
    BB30["Block 30\n0x386cb8\n0x386ce0"]
    BB31["Block 31\n0x386ca8\n0x386cb0"]
    BB32["Block 32\n0x386cd0\n0x386ce0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB32
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB32
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB23
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x386ac4 | 0x386ae4 | 0 | 2 |
| 1 | 0x386ae8 | 0x386af4 | 1 | 1 |
| 2 | 0x386af8 | 0x386b04 | 2 | 2 |
| 3 | 0x386b08 | 0x386b1c | 1 | 2 |
| 4 | 0x386b20 | 0x386b2c | 1 | 2 |
| 5 | 0x386b30 | 0x386b38 | 3 | 2 |
| 6 | 0x386b3c | 0x386b3c | 2 | 1 |
| 7 | 0x386b40 | 0x386b50 | 2 | 2 |
| 8 | 0x386b98 | 0x386b9c | 1 | 2 |
| 9 | 0x386ba0 | 0x386bb8 | 1 | 2 |
| 10 | 0x386bbc | 0x386bcc | 1 | 2 |
| 11 | 0x386bd0 | 0x386be0 | 1 | 2 |
| 12 | 0x386be4 | 0x386bfc | 1 | 1 |
| 13 | 0x386c00 | 0x386c04 | 2 | 1 |
| 14 | 0x386c08 | 0x386c1c | 3 | 1 |
| 15 | 0x386b54 | 0x386b64 | 1 | 2 |
| 16 | 0x386b68 | 0x386b6c | 1 | 1 |
| 17 | 0x386b70 | 0x386b7c | 2 | 2 |
| 18 | 0x386c20 | 0x386c3c | 1 | 1 |
| 19 | 0x386b80 | 0x386b88 | 1 | 2 |
| 20 | 0x386b8c | 0x386b90 | 2 | 1 |
| 21 | 0x386c3c | 0x386c3c | 2 | 2 |
| 22 | 0x386c40 | 0x386c44 | 1 | 1 |
| 23 | 0x386c48 | 0x386c54 | 2 | 2 |
| 24 | 0x386c70 | 0x386c8c | 1 | 2 |
| 25 | 0x386cd0 | 0x386ce0 | 1 | 0 |
| 26 | 0x386c58 | 0x386c60 | 1 | 2 |
| 27 | 0x386c64 | 0x386c68 | 2 | 2 |
| 28 | 0x386c90 | 0x386c94 | 2 | 1 |
| 29 | 0x386c98 | 0x386ca4 | 2 | 2 |
| 30 | 0x386cb8 | 0x386ce0 | 1 | 0 |
| 31 | 0x386ca8 | 0x386cb0 | 1 | 2 |
| 32 | 0x386cd0 | 0x386ce0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x386ac4\n0x386ae7"]
    BB1["Block 1\n0x386ae8\n0x386af7"]
    BB2["Block 2\n0x386af8\n0x386b07"]
    BB3["Block 3\n0x386b08\n0x386b1f"]
    BB4["Block 4\n0x386b20\n0x386b2f"]
    BB5["Block 5\n0x386b30\n0x386b3b"]
    BB6["Block 6\n0x386b3c\n0x386b3f"]
    BB7["Block 7\n0x386b40\n0x386b53"]
    BB8["Block 8\n0x386b54\n0x386b67"]
    BB9["Block 9\n0x386b68\n0x386b6f"]
    BB10["Block 10\n0x386b70\n0x386b7f"]
    BB11["Block 11\n0x386b80\n0x386b8b"]
    BB12["Block 12\n0x386b8c\n0x386b93"]
    BB13["Block 13\n0x386b94\n0x386b97"]
    BB14["Block 14\n0x386b98\n0x386b9f"]
    BB15["Block 15\n0x386ba0\n0x386bbb"]
    BB16["Block 16\n0x386bbc\n0x386bcf"]
    BB17["Block 17\n0x386bd0\n0x386be3"]
    BB18["Block 18\n0x386be4\n0x386bff"]
    BB19["Block 19\n0x386c00\n0x386c07"]
    BB20["Block 20\n0x386c08\n0x386c1f"]
    BB21["Block 21\n0x386c20\n0x386c3f"]
    BB22["Block 22\n0x386c40\n0x386c47"]
    BB23["Block 23\n0x386c48\n0x386c57"]
    BB24["Block 24\n0x386c58\n0x386c63"]
    BB25["Block 25\n0x386c64\n0x386c6b"]
    BB26["Block 26\n0x386c6c\n0x386c6f"]
    BB27["Block 27\n0x386c70\n0x386c8f"]
    BB28["Block 28\n0x386c90\n0x386c97"]
    BB29["Block 29\n0x386c98\n0x386ca7"]
    BB30["Block 30\n0x386ca8\n0x386cb3"]
    BB31["Block 31\n0x386cb4\n0x386cb7"]
    BB32["Block 32\n0x386cb8\n0x386ccf"]
    BB33["Block 33\n0x386cd0\n0x386ce3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB25
    BB14 -->|"CONDITIONAL JUMP"| BB33
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB33
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x386ac4 | 0x386ae7 | 9 |
| 1 | 0x386ae8 | 0x386af7 | 4 |
| 2 | 0x386af8 | 0x386b07 | 4 |
| 3 | 0x386b08 | 0x386b1f | 6 |
| 4 | 0x386b20 | 0x386b2f | 4 |
| 5 | 0x386b30 | 0x386b3b | 3 |
| 6 | 0x386b3c | 0x386b3f | 1 |
| 7 | 0x386b40 | 0x386b53 | 5 |
| 8 | 0x386b54 | 0x386b67 | 5 |
| 9 | 0x386b68 | 0x386b6f | 2 |
| 10 | 0x386b70 | 0x386b7f | 4 |
| 11 | 0x386b80 | 0x386b8b | 3 |
| 12 | 0x386b8c | 0x386b93 | 2 |
| 13 | 0x386b94 | 0x386b97 | 1 |
| 14 | 0x386b98 | 0x386b9f | 2 |
| 15 | 0x386ba0 | 0x386bbb | 7 |
| 16 | 0x386bbc | 0x386bcf | 5 |
| 17 | 0x386bd0 | 0x386be3 | 5 |
| 18 | 0x386be4 | 0x386bff | 7 |
| 19 | 0x386c00 | 0x386c07 | 2 |
| 20 | 0x386c08 | 0x386c1f | 6 |
| 21 | 0x386c20 | 0x386c3f | 8 |
| 22 | 0x386c40 | 0x386c47 | 2 |
| 23 | 0x386c48 | 0x386c57 | 4 |
| 24 | 0x386c58 | 0x386c63 | 3 |
| 25 | 0x386c64 | 0x386c6b | 2 |
| 26 | 0x386c6c | 0x386c6f | 1 |
| 27 | 0x386c70 | 0x386c8f | 8 |
| 28 | 0x386c90 | 0x386c97 | 2 |
| 29 | 0x386c98 | 0x386ca7 | 4 |
| 30 | 0x386ca8 | 0x386cb3 | 3 |
| 31 | 0x386cb4 | 0x386cb7 | 1 |
| 32 | 0x386cb8 | 0x386ccf | 6 |
| 33 | 0x386cd0 | 0x386ce3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 7 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 15 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 26 |
| 21 | 27 |
| 21 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 7 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entry | TextureDatabaseEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0x100003db, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CanUnloadTextureEntry["CanUnloadTextureEntry"]
    CanUnloadTextureEntry_caller["CanUnloadTextureEntry"]
    CanUnloadTextureEntry_caller --> CanUnloadTextureEntry
    malloc_callee["malloc"]
    CanUnloadTextureEntry -->|"call"| malloc_callee
    memmove_callee["memmove"]
    CanUnloadTextureEntry -->|"call"| memmove_callee
    free_callee["free"]
    CanUnloadTextureEntry -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanUnloadTextureEntry` | `TextureDatabaseRuntime` | `0x330ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x386bd4` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x386bf0` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x386bf8` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949680` | — | — | DATA | No | Yes |
| `0x330bac` | TextureDatabaseRuntime::CanUnloadTextureEntry | TextureDatabaseRuntime | COMPUTED_CALL | Yes | Yes |
| `0x869900` | — | — | INDIRECTION | No | Yes |
| `0x892d38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | TextureDatabaseRuntime::CanUnloadTextureEntry | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
