# Function: `StreamFullTexture`

> **Qualified Name:** `TextureDatabaseRuntime::StreamFullTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x385b50` |
| **Signature** | `void StreamFullTexture(TextureDatabaseRuntime * this, uint entryIndex)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x385b50` .. `0x385ccb` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:728
DWARF DIE: 1546ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StreamFullTexture(TextureDatabaseRuntime * this, uint entryIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x385b50
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void StreamFullTexture(TextureDatabaseRuntime * this, uint entryIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: ushort | ushort
 */

/* batexdb_runtime.cpp:728
   DWARF DIE: 1546ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StreamFullTexture(TextureDatabaseRuntime * this, uint entryIndex)
    */

void __thiscall
TextureDatabaseRuntime::StreamFullTexture(TextureDatabaseRuntime *this,uint entryIndex)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  ushort uVar4;
  TextureDatabaseEntry *pTVar5;
  uint *puVar6;
  ulong uVar7;
  
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
  if ((*(ushort *)&(this->super_TextureDatabase).entries.dataPtr[entryIndex].field_0xc & 0xf00) ==
      0x200) {
                    /* Begin: inline uint Insert(TDBArray<unsigned_int> * this, uint * Item, uint
                       index) */
    uVar1 = (this->priorityStreamingQueue).numAlloced;
    uVar2 = (this->priorityStreamingQueue).numEntries;
    uVar7 = (ulong)uVar2;
    uVar2 = uVar2 + 1;
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
    if ((uVar1 < uVar2) && (uVar2 = (uVar2 * 3 >> 1) + 3, uVar2 != uVar1)) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
      puVar3 = malloc((ulong)(uVar2 * 4));
      puVar6 = (this->priorityStreamingQueue).dataPtr;
      if (puVar6 != (uint *)0x0) {
        memmove(puVar3,puVar6,uVar7 << 2);
        free(puVar6);
        uVar7 = (ulong)(this->priorityStreamingQueue).numEntries;
      }
      (this->priorityStreamingQueue).numAlloced = uVar2;
      (this->priorityStreamingQueue).dataPtr = puVar3;
    }
    puVar3 = (this->priorityStreamingQueue).dataPtr;
    memmove(puVar3 + 1,puVar3,uVar7 << 2);
    (this->priorityStreamingQueue).numEntries = (this->priorityStreamingQueue).numEntries + 1;
    *(this->priorityStreamingQueue).dataPtr = 0;
    *(this->priorityStreamingQueue).dataPtr = entryIndex;
    uVar4 = 0x2000;
  }
  else {
                    /* Begin: inline uint Add(TDBArray<unsigned_int> * this, uint * Item) */
    uVar1 = (this->unrenderedStreamingQueue).numAlloced;
    uVar2 = (this->unrenderedStreamingQueue).numEntries;
    uVar7 = (ulong)uVar2;
    uVar2 = uVar2 + 1;
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
    if ((uVar1 < uVar2) && (uVar2 = (uVar2 * 3 >> 1) + 3, uVar2 != uVar1)) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
      puVar3 = malloc((ulong)(uVar2 * 4));
      puVar6 = (this->unrenderedStreamingQueue).dataPtr;
      if (puVar6 != (uint *)0x0) {
        memmove(puVar3,puVar6,uVar7 << 2);
        free(puVar6);
        uVar7 = (ulong)(this->unrenderedStreamingQueue).numEntries;
      }
      (this->unrenderedStreamingQueue).numAlloced = uVar2;
      (this->unrenderedStreamingQueue).dataPtr = puVar3;
    }
    (this->unrenderedStreamingQueue).dataPtr[uVar7] = entryIndex;
    (this->unrenderedStreamingQueue).numEntries = (this->unrenderedStreamingQueue).numEntries + 1;
    uVar4 = 0x1000;
  }
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
  pTVar5 = (this->super_TextureDatabase).entries.dataPtr;
  *(ushort *)&pTVar5[entryIndex].field_0xc =
       *(ushort *)&pTVar5[entryIndex].field_0xc & 0xfff | uVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x385b6c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x385b6c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x385b6c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x385b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x385b70` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x385b70` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000069, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x385b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x385b84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 8 | `0x385b84` | **PTRADD** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x385b84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000081, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x385b84` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 11 | `0x385b88` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf00, 2)` | Bitwise AND |
