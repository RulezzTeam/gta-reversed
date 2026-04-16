# Function: `GetResource`

> **Qualified Name:** `ES2ResourceContainer::GetResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365074` |
| **Signature** | `GLuint GetResource(ES2ResourceContainer * this, uint size)` |
| **Return Type** | `typedef GLuint uint` |
| **Namespace** | `ES2ResourceContainer` |
| **Class** | `ES2ResourceContainer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x365074` .. `0x36515b` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:42
DWARF DIE: b6265
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: GLuint GetResource(ES2ResourceContainer * this, uint size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365074
 * Qualified namespace: ES2ResourceContainer
 * Class / struct (namespace): ES2ResourceContainer
 * Signature: GLuint GetResource(ES2ResourceContainer * this, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ES2Resource * | ES2Resource
 * TYPE: uint | uint
 * TYPE: ES2ResourceContainer * | ES2ResourceContainer
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

/* RQES2Texture.cpp:42
   DWARF DIE: b6265
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: GLuint GetResource(ES2ResourceContainer * this, uint size) */

GLuint __thiscall ES2ResourceContainer::GetResource(ES2ResourceContainer *this,uint size)

{
  uint uVar1;
  GLuint GVar2;
  uint uVar3;
  uint uVar4;
  ES2Resource *pEVar5;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[DW_OP_constu: 0; DW_OP_stack_value] */
  uVar1 = (this->availableResources).numEntries;
  if (uVar1 == 0) {
    return 0;
  }
  pEVar5 = (this->availableResources).dataPtr;
  uVar4 = 0;
  do {
    if (pEVar5[uVar4].resourceSize == size) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: GLuint ret@[???] */
      GVar2 = pEVar5[uVar4].id;
                    /* Begin: inline void RemoveUnordered(OSArray<ES2Resource> * this, uint index)
                        */
      this->curSize = this->curSize - size;
      pEVar5[uVar4] = pEVar5[(ulong)uVar1 - 1];
      (this->availableResources).numEntries = (this->availableResources).numEntries - 1;
      return GVar2;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < uVar1);
  pEVar5 = (this->availableResources).dataPtr;
  uVar4 = 0;
  while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint i@[???] */
    uVar3 = pEVar5[uVar4].resourceSize;
    if ((size < uVar3) && (uVar3 <= size * 3 >> 1)) break;
    uVar4 = uVar4 + 1;
    if (uVar1 <= uVar4) {
      return 0;
    }
  }
                    /* Begin: lexical_block_1_1
                       Unresolved local var: GLuint ret@[???] */
  GVar2 = pEVar5[uVar4].id;
                    /* Begin: inline void RemoveUnordered(OSArray<ES2Resource> * this, uint index)
                        */
  this->curSize = this->curSize - uVar3;
  pEVar5[uVar4] = pEVar5[(ulong)uVar1 - 1];
  (this->availableResources).numEntries = (this->availableResources).numEntries - 1;
  return GVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x365074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x365074` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x365074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x365074` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x365074` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x365078` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x365078` | **CBRANCH** | `` | `(ram, 0x3650e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x36507c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x36507c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36507c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x365080` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x365084` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x365084` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x365084` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x36508c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 15 | `0x36508c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x36508c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x365090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 18 | `0x365094` | **CBRANCH** | `` | `(ram, 0x3650f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x365098` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x36509c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 21 | `0x3650a0` | **CBRANCH** | `` | `(ram, 0x365084, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3650a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3650a4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3650a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3650a8` | **INT_MULT** | `(unique, 0x1000001c, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer multiplication |
| 26 | `0x3650ac` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3650b0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000001c, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x3650b4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3650b4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3650b4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3650bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 32 | `0x3650bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3650bc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3650c4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4008, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 35 | `0x3650c4` | **CBRANCH** | `` | `(ram, 0x3650d0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3650cc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x49a00, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 37 | `0x3650cc` | **CBRANCH** | `` | `(ram, 0x365128, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3650d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x3650d4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 40 | `0x3650d8` | **CBRANCH** | `` | `(ram, 0x3650b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3650e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x3650e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x3650f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x3650f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x3650f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x3650f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3650f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3650fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x3650fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x365104` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer subtraction |
| 51 | `0x365108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 52 | `0x365108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x36510c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 54 | `0x36510c` | **INT_SUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 55 | `0x36510c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x365110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 57 | `0x365114` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x365114` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x365114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x365118` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 61 | `0x36511c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 62 | `0x36511c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x36511c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x365124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 65 | `0x365124` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 66 | `0x365128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x365128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x36512c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x365130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x365130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x365138` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 72 | `0x36513c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 73 | `0x36513c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x365140` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 75 | `0x365140` | **INT_SUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 76 | `0x365140` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x365144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 78 | `0x365148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x365148` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x365148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x36514c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 82 | `0x365150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 83 | `0x365150` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x365150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x365158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 86 | `0x365158` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEVar5 | (register, 0x4050, 8) | ? | — | 6 | 362 | 356 |
| pEVar5 | (register, 0x4050, 8) | ? | — | 46 | 373 | 327 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 30 | 315 | 285 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 94 | 321 | 227 |
| uVar4 | (register, 0x4040, 4) | ? | — | 30 | 388 | 358 |
| uVar4 | (register, 0x4040, 4) | ? | — | 314 | 315 | 1 |
| uVar4 | (register, 0x4058, 4) | ? | — | 94 | 390 | 296 |
| uVar4 | (register, 0x4058, 4) | ? | — | 320 | 321 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 386 | 385 |
| size | (register, 0x4008, 4) | ? | — | 21 | 343 | 322 |
| this | (register, 0x4000, 8) | ? | — | 346 | 376 | 30 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 65 | 136 | 71 |
| GVar2 | (unique, 0x48f00, 4) | ? | — | 166 | 247 | 81 |
| GVar2 | (unique, 0x48f00, 4) | ? | — | 126 | 246 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | uint | 1 |
| this | ES2ResourceContainer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 4) | 0x365084 | INT_ZEXT@0x365084, INT_ZEXT@0x365084, INT_ADD@0x365098 |
| uVar4 | (register, 0x4058, 4) | 0x3650b4 | INT_ZEXT@0x3650b4, INT_ZEXT@0x3650b4, INT_ADD@0x3650d0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 55

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365074 | — |
| block_1 | BlockNode | B1 | 0x3650e8 | — |
| block_2 | BlockNode | B2 | 0x36507c | — |
| block_3 | BlockNode | B3 | 0x365084 | — |
| block_4 | BlockNode | B4 | 0x3650f4 | — |
| block_5 | BlockNode | B5 | 0x365098 | — |
| block_6 | BlockNode | B6 | 0x3650a4 | — |
| block_7 | BlockNode | B7 | 0x3650b4 | — |
| block_8 | BlockNode | B8 | 0x3650c8 | — |
| block_9 | BlockNode | B9 | 0x365128 | — |
| block_10 | BlockNode | B10 | 0x3650d0 | — |
| block_11 | BlockNode | B11 | 0x3650dc | — |
| stmt_0 | StmtNode | load | 0x365074 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x365074 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x365074 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x365074 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x365074 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x365078 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x365078 | 6 |
| expr_13 | ExprNode | None (ram, 0x3650e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x36507c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36507c | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36507c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x365080 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x365084 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x365084 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x365084 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | load | 0x36508c | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36508c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_32 | StmtNode | assignment | 0x36508c | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x365090 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x365094 | 18 |
| expr_37 | ExprNode | None (ram, 0x3650f4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x365098 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36509c | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3650a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x365084, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | load | 0x3650a4 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3650a4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3650a4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3650a8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001c, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3650ac | 26 |
| expr_53 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3650b0 | 27 |
| expr_55 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000001c, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3650b4 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3650b4 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3650b4 | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 4) | — | — |
| stmt_62 | StmtNode | load | 0x3650bc | 31 |
| expr_63 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3650bc | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | assignment | 0x3650bc | 33 |
| expr_67 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3650c4 | 34 |
| expr_69 | ExprNode | (unique, 0x2000, 1) (register, 0x4008, 4), (unique, 0x49a00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3650c4 | 35 |
| expr_71 | ExprNode | None (ram, 0x3650d0, 1), (unique, 0x2000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3650cc | 36 |
| expr_73 | ExprNode | (unique, 0x2000, 1) (unique, 0x49a00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3650cc | 37 |
| expr_75 | ExprNode | None (ram, 0x365128, 1), (unique, 0x2000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3650d0 | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3650d4 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3650d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x3650b4, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | return | 0x3650e4 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3650e4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | return | 0x3650f0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3650f0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x3650f4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3650f4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3650f8 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | load | 0x3650fc | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3650fc | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x365104 | 50 |
| expr_101 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_102 | StmtNode | store | 0x365108 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x365108 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_106 | StmtNode | load | 0x36510c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36510c | 54 |
| expr_109 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36510c | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (unique, 0x1000009a, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | store | 0x365110 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_114 | StmtNode | load | 0x365114 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x365114 | 58 |
| expr_117 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x365114 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x365118 | 60 |
| expr_121 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | store | 0x36511c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36511c | 62 |
| expr_125 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36511c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | return | 0x365124 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x365124 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | load | 0x365128 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x365128 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36512c | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | load | 0x365130 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x365130 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x365138 | 71 |
| expr_143 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_144 | StmtNode | store | 0x36513c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36513c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | load | 0x365140 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x365140 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x365140 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (unique, 0x100000f2, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | store | 0x365144 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | load | 0x365148 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x365148 | 79 |
| expr_159 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x365148 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36514c | 81 |
| expr_163 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | store | 0x365150 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x365150 | 83 |
| expr_167 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x365150 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | return | 0x365158 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x365158 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x365074 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x365074 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x4, 8) | inferred |
| 3 | 0x365074 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x365074 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x365078 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x365078 | if ((unique, 0x31500, 1)) goto (ram, 0x3650e8, 1) |  | (ram, 0x3650e8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x36507c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x36507c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x36507c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 10 | 0x365080 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x365084 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x365084 | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 13 | 0x365084 | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 14 | 0x36508c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 15 | 0x36508c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 16 | 0x36508c | (unique, 0x1000004a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 17 | 0x365090 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x365094 | if ((register, 0x108, 1)) goto (ram, 0x3650f4, 1) |  | (ram, 0x3650f4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x365098 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 20 | 0x36509c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x3650a0 | if ((register, 0x105, 1)) goto (ram, 0x365084, 1) |  | (ram, 0x365084, 1), (register, 0x105, 1) | inferred |
| 22 | 0x3650a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3650a4 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3650a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3650a8 | (unique, 0x1000001c, 4) = int_mult((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x1000001c, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 26 | 0x3650ac | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3650b0 | (unique, 0x50c00, 4) = int_right((unique, 0x1000001c, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000001c, 4), (const, 0x1, 4) | inferred |
| 28 | 0x3650b4 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x3650b4 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 30 | 0x3650b4 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 31 | 0x3650bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 32 | 0x3650bc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3650bc | (unique, 0x1000006a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3650c4 | (unique, 0x2000, 1) = int_less((register, 0x4008, 4), (unique, 0x49a00, 4)) | (unique, 0x2000, 1) | (register, 0x4008, 4), (unique, 0x49a00, 4) | inferred |
| 35 | 0x3650c4 | if ((unique, 0x2000, 1)) goto (ram, 0x3650d0, 1) |  | (ram, 0x3650d0, 1), (unique, 0x2000, 1) | inferred |
| 36 | 0x3650cc | (unique, 0x2000, 1) = int_lessequal((unique, 0x49a00, 4), (unique, 0x50c00, 4)) | (unique, 0x2000, 1) | (unique, 0x49a00, 4), (unique, 0x50c00, 4) | inferred |
| 37 | 0x3650cc | if ((unique, 0x2000, 1)) goto (ram, 0x365128, 1) |  | (ram, 0x365128, 1), (unique, 0x2000, 1) | inferred |
| 38 | 0x3650d0 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 39 | 0x3650d4 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 40 | 0x3650d8 | if ((register, 0x105, 1)) goto (ram, 0x3650b4, 1) |  | (ram, 0x3650b4, 1), (register, 0x105, 1) | inferred |
| 41 | 0x3650e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x3650e4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x3650f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x3650f0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x3650f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x3650f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x3650f8 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3650fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x3650fc | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 50 | 0x365104 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 51 | 0x365108 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 52 | 0x365108 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 53 | 0x36510c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 54 | 0x36510c | (unique, 0x1000009a, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x1000009a, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 55 | 0x36510c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 56 | 0x365110 | *((unique, 0x24100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 57 | 0x365114 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x365114 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x365114 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | inferred |
| 60 | 0x365118 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 61 | 0x36511c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 62 | 0x36511c | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x36511c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | inferred |
| 64 | 0x365124 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 65 | 0x365124 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 66 | 0x365128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x365128 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 68 | 0x36512c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 69 | 0x365130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x365130 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 71 | 0x365138 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | exact |
| 72 | 0x36513c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 73 | 0x36513c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x365140 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 75 | 0x365140 | (unique, 0x100000f2, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x100000f2, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 76 | 0x365140 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 77 | 0x365144 | *((unique, 0x24100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 78 | 0x365148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x365148 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x365148 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x4, 8) | inferred |
| 81 | 0x36514c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 82 | 0x365150 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 83 | 0x365150 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 84 | 0x365150 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | inferred |
| 85 | 0x365158 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 86 | 0x365158 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x365074\n0x365078"]
    BB1["Block 1\n0x3650e8\n0x3650f0"]
    BB2["Block 2\n0x36507c\n0x365080"]
    BB3["Block 3\n0x365084\n0x365094"]
    BB4["Block 4\n0x3650f4\n0x365124"]
    BB5["Block 5\n0x365098\n0x3650a0"]
    BB6["Block 6\n0x3650a4\n0x3650b0"]
    BB7["Block 7\n0x3650b4\n0x3650c4"]
    BB8["Block 8\n0x3650c8\n0x3650cc"]
    BB9["Block 9\n0x365128\n0x365158"]
    BB10["Block 10\n0x3650d0\n0x3650d8"]
    BB11["Block 11\n0x3650dc\n0x3650e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB7
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x365074 | 0x365078 | 0 | 2 |
| 1 | 0x3650e8 | 0x3650f0 | 1 | 0 |
| 2 | 0x36507c | 0x365080 | 1 | 1 |
| 3 | 0x365084 | 0x365094 | 2 | 2 |
| 4 | 0x3650f4 | 0x365124 | 1 | 0 |
| 5 | 0x365098 | 0x3650a0 | 1 | 2 |
| 6 | 0x3650a4 | 0x3650b0 | 1 | 1 |
| 7 | 0x3650b4 | 0x3650c4 | 2 | 2 |
| 8 | 0x3650c8 | 0x3650cc | 1 | 2 |
| 9 | 0x365128 | 0x365158 | 1 | 0 |
| 10 | 0x3650d0 | 0x3650d8 | 2 | 2 |
| 11 | 0x3650dc | 0x3650e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x365074\n0x36507b"]
    BB1["Block 1\n0x36507c\n0x365083"]
    BB2["Block 2\n0x365084\n0x365097"]
    BB3["Block 3\n0x365098\n0x3650a3"]
    BB4["Block 4\n0x3650a4\n0x3650b3"]
    BB5["Block 5\n0x3650b4\n0x3650c7"]
    BB6["Block 6\n0x3650c8\n0x3650cf"]
    BB7["Block 7\n0x3650d0\n0x3650db"]
    BB8["Block 8\n0x3650dc\n0x3650e7"]
    BB9["Block 9\n0x3650e8\n0x3650f3"]
    BB10["Block 10\n0x3650f4\n0x365127"]
    BB11["Block 11\n0x365128\n0x36515b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x365074 | 0x36507b | 2 |
| 1 | 0x36507c | 0x365083 | 2 |
| 2 | 0x365084 | 0x365097 | 5 |
| 3 | 0x365098 | 0x3650a3 | 3 |
| 4 | 0x3650a4 | 0x3650b3 | 4 |
| 5 | 0x3650b4 | 0x3650c7 | 5 |
| 6 | 0x3650c8 | 0x3650cf | 2 |
| 7 | 0x3650d0 | 0x3650db | 3 |
| 8 | 0x3650dc | 0x3650e7 | 3 |
| 9 | 0x3650e8 | 0x3650f3 | 3 |
| 10 | 0x3650f4 | 0x365127 | 13 |
| 11 | 0x365128 | 0x36515b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | uint |
| parameter | this | ES2ResourceContainer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868498` | — | — | INDIRECTION | No | Yes |
| `0x88dcb8` | — | — | DATA | No | Yes |

## Class Context: `ES2ResourceContainer`

```mermaid
classDiagram
    class ES2ResourceContainer {
        _func_int * * _vptr$ES2ResourceContainer
        OSArray<ES2Resource> availableResources
        int maxUnusedSize
        int curSize
        PutResource()
        GetResource()
        PutResource()
        Cleanup()
        ES2ResourceContainer()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922198`
