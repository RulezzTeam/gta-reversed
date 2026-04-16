# Function: `OSArray`

> **Qualified Name:** `OSArray<int>::OSArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460e24` |
| **Signature** | `void OSArray(OSArray<int> * this, OSArray<int> * other)` |
| **Return Type** | `void` |
| **Namespace** | `OSArray<int>` |
| **Class** | `OSArray<int>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x460e24` .. `0x460f2b` |

## Function Metadata

**Comment:**

LIBArray.h:27
DWARF DIE: 2da5ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OSArray(OSArray<int> * this, OSArray<int> * other)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x460e24
 * Qualified namespace: OSArray<int>
 * Class / struct (namespace): OSArray<int>
 * Signature: void OSArray(OSArray<int> * this, OSArray<int> * other)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: OSArray<int> * | OSArray<int>
 * TYPE: ulong | ulong
 */

/* LIBArray.h:27
   DWARF DIE: 2da5ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OSArray(OSArray<int> * this, OSArray<int> * other) */

void __thiscall OSArray<int>::OSArray(OSArray<int> *this,OSArray<int> *other)

{
  uint uVar1;
  int *piVar2;
  int *__dest;
  ulong uVar3;
  int *__src;
  uint uVar4;
  uint uVar5;
  
  this->numAlloced = 0;
  this->numEntries = 0;
  this->dataPtr = (int *)0x0;
  uVar4 = other->numEntries;
  uVar3 = (ulong)uVar4;
                    /* Begin: inline void Reserve(OSArray<int> * this, uint numItems) */
  if (uVar4 != 0) {
                    /* Begin: inline void Realloc(OSArray<int> * this, uint newSize)
                       Unresolved local var: int * newPtr@[???] */
    piVar2 = malloc(uVar3 << 2);
    this->numAlloced = uVar4;
    this->dataPtr = piVar2;
                    /* Begin: lexical_block_1
                       Unresolved local var: uint i@[???] */
    if (other->numEntries != 0) {
                    /* Begin: inline uint Add(OSArray<int> * this, int * Item) */
      uVar5 = 0;
      uVar4 = 1;
      while( true ) {
                    /* Begin: inline int * operator[](OSArray<int> * this, uint index) */
        piVar2 = other->dataPtr;
                    /* Begin: inline void CheckSize(OSArray<int> * this, uint neededSize) */
        if ((uint)uVar3 < uVar5 + 1) {
          uVar1 = ((uVar5 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<int> * this, uint newSize)
                       Unresolved local var: int * newPtr@[???] */
          __dest = malloc((ulong)uVar1 << 2);
          __src = this->dataPtr;
          if (__src != (int *)0x0) {
            memcpy(__dest,__src,(ulong)uVar5 << 2);
            free(__src);
            uVar5 = this->numEntries;
          }
          this->numAlloced = uVar1;
          this->dataPtr = __dest;
        }
        else {
          __dest = this->dataPtr;
        }
        __dest[uVar5] = piVar2[uVar4 - 1];
        uVar5 = this->numEntries + 1;
        this->numEntries = uVar5;
        if (other->numEntries <= uVar4) break;
        uVar3 = (ulong)this->numAlloced;
        uVar4 = uVar4 + 1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x460e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x460e48` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x460e48` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x460e48` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x460e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x460e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x460e4c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x460e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x460e50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x460e50` | **CBRANCH** | `` | `(ram, 0x460f10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x460e54` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Left bit shift |
| 12 | `0x460e58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x460e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x460e5c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x460e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x460e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x460e64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x460e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x460e68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x460e68` | **CBRANCH** | `` | `(ram, 0x460f10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x460e70` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x460e74` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x460e7c` | **BRANCH** | `` | `(ram, 0x460e88, 1)` | Unconditional jump to target address |
| 24 | `0x460e80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 25 | `0x460e80` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x460e80` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x460e84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x460e88` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x460e88` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x460e88` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x460e88` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x460e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x460e8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x460e90` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 35 | `0x460e90` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x460e94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x460e94` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x460e98` | **CBRANCH** | `` | `(ram, 0x460eec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x460e9c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 40 | `0x460ea8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 41 | `0x460ea8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x460ea8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 43 | `0x460eac` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Left bit shift |
| 44 | `0x460eb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x460eb4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x460eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x460ebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x460ebc` | **CBRANCH** | `` | `(ram, 0x460ee0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x460ec0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x460ec4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 51 | `0x460ed0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 52 | `0x460ed8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 53 | `0x460edc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x460edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x460ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 56 | `0x460ee0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x460ee0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x460ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 59 | `0x460ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x460ee8` | **BRANCH** | `` | `(ram, 0x460ef0, 1)` | Unconditional jump to target address |
| 61 | `0x460eec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x460eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x460ef0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x460ef0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x460ef0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x460ef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x460ef4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x460ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 69 | `0x460ef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x460ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x460ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x460efc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x460f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 74 | `0x460f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x460f04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x460f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x460f08` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 78 | `0x460f0c` | **CBRANCH** | `` | `(ram, 0x460e80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x460f28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 108 | 133 | 25 |
| piVar2 | (register, 0x4000, 8) | ? | — | 60 | 64 | 4 |
| piVar2 | (register, 0x40d0, 8) | ? | — | 79 | 581 | 502 |
| __dest | (register, 0x4000, 8) | ? | — | 114 | 412 | 298 |
| __dest | (register, 0x40a8, 8) | ? | — | 412 | 582 | 170 |
| __dest | (register, 0x40a8, 8) | ? | — | 225 | 412 | 187 |
| this | (register, 0x4000, 8) | ? | — | 569 | 587 | 18 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 408 | 411 | 3 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 55 | 411 | 356 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 216 | 411 | 195 |
| __src | (register, 0x40b0, 8) | ? | — | 116 | 128 | 12 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 220 | 460 | 240 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 54 | 62 | 8 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 96 | 460 | 364 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 460 | 461 | 1 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 155 | 453 | 298 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 130 | 455 | 325 |
| uVar5 | (register, 0x40c8, 4) | ? | — | 144 | 454 | 310 |
| uVar5 | (register, 0x40c8, 4) | ? | — | 454 | 455 | 1 |
| uVar5 | (register, 0x40c8, 4) | ? | — | 83 | 455 | 372 |
| uVar5 | (register, 0x40c8, 4) | ? | — | 452 | 453 | 1 |
| other | (register, 0x4008, 8) | ? | — | 570 | 585 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OSArray<int> * | 1 |
| other | OSArray<int> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x40a8, 8) | 0x460ef0 | PTRADD@0x460ef4 |
| uVar3 | (register, 0x40a8, 8) | 0x460e88 | SUBPIECE@0x460e90 |
| uVar4 | (register, 0x40b8, 4) | 0x460e88 | INT_SUB@0x460e94, INT_LESSEQUAL@0x460f08, INT_ADD@0x460e84 |
| uVar5 | (register, 0x40c8, 4) | 0x460ef0 | INT_ZEXT@0x460ef4 |
| uVar5 | (register, 0x40c8, 4) | 0x460ee0 | MULTIEQUAL@0x460ef0 |
| uVar5 | (register, 0x40c8, 4) | 0x460e88 | INT_ADD@0x460e8c, INT_ZEXT@0x460ec0, MULTIEQUAL@0x460ee0, MULTIEQUAL@0x460ef0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 71

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x460e24 | — |
| block_1 | BlockNode | B1 | 0x460e54 | — |
| block_2 | BlockNode | B2 | 0x460e6c | — |
| block_3 | BlockNode | B3 | 0x460e88 | — |
| block_4 | BlockNode | B4 | 0x460eec | — |
| block_5 | BlockNode | B5 | 0x460e9c | — |
| block_6 | BlockNode | B6 | 0x460ec0 | — |
| block_7 | BlockNode | B7 | 0x460ee0 | — |
| block_8 | BlockNode | B8 | 0x460ef0 | — |
| block_9 | BlockNode | B9 | 0x460e80 | — |
| block_10 | BlockNode | B10 | 0x460f10 | — |
| stmt_0 | StmtNode | store | 0x460e48 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x460e48 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x460e48 | 2 |
| expr_5 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x460e48 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x460e48 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x460e48 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x460e4c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x460e4c | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x460e4c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x460e50 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x460e50 | 10 |
| expr_21 | ExprNode | None (ram, 0x460f10, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x460e54 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | call | 0x460e58 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x460e5c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x460e5c | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x460e60 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x460e60 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x460e64 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x460e64 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x460e68 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x460e68 | 20 |
| expr_41 | ExprNode | None (ram, 0x460f10, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x460e70 | 21 |
| expr_43 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x460e74 | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x460e7c | 23 |
| expr_47 | ExprNode | None (ram, 0x460e88, 1) | — | — |
| stmt_48 | StmtNode | load | 0x460e80 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x460e80 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x460e80 | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x460e84 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | load | 0x460e88 | 28 |
| expr_57 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x460e88 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x460e88 | 30 |
| expr_61 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x460e88 | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x460e88 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x460e8c | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x460e90 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x460e90 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x460e94 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x460e94 | 37 |
| expr_75 | ExprNode | (register, 0x40d8, 8) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x460e98 | 38 |
| expr_77 | ExprNode | None (ram, 0x460eec, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x460e9c | 39 |
| expr_79 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x460ea8 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x460ea8 | 41 |
| expr_83 | ExprNode | (register, 0x40e0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x460ea8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x460eac | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x40e0, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | call | 0x460eb0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | load | 0x460eb4 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x460eb4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x460ebc | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x460ebc | 48 |
| expr_97 | ExprNode | None (ram, 0x460ee0, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x460ec0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x40c8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x460ec4 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | call | 0x460ed0 | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_104 | StmtNode | call | 0x460ed8 | 52 |
| expr_105 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x460edc | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x460edc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x460ee0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x460ee0 | 56 |
| expr_113 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x460ee0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | store | 0x460ee4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x460ee4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x460ee8 | 60 |
| expr_121 | ExprNode | None (ram, 0x460ef0, 1) | — | — |
| stmt_122 | StmtNode | load | 0x460eec | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x460eec | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x460ef0 | 63 |
| expr_127 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x460ef0 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x460ef0 | 65 |
| expr_131 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x460ef0 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x40d0, 8), (register, 0x40d8, 8), (const, 0x4... | — | — |
| stmt_134 | StmtNode | assignment | 0x460ef4 | 67 |
| expr_135 | ExprNode | (unique, 0xab00, 8) (register, 0x40c8, 4) | — | — |
| stmt_136 | StmtNode | store | 0x460ef4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x460ef4 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x460ef8 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x460ef8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x460efc | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | store | 0x460f00 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x460f00 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x460f04 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x460f04 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x460f08 | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x460f0c | 78 |
| expr_157 | ExprNode | None (ram, 0x460e80, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | return | 0x460f28 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x460e48 | *((unique, 0x100000b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4) | exact |
| 1 | 0x460e48 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 2 | 0x460e48 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x460e48 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x460e48 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x460e48 | *((unique, 0x100000c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | exact |
| 6 | 0x460e4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x460e4c | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x460e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 9 | 0x460e50 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x460e50 | if ((unique, 0x31500, 1)) goto (ram, 0x460f10, 1) |  | (ram, 0x460f10, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x460e54 | (register, 0x4000, 8) = int_left((register, 0x40a8, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 12 | 0x460e58 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x460e5c | *((unique, 0x10000040, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x460e5c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x460e60 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 16 | 0x460e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x460e64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x460e64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 19 | 0x460e68 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x460e68 | if ((unique, 0x31500, 1)) goto (ram, 0x460f10, 1) |  | (ram, 0x460f10, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x460e70 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x460e74 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x460e7c | branch((ram, 0x460e88, 1)) |  | (ram, 0x460e88, 1) | inferred |
| 24 | 0x460e80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 25 | 0x460e80 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x460e80 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x460e84 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 28 | 0x460e88 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x460e88 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 30 | 0x460e88 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x460e88 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 32 | 0x460e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 33 | 0x460e8c | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 34 | 0x460e90 | (register, 0x105, 1) = int_less((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 35 | 0x460e90 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 36 | 0x460e94 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 37 | 0x460e94 | (register, 0x40d8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40d8, 8) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x460e98 | if ((register, 0x105, 1)) goto (ram, 0x460eec, 1) |  | (ram, 0x460eec, 1), (register, 0x105, 1) | inferred |
| 39 | 0x460e9c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 40 | 0x460ea8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 41 | 0x460ea8 | (register, 0x40e0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40e0, 8) | (unique, 0x22f00, 4) | inferred |
| 42 | 0x460ea8 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 43 | 0x460eac | (register, 0x4000, 8) = int_left((register, 0x40e0, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x40e0, 8), (const, 0x2, 8) | inferred |
| 44 | 0x460eb0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x460eb4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x460eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x460ebc | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x460ebc | if ((unique, 0x31600, 1)) goto (ram, 0x460ee0, 1) |  | (ram, 0x460ee0, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x460ec0 | (register, 0x4040, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x4040, 8) | (register, 0x40c8, 4) | inferred |
| 50 | 0x460ec4 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 51 | 0x460ed0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 52 | 0x460ed8 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 53 | 0x460edc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x460edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 55 | 0x460ee0 | *((unique, 0x10000078, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x22f00, 4) | exact |
| 56 | 0x460ee0 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x48f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x460ee0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x460ee4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 59 | 0x460ee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x460ee8 | branch((ram, 0x460ef0, 1)) |  | (ram, 0x460ef0, 1) | inferred |
| 61 | 0x460eec | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x460eec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x460ef0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x460ef0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 65 | 0x460ef0 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 66 | 0x460ef0 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 67 | 0x460ef4 | (unique, 0xab00, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0xab00, 8) | (register, 0x40c8, 4) | inferred |
| 68 | 0x460ef4 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 69 | 0x460ef4 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 70 | 0x460ef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x460ef8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 72 | 0x460efc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 73 | 0x460f00 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 74 | 0x460f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 75 | 0x460f04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x460f04 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 77 | 0x460f08 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x40b8, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 78 | 0x460f0c | if ((register, 0x105, 1)) goto (ram, 0x460e80, 1) |  | (ram, 0x460e80, 1), (register, 0x105, 1) | inferred |
| 79 | 0x460f28 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x460e24\n0x460e50"]
    BB1["Block 1\n0x460e54\n0x460e68"]
    BB2["Block 2\n0x460e6c\n0x460e7c"]
    BB3["Block 3\n0x460e88\n0x460e98"]
    BB4["Block 4\n0x460eec\n0x460eec"]
    BB5["Block 5\n0x460e9c\n0x460ebc"]
    BB6["Block 6\n0x460ec0\n0x460edc"]
    BB7["Block 7\n0x460ee0\n0x460ee8"]
    BB8["Block 8\n0x460ef0\n0x460f0c"]
    BB9["Block 9\n0x460e80\n0x460e84"]
    BB10["Block 10\n0x460f10\n0x460f28"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460e24 | 0x460e50 | 0 | 2 |
| 1 | 0x460e54 | 0x460e68 | 1 | 2 |
| 2 | 0x460e6c | 0x460e7c | 1 | 1 |
| 3 | 0x460e88 | 0x460e98 | 2 | 2 |
| 4 | 0x460eec | 0x460eec | 1 | 1 |
| 5 | 0x460e9c | 0x460ebc | 1 | 2 |
| 6 | 0x460ec0 | 0x460edc | 1 | 1 |
| 7 | 0x460ee0 | 0x460ee8 | 2 | 1 |
| 8 | 0x460ef0 | 0x460f0c | 2 | 2 |
| 9 | 0x460e80 | 0x460e84 | 1 | 1 |
| 10 | 0x460f10 | 0x460f28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x460e24\n0x460e53"]
    BB1["Block 1\n0x460e54\n0x460e6b"]
    BB2["Block 2\n0x460e6c\n0x460e7f"]
    BB3["Block 3\n0x460e80\n0x460e87"]
    BB4["Block 4\n0x460e88\n0x460e9b"]
    BB5["Block 5\n0x460e9c\n0x460ebf"]
    BB6["Block 6\n0x460ec0\n0x460edf"]
    BB7["Block 7\n0x460ee0\n0x460eeb"]
    BB8["Block 8\n0x460eec\n0x460eef"]
    BB9["Block 9\n0x460ef0\n0x460f0f"]
    BB10["Block 10\n0x460f10\n0x460f2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x460e24 | 0x460e53 | 12 |
| 1 | 0x460e54 | 0x460e6b | 6 |
| 2 | 0x460e6c | 0x460e7f | 5 |
| 3 | 0x460e80 | 0x460e87 | 2 |
| 4 | 0x460e88 | 0x460e9b | 5 |
| 5 | 0x460e9c | 0x460ebf | 9 |
| 6 | 0x460ec0 | 0x460edf | 8 |
| 7 | 0x460ee0 | 0x460eeb | 3 |
| 8 | 0x460eec | 0x460eef | 1 |
| 9 | 0x460ef0 | 0x460f0f | 8 |
| 10 | 0x460f10 | 0x460f2b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OSArray<int> * |
| parameter | other | OSArray<int> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OSArray["OSArray"]
    OSArray_caller["OSArray"]
    OSArray_caller --> OSArray
    malloc_callee["malloc"]
    OSArray -->|"call"| malloc_callee
    malloc_callee["malloc"]
    OSArray -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    OSArray -->|"call"| memcpy_callee
    free_callee["free"]
    OSArray -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OSArray` | `OSArray<int>` | `0x326d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x460e58` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x460eb0` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x460ed0` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x460ed8` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944760` | — | — | DATA | No | Yes |
| `0x326d6c` | OSArray<int>::OSArray | OSArray<int> | COMPUTED_CALL | Yes | Yes |
| `0x86ec20` | — | — | INDIRECTION | No | Yes |
| `0x8a8488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | OSArray<int>::OSArray | OSArray<int> | WRITE | Yes | Yes |

## Class Context: `OSArray<int>`

```mermaid
classDiagram
    class OSArray_int_ {
        uint numAlloced
        uint numEntries
        int * dataPtr
        OSArray()
        OSArray()
    }
    note "No inheritance relations found"
```

