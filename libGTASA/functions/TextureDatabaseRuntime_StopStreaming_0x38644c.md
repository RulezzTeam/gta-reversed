# Function: `StopStreaming`

> **Qualified Name:** `TextureDatabaseRuntime::StopStreaming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38644c` |
| **Signature** | `void StopStreaming(TextureDatabaseRuntime * this, uint index)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x38644c` .. `0x386537` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1010
DWARF DIE: 154fda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StopStreaming(TextureDatabaseRuntime * this, uint index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38644c
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void StopStreaming(TextureDatabaseRuntime * this, uint index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:1010
   DWARF DIE: 154fda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StopStreaming(TextureDatabaseRuntime * this, uint index) */

void __thiscall TextureDatabaseRuntime::StopStreaming(TextureDatabaseRuntime *this,uint index)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
                    /* Begin: inline void RemoveItemUnordered(TDBArray<unsigned_int> * this, uint *
                       Item)
                       Begin: inline int Find(TDBArray<unsigned_int> * this, uint * Item)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: uint i@[DW_OP_constu: 0; DW_OP_stack_value] */
  uVar1 = (this->unrenderedStreamingQueue).numEntries;
  if (uVar1 != 0) {
    puVar2 = (this->unrenderedStreamingQueue).dataPtr;
    uVar3 = 0;
    do {
      if (puVar2[uVar3] == index) {
                    /* Begin: inline void RemoveUnordered(TDBArray<unsigned_int> * this, uint index)
                        */
        puVar2[uVar3] = puVar2[(ulong)uVar1 - 1];
        (this->unrenderedStreamingQueue).numEntries =
             (this->unrenderedStreamingQueue).numEntries - 1;
        uVar1 = (this->renderedStreamingQueue).numEntries;
        goto joined_r0x003864a0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
                    /* Begin: inline void RemoveItemUnordered(TDBArray<unsigned_int> * this, uint *
                       Item)
                       Begin: inline int Find(TDBArray<unsigned_int> * this, uint * Item)
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: uint i@[???] */
  uVar1 = (this->renderedStreamingQueue).numEntries;
joined_r0x003864a0:
  if (uVar1 != 0) {
    puVar2 = (this->renderedStreamingQueue).dataPtr;
    uVar3 = 0;
    do {
      if (puVar2[uVar3] == index) {
                    /* Begin: inline void RemoveUnordered(TDBArray<unsigned_int> * this, uint index)
                        */
        puVar2[uVar3] = puVar2[(ulong)uVar1 - 1];
        (this->renderedStreamingQueue).numEntries = (this->renderedStreamingQueue).numEntries - 1;
        uVar1 = (this->priorityStreamingQueue).numEntries;
        if (uVar1 == 0) {
          return;
        }
        goto LAB_003864f4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
                    /* Begin: inline void RemoveItemUnordered(TDBArray<unsigned_int> * this, uint *
                       Item)
                       Begin: inline int Find(TDBArray<unsigned_int> * this, uint * Item)
                       Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: uint i@[???] */
  uVar1 = (this->priorityStreamingQueue).numEntries;
  if (uVar1 != 0) {
LAB_003864f4:
    puVar2 = (this->priorityStreamingQueue).dataPtr;
    uVar3 = 0;
    do {
      if (puVar2[uVar3] == index) {
                    /* Begin: inline void RemoveUnordered(TDBArray<unsigned_int> * this, uint index)
                        */
        puVar2[uVar3] = puVar2[(ulong)uVar1 - 1];
        (this->priorityStreamingQueue).numEntries = (this->priorityStreamingQueue).numEntries - 1;
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38644c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x38644c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x38644c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38644c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x386450` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x386450` | **CBRANCH** | `` | `(ram, 0x386478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x386454` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x386454` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x386454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x386458` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x38645c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x38645c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x38645c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x38645c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x386460` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x386464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 16 | `0x386468` | **CBRANCH** | `` | `(ram, 0x386484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x38646c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x386470` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 19 | `0x386474` | **CBRANCH** | `` | `(ram, 0x38645c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x386478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x386478` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001e6, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x386478` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x386478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x386488` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 25 | `0x386488` | **INT_SUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 26 | `0x386488` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x1000005b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x38648c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 28 | `0x38648c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x386490` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x386490` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x386490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x386494` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 33 | `0x386498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 34 | `0x386498` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x386498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x38649c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x38649c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x38649c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3864a0` | **INT_NOTEQUAL** | `(unique, 0x100001ea, 1)` | `(unique, 0x100001e6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x3864a0` | **CBRANCH** | `` | `(ram, 0x3864c8, 1), (unique, 0x100001ea, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3864a0` | **MULTIEQUAL** | `(unique, 0x100001e6, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3864a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3864a4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3864a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3864a8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x3864ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3864ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x3864ac` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3864ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3864b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3864b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 52 | `0x3864b8` | **CBRANCH** | `` | `(ram, 0x3864d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3864bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x3864c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100001e6, 4)` | Unsigned integer less-than (<) |
| 55 | `0x3864c4` | **CBRANCH** | `` | `(ram, 0x3864ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3864c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x3864c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x3864c8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3864c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3864cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x3864cc` | **CBRANCH** | `` | `(ram, 0x3864f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3864d8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 63 | `0x3864d8` | **INT_SUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 64 | `0x3864d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x100000d3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3864dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 66 | `0x3864dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3864e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x3864e0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3864e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3864e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 71 | `0x3864e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 72 | `0x3864e8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3864e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3864ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x3864ec` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3864ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3864f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x3864f0` | **CBRANCH** | `` | `(ram, 0x386518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3864f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x3864f4` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3864f4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3864f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3864f8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x3864fc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x3864fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x3864fc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3864fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x386500` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x386504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 90 | `0x386508` | **CBRANCH** | `` | `(ram, 0x38651c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x38650c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x386510` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 93 | `0x386514` | **CBRANCH** | `` | `(ram, 0x3864fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x386518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x386518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x386520` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 97 | `0x386520` | **INT_SUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 98 | `0x386520` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x386524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 100 | `0x386524` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x386528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x386528` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x386528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x38652c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 105 | `0x386530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 106 | `0x386530` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x386530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x386534` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 20 | 138 | 118 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 33 | 32 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 216 | 596 | 380 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 45 | 596 | 551 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 52 | 522 | 470 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 51 | 522 | 471 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 187 | 522 | 335 |
| uVar1 | (unique, 0x100001e6, 4) | ? | — | 46 | 596 | 550 |
| this | (register, 0x4000, 8) | ? | — | 535 | 576 | 41 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 29 | 504 | 475 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 147 | 514 | 367 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 82 | 524 | 442 |
| uVar3 | (register, 0x4050, 4) | ? | — | 9 | 504 | 495 |
| uVar3 | (register, 0x4050, 4) | ? | — | 503 | 504 | 1 |
| uVar3 | (register, 0x4050, 4) | ? | — | 127 | 514 | 387 |
| uVar3 | (register, 0x4050, 4) | ? | — | 513 | 514 | 1 |
| uVar3 | (register, 0x4050, 4) | ? | — | 62 | 524 | 462 |
| uVar3 | (register, 0x4050, 4) | ? | — | 523 | 524 | 1 |
| puVar2 | (register, 0x4048, 8) | ? | — | 6 | 545 | 539 |
| puVar2 | (register, 0x4048, 8) | ? | — | 124 | 560 | 436 |
| puVar2 | (register, 0x4048, 8) | ? | — | 59 | 573 | 514 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | uint | 1 |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | 0x3864f4 | INT_ZEXT@0x3864c8, INT_LESS@0x386510 |
| uVar1 | (unique, 0x100001e6, 4) | 0x3864a0 | INT_NOTEQUAL@0x3864a0, INT_ZEXT@0x386478, INT_LESS@0x3864c0 |
| uVar3 | (register, 0x4050, 4) | 0x38645c | INT_ZEXT@0x38645c, INT_ZEXT@0x386460, INT_ADD@0x38646c |
| uVar3 | (register, 0x4050, 4) | 0x3864ac | INT_ZEXT@0x3864ac, INT_ZEXT@0x3864b0, INT_ADD@0x3864bc |
| uVar3 | (register, 0x4050, 4) | 0x3864fc | INT_ZEXT@0x3864fc, INT_ZEXT@0x386500, INT_ADD@0x38650c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 77

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38644c | — |
| block_1 | BlockNode | B1 | 0x386454 | — |
| block_2 | BlockNode | B2 | 0x38645c | — |
| block_3 | BlockNode | B3 | 0x386484 | — |
| block_4 | BlockNode | B4 | 0x38646c | — |
| block_5 | BlockNode | B5 | 0x386478 | — |
| block_6 | BlockNode | B6 | 0x3864a0 | — |
| block_7 | BlockNode | B7 | 0x3864a4 | — |
| block_8 | BlockNode | B8 | 0x3864ac | — |
| block_9 | BlockNode | B9 | 0x3864d4 | — |
| block_10 | BlockNode | B10 | 0x386518 | — |
| block_11 | BlockNode | B11 | 0x3864bc | — |
| block_12 | BlockNode | B12 | 0x3864c8 | — |
| block_13 | BlockNode | B13 | 0x3864f4 | — |
| block_14 | BlockNode | B14 | 0x3864fc | — |
| block_15 | BlockNode | B15 | 0x38651c | — |
| block_16 | BlockNode | B16 | 0x38650c | — |
| block_17 | BlockNode | B17 | 0x386518 | — |
| stmt_0 | StmtNode | load | 0x38644c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38644c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x38644c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38644c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001b, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x386450 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x386450 | 5 |
| expr_11 | ExprNode | None (ram, 0x386478, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x386454 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x386454 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x386454 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x386458 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38645c | 10 |
| expr_21 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_22 | StmtNode | load | 0x38645c | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38645c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38645c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x386460 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x386464 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x386468 | 16 |
| expr_33 | ExprNode | None (ram, 0x386484, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x38646c | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x386470 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x386474 | 19 |
| expr_39 | ExprNode | None (ram, 0x38645c, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | load | 0x386478 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x386478 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e6, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x386478 | 22 |
| expr_45 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x386478 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x386488 | 24 |
| expr_49 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x386488 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x386488 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x1000005b, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | store | 0x38648c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38648c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | load | 0x386490 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x386490 | 30 |
| expr_61 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x386490 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x386494 | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | store | 0x386498 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x386498 | 34 |
| expr_69 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x386498 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x38649c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38649c | 37 |
| expr_75 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38649c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3864a0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ea, 1) (unique, 0x100001e6, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3864a0 | 40 |
| expr_81 | ExprNode | None (ram, 0x3864c8, 1), (unique, 0x100001ea, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3864a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001e6, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3864a4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3864a4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3864a4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3864a8 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3864ac | 46 |
| expr_93 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_94 | StmtNode | load | 0x3864ac | 47 |
| expr_95 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3864ac | 48 |
| expr_97 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3864ac | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3864b0 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3864b4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3864b8 | 52 |
| expr_105 | ExprNode | None (ram, 0x3864d4, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3864bc | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3864c0 | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x100001e6, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3864c4 | 55 |
| expr_111 | ExprNode | None (ram, 0x3864ac, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | load | 0x3864c8 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3864c8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3864c8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3864c8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3864cc | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3864cc | 61 |
| expr_123 | ExprNode | None (ram, 0x3864f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3864d8 | 62 |
| expr_125 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3864d8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3864d8 | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x100000d3, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | store | 0x3864dc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3864dc | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_134 | StmtNode | load | 0x3864e0 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3864e0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3864e0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3864e4 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | store | 0x3864e8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3864e8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3864e8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3864ec | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3864ec | 75 |
| expr_151 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3864ec | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3864f0 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3864f0 | 78 |
| expr_157 | ExprNode | None (ram, 0x386518, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | load | 0x3864f4 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3864f4 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3864f4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3864f4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3864f8 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3864fc | 84 |
| expr_169 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_170 | StmtNode | load | 0x3864fc | 85 |
| expr_171 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3864fc | 86 |
| expr_173 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3864fc | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x386500 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x386504 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x386508 | 90 |
| expr_181 | ExprNode | None (ram, 0x38651c, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x38650c | 91 |
| expr_183 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x386510 | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x386514 | 93 |
| expr_187 | ExprNode | None (ram, 0x3864fc, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | return | 0x386518 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | return | 0x386518 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x386520 | 96 |
| expr_193 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x386520 | 97 |
| expr_195 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x386520 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x1000013b, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | store | 0x386524 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x386524 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_202 | StmtNode | load | 0x386528 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x386528 | 102 |
| expr_205 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x386528 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x38652c | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | store | 0x386530 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x386530 | 106 |
| expr_213 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x386530 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | return | 0x386534 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38644c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x38644c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x38644c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 3 | 0x38644c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001b, 8), (const, 0x4, 8) | inferred |
| 4 | 0x386450 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x386450 | if ((unique, 0x31500, 1)) goto (ram, 0x386478, 1) |  | (ram, 0x386478, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x386454 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x386454 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 8 | 0x386454 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 9 | 0x386458 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x38645c | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 11 | 0x38645c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x38645c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x38645c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 14 | 0x386460 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 15 | 0x386464 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x386468 | if ((register, 0x108, 1)) goto (ram, 0x386484, 1) |  | (ram, 0x386484, 1), (register, 0x108, 1) | inferred |
| 17 | 0x38646c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 18 | 0x386470 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x386474 | if ((register, 0x105, 1)) goto (ram, 0x38645c, 1) |  | (ram, 0x38645c, 1), (register, 0x105, 1) | inferred |
| 20 | 0x386478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x386478 | (register, 0x4040, 8) = int_zext((unique, 0x100001e6, 4)) | (register, 0x4040, 8) | (unique, 0x100001e6, 4) | inferred |
| 22 | 0x386478 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 23 | 0x386478 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x4, 8) | inferred |
| 24 | 0x386488 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 25 | 0x386488 | (unique, 0x1000005b, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x1000005b, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 26 | 0x386488 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000005b, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x1000005b, 8), (const, 0x4, 8) | inferred |
| 27 | 0x38648c | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 28 | 0x38648c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 29 | 0x386490 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x386490 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 31 | 0x386490 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8), (const, 0x4, 8) | inferred |
| 32 | 0x386494 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 33 | 0x386498 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 34 | 0x386498 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 35 | 0x386498 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x4, 8) | inferred |
| 36 | 0x38649c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x38649c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 38 | 0x38649c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0x4, 8) | inferred |
| 39 | 0x3864a0 | (unique, 0x100001ea, 1) = int_notequal((unique, 0x100001e6, 4), (const, 0x0, 4)) | (unique, 0x100001ea, 1) | (unique, 0x100001e6, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3864a0 | if ((unique, 0x100001ea, 1)) goto (ram, 0x3864c8, 1) |  | (ram, 0x3864c8, 1), (unique, 0x100001ea, 1) | inferred |
| 41 | 0x3864a0 | (unique, 0x100001e6, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100001e6, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x3864a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3864a4 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 44 | 0x3864a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3864a8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x3864ac | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 47 | 0x3864ac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x3864ac | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 49 | 0x3864ac | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 50 | 0x3864b0 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 51 | 0x3864b4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 52 | 0x3864b8 | if ((register, 0x108, 1)) goto (ram, 0x3864d4, 1) |  | (ram, 0x3864d4, 1), (register, 0x108, 1) | inferred |
| 53 | 0x3864bc | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 54 | 0x3864c0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x100001e6, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x100001e6, 4) | inferred |
| 55 | 0x3864c4 | if ((register, 0x105, 1)) goto (ram, 0x3864ac, 1) |  | (ram, 0x3864ac, 1), (register, 0x105, 1) | inferred |
| 56 | 0x3864c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x3864c8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x3864c8 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 59 | 0x3864c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x4, 8) | inferred |
| 60 | 0x3864cc | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3864cc | if ((unique, 0x31300, 1)) goto (ram, 0x3864f4, 1) |  | (ram, 0x3864f4, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x3864d8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 63 | 0x3864d8 | (unique, 0x100000d3, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x100000d3, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 64 | 0x3864d8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x100000d3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x100000d3, 8), (const, 0x4, 8) | inferred |
| 65 | 0x3864dc | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 66 | 0x3864dc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 67 | 0x3864e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x3864e0 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 69 | 0x3864e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x4, 8) | inferred |
| 70 | 0x3864e4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 71 | 0x3864e8 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 72 | 0x3864e8 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 73 | 0x3864e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8) | inferred |
| 74 | 0x3864ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x3864ec | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 76 | 0x3864ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8), (const, 0x4, 8) | inferred |
| 77 | 0x3864f0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3864f0 | if ((unique, 0x31500, 1)) goto (ram, 0x386518, 1) |  | (ram, 0x386518, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x3864f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x3864f4 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 81 | 0x3864f4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 82 | 0x3864f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3864f8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x3864fc | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 85 | 0x3864fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x3864fc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 87 | 0x3864fc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 88 | 0x386500 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 89 | 0x386504 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 90 | 0x386508 | if ((register, 0x108, 1)) goto (ram, 0x38651c, 1) |  | (ram, 0x38651c, 1), (register, 0x108, 1) | inferred |
| 91 | 0x38650c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 92 | 0x386510 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 93 | 0x386514 | if ((register, 0x105, 1)) goto (ram, 0x3864fc, 1) |  | (ram, 0x3864fc, 1), (register, 0x105, 1) | inferred |
| 94 | 0x386518 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x386518 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x386520 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 97 | 0x386520 | (unique, 0x1000013b, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 98 | 0x386520 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000013b, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 99 | 0x386524 | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 100 | 0x386524 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 101 | 0x386528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x386528 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 103 | 0x386528 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 104 | 0x38652c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 105 | 0x386530 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 106 | 0x386530 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 107 | 0x386530 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x4, 8) | inferred |
| 108 | 0x386534 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x38644c\n0x386450"]
    BB1["Block 1\n0x386454\n0x386458"]
    BB2["Block 2\n0x38645c\n0x386468"]
    BB3["Block 3\n0x386484\n0x3864a0"]
    BB4["Block 4\n0x38646c\n0x386474"]
    BB5["Block 5\n0x386478\n0x38647c"]
    BB6["Block 6\n0x3864a0\n0x3864a0"]
    BB7["Block 7\n0x3864a4\n0x3864a8"]
    BB8["Block 8\n0x3864ac\n0x3864b8"]
    BB9["Block 9\n0x3864d4\n0x3864f0"]
    BB10["Block 10\n0x386518\n0x386518"]
    BB11["Block 11\n0x3864bc\n0x3864c4"]
    BB12["Block 12\n0x3864c8\n0x3864cc"]
    BB13["Block 13\n0x3864f4\n0x3864f8"]
    BB14["Block 14\n0x3864fc\n0x386508"]
    BB15["Block 15\n0x38651c\n0x386534"]
    BB16["Block 16\n0x38650c\n0x386514"]
    BB17["Block 17\n0x386518\n0x386518"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38644c | 0x386450 | 0 | 2 |
| 1 | 0x386454 | 0x386458 | 1 | 1 |
| 2 | 0x38645c | 0x386468 | 2 | 2 |
| 3 | 0x386484 | 0x3864a0 | 1 | 1 |
| 4 | 0x38646c | 0x386474 | 1 | 2 |
| 5 | 0x386478 | 0x38647c | 2 | 1 |
| 6 | 0x3864a0 | 0x3864a0 | 2 | 2 |
| 7 | 0x3864a4 | 0x3864a8 | 1 | 1 |
| 8 | 0x3864ac | 0x3864b8 | 2 | 2 |
| 9 | 0x3864d4 | 0x3864f0 | 1 | 2 |
| 10 | 0x386518 | 0x386518 | 1 | 0 |
| 11 | 0x3864bc | 0x3864c4 | 1 | 2 |
| 12 | 0x3864c8 | 0x3864cc | 2 | 2 |
| 13 | 0x3864f4 | 0x3864f8 | 2 | 1 |
| 14 | 0x3864fc | 0x386508 | 2 | 2 |
| 15 | 0x38651c | 0x386534 | 1 | 0 |
| 16 | 0x38650c | 0x386514 | 1 | 2 |
| 17 | 0x386518 | 0x386518 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x38644c\n0x386453"]
    BB1["Block 1\n0x386454\n0x38645b"]
    BB2["Block 2\n0x38645c\n0x38646b"]
    BB3["Block 3\n0x38646c\n0x386477"]
    BB4["Block 4\n0x386478\n0x38647f"]
    BB5["Block 5\n0x386480\n0x386483"]
    BB6["Block 6\n0x386484\n0x3864a3"]
    BB7["Block 7\n0x3864a4\n0x3864ab"]
    BB8["Block 8\n0x3864ac\n0x3864bb"]
    BB9["Block 9\n0x3864bc\n0x3864c7"]
    BB10["Block 10\n0x3864c8\n0x3864cf"]
    BB11["Block 11\n0x3864d0\n0x3864d3"]
    BB12["Block 12\n0x3864d4\n0x3864f3"]
    BB13["Block 13\n0x3864f4\n0x3864fb"]
    BB14["Block 14\n0x3864fc\n0x38650b"]
    BB15["Block 15\n0x38650c\n0x386517"]
    BB16["Block 16\n0x386518\n0x38651b"]
    BB17["Block 17\n0x38651c\n0x386537"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38644c | 0x386453 | 2 |
| 1 | 0x386454 | 0x38645b | 2 |
| 2 | 0x38645c | 0x38646b | 4 |
| 3 | 0x38646c | 0x386477 | 3 |
| 4 | 0x386478 | 0x38647f | 2 |
| 5 | 0x386480 | 0x386483 | 1 |
| 6 | 0x386484 | 0x3864a3 | 8 |
| 7 | 0x3864a4 | 0x3864ab | 2 |
| 8 | 0x3864ac | 0x3864bb | 4 |
| 9 | 0x3864bc | 0x3864c7 | 3 |
| 10 | 0x3864c8 | 0x3864cf | 2 |
| 11 | 0x3864d0 | 0x3864d3 | 1 |
| 12 | 0x3864d4 | 0x3864f3 | 8 |
| 13 | 0x3864f4 | 0x3864fb | 2 |
| 14 | 0x3864fc | 0x38650b | 4 |
| 15 | 0x38650c | 0x386517 | 3 |
| 16 | 0x386518 | 0x38651b | 1 |
| 17 | 0x38651c | 0x386537 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 11 |
| 6 | 12 |
| 6 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 6 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | uint |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8698c8` | — | — | INDIRECTION | No | Yes |
| `0x892c50` | — | — | DATA | No | Yes |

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