| 12 | `0x385b8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x200, 2)` | Integer equality comparison (==) |
| 13 | `0x385b90` | **CBRANCH** | `` | `(ram, 0x385c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x385b94` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 15 | `0x385b94` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 16 | `0x385b94` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x385b94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x385b94` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x385b94` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x385b94` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x385b98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x385b9c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 23 | `0x385ba0` | **CBRANCH** | `` | `(ram, 0x385bf0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x385ba4` | **INT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 25 | `0x385ba8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000005b, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x385bac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 27 | `0x385bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 28 | `0x385bb4` | **CBRANCH** | `` | `(ram, 0x385bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x385bb8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 30 | `0x385bb8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x385bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x385bc0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x385bc0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x385bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x385bc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x385bc8` | **CBRANCH** | `` | `(ram, 0x385be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x385bcc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 38 | `0x385bd8` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 39 | `0x385be0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 40 | `0x385be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x385be4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x385be4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x385be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x385be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 45 | `0x385be8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x385be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x385be8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x385bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 49 | `0x385bec` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x385bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x385bf0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x385bf0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x385bf0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x385bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x385bf8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Left bit shift |
| 56 | `0x385bfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x385c00` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 58 | `0x385c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x385c04` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x385c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x385c08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x385c08` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x385c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x385c0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x385c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 66 | `0x385c10` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x385c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x385c14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x385c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x385c18` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x385c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x385c1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 4)` | Store value to memory address |
| 73 | `0x385c20` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2000, 2)` | Direct copy/assignment of a value |
| 74 | `0x385c24` | **BRANCH** | `` | `(ram, 0x385c9c, 1)` | Unconditional jump to target address |
| 75 | `0x385c28` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 76 | `0x385c28` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 77 | `0x385c28` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x385c28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x385c28` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x385c28` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x385c28` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x385c2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x385c30` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 84 | `0x385c34` | **CBRANCH** | `` | `(ram, 0x385c84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x385c38` | **INT_MULT** | `(unique, 0x1000005f, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 86 | `0x385c3c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000005f, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x385c40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 88 | `0x385c44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 89 | `0x385c48` | **CBRANCH** | `` | `(ram, 0x385c84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x385c4c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 91 | `0x385c4c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x385c50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x385c54` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x385c54` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x385c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x385c5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x385c5c` | **CBRANCH** | `` | `(ram, 0x385c7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x385c60` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 99 | `0x385c6c` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 100 | `0x385c74` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 101 | `0x385c78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x385c78` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x385c78` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x385c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000179, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x385c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 106 | `0x385c7c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x385c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x385c7c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x385c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 110 | `0x385c80` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x385c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x385c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x385c84` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x385c84` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x385c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x385c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4)` | Store value to memory address |
| 117 | `0x385c88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x385c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x385c8c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x385c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x385c90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x385c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 123 | `0x385c94` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x385c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x385c98` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1000, 2)` | Direct copy/assignment of a value |
| 126 | `0x385c9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x385c9c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x385c9c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x385c9c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100001e1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x385c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x385ca4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 132 | `0x385ca4` | **PTRADD** | `(unique, 0x10000201, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x385ca4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000201, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x385ca4` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 135 | `0x385ca8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 136 | `0x385cac` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24300, 2), (register, 0x4040, 2)` | Bitwise OR |
| 137 | `0x385cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 138 | `0x385cb0` | **PTRADD** | `(unique, 0x10000211, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x385cb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000211, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x385cb0` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 141 | `0x385cc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 819 | 866 | 47 |
| uVar7 | (unique, 0x48200, 8) | ? | — | 230 | 637 | 407 |
| uVar7 | (unique, 0x48200, 8) | ? | — | 70 | 639 | 569 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 637 | 861 | 224 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 636 | 637 | 1 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 296 | 636 | 340 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 144 | 639 | 495 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 638 | 639 | 1 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 136 | 638 | 502 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 236 | 702 | 466 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 263 | 298 | 35 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 76 | 701 | 625 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 103 | 138 | 35 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 229 | 236 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 69 | 76 | 7 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 226 | 271 | 45 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 66 | 111 | 45 |
| puVar6 | (register, 0x40b0, 8) | ? | — | 282 | 293 | 11 |
| puVar6 | (register, 0x40b0, 8) | ? | — | 122 | 133 | 11 |
| entryIndex | (register, 0x4008, 4) | ? | — | 174 | 898 | 724 |
| pTVar5 | (register, 0x4048, 8) | ? | — | 178 | 872 | 694 |
| uVar4 | (register, 0x4040, 2) | ? | — | 687 | 692 | 5 |
| uVar4 | (register, 0x4040, 2) | ? | — | 692 | 694 | 2 |
| uVar4 | (register, 0x4040, 2) | ? | — | 692 | 693 | 1 |
| puVar3 | (register, 0x4000, 8) | ? | — | 280 | 300 | 20 |
| puVar3 | (register, 0x4000, 8) | ? | — | 120 | 140 | 20 |
| puVar3 | (register, 0x4008, 8) | ? | — | 142 | 838 | 696 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseRuntime * | 1 |
| entryIndex | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x40c0, 8) | 0x385c84 | PTRADD@0x385c88 |
| uVar7 | (register, 0x40c0, 8) | 0x385c7c | MULTIEQUAL@0x385c84 |
| uVar7 | (register, 0x40c0, 8) | 0x385bf0 | INT_LEFT@0x385bf8 |
| uVar7 | (register, 0x40c0, 8) | 0x385be8 | MULTIEQUAL@0x385bf0 |
| uVar4 | (register, 0x4040, 2) | 0x385c9c | INT_OR@0x385cac |

### SSA Def-Use Graph

Nodes: 27 | Edges: 101

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x385b50 | — |
| block_1 | BlockNode | B1 | 0x385c28 | — |
| block_2 | BlockNode | B2 | 0x385c38 | — |
| block_3 | BlockNode | B3 | 0x385c4c | — |
| block_4 | BlockNode | B4 | 0x385c60 | — |
| block_5 | BlockNode | B5 | 0x385c7c | — |
| block_6 | BlockNode | B6 | 0x385c84 | — |
| block_7 | BlockNode | B7 | 0x385b94 | — |
| block_8 | BlockNode | B8 | 0x385ba4 | — |
| block_9 | BlockNode | B9 | 0x385bb8 | — |
| block_10 | BlockNode | B10 | 0x385bcc | — |
| block_11 | BlockNode | B11 | 0x385be8 | — |
| block_12 | BlockNode | B12 | 0x385bf0 | — |
| block_13 | BlockNode | B13 | 0x385c9c | — |
| stmt_0 | StmtNode | assignment | 0x385b6c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x385b6c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x385b6c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x385b70 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x385b70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x385b70 | 5 |
| expr_11 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000069, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x385b70 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x385b84 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x385b84 | 8 |
| expr_17 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_18 | StmtNode | assignment | 0x385b84 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000081, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x385b84 | 10 |
| expr_21 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x385b88 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xf00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x385b8c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x200, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x385b90 | 13 |
| expr_27 | ExprNode | None (ram, 0x385c28, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x385b94 | 14 |
| expr_29 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_30 | StmtNode | load | 0x385b94 | 15 |
| expr_31 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x385b94 | 16 |
| expr_33 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x385b94 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x385b94 | 18 |
| expr_37 | ExprNode | (unique, 0x10000099, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x385b94 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x385b94 | 20 |
| expr_41 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000a1, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x385b98 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x385b9c | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x385ba0 | 23 |
| expr_47 | ExprNode | None (ram, 0x385bf0, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x385ba4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x385ba8 | 25 |
| expr_51 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000005b, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x385bac | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x385bb0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x385bb4 | 28 |
| expr_57 | ExprNode | None (ram, 0x385bf0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x385bb8 | 29 |
| expr_59 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x385bb8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_62 | StmtNode | call | 0x385bbc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x385bc0 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x385bc0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x385bc0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x385bc8 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x385bc8 | 36 |
| expr_73 | ExprNode | None (ram, 0x385be8, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x385bcc | 37 |
| expr_75 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | call | 0x385bd8 | 38 |
| expr_77 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_78 | StmtNode | call | 0x385be0 | 39 |
| expr_79 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x385be4 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x385be4 | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x385be4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x385be4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x385be8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x385be8 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (register, 0x40c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x385be8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x385be8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x385bec | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x385bec | 49 |
| expr_99 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x385bec | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x385bf0 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x385bf0 | 52 |
| expr_105 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x385bf0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x385bf0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x385bf8 | 55 |
| expr_111 | ExprNode | (register, 0x4010, 8) (register, 0x40c0, 8), (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x385bfc | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | call | 0x385c00 | 57 |
| expr_115 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_116 | StmtNode | load | 0x385c04 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x385c04 | 59 |
| expr_119 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x385c04 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x385c08 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x385c08 | 62 |
| expr_125 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x385c08 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x385c0c | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | store | 0x385c10 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x385c10 | 66 |
| expr_133 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x385c10 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x385c14 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x385c18 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x385c18 | 70 |
| expr_141 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x385c18 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x385c1c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x385c20 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 2) (const, 0x2000, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x385c24 | 74 |
| expr_149 | ExprNode | None (ram, 0x385c9c, 1) | — | — |
| stmt_150 | StmtNode | load | 0x385c28 | 75 |
| expr_151 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_152 | StmtNode | load | 0x385c28 | 76 |
| expr_153 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x385c28 | 77 |
| expr_155 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x385c28 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x385c28 | 79 |
| expr_159 | ExprNode | (unique, 0x10000151, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x385c28 | 80 |
| expr_161 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x385c28 | 81 |
| expr_163 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x385c2c | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x385c30 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x385c34 | 84 |
| expr_169 | ExprNode | None (ram, 0x385c84, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x385c38 | 85 |
| expr_171 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x385c3c | 86 |
| expr_173 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000005f, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x385c40 | 87 |
| expr_175 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x385c44 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x385c48 | 89 |
| expr_179 | ExprNode | None (ram, 0x385c84, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x385c4c | 90 |
| expr_181 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x385c4c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_184 | StmtNode | call | 0x385c50 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | load | 0x385c54 | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x385c54 | 94 |
| expr_189 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x385c54 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x385c5c | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x385c5c | 97 |
| expr_195 | ExprNode | None (ram, 0x385c7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x385c60 | 98 |
| expr_197 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | call | 0x385c6c | 99 |
| expr_199 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_200 | StmtNode | call | 0x385c74 | 100 |
| expr_201 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x385c78 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x385c78 | 102 |
| expr_205 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x385c78 | 103 |
| expr_207 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x385c78 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000179, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | store | 0x385c7c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x22f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x385c7c | 106 |
| expr_213 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (register, 0x40c0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x385c7c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x385c7c | 108 |
| expr_217 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | store | 0x385c80 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x385c80 | 110 |
| expr_221 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x385c80 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x385c84 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x385c84 | 113 |
| expr_227 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_228 | StmtNode | assignment | 0x385c84 | 114 |
| expr_229 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x385c84 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | store | 0x385c88 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x385c88 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x4... | — | — |
| stmt_236 | StmtNode | load | 0x385c8c | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x385c8c | 119 |
| expr_239 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x385c8c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c1, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x385c90 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | store | 0x385c94 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x385c94 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x385c94 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d1, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x385c98 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 2) (const, 0x1000, 2) | — | — |
| stmt_252 | StmtNode | load | 0x385c9c | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x385c9c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x385c9c | 128 |
| expr_257 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x385c9c | 129 |
| expr_259 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100001e1, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x385c9c | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b1, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x385ca4 | 131 |
| expr_263 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x385ca4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000201, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_266 | StmtNode | assignment | 0x385ca4 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000201, 8), (const, 0xc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x385ca4 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x385ca8 | 135 |
| expr_271 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x385cac | 136 |
| expr_273 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24300, 2), (register, 0x4040, 2) | — | — |
| stmt_274 | StmtNode | store | 0x385cb0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x5a100, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x385cb0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000211, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x385cb0 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000211, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x385cb0 | 140 |
| expr_281 | ExprNode | (unique, 0x100002e1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_282 | StmtNode | return | 0x385cc8 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x385b6c | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x385b6c | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x385b6c | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x385b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x385b70 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x385b70 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x20, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000069, 8), (const, 0x20, 8) | inferred |
| 6 | 0x385b70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 7 | 0x385b84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 8 | 0x385b84 | (unique, 0x10000081, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 9 | 0x385b84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000081, 8), (const, 0xc, 8) | inferred |
| 10 | 0x385b84 | (unique, 0x100002d1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002d1, 8) | (unique, 0xbe00, 8) | inferred |
| 11 | 0x385b88 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf00, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf00, 2) | inferred |
| 12 | 0x385b8c | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x200, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x200, 2) | inferred |
| 13 | 0x385b90 | if ((register, 0x108, 1)) goto (ram, 0x385c28, 1) |  | (ram, 0x385c28, 1), (register, 0x108, 1) | inferred |
| 14 | 0x385b94 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 15 | 0x385b94 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 16 | 0x385b94 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 17 | 0x385b94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x385b94 | (unique, 0x10000099, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x385b94 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 20 | 0x385b94 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000a1, 8), (const, 0x4, 8) | inferred |
| 21 | 0x385b98 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 22 | 0x385b9c | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 23 | 0x385ba0 | if ((register, 0x105, 1)) goto (ram, 0x385bf0, 1) |  | (ram, 0x385bf0, 1), (register, 0x105, 1) | inferred |
| 24 | 0x385ba4 | (unique, 0x1000005b, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x1000005b, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 25 | 0x385ba8 | (unique, 0x50c00, 4) = int_right((unique, 0x1000005b, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000005b, 4), (const, 0x1, 4) | inferred |
| 26 | 0x385bac | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 27 | 0x385bb0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 28 | 0x385bb4 | if ((register, 0x108, 1)) goto (ram, 0x385bf0, 1) |  | (ram, 0x385bf0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x385bb8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 30 | 0x385bb8 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 31 | 0x385bbc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x385bc0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x385bc0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 34 | 0x385bc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 35 | 0x385bc8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x385bc8 | if ((unique, 0x31600, 1)) goto (ram, 0x385be8, 1) |  | (ram, 0x385be8, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x385bcc | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x2, 8) | inferred |
| 38 | 0x385bd8 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 39 | 0x385be0 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 40 | 0x385be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x385be4 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x385be4 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 43 | 0x385be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x4, 8) | inferred |
| 44 | 0x385be8 | *((unique, 0x100000d9, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x22f00, 4) | exact |
| 45 | 0x385be8 | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 46 | 0x385be8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 47 | 0x385be8 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x385bec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 49 | 0x385bec | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 50 | 0x385bec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x385bf0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x385bf0 | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 53 | 0x385bf0 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 54 | 0x385bf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 55 | 0x385bf8 | (register, 0x4010, 8) = int_left((register, 0x40c0, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 56 | 0x385bfc | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x385c00 | (ram, 0x328e30, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 58 | 0x385c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x385c04 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 60 | 0x385c04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8), (const, 0x4, 8) | inferred |
| 61 | 0x385c08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x385c08 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 63 | 0x385c08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 64 | 0x385c0c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 65 | 0x385c10 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 66 | 0x385c10 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 67 | 0x385c10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8), (const, 0x4, 8) | inferred |
| 68 | 0x385c14 | *((register, 0x4048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4) | exact |
| 69 | 0x385c18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x385c18 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 71 | 0x385c18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 72 | 0x385c1c | *((register, 0x4040, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 4) | exact |
| 73 | 0x385c20 | (register, 0x4040, 2) = copy((const, 0x2000, 2)) | (register, 0x4040, 2) | (const, 0x2000, 2) | inferred |
| 74 | 0x385c24 | branch((ram, 0x385c9c, 1)) |  | (ram, 0x385c9c, 1) | inferred |
| 75 | 0x385c28 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 76 | 0x385c28 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 77 | 0x385c28 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 78 | 0x385c28 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 79 | 0x385c28 | (unique, 0x10000151, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x385c28 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 81 | 0x385c28 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 82 | 0x385c2c | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 83 | 0x385c30 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 84 | 0x385c34 | if ((register, 0x105, 1)) goto (ram, 0x385c84, 1) |  | (ram, 0x385c84, 1), (register, 0x105, 1) | inferred |
| 85 | 0x385c38 | (unique, 0x1000005f, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x1000005f, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 86 | 0x385c3c | (unique, 0x50c00, 4) = int_right((unique, 0x1000005f, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000005f, 4), (const, 0x1, 4) | inferred |
| 87 | 0x385c40 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 88 | 0x385c44 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 89 | 0x385c48 | if ((register, 0x108, 1)) goto (ram, 0x385c84, 1) |  | (ram, 0x385c84, 1), (register, 0x108, 1) | inferred |
| 90 | 0x385c4c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 91 | 0x385c4c | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 92 | 0x385c50 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x385c54 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x385c54 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 95 | 0x385c54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 96 | 0x385c5c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x385c5c | if ((unique, 0x31600, 1)) goto (ram, 0x385c7c, 1) |  | (ram, 0x385c7c, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x385c60 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x2, 8) | inferred |
| 99 | 0x385c6c | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 100 | 0x385c74 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 101 | 0x385c78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x385c78 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 103 | 0x385c78 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 104 | 0x385c78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000179, 8), (const, 0x4, 8) | inferred |
| 105 | 0x385c7c | *((unique, 0x10000191, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x22f00, 4) | exact |
| 106 | 0x385c7c | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 107 | 0x385c7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 108 | 0x385c7c | (unique, 0x10000191, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x385c80 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 110 | 0x385c80 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 111 | 0x385c80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 112 | 0x385c84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x385c84 | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 114 | 0x385c84 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 115 | 0x385c84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8), (const, 0x8, 8) | inferred |
| 116 | 0x385c88 | *((unique, 0xe300, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | exact |
| 117 | 0x385c88 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 118 | 0x385c8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x385c8c | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 120 | 0x385c8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c1, 8), (const, 0x4, 8) | inferred |
| 121 | 0x385c90 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 122 | 0x385c94 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 123 | 0x385c94 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 124 | 0x385c94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d1, 8), (const, 0x4, 8) | inferred |
| 125 | 0x385c98 | (register, 0x4040, 2) = copy((const, 0x1000, 2)) | (register, 0x4040, 2) | (const, 0x1000, 2) | inferred |
| 126 | 0x385c9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x385c9c | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 128 | 0x385c9c | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x385c9c | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x20, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100001e1, 8), (const, 0x20, 8) | inferred |
| 130 | 0x385c9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b1, 8), (const, 0x8, 8) | inferred |
| 131 | 0x385ca4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 132 | 0x385ca4 | (unique, 0x10000201, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x10000201, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 133 | 0x385ca4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000201, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000201, 8), (const, 0xc, 8) | inferred |
| 134 | 0x385ca4 | (unique, 0x100002d9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002d9, 8) | (unique, 0xbe00, 8) | inferred |
| 135 | 0x385ca8 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 136 | 0x385cac | (unique, 0x5a100, 2) = int_or((unique, 0x24300, 2), (register, 0x4040, 2)) | (unique, 0x5a100, 2) | (unique, 0x24300, 2), (register, 0x4040, 2) | inferred |
| 137 | 0x385cb0 | *((unique, 0x100002e1, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x5a100, 2) | exact |
| 138 | 0x385cb0 | (unique, 0x10000211, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x10000211, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 139 | 0x385cb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000211, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000211, 8), (const, 0xc, 8) | inferred |
| 140 | 0x385cb0 | (unique, 0x100002e1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002e1, 8) | (unique, 0xbe00, 8) | inferred |
| 141 | 0x385cc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x385b50\n0x385b90"]
    BB1["Block 1\n0x385c28\n0x385c34"]
    BB2["Block 2\n0x385c38\n0x385c48"]
    BB3["Block 3\n0x385c4c\n0x385c5c"]
    BB4["Block 4\n0x385c60\n0x385c78"]
    BB5["Block 5\n0x385c7c\n0x385c80"]
    BB6["Block 6\n0x385c84\n0x385c98"]
    BB7["Block 7\n0x385b94\n0x385ba0"]
    BB8["Block 8\n0x385ba4\n0x385bb4"]
    BB9["Block 9\n0x385bb8\n0x385bc8"]
    BB10["Block 10\n0x385bcc\n0x385be4"]
    BB11["Block 11\n0x385be8\n0x385bec"]
    BB12["Block 12\n0x385bf0\n0x385c24"]
    BB13["Block 13\n0x385c9c\n0x385cc8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x385b50 | 0x385b90 | 0 | 2 |
| 1 | 0x385c28 | 0x385c34 | 1 | 2 |
| 2 | 0x385c38 | 0x385c48 | 1 | 2 |
| 3 | 0x385c4c | 0x385c5c | 1 | 2 |
| 4 | 0x385c60 | 0x385c78 | 1 | 1 |
| 5 | 0x385c7c | 0x385c80 | 2 | 1 |
| 6 | 0x385c84 | 0x385c98 | 3 | 1 |
| 7 | 0x385b94 | 0x385ba0 | 1 | 2 |
| 8 | 0x385ba4 | 0x385bb4 | 1 | 2 |
| 9 | 0x385bb8 | 0x385bc8 | 1 | 2 |
| 10 | 0x385bcc | 0x385be4 | 1 | 1 |
| 11 | 0x385be8 | 0x385bec | 2 | 1 |
| 12 | 0x385bf0 | 0x385c24 | 3 | 1 |
| 13 | 0x385c9c | 0x385cc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x385b50\n0x385b93"]
    BB1["Block 1\n0x385b94\n0x385ba3"]
    BB2["Block 2\n0x385ba4\n0x385bb7"]
    BB3["Block 3\n0x385bb8\n0x385bcb"]
    BB4["Block 4\n0x385bcc\n0x385be7"]
    BB5["Block 5\n0x385be8\n0x385bef"]
    BB6["Block 6\n0x385bf0\n0x385c27"]
    BB7["Block 7\n0x385c28\n0x385c37"]
    BB8["Block 8\n0x385c38\n0x385c4b"]
    BB9["Block 9\n0x385c4c\n0x385c5f"]
    BB10["Block 10\n0x385c60\n0x385c7b"]
    BB11["Block 11\n0x385c7c\n0x385c83"]
    BB12["Block 12\n0x385c84\n0x385c9b"]
    BB13["Block 13\n0x385c9c\n0x385ccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x385b50 | 0x385b93 | 17 |
| 1 | 0x385b94 | 0x385ba3 | 4 |
| 2 | 0x385ba4 | 0x385bb7 | 5 |
| 3 | 0x385bb8 | 0x385bcb | 5 |
| 4 | 0x385bcc | 0x385be7 | 7 |
| 5 | 0x385be8 | 0x385bef | 2 |
| 6 | 0x385bf0 | 0x385c27 | 14 |
| 7 | 0x385c28 | 0x385c37 | 4 |
| 8 | 0x385c38 | 0x385c4b | 5 |
| 9 | 0x385c4c | 0x385c5f | 5 |
| 10 | 0x385c60 | 0x385c7b | 7 |
| 11 | 0x385c7c | 0x385c83 | 2 |
| 12 | 0x385c84 | 0x385c9b | 6 |
| 13 | 0x385c9c | 0x385ccb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabaseRuntime * |
| parameter | entryIndex | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamFullTexture["StreamFullTexture"]
    GetRWTexture_caller["GetRWTexture"]
    GetRWTexture_caller --> StreamFullTexture
    malloc_callee["malloc"]
    StreamFullTexture -->|"call"| malloc_callee
    memmove_callee["memmove"]
    StreamFullTexture -->|"call"| memmove_callee
    free_callee["free"]
    StreamFullTexture -->|"call"| free_callee
    memmove_callee["memmove"]
    StreamFullTexture -->|"call"| memmove_callee
    malloc_callee["malloc"]
    StreamFullTexture -->|"call"| malloc_callee
    memmove_callee["memmove"]
    StreamFullTexture -->|"call"| memmove_callee
    free_callee["free"]
    StreamFullTexture -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRWTexture` | `TextureDatabaseRuntime` | `0x385710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x385bbc` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x385bd8` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x385be0` | No | Yes | free |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x385c00` | No | Yes | memmove |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x385c50` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x385c6c` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x385c74` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869880` | — | — | INDIRECTION | No | Yes |
| `0x892b00` | — | — | DATA | No | Yes |
| `0x3857f8` | TextureDatabaseRuntime::GetRWTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | TextureDatabaseRuntime::StreamFullTexture | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
