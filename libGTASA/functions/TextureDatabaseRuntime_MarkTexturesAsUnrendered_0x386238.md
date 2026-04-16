# Function: `MarkTexturesAsUnrendered`

> **Qualified Name:** `TextureDatabaseRuntime::MarkTexturesAsUnrendered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386238` |
| **Signature** | `void MarkTexturesAsUnrendered(TextureDatabaseRuntime * this)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x386238` .. `0x386337` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:985
DWARF DIE: 154cf5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MarkTexturesAsUnrendered(TextureDatabaseRuntime * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386238
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void MarkTexturesAsUnrendered(TextureDatabaseRuntime * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint * | uint
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: ulong | ulong
 */

/* batexdb_runtime.cpp:985
   DWARF DIE: 154cf5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MarkTexturesAsUnrendered(TextureDatabaseRuntime * this) */

void __thiscall TextureDatabaseRuntime::MarkTexturesAsUnrendered(TextureDatabaseRuntime *this)

{
  uint uVar1;
  uint uVar2;
  uint *__dest;
  uint uVar3;
  TextureDatabaseEntry *pTVar4;
  uint *__src;
  uint *__src_00;
  ulong uVar5;
  
  if ((this->renderedStreamingQueue).numEntries != 0) {
    uVar3 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint i@[???] */
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
      pTVar4 = (this->super_TextureDatabase).entries.dataPtr;
      uVar2 = (this->renderedStreamingQueue).dataPtr[uVar3];
      uVar3 = uVar3 + 1;
      *(ushort *)&pTVar4[uVar2].field_0xc = *(ushort *)&pTVar4[uVar2].field_0xc & 0xfff | 0x1000;
      uVar2 = (this->renderedStreamingQueue).numEntries;
    } while (uVar3 < uVar2);
                    /* Begin: inline void AddArray(TDBArray<unsigned_int> * this, uint * Items, uint
                       num) */
    if (uVar2 != 0) {
      uVar1 = (this->unrenderedStreamingQueue).numAlloced;
      uVar3 = (this->unrenderedStreamingQueue).numEntries;
      uVar5 = (ulong)uVar3;
      __src = (this->renderedStreamingQueue).dataPtr;
      uVar3 = uVar3 + uVar2;
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
      if ((uVar1 < uVar3) && (uVar3 = (uVar3 * 3 >> 1) + 3, uVar3 != uVar1)) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
        __dest = malloc((ulong)(uVar3 * 4));
        __src_00 = (this->unrenderedStreamingQueue).dataPtr;
        if (__src_00 != (uint *)0x0) {
          memmove(__dest,__src_00,uVar5 << 2);
          free(__src_00);
          uVar5 = (ulong)(this->unrenderedStreamingQueue).numEntries;
        }
        (this->unrenderedStreamingQueue).numAlloced = uVar3;
        (this->unrenderedStreamingQueue).dataPtr = __dest;
      }
      memmove((this->unrenderedStreamingQueue).dataPtr + uVar5,__src,(ulong)uVar2 << 2);
      (this->unrenderedStreamingQueue).numEntries =
           (this->unrenderedStreamingQueue).numEntries + uVar2;
    }
    (this->renderedStreamingQueue).numEntries = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x386254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x386254` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x386254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x386258` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x386258` | **CBRANCH** | `` | `(ram, 0x386320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x38625c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x386260` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x386260` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x386260` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x386260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x386264` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x386264` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x386264` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000073, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x386264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x386268` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x386268` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x386268` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x386268` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x386268` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x38626c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x38627c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 21 | `0x38627c` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x38627c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ab, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38627c` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 24 | `0x386284` | **INT_AND** | `(unique, 0x1000003e, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 25 | `0x386284` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000003e, 2), (const, 0x1000, 2)` | Bitwise OR |
| 26 | `0x386288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 27 | `0x386288` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x386288` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x386288` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 30 | `0x38628c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x38628c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x38628c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x38628c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x386290` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 35 | `0x386294` | **CBRANCH** | `` | `(ram, 0x386260, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x386298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x386298` | **CBRANCH** | `` | `(ram, 0x38631c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x38629c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 39 | `0x38629c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 40 | `0x38629c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x38629c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x38629c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x38629c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x38629c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3862a0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x3862a0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3862a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3862a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x48f00, 4)` | Integer addition |
| 49 | `0x3862a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 50 | `0x3862ac` | **CBRANCH** | `` | `(ram, 0x3862fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3862b0` | **INT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 52 | `0x3862b4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000004a, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x3862b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 54 | `0x3862bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 55 | `0x3862c0` | **CBRANCH** | `` | `(ram, 0x3862fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3862c4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 57 | `0x3862c4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x3862c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x3862cc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3862cc` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3862cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3862d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x3862d4` | **CBRANCH** | `` | `(ram, 0x3862f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3862d8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 65 | `0x3862e4` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 66 | `0x3862ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 67 | `0x3862f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x3862f0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x3862f0` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3862f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3862f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 72 | `0x3862f4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3862f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3862f4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3862f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 76 | `0x3862f8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3862f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3862fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x3862fc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3862fc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3862fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x386300` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Left bit shift |
| 83 | `0x386308` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x38630c` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (register, 0x40a0, 8), (reg...` | Direct function call |
| 85 | `0x386310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x386310` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x386310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x386314` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 89 | `0x386318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 90 | `0x386318` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x386318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x38631c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x38631c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x38631c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000183, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x386334` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (register, 0x4000, 8) | ? | — | 156 | 176 | 20 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 55 | 553 | 498 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 139 | 174 | 35 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 112 | 575 | 463 |
| uVar3 | (unique, 0x48000, 4) | ? | — | 103 | 112 | 9 |
| uVar3 | (register, 0x4040, 4) | ? | — | 46 | 553 | 507 |
| uVar3 | (register, 0x4040, 4) | ? | — | 552 | 553 | 1 |
| pTVar4 | (register, 0x4050, 8) | ? | — | 45 | 668 | 623 |
| __src | (register, 0x40a0, 8) | ? | — | 108 | 192 | 84 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 100 | 147 | 47 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 84 | 199 | 115 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 50 | 665 | 615 |
| __src_00 | (register, 0x40b0, 8) | ? | — | 158 | 169 | 11 |
| this | (register, 0x4000, 8) | ? | — | 653 | 693 | 40 |
| uVar5 | (unique, 0x48200, 8) | ? | — | 104 | 536 | 432 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 536 | 688 | 152 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 535 | 536 | 1 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 172 | 535 | 363 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 4) | 0x386260 | INT_ZEXT@0x386268, INT_ADD@0x38626c |
| uVar5 | (register, 0x40c0, 8) | 0x3862fc | PTRADD@0x386308 |
| uVar5 | (register, 0x40c0, 8) | 0x3862f4 | MULTIEQUAL@0x3862fc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 68

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386238 | — |
| block_1 | BlockNode | B1 | 0x38625c | — |
| block_2 | BlockNode | B2 | 0x386260 | — |
| block_3 | BlockNode | B3 | 0x386298 | — |
| block_4 | BlockNode | B4 | 0x38629c | — |
| block_5 | BlockNode | B5 | 0x3862b0 | — |
| block_6 | BlockNode | B6 | 0x3862c4 | — |
| block_7 | BlockNode | B7 | 0x3862d8 | — |
| block_8 | BlockNode | B8 | 0x3862f4 | — |
| block_9 | BlockNode | B9 | 0x3862fc | — |
| block_10 | BlockNode | B10 | 0x38631c | — |
| block_11 | BlockNode | B11 | 0x386320 | — |
| stmt_0 | StmtNode | load | 0x386254 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x386254 | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x386254 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x386258 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x386258 | 4 |
| expr_9 | ExprNode | None (ram, 0x386320, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x38625c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x386260 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x386260 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x386260 | 8 |
| expr_17 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x386260 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x386264 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x386264 | 11 |
| expr_23 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x386264 | 12 |
| expr_25 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000073, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x386264 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x386268 | 14 |
| expr_29 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | load | 0x386268 | 15 |
| expr_31 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x386268 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x386268 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x386268 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38626c | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | load | 0x38627c | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38627c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x38627c | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ab, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38627c | 23 |
| expr_47 | ExprNode | (unique, 0x1000020b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x386284 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003e, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x386284 | 25 |
| expr_51 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000003e, 2), (const, 0x1000, 2) | — | — |
| stmt_52 | StmtNode | store | 0x386288 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x74a00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x386288 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_56 | StmtNode | assignment | 0x386288 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000bb, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x386288 | 29 |
| expr_59 | ExprNode | (unique, 0x10000213, 8) (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | load | 0x38628c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38628c | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x38628c | 32 |
| expr_65 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38628c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x386290 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x386294 | 35 |
| expr_71 | ExprNode | None (ram, 0x386260, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x386298 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x386298 | 37 |
| expr_75 | ExprNode | None (ram, 0x38631c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x38629c | 38 |
| expr_77 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_78 | StmtNode | load | 0x38629c | 39 |
| expr_79 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38629c | 40 |
| expr_81 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38629c | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38629c | 42 |
| expr_85 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38629c | 43 |
| expr_87 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38629c | 44 |
| expr_89 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000eb, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3862a0 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3862a0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3862a0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3862a4 | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3862a8 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3862ac | 50 |
| expr_101 | ExprNode | None (ram, 0x3862fc, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3862b0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3862b4 | 52 |
| expr_105 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000004a, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3862b8 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3862bc | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3862c0 | 55 |
| expr_111 | ExprNode | None (ram, 0x3862fc, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3862c4 | 56 |
| expr_113 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3862c4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_116 | StmtNode | call | 0x3862c8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3862cc | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3862cc | 60 |
| expr_121 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3862cc | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3862d4 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3862d4 | 63 |
| expr_127 | ExprNode | None (ram, 0x3862f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3862d8 | 64 |
| expr_129 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | call | 0x3862e4 | 65 |
| expr_131 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_132 | StmtNode | call | 0x3862ec | 66 |
| expr_133 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3862f0 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3862f0 | 68 |
| expr_137 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3862f0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3862f0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3862f4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3862f4 | 72 |
| expr_145 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (register, 0x40c0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3862f4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3862f4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000133, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3862f8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3862f8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3862f8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3862fc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3862fc | 79 |
| expr_159 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_160 | StmtNode | assignment | 0x3862fc | 80 |
| expr_161 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3862fc | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x386300 | 82 |
| expr_165 | ExprNode | (register, 0x4010, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x386308 | 83 |
| expr_167 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_168 | StmtNode | call | 0x38630c | 84 |
| expr_169 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_170 | StmtNode | load | 0x386310 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x386310 | 86 |
| expr_173 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x386310 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x386314 | 88 |
| expr_177 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | store | 0x386318 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x386318 | 90 |
| expr_181 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x386318 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x38631c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x38631c | 93 |
| expr_187 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x38631c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000183, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | return | 0x386334 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x386254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x386254 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x386254 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x4, 8) | inferred |
| 3 | 0x386258 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x386258 | if ((unique, 0x31500, 1)) goto (ram, 0x386320, 1) |  | (ram, 0x386320, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x38625c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x386260 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x386260 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x386260 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 9 | 0x386260 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 10 | 0x386264 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x386264 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x386264 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x20, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000073, 8), (const, 0x20, 8) | inferred |
| 13 | 0x386264 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 14 | 0x386268 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 15 | 0x386268 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x386268 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 17 | 0x386268 | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 18 | 0x386268 | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 19 | 0x38626c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 20 | 0x38627c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 21 | 0x38627c | (unique, 0x100000ab, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x100000ab, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 22 | 0x38627c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ab, 8), (const, 0xc, 8) | inferred |
| 23 | 0x38627c | (unique, 0x1000020b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000020b, 8) | (unique, 0xbe00, 8) | inferred |
| 24 | 0x386284 | (unique, 0x1000003e, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x1000003e, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 25 | 0x386284 | (unique, 0x74a00, 2) = int_or((unique, 0x1000003e, 2), (const, 0x1000, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000003e, 2), (const, 0x1000, 2) | inferred |
| 26 | 0x386288 | *((unique, 0x10000213, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x74a00, 2) | exact |
| 27 | 0x386288 | (unique, 0x100000bb, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x100000bb, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 28 | 0x386288 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000bb, 8), (const, 0xc, 8) | inferred |
| 29 | 0x386288 | (unique, 0x10000213, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000213, 8) | (unique, 0xbe00, 8) | inferred |
| 30 | 0x38628c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x38628c | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x38628c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 33 | 0x38628c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 34 | 0x386290 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x386294 | if ((register, 0x105, 1)) goto (ram, 0x386260, 1) |  | (ram, 0x386260, 1), (register, 0x105, 1) | inferred |
| 36 | 0x386298 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x386298 | if ((unique, 0x31500, 1)) goto (ram, 0x38631c, 1) |  | (ram, 0x38631c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x38629c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 39 | 0x38629c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 40 | 0x38629c | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 41 | 0x38629c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 42 | 0x38629c | (unique, 0x100000e3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x38629c | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 44 | 0x38629c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000eb, 8), (const, 0x4, 8) | inferred |
| 45 | 0x3862a0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x3862a0 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 47 | 0x3862a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3862a4 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x48f00, 4) | exact |
| 49 | 0x3862a8 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x23d00, 4) | inferred |
| 50 | 0x3862ac | if ((register, 0x105, 1)) goto (ram, 0x3862fc, 1) |  | (ram, 0x3862fc, 1), (register, 0x105, 1) | inferred |
| 51 | 0x3862b0 | (unique, 0x1000004a, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000004a, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 52 | 0x3862b4 | (unique, 0x50c00, 4) = int_right((unique, 0x1000004a, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000004a, 4), (const, 0x1, 4) | inferred |
| 53 | 0x3862b8 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 54 | 0x3862bc | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 55 | 0x3862c0 | if ((register, 0x108, 1)) goto (ram, 0x3862fc, 1) |  | (ram, 0x3862fc, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3862c4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 57 | 0x3862c4 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 58 | 0x3862c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x3862cc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3862cc | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 61 | 0x3862cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3862d4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3862d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3862f4, 1) |  | (ram, 0x3862f4, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x3862d8 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x2, 8) | inferred |
| 65 | 0x3862e4 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 66 | 0x3862ec | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 67 | 0x3862f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x3862f0 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 69 | 0x3862f0 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 70 | 0x3862f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x4, 8) | inferred |
| 71 | 0x3862f4 | *((unique, 0x10000133, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x22f00, 4) | exact |
| 72 | 0x3862f4 | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 73 | 0x3862f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 74 | 0x3862f4 | (unique, 0x10000133, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3862f8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 76 | 0x3862f8 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 77 | 0x3862f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 78 | 0x3862fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x3862fc | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 80 | 0x3862fc | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 81 | 0x3862fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 82 | 0x386300 | (register, 0x4010, 8) = int_left((register, 0x40b8, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 83 | 0x386308 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 84 | 0x38630c | (ram, 0x328e30, 8)((unique, 0x22800, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (register, 0x40a0, 8), (r... | inferred |
| 85 | 0x386310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x386310 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 87 | 0x386310 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x4, 8) | inferred |
| 88 | 0x386314 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 89 | 0x386318 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 90 | 0x386318 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 91 | 0x386318 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x4, 8) | inferred |
| 92 | 0x38631c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 93 | 0x38631c | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 94 | 0x38631c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000183, 8), (const, 0x4, 8) | inferred |
| 95 | 0x386334 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x386238\n0x386258"]
    BB1["Block 1\n0x38625c\n0x38625c"]
    BB2["Block 2\n0x386260\n0x386294"]
    BB3["Block 3\n0x386298\n0x386298"]
    BB4["Block 4\n0x38629c\n0x3862ac"]
    BB5["Block 5\n0x3862b0\n0x3862c0"]
    BB6["Block 6\n0x3862c4\n0x3862d4"]
    BB7["Block 7\n0x3862d8\n0x3862f0"]
    BB8["Block 8\n0x3862f4\n0x3862f8"]
    BB9["Block 9\n0x3862fc\n0x386318"]
    BB10["Block 10\n0x38631c\n0x38631c"]
    BB11["Block 11\n0x386320\n0x386334"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x386238 | 0x386258 | 0 | 2 |
| 1 | 0x38625c | 0x38625c | 1 | 1 |
| 2 | 0x386260 | 0x386294 | 2 | 2 |
| 3 | 0x386298 | 0x386298 | 1 | 2 |
| 4 | 0x38629c | 0x3862ac | 1 | 2 |
| 5 | 0x3862b0 | 0x3862c0 | 1 | 2 |
| 6 | 0x3862c4 | 0x3862d4 | 1 | 2 |
| 7 | 0x3862d8 | 0x3862f0 | 1 | 1 |
| 8 | 0x3862f4 | 0x3862f8 | 2 | 1 |
| 9 | 0x3862fc | 0x386318 | 3 | 1 |
| 10 | 0x38631c | 0x38631c | 2 | 1 |
| 11 | 0x386320 | 0x386334 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x386238\n0x38625b"]
    BB1["Block 1\n0x38625c\n0x38625f"]
    BB2["Block 2\n0x386260\n0x386297"]
    BB3["Block 3\n0x386298\n0x38629b"]
    BB4["Block 4\n0x38629c\n0x3862af"]
    BB5["Block 5\n0x3862b0\n0x3862c3"]
    BB6["Block 6\n0x3862c4\n0x3862d7"]
    BB7["Block 7\n0x3862d8\n0x3862f3"]
    BB8["Block 8\n0x3862f4\n0x3862fb"]
    BB9["Block 9\n0x3862fc\n0x38631b"]
    BB10["Block 10\n0x38631c\n0x38631f"]
    BB11["Block 11\n0x386320\n0x386337"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x386238 | 0x38625b | 9 |
| 1 | 0x38625c | 0x38625f | 1 |
| 2 | 0x386260 | 0x386297 | 14 |
| 3 | 0x386298 | 0x38629b | 1 |
| 4 | 0x38629c | 0x3862af | 5 |
| 5 | 0x3862b0 | 0x3862c3 | 5 |
| 6 | 0x3862c4 | 0x3862d7 | 5 |
| 7 | 0x3862d8 | 0x3862f3 | 7 |
| 8 | 0x3862f4 | 0x3862fb | 2 |
| 9 | 0x3862fc | 0x38631b | 8 |
| 10 | 0x38631c | 0x38631f | 1 |
| 11 | 0x386320 | 0x386337 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 3 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000213, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkTexturesAsUnrendered["MarkTexturesAsUnrendered"]
    UpdateStreaming_caller["UpdateStreaming"]
    UpdateStreaming_caller --> MarkTexturesAsUnrendered
    malloc_callee["malloc"]
    MarkTexturesAsUnrendered -->|"call"| malloc_callee
    memmove_callee["memmove"]
    MarkTexturesAsUnrendered -->|"call"| memmove_callee
    free_callee["free"]
    MarkTexturesAsUnrendered -->|"call"| free_callee
    memmove_callee["memmove"]
    MarkTexturesAsUnrendered -->|"call"| memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x385dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3862c8` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x3862e4` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3862ec` | No | Yes | free |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x38630c` | No | Yes | memmove |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8698b0` | — | — | INDIRECTION | No | Yes |
| `0x892be8` | — | — | DATA | No | Yes |
| `0x386014` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | TextureDatabaseRuntime::MarkTexturesAsUnrendered | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
