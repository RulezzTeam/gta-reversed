# Function: `SetAsRendered`

> **Qualified Name:** `TextureDatabaseRuntime::SetAsRendered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386360` |
| **Signature** | `void SetAsRendered(TextureDatabaseRuntime * this, uint index)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x386360` .. `0x38644b` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:999
DWARF DIE: 154ec1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetAsRendered(TextureDatabaseRuntime * this, uint index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386360
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void SetAsRendered(TextureDatabaseRuntime * this, uint index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:999
   DWARF DIE: 154ec1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetAsRendered(TextureDatabaseRuntime * this, uint index) */

void __thiscall TextureDatabaseRuntime::SetAsRendered(TextureDatabaseRuntime *this,uint index)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *__src;
  ulong uVar4;
  
                    /* Unresolved local var: int queueIndex@[???] */
                    /* Begin: inline int Find(TDBArray<unsigned_int> * this, uint * Item)
                       Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???] */
  uVar1 = (this->unrenderedStreamingQueue).numEntries;
  if (uVar1 != 0) {
    puVar2 = (this->unrenderedStreamingQueue).dataPtr;
    uVar3 = 0;
    do {
      if (puVar2[uVar3] == index) {
        if (-1 < (int)uVar3) {
                    /* Begin: inline void RemoveUnordered(TDBArray<unsigned_int> * this, uint index)
                        */
          puVar2[uVar3] = puVar2[(ulong)uVar1 - 1];
          (this->unrenderedStreamingQueue).numEntries =
               (this->unrenderedStreamingQueue).numEntries - 1;
        }
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
                    /* Begin: inline uint Add(TDBArray<unsigned_int> * this, uint * Item) */
  uVar3 = (this->renderedStreamingQueue).numAlloced;
  uVar1 = (this->renderedStreamingQueue).numEntries;
  uVar4 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
  if ((uVar3 < uVar1) && (uVar1 = (uVar1 * 3 >> 1) + 3, uVar1 != uVar3)) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
    puVar2 = malloc((ulong)(uVar1 * 4));
    __src = (this->renderedStreamingQueue).dataPtr;
    if (__src != (uint *)0x0) {
      memmove(puVar2,__src,uVar4 << 2);
      free(__src);
      uVar4 = (ulong)(this->renderedStreamingQueue).numEntries;
    }
    (this->renderedStreamingQueue).numAlloced = uVar1;
    (this->renderedStreamingQueue).dataPtr = puVar2;
  }
  (this->renderedStreamingQueue).dataPtr[uVar4] = index;
  (this->renderedStreamingQueue).numEntries = (this->renderedStreamingQueue).numEntries + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x386378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x386378` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x386378` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x386378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000034, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x386380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x386380` | **CBRANCH** | `` | `(ram, 0x3863c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x386384` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x386384` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x386384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x386388` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x38638c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x38638c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x38638c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x38638c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x386390` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x386394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 16 | `0x386398` | **CBRANCH** | `` | `(ram, 0x3863ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x38639c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x3863a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 19 | `0x3863a4` | **CBRANCH** | `` | `(ram, 0x38638c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3863ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000018c, 4)` | Signed integer less-than (<) |
| 21 | `0x3863ac` | **CBRANCH** | `` | `(ram, 0x3863c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3863ac` | **CAST** | `(unique, 0x1000018c, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 23 | `0x3863b4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 24 | `0x3863b4` | **INT_SUB** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 25 | `0x3863b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x10000064, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3863b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 27 | `0x3863b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3863bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x3863bc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3863bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3863c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 32 | `0x3863c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 33 | `0x3863c4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3863c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3863c8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 36 | `0x3863c8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 37 | `0x3863c8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x3863c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3863c8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3863c8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3863c8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3863cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x3863d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 44 | `0x3863d4` | **CBRANCH** | `` | `(ram, 0x386424, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3863d8` | **INT_MULT** | `(unique, 0x1000002b, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 46 | `0x3863dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000002b, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x3863e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 48 | `0x3863e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 49 | `0x3863e8` | **CBRANCH** | `` | `(ram, 0x386424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3863ec` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x3863ec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x3863f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x3863f4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x3863f4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3863f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3863fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x3863fc` | **CBRANCH** | `` | `(ram, 0x38641c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x386400` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 59 | `0x38640c` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 60 | `0x386414` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 61 | `0x386418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x386418` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x386418` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x386418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x38641c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 66 | `0x38641c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x38641c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x38641c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x386420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 70 | `0x386420` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x386420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x386424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x386424` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x386424` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x386424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x386428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4)` | Store value to memory address |
| 77 | `0x386428` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x38642c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x38642c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x38642c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x386430` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x386434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 83 | `0x386434` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x386434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x386448` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 89 | 469 | 380 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 116 | 151 | 35 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 82 | 89 | 7 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 33 | 66 | 33 |
| index | (register, 0x4008, 4) | ? | — | 53 | 161 | 108 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 62 | 448 | 386 |
| uVar3 | (unique, 0x47c00, 4) | ? | — | 79 | 124 | 45 |
| uVar3 | (register, 0x4050, 4) | ? | — | 42 | 558 | 516 |
| uVar3 | (register, 0x4050, 4) | ? | — | 447 | 448 | 1 |
| puVar2 | (register, 0x4000, 8) | ? | — | 133 | 153 | 20 |
| puVar2 | (register, 0x4048, 8) | ? | — | 39 | 523 | 484 |
| uVar4 | (unique, 0x48200, 8) | ? | — | 83 | 437 | 354 |
| uVar4 | (register, 0x40b8, 8) | ? | — | 437 | 542 | 105 |
| uVar4 | (register, 0x40b8, 8) | ? | — | 436 | 437 | 1 |
| uVar4 | (register, 0x40b8, 8) | ? | — | 149 | 436 | 287 |
| __src | (register, 0x40b0, 8) | ? | — | 135 | 146 | 11 |
| this | (register, 0x4000, 8) | ? | — | 515 | 545 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | uint | 1 |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4050, 4) | 0x38638c | INT_ZEXT@0x38638c, INT_ZEXT@0x386390, CAST@0x3863ac, INT_ADD@0x38639c |
| uVar4 | (register, 0x40b8, 8) | 0x386424 | PTRADD@0x386428 |
| uVar4 | (register, 0x40b8, 8) | 0x38641c | MULTIEQUAL@0x386424 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 64

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386360 | — |
| block_1 | BlockNode | B1 | 0x386384 | — |
| block_2 | BlockNode | B2 | 0x38638c | — |
| block_3 | BlockNode | B3 | 0x3863ac | — |
| block_4 | BlockNode | B4 | 0x3863b0 | — |
| block_5 | BlockNode | B5 | 0x38639c | — |
| block_6 | BlockNode | B6 | 0x3863c8 | — |
| block_7 | BlockNode | B7 | 0x3863d8 | — |
| block_8 | BlockNode | B8 | 0x3863ec | — |
| block_9 | BlockNode | B9 | 0x386400 | — |
| block_10 | BlockNode | B10 | 0x38641c | — |
| block_11 | BlockNode | B11 | 0x386424 | — |
| stmt_0 | StmtNode | load | 0x386378 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x386378 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x386378 | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x386378 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000034, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x386380 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x386380 | 5 |
| expr_11 | ExprNode | None (ram, 0x3863c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x386384 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x386384 | 7 |
| expr_15 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x386384 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x386388 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38638c | 10 |
| expr_21 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_22 | StmtNode | load | 0x38638c | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38638c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38638c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x386390 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x386394 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x386398 | 16 |
| expr_33 | ExprNode | None (ram, 0x3863ac, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x38639c | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3863a0 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3863a4 | 19 |
| expr_39 | ExprNode | None (ram, 0x38638c, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3863ac | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000018c, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3863ac | 21 |
| expr_43 | ExprNode | None (ram, 0x3863c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3863ac | 22 |
| expr_45 | ExprNode | (unique, 0x1000018c, 4) (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | load | 0x3863b4 | 23 |
| expr_47 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3863b4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3863b4 | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x10000064, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | store | 0x3863b8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3863b8 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_56 | StmtNode | load | 0x3863bc | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3863bc | 29 |
| expr_59 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3863bc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3863c0 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | store | 0x3863c4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3863c4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3863c4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3863c8 | 35 |
| expr_71 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3863c8 | 36 |
| expr_73 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3863c8 | 37 |
| expr_75 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3863c8 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3863c8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3863c8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3863c8 | 41 |
| expr_83 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000ac, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3863cc | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3863d0 | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3863d4 | 44 |
| expr_89 | ExprNode | None (ram, 0x386424, 1), (register, 0x105, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3863d8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000002b, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3863dc | 46 |
| expr_93 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000002b, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3863e0 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3863e4 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3863e8 | 49 |
| expr_99 | ExprNode | None (ram, 0x386424, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3863ec | 50 |
| expr_101 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3863ec | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_104 | StmtNode | call | 0x3863f0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3863f4 | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3863f4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3863f4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3863fc | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3863fc | 57 |
| expr_115 | ExprNode | None (ram, 0x38641c, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x386400 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | call | 0x38640c | 59 |
| expr_119 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_120 | StmtNode | call | 0x386414 | 60 |
| expr_121 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x386418 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x386418 | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x386418 | 63 |
| expr_127 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x386418 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x38641c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38641c | 66 |
| expr_133 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x38641c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x38641c | 68 |
| expr_137 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x386420 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x386420 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x386420 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x386424 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x386424 | 73 |
| expr_147 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_148 | StmtNode | assignment | 0x386424 | 74 |
| expr_149 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x386424 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | store | 0x386428 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x386428 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_156 | StmtNode | load | 0x38642c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x38642c | 79 |
| expr_159 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x38642c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x386430 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | store | 0x386434 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x386434 | 83 |
| expr_167 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x386434 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | return | 0x386448 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x386378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x386378 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x386378 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 3 | 0x386378 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000034, 8), (const, 0x4, 8) | inferred |
| 4 | 0x386380 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x386380 | if ((unique, 0x31500, 1)) goto (ram, 0x3863c8, 1) |  | (ram, 0x3863c8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x386384 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x386384 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 8 | 0x386384 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 9 | 0x386388 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x38638c | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 11 | 0x38638c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x38638c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x38638c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 14 | 0x386390 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 15 | 0x386394 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x386398 | if ((register, 0x108, 1)) goto (ram, 0x3863ac, 1) |  | (ram, 0x3863ac, 1), (register, 0x108, 1) | inferred |
| 17 | 0x38639c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 18 | 0x3863a0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x3863a4 | if ((register, 0x105, 1)) goto (ram, 0x38638c, 1) |  | (ram, 0x38638c, 1), (register, 0x105, 1) | inferred |
| 20 | 0x3863ac | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000018c, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000018c, 4) | inferred |
| 21 | 0x3863ac | if ((unique, 0x30c00, 1)) goto (ram, 0x3863c8, 1) |  | (ram, 0x3863c8, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x3863ac | (unique, 0x1000018c, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000018c, 4) | (register, 0x4050, 4) | inferred |
| 23 | 0x3863b4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 24 | 0x3863b4 | (unique, 0x10000064, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 25 | 0x3863b4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000064, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x10000064, 8), (const, 0x4, 8) | inferred |
| 26 | 0x3863b8 | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 27 | 0x3863b8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 28 | 0x3863bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x3863bc | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 30 | 0x3863bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x4, 8) | inferred |
| 31 | 0x3863c0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 32 | 0x3863c4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 33 | 0x3863c4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 34 | 0x3863c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x4, 8) | inferred |
| 35 | 0x3863c8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 36 | 0x3863c8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 37 | 0x3863c8 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 38 | 0x3863c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 39 | 0x3863c8 | (unique, 0x100000a4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3863c8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 41 | 0x3863c8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000ac, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3863cc | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 43 | 0x3863d0 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 44 | 0x3863d4 | if ((register, 0x105, 1)) goto (ram, 0x386424, 1) |  | (ram, 0x386424, 1), (register, 0x105, 1) | inferred |
| 45 | 0x3863d8 | (unique, 0x1000002b, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x1000002b, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 46 | 0x3863dc | (unique, 0x50c00, 4) = int_right((unique, 0x1000002b, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000002b, 4), (const, 0x1, 4) | inferred |
| 47 | 0x3863e0 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 48 | 0x3863e4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 49 | 0x3863e8 | if ((register, 0x108, 1)) goto (ram, 0x386424, 1) |  | (ram, 0x386424, 1), (register, 0x108, 1) | inferred |
| 50 | 0x3863ec | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 51 | 0x3863ec | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 52 | 0x3863f0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x3863f4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x3863f4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 55 | 0x3863f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3863fc | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3863fc | if ((unique, 0x31600, 1)) goto (ram, 0x38641c, 1) |  | (ram, 0x38641c, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x386400 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x2, 8) | inferred |
| 59 | 0x38640c | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 60 | 0x386414 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 61 | 0x386418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x386418 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 63 | 0x386418 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 64 | 0x386418 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 65 | 0x38641c | *((unique, 0x100000e4, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x22f00, 4) | exact |
| 66 | 0x38641c | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 67 | 0x38641c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 68 | 0x38641c | (unique, 0x100000e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x386420 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 70 | 0x386420 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 71 | 0x386420 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 72 | 0x386424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x386424 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 74 | 0x386424 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 75 | 0x386424 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 76 | 0x386428 | *((unique, 0xe300, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | exact |
| 77 | 0x386428 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 78 | 0x38642c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x38642c | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 80 | 0x38642c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x4, 8) | inferred |
| 81 | 0x386430 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 82 | 0x386434 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 83 | 0x386434 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 84 | 0x386434 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 85 | 0x386448 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x386360\n0x386380"]
    BB1["Block 1\n0x386384\n0x386388"]
    BB2["Block 2\n0x38638c\n0x386398"]
    BB3["Block 3\n0x3863ac\n0x3863ac"]
    BB4["Block 4\n0x3863b0\n0x3863c4"]
    BB5["Block 5\n0x38639c\n0x3863a4"]
    BB6["Block 6\n0x3863c8\n0x3863d4"]
    BB7["Block 7\n0x3863d8\n0x3863e8"]
    BB8["Block 8\n0x3863ec\n0x3863fc"]
    BB9["Block 9\n0x386400\n0x386418"]
    BB10["Block 10\n0x38641c\n0x386420"]
    BB11["Block 11\n0x386424\n0x386448"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x386360 | 0x386380 | 0 | 2 |
| 1 | 0x386384 | 0x386388 | 1 | 1 |
| 2 | 0x38638c | 0x386398 | 2 | 2 |
| 3 | 0x3863ac | 0x3863ac | 1 | 2 |
| 4 | 0x3863b0 | 0x3863c4 | 1 | 1 |
| 5 | 0x38639c | 0x3863a4 | 1 | 2 |
| 6 | 0x3863c8 | 0x3863d4 | 4 | 2 |
| 7 | 0x3863d8 | 0x3863e8 | 1 | 2 |
| 8 | 0x3863ec | 0x3863fc | 1 | 2 |
| 9 | 0x386400 | 0x386418 | 1 | 1 |
| 10 | 0x38641c | 0x386420 | 2 | 1 |
| 11 | 0x386424 | 0x386448 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x386360\n0x386383"]
    BB1["Block 1\n0x386384\n0x38638b"]
    BB2["Block 2\n0x38638c\n0x38639b"]
    BB3["Block 3\n0x38639c\n0x3863a7"]
    BB4["Block 4\n0x3863a8\n0x3863ab"]
    BB5["Block 5\n0x3863ac\n0x3863af"]
    BB6["Block 6\n0x3863b0\n0x3863c7"]
    BB7["Block 7\n0x3863c8\n0x3863d7"]
    BB8["Block 8\n0x3863d8\n0x3863eb"]
    BB9["Block 9\n0x3863ec\n0x3863ff"]
    BB10["Block 10\n0x386400\n0x38641b"]
    BB11["Block 11\n0x38641c\n0x386423"]
    BB12["Block 12\n0x386424\n0x38644b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x386360 | 0x386383 | 9 |
| 1 | 0x386384 | 0x38638b | 2 |
| 2 | 0x38638c | 0x38639b | 4 |
| 3 | 0x38639c | 0x3863a7 | 3 |
| 4 | 0x3863a8 | 0x3863ab | 1 |
| 5 | 0x3863ac | 0x3863af | 1 |
| 6 | 0x3863b0 | 0x3863c7 | 6 |
| 7 | 0x3863c8 | 0x3863d7 | 4 |
| 8 | 0x3863d8 | 0x3863eb | 5 |
| 9 | 0x3863ec | 0x3863ff | 5 |
| 10 | 0x386400 | 0x38641b | 7 |
| 11 | 0x38641c | 0x386423 | 2 |
| 12 | 0x386424 | 0x38644b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |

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
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAsRendered["SetAsRendered"]
    RenderingTextureEntry_caller["RenderingTextureEntry"]
    RenderingTextureEntry_caller --> SetAsRendered
    malloc_callee["malloc"]
    SetAsRendered -->|"call"| malloc_callee
    memmove_callee["memmove"]
    SetAsRendered -->|"call"| memmove_callee
    free_callee["free"]
    SetAsRendered -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderingTextureEntry` | `TextureDatabaseRuntime` | `0x386a24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3863f0` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x38640c` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x386414` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8698c0` | — | — | INDIRECTION | No | Yes |
| `0x892c28` | — | — | DATA | No | Yes |
| `0x386abc` | TextureDatabaseRuntime::RenderingTextureEntry | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | TextureDatabaseRuntime::SetAsRendered | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
