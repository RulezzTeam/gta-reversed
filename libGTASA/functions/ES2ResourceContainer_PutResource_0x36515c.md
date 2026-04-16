# Function: `PutResource`

> **Qualified Name:** `ES2ResourceContainer::PutResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36515c` |
| **Signature** | `void PutResource(ES2ResourceContainer * this, GLuint id, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `ES2ResourceContainer` |
| **Class** | `ES2ResourceContainer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x36515c` .. `0x3652ff` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:66
DWARF DIE: b63ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PutResource(ES2ResourceContainer * this, GLuint id, uint size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36515c
 * Qualified namespace: ES2ResourceContainer
 * Class / struct (namespace): ES2ResourceContainer
 * Signature: void PutResource(ES2ResourceContainer * this, GLuint id, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: uint | uint
 * TYPE: ES2Resource * | ES2Resource
 * TYPE: /DWARF/RQES2Texture.cpp/ES2Resource
pack()
Structure ES2Resource {
   0   uint   4   resourceSize    | /DWARF/RQES2Texture.cpp/ES2Resource
pack()
Structure ES2Resource {
   0   uint   4   resourceSize   ""
   4   GLuint   4   id   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: ES2ResourceContainer * | ES2ResourceContainer
 */

/* RQES2Texture.cpp:66
   DWARF DIE: b63ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PutResource(ES2ResourceContainer * this, GLuint id, uint size) */

void __thiscall ES2ResourceContainer::PutResource(ES2ResourceContainer *this,GLuint id,uint size)

{
  ES2Resource EVar1;
  uint uVar2;
  uint uVar3;
  ES2Resource *pEVar4;
  ES2Resource *__src;
  uint uVar5;
  
                    /* Unresolved local var: ES2Resource newResource@[???] */
  uVar2 = this->maxUnusedSize;
  uVar5 = uVar2 + 3;
  if (-1 < (int)uVar2) {
    uVar5 = uVar2;
  }
  if (size < (uint)((int)uVar5 >> 2)) {
    uVar5 = (this->availableResources).numEntries;
    if ((uVar5 != 0) && (uVar2 < this->curSize + size)) {
      do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int toDelete@[???] */
        uVar3 = rand();
        uVar2 = (this->availableResources).numEntries;
        uVar5 = -uVar3;
        if (-1 < (int)uVar3) {
          uVar5 = uVar3;
        }
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = uVar5 / uVar2;
        }
        uVar5 = uVar5 - uVar3 * uVar2;
        pEVar4 = (this->availableResources).dataPtr + uVar5;
        this->curSize = this->curSize - pEVar4->resourceSize;
        (**this->_vptr_ES2ResourceContainer)(this,(ulong)pEVar4->id);
                    /* Begin: inline void RemoveUnordered(OSArray<ES2Resource> * this, uint index)
                        */
        pEVar4 = (this->availableResources).dataPtr;
        pEVar4[uVar5] = pEVar4[(ulong)(this->availableResources).numEntries - 1];
        uVar5 = (this->availableResources).numEntries - 1;
        (this->availableResources).numEntries = uVar5;
      } while ((uVar5 != 0) && ((uint)this->maxUnusedSize < this->curSize + size));
    }
                    /* Begin: inline uint Add(OSArray<ES2Resource> * this, ES2Resource * Item)
                       Begin: inline void CheckSize(OSArray<ES2Resource> * this, uint neededSize) */
    uVar2 = (this->availableResources).numAlloced;
    this->curSize = this->curSize + size;
    if (uVar2 < uVar5 + 1) {
      uVar2 = ((uVar5 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ES2Resource> * this, uint newSize)
                       Unresolved local var: ES2Resource * newPtr@[???] */
      pEVar4 = malloc((ulong)uVar2 << 3);
      __src = (this->availableResources).dataPtr;
      if (__src != (ES2Resource *)0x0) {
        memcpy(pEVar4,__src,(ulong)uVar5 << 3);
        free(__src);
        uVar5 = (this->availableResources).numEntries;
      }
      (this->availableResources).numAlloced = uVar2;
      (this->availableResources).dataPtr = pEVar4;
    }
    else {
      pEVar4 = (this->availableResources).dataPtr;
    }
    EVar1.id = id;
    EVar1.resourceSize = size;
    pEVar4[uVar5] = EVar1;
    (this->availableResources).numEntries = (this->availableResources).numEntries + 1;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x003652c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**this->_vptr_ES2ResourceContainer)(this,(ulong)id);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x365178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x365178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x365180` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x365184` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 4 | `0x365188` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000276, 4)` | Signed integer less-than (<) |
| 5 | `0x365188` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 6 | `0x36518c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 7 | `0x36518c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000026e, 4), (unique, 0x10000272, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x36518c` | **COPY** | `(unique, 0x1000026e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 9 | `0x36518c` | **COPY** | `(unique, 0x10000272, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 10 | `0x365190` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000027a, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 11 | `0x365190` | **CAST** | `(unique, 0x1000027a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 12 | `0x365198` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 4), (unique, 0x1000027e, 4)` | Unsigned integer less-than (<) |
| 13 | `0x365198` | **CBRANCH** | `` | `(ram, 0x3652a4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x365198` | **CAST** | `(unique, 0x1000027e, 4)` | `(unique, 0x26500, 4)` | Type cast without changing bit representation |
| 15 | `0x36519c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x36519c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36519c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3651a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x3651a0` | **CBRANCH** | `` | `(ram, 0x365230, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3651a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x3651a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3651a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 23 | `0x3651b0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 24 | `0x3651b0` | **CBRANCH** | `` | `(ram, 0x365230, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3651b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 26 | `0x3651b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x3651b8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3651b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3651bc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000282, 4)` | Signed integer less-than (<) |
| 30 | `0x3651bc` | **CAST** | `(unique, 0x10000282, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 31 | `0x3651c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3651c0` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3651c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3651c4` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 35 | `0x3651c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3651c4` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000266, 4), (unique, 0x1000026a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3651c4` | **COPY** | `(unique, 0x10000266, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 38 | `0x3651c4` | **COPY** | `(unique, 0x1000026a, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 39 | `0x3651c8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x3651c8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x3651c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3651c8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x39c00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 43 | `0x3651c8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3651cc` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 45 | `0x3651cc` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x39c00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 46 | `0x3651cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3651cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x3651d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3651d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x3651d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3651dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 52 | `0x3651dc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3651e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 54 | `0x3651e0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3651e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 56 | `0x3651ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 57 | `0x3651ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3651f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 59 | `0x3651f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x3651f4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3651f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3651f8` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x3651fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x3651fc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3651fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x365200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x365200` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x365200` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x365200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x365208` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 71 | `0x365208` | **INT_SUB** | `(unique, 0x10000116, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 72 | `0x365208` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x36520c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 74 | `0x36520c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x365210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x365210` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x365210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x365214` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 79 | `0x365218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 80 | `0x365218` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x365218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x36521c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x36521c` | **CBRANCH** | `` | `(ram, 0x365230, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x365220` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 85 | `0x365220` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 86 | `0x365220` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x365220` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x365224` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x4010, 4)` | Integer addition |
| 89 | `0x36522c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000286, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 90 | `0x36522c` | **CBRANCH** | `` | `(ram, 0x3651b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x36522c` | **CAST** | `(unique, 0x10000286, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 92 | `0x365230` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x365230` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x78c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x365230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x365234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 96 | `0x365234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x365234` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x365238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x36523c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 100 | `0x365240` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 101 | `0x365244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 102 | `0x365244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x365248` | **CBRANCH** | `` | `(ram, 0x3652cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 104 | `0x365250` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x365260` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 106 | `0x365260` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x365260` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 108 | `0x365264` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 109 | `0x365268` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x36526c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x36526c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x36526c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x365274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x365274` | **CBRANCH** | `` | `(ram, 0x365298, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x365278` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x36527c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 117 | `0x365288` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 118 | `0x365290` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 119 | `0x365294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x365294` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x365294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x365298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 123 | `0x365298` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x365298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x365298` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x36529c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 127 | `0x36529c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x36529c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3652a0` | **BRANCH** | `` | `(ram, 0x3652d0, 1)` | Unconditional jump to target address |
| 130 | `0x3652a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 131 | `0x3652a4` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3652b4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 133 | `0x3652c8` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x3652c8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 135 | `0x3652cc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x3652cc` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3652cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3652d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3652d0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3652d4` | **PIECE** | `(unique, 0x29600, 8)` | `(unique, 0x29604, 4), (unique, 0x29600, 4)` | Concatenate two values into a larger one |
| 141 | `0x3652d4` | **COPY** | `(unique, 0x29604, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 142 | `0x3652d4` | **COPY** | `(unique, 0x29600, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 143 | `0x3652d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x3652d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x29600, 8)` | Store value to memory address |
| 145 | `0x3652d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3652dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x3652dc` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3652dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3652e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 150 | `0x3652e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 151 | `0x3652e4` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3652e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3652fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x39c00, 4) | ? | — | 127 | 459 | 332 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 462 | 991 | 529 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 77 | 782 | 705 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 285 | 784 | 499 |
| uVar5 | (unique, 0x55700, 4) | ? | — | 130 | 983 | 853 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 185 | 782 | 597 |
| uVar5 | (unique, 0x10000266, 4) | ? | — | 459 | 986 | 527 |
| uVar5 | (unique, 0x1000026a, 4) | ? | — | 459 | 987 | 528 |
| uVar5 | (unique, 0x1000026e, 4) | ? | — | 462 | 988 | 526 |
| uVar5 | (unique, 0x10000272, 4) | ? | — | 462 | 989 | 527 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 310 | 783 | 473 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 783 | 784 | 1 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 227 | 784 | 557 |
| __src | (register, 0x40b8, 8) | ? | — | 271 | 283 | 12 |
| pEVar4 | (unique, 0x24100, 8) | ? | — | 929 | 934 | 5 |
| pEVar4 | (register, 0x4000, 8) | ? | — | 269 | 753 | 484 |
| pEVar4 | (register, 0x4040, 8) | ? | — | 162 | 942 | 780 |
| pEVar4 | (register, 0x40b0, 8) | ? | — | 753 | 964 | 211 |
| pEVar4 | (register, 0x40b0, 8) | ? | — | 357 | 753 | 396 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 129 | 489 | 360 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 124 | 489 | 365 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 127 | 489 | 362 |
| uVar3 | (register, 0x4000, 4) | ? | — | 104 | 993 | 889 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 263 | 288 | 25 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 990 | 954 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 106 | 129 | 23 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 222 | 238 | 16 |
| EVar1 | (unique, 0x29600, 8) | ? | — | 304 | 314 | 10 |
| id | (register, 0x4008, 4) | ? | — | 39 | 984 | 945 |
| size | (register, 0x4010, 4) | ? | — | 74 | 985 | 911 |
| this | (register, 0x4000, 8) | ? | — | 160 | 967 | 807 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef GLuint uint | 1 |
| size | uint | 1 |
| this | ES2ResourceContainer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x39c00, 4) | 0x3651c4 | INT_DIV@0x3651c8, INT_SUB@0x3651cc |
| uVar5 | (unique, 0x3b200, 4) | 0x36518c | CAST@0x365190 |
| uVar5 | (register, 0x40c0, 4) | 0x3652d0 | INT_ZEXT@0x3652d8 |
| uVar5 | (register, 0x40c0, 4) | 0x365298 | MULTIEQUAL@0x3652d0 |
| uVar5 | (register, 0x40c0, 4) | 0x365230 | INT_ADD@0x365238, INT_ZEXT@0x365278, MULTIEQUAL@0x365298, MULTIEQUAL@0x3652d0 |
| pEVar4 | (register, 0x40b0, 8) | 0x3652d0 | PTRADD@0x3652d8 |
| uVar3 | (unique, 0x82b00, 4) | 0x3651c8 | INT_MULT@0x3651cc |

### SSA Def-Use Graph

Nodes: 31 | Edges: 114

## Decompiler AST

Nodes: 327 | Edges: 326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36515c | — |
| block_1 | BlockNode | B1 | 0x36518c | — |
| block_2 | BlockNode | B2 | 0x36518c | — |
| block_3 | BlockNode | B3 | 0x3652a4 | — |
| block_4 | BlockNode | B4 | 0x36519c | — |
| block_5 | BlockNode | B5 | 0x3651a4 | — |
| block_6 | BlockNode | B6 | 0x3651b4 | — |
| block_7 | BlockNode | B7 | 0x3651c4 | — |
| block_8 | BlockNode | B8 | 0x3651c4 | — |
| block_9 | BlockNode | B9 | 0x3651c8 | — |
| block_10 | BlockNode | B10 | 0x3651c8 | — |
| block_11 | BlockNode | B11 | 0x365220 | — |
| block_12 | BlockNode | B12 | 0x365230 | — |
| block_13 | BlockNode | B13 | 0x3652cc | — |
| block_14 | BlockNode | B14 | 0x36524c | — |
| block_15 | BlockNode | B15 | 0x365278 | — |
| block_16 | BlockNode | B16 | 0x365298 | — |
| block_17 | BlockNode | B17 | 0x3652d0 | — |
| stmt_0 | StmtNode | load | 0x365178 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x365178 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x365180 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x365184 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x365188 | 4 |
| expr_9 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000276, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x365188 | 5 |
| expr_11 | ExprNode | (unique, 0x10000276, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x36518c | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x36518c | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000026e, 4), (unique, 0x10000272, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36518c | 8 |
| expr_17 | ExprNode | (unique, 0x1000026e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36518c | 9 |
| expr_19 | ExprNode | (unique, 0x10000272, 4) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x365190 | 10 |
| expr_21 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000027a, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x365190 | 11 |
| expr_23 | ExprNode | (unique, 0x1000027a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x365198 | 12 |
| expr_25 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 4), (unique, 0x1000027e, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x365198 | 13 |
| expr_27 | ExprNode | None (ram, 0x3652a4, 1), (unique, 0x2000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x365198 | 14 |
| expr_29 | ExprNode | (unique, 0x1000027e, 4) (unique, 0x26500, 4) | — | — |
| stmt_30 | StmtNode | load | 0x36519c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36519c | 16 |
| expr_33 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36519c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3651a0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3651a0 | 19 |
| expr_39 | ExprNode | None (ram, 0x365230, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3651a4 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3651a4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3651a8 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3651b0 | 23 |
| expr_47 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3651b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x365230, 1), (unique, 0x2000, 1) | — | — |
| stmt_50 | StmtNode | call | 0x3651b4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3651b8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3651b8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3651b8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3651bc | 29 |
| expr_59 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000282, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3651bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000282, 4) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | load | 0x3651c0 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3651c0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3651c0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3651c4 | 34 |
| expr_69 | ExprNode | (unique, 0x39c00, 4) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3651c4 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3651c4 | 36 |
| expr_73 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000266, 4), (unique, 0x1000026a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3651c4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000266, 4) (unique, 0x39c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3651c4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000026a, 4) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3651c8 | 39 |
| expr_79 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3651c8 | 40 |
| expr_81 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3651c8 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3651c8 | 42 |
| expr_85 | ExprNode | (unique, 0x82b00, 4) (unique, 0x39c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3651c8 | 43 |
| expr_87 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3651cc | 44 |
| expr_89 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3651cc | 45 |
| expr_91 | ExprNode | (unique, 0x55700, 4) (unique, 0x39c00, 4), (unique, 0x55500, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3651cc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x55700, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3651cc | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x55700, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3651d4 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_98 | StmtNode | load | 0x3651d8 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3651d8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3651dc | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3651dc | 52 |
| expr_105 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3651e0 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3651e0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3651e8 | 55 |
| expr_111 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | store | 0x3651ec | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3651ec | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3651f0 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3651f4 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3651f4 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3651f4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3651f8 | 62 |
| expr_125 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3651fc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3651fc | 64 |
| expr_129 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3651fc | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x365200 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x365200 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x365200 | 68 |
| expr_137 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x365200 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x365208 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x365208 | 71 |
| expr_143 | ExprNode | (unique, 0x10000116, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x365208 | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x10000116, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | store | 0x36520c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36520c | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_150 | StmtNode | load | 0x365210 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x365210 | 76 |
| expr_153 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x365210 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012e, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x365214 | 78 |
| expr_157 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | store | 0x365218 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x365218 | 80 |
| expr_161 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x365218 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x36521c | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x36521c | 83 |
| expr_167 | ExprNode | None (ram, 0x365230, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | load | 0x365220 | 84 |
| expr_169 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_170 | StmtNode | load | 0x365220 | 85 |
| expr_171 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x365220 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x365220 | 87 |
| expr_175 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x365224 | 88 |
| expr_177 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x4010, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36522c | 89 |
| expr_179 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000286, 4), (unique, 0x23d00, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x36522c | 90 |
| expr_181 | ExprNode | None (ram, 0x3651b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x36522c | 91 |
| expr_183 | ExprNode | (unique, 0x10000286, 4) (unique, 0x47c00, 4) | — | — |
| stmt_184 | StmtNode | load | 0x365230 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x365230 | 93 |
| expr_187 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_188 | StmtNode | assignment | 0x365230 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_190 | StmtNode | load | 0x365234 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x365234 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x365234 | 97 |
| expr_195 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x365238 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36523c | 99 |
| expr_199 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x365240 | 100 |
| expr_201 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_202 | StmtNode | store | 0x365244 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x365244 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x365248 | 103 |
| expr_207 | ExprNode | None (ram, 0x3652cc, 1), (register, 0x105, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x365250 | 104 |
| expr_209 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x365260 | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x365260 | 106 |
| expr_213 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x365260 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x365264 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_218 | StmtNode | call | 0x365268 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x36526c | 110 |
| expr_221 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x36526c | 111 |
| expr_223 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36526c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x365274 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x365274 | 114 |
| expr_229 | ExprNode | None (ram, 0x365298, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x365278 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36527c | 116 |
| expr_233 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_234 | StmtNode | call | 0x365288 | 117 |
| expr_235 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_236 | StmtNode | call | 0x365290 | 118 |
| expr_237 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x365294 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x365294 | 120 |
| expr_241 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x365294 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018e, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x365298 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x365298 | 123 |
| expr_247 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x365298 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x365298 | 125 |
| expr_251 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | store | 0x36529c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x36529c | 127 |
| expr_255 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36529c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3652a0 | 129 |
| expr_259 | ExprNode | None (ram, 0x3652d0, 1) | — | — |
| stmt_260 | StmtNode | load | 0x3652a4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3652a4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3652b4 | 132 |
| expr_265 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | call | 0x3652c8 | 133 |
| expr_267 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_268 | StmtNode | return | 0x3652c8 | 134 |
| expr_269 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | load | 0x3652cc | 135 |
| expr_271 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3652cc | 136 |
| expr_273 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3652cc | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3652d0 | 138 |
| expr_277 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3652d0 | 139 |
| expr_279 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3652d4 | 140 |
| expr_281 | ExprNode | (unique, 0x29600, 8) (unique, 0x29604, 4), (unique, 0x29600, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3652d4 | 141 |
| expr_283 | ExprNode | (unique, 0x29604, 4) (register, 0x4008, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3652d4 | 142 |
| expr_285 | ExprNode | (unique, 0x29600, 4) (register, 0x4010, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3652d8 | 143 |
| expr_287 | ExprNode | (unique, 0xab00, 8) (register, 0x40c0, 4) | — | — |
| stmt_288 | StmtNode | store | 0x3652d8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x29600, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3652d8 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x3652dc | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3652dc | 147 |
| expr_295 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3652dc | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001de, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3652e0 | 149 |
| expr_299 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | store | 0x3652e4 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3652e4 | 151 |
| expr_303 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3652e4 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | return | 0x3652fc | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365178 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x365178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x365180 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x365184 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 4 | 0x365188 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000276, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000276, 4) | inferred |
| 5 | 0x365188 | (unique, 0x10000276, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000276, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x36518c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 7 | 0x36518c | (unique, 0x3b200, 4) = phi((unique, 0x1000026e, 4), (unique, 0x10000272, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000026e, 4), (unique, 0x10000272, 4) | inferred |
| 8 | 0x36518c | (unique, 0x1000026e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000026e, 4) | (unique, 0x22f00, 4) | inferred |
| 9 | 0x36518c | (unique, 0x10000272, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000272, 4) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x365190 | (unique, 0x26500, 4) = int_sright((unique, 0x1000027a, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x1000027a, 4), (const, 0x2, 4) | inferred |
| 11 | 0x365190 | (unique, 0x1000027a, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000027a, 4) | (unique, 0x3b200, 4) | inferred |
| 12 | 0x365198 | (unique, 0x2000, 1) = int_less((register, 0x4010, 4), (unique, 0x1000027e, 4)) | (unique, 0x2000, 1) | (register, 0x4010, 4), (unique, 0x1000027e, 4) | inferred |
| 13 | 0x365198 | if ((unique, 0x2000, 1)) goto (ram, 0x3652a4, 1) |  | (ram, 0x3652a4, 1), (unique, 0x2000, 1) | inferred |
| 14 | 0x365198 | (unique, 0x1000027e, 4) = cast((unique, 0x26500, 4)) | (unique, 0x1000027e, 4) | (unique, 0x26500, 4) | inferred |
| 15 | 0x36519c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x36519c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x36519c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 18 | 0x3651a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3651a0 | if ((unique, 0x31500, 1)) goto (ram, 0x365230, 1) |  | (ram, 0x365230, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x3651a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x3651a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 22 | 0x3651a8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 23 | 0x3651b0 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 24 | 0x3651b0 | if ((unique, 0x2000, 1)) goto (ram, 0x365230, 1) |  | (ram, 0x365230, 1), (unique, 0x2000, 1) | inferred |
| 25 | 0x3651b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 26 | 0x3651b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x3651b8 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3651b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3651bc | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000282, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000282, 4) | inferred |
| 30 | 0x3651bc | (unique, 0x10000282, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000282, 4) | (register, 0x4000, 4) | inferred |
| 31 | 0x3651c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3651c0 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3651c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3651c4 | (unique, 0x39c00, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x39c00, 4) | (register, 0x4000, 4) | inferred |
| 35 | 0x3651c4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 36 | 0x3651c4 | (unique, 0x39c00, 4) = phi((unique, 0x10000266, 4), (unique, 0x1000026a, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000266, 4), (unique, 0x1000026a, 4) | inferred |
| 37 | 0x3651c4 | (unique, 0x10000266, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000266, 4) | (unique, 0x39c00, 4) | inferred |
| 38 | 0x3651c4 | (unique, 0x1000026a, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000026a, 4) | (register, 0x4000, 4) | inferred |
| 39 | 0x3651c8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x3651c8 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x3651c8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 42 | 0x3651c8 | (unique, 0x82b00, 4) = int_div((unique, 0x39c00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x39c00, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x3651c8 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 44 | 0x3651cc | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 45 | 0x3651cc | (unique, 0x55700, 4) = (unique, 0x39c00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x39c00, 4), (unique, 0x55500, 4) | exact |
| 46 | 0x3651cc | (register, 0x4040, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4040, 8) | (unique, 0x55700, 4) | inferred |
| 47 | 0x3651cc | (register, 0x4040, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4040, 8) | (unique, 0x55700, 4) | inferred |
| 48 | 0x3651d4 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 49 | 0x3651d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x3651d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 51 | 0x3651dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 52 | 0x3651dc | (unique, 0x100000ce, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3651e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 54 | 0x3651e0 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3651e8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 56 | 0x3651ec | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 57 | 0x3651ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 58 | 0x3651f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 59 | 0x3651f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x3651f4 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x3651f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3651f8 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x3651fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x3651fc | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3651fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 66 | 0x365200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x365200 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x365200 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 69 | 0x365200 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 70 | 0x365208 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 71 | 0x365208 | (unique, 0x10000116, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x10000116, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 72 | 0x365208 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 73 | 0x36520c | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 74 | 0x36520c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 75 | 0x365210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x365210 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 77 | 0x365210 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012e, 8), (const, 0x4, 8) | inferred |
| 78 | 0x365214 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 79 | 0x365218 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 80 | 0x365218 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 81 | 0x365218 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8), (const, 0x4, 8) | inferred |
| 82 | 0x36521c | (unique, 0x31500, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x36521c | if ((unique, 0x31500, 1)) goto (ram, 0x365230, 1) |  | (ram, 0x365230, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x365220 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 85 | 0x365220 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 86 | 0x365220 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 87 | 0x365220 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 88 | 0x365224 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x4010, 4) | exact |
| 89 | 0x36522c | (unique, 0x1d00, 1) = int_less((unique, 0x10000286, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000286, 4), (unique, 0x23d00, 4) | inferred |
| 90 | 0x36522c | if ((unique, 0x1d00, 1)) goto (ram, 0x3651b4, 1) |  | (ram, 0x3651b4, 1), (unique, 0x1d00, 1) | inferred |
| 91 | 0x36522c | (unique, 0x10000286, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000286, 4) | (unique, 0x47c00, 4) | inferred |
| 92 | 0x365230 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x365230 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x78c00, 4), (... | inferred |
| 94 | 0x365230 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 95 | 0x365234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 96 | 0x365234 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 97 | 0x365234 | (unique, 0x1000016e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x365238 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 99 | 0x36523c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 100 | 0x365240 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 101 | 0x365244 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 102 | 0x365244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 103 | 0x365248 | if ((register, 0x105, 1)) goto (ram, 0x3652cc, 1) |  | (ram, 0x3652cc, 1), (register, 0x105, 1) | inferred |
| 104 | 0x365250 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 105 | 0x365260 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 106 | 0x365260 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 107 | 0x365260 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 108 | 0x365264 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 109 | 0x365268 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x36526c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x36526c | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 112 | 0x36526c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 113 | 0x365274 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x365274 | if ((unique, 0x31600, 1)) goto (ram, 0x365298, 1) |  | (ram, 0x365298, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x365278 | (register, 0x4040, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x4040, 8) | (register, 0x40c0, 4) | inferred |
| 116 | 0x36527c | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 117 | 0x365288 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 118 | 0x365290 | (ram, 0x32dd10, 8)((register, 0x40b8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b8, 8) | inferred |
| 119 | 0x365294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x365294 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 121 | 0x365294 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018e, 8), (const, 0x4, 8) | inferred |
| 122 | 0x365298 | *((unique, 0x100001a6, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x22f00, 4) | exact |
| 123 | 0x365298 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | inferred |
| 124 | 0x365298 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 125 | 0x365298 | (unique, 0x100001a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x36529c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 127 | 0x36529c | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 128 | 0x36529c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3652a0 | branch((ram, 0x3652d0, 1)) |  | (ram, 0x3652d0, 1) | inferred |
| 130 | 0x3652a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 131 | 0x3652a4 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3652b4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 133 | 0x3652c8 | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 134 | 0x3652c8 | return  |  | (const, 0x1, 4) | inferred |
| 135 | 0x3652cc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x3652cc | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 137 | 0x3652cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3652d0 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 139 | 0x3652d0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 140 | 0x3652d4 | (unique, 0x29600, 8) = piece((unique, 0x29604, 4), (unique, 0x29600, 4)) | (unique, 0x29600, 8) | (unique, 0x29604, 4), (unique, 0x29600, 4) | inferred |
| 141 | 0x3652d4 | (unique, 0x29604, 4) = copy((register, 0x4008, 4)) | (unique, 0x29604, 4) | (register, 0x4008, 4) | inferred |
| 142 | 0x3652d4 | (unique, 0x29600, 4) = copy((register, 0x4010, 4)) | (unique, 0x29600, 4) | (register, 0x4010, 4) | inferred |
| 143 | 0x3652d8 | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 144 | 0x3652d8 | *((unique, 0xe300, 8)) = (unique, 0x29600, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x29600, 8) | exact |
| 145 | 0x3652d8 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3652dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x3652dc | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 148 | 0x3652dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001de, 8), (const, 0x4, 8) | inferred |
| 149 | 0x3652e0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 150 | 0x3652e4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 151 | 0x3652e4 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 152 | 0x3652e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8) | inferred |
| 153 | 0x3652fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x36515c\n0x36518c"]
    BB1["Block 1\n0x36518c\n0x36518c"]
    BB2["Block 2\n0x36518c\n0x365198"]
    BB3["Block 3\n0x3652a4\n0x3652c8"]
    BB4["Block 4\n0x36519c\n0x3651a0"]
    BB5["Block 5\n0x3651a4\n0x3651b0"]
    BB6["Block 6\n0x3651b4\n0x3651c4"]
    BB7["Block 7\n0x3651c4\n0x3651c4"]
    BB8["Block 8\n0x3651c4\n0x3651c8"]
    BB9["Block 9\n0x3651c8\n0x3651c8"]
    BB10["Block 10\n0x3651c8\n0x36521c"]
    BB11["Block 11\n0x365220\n0x36522c"]
    BB12["Block 12\n0x365230\n0x365248"]
    BB13["Block 13\n0x3652cc\n0x3652cc"]
    BB14["Block 14\n0x36524c\n0x365274"]
    BB15["Block 15\n0x365278\n0x365294"]
    BB16["Block 16\n0x365298\n0x3652a0"]
    BB17["Block 17\n0x3652d0\n0x3652fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36515c | 0x36518c | 0 | 2 |
| 1 | 0x36518c | 0x36518c | 1 | 1 |
| 2 | 0x36518c | 0x365198 | 2 | 2 |
| 3 | 0x3652a4 | 0x3652c8 | 1 | 0 |
| 4 | 0x36519c | 0x3651a0 | 1 | 2 |
| 5 | 0x3651a4 | 0x3651b0 | 1 | 2 |
| 6 | 0x3651b4 | 0x3651c4 | 2 | 2 |
| 7 | 0x3651c4 | 0x3651c4 | 1 | 1 |
| 8 | 0x3651c4 | 0x3651c8 | 2 | 2 |
| 9 | 0x3651c8 | 0x3651c8 | 1 | 1 |
| 10 | 0x3651c8 | 0x36521c | 2 | 2 |
| 11 | 0x365220 | 0x36522c | 1 | 2 |
| 12 | 0x365230 | 0x365248 | 4 | 2 |
| 13 | 0x3652cc | 0x3652cc | 1 | 1 |
| 14 | 0x36524c | 0x365274 | 1 | 2 |
| 15 | 0x365278 | 0x365294 | 1 | 1 |
| 16 | 0x365298 | 0x3652a0 | 2 | 1 |
| 17 | 0x3652d0 | 0x3652fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x36515c\n0x36519b"]
    BB1["Block 1\n0x36519c\n0x3651a3"]
    BB2["Block 2\n0x3651a4\n0x3651b3"]
    BB3["Block 3\n0x3651b4\n0x36521f"]
    BB4["Block 4\n0x365220\n0x36522f"]
    BB5["Block 5\n0x365230\n0x36524b"]
    BB6["Block 6\n0x36524c\n0x365277"]
    BB7["Block 7\n0x365278\n0x365297"]
    BB8["Block 8\n0x365298\n0x3652a3"]
    BB9["Block 9\n0x3652a4\n0x3652cb"]
    BB10["Block 10\n0x3652cc\n0x3652cf"]
    BB11["Block 11\n0x3652d0\n0x3652ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36515c | 0x36519b | 16 |
| 1 | 0x36519c | 0x3651a3 | 2 |
| 2 | 0x3651a4 | 0x3651b3 | 4 |
| 3 | 0x3651b4 | 0x36521f | 27 |
| 4 | 0x365220 | 0x36522f | 4 |
| 5 | 0x365230 | 0x36524b | 7 |
| 6 | 0x36524c | 0x365277 | 11 |
| 7 | 0x365278 | 0x365297 | 8 |
| 8 | 0x365298 | 0x3652a3 | 3 |
| 9 | 0x3652a4 | 0x3652cb | 10 |
| 10 | 0x3652cc | 0x3652cf | 1 |
| 11 | 0x3652d0 | 0x3652ff | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 10 | 11 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef GLuint uint |
| parameter | size | uint |
| parameter | this | ES2ResourceContainer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PutResource["PutResource"]
    PutResource_caller["PutResource"]
    PutResource_caller --> PutResource
    rand_callee["rand"]
    PutResource -->|"call"| rand_callee
    None_callee[""]
    PutResource --->|"indirect"| None_callee
    malloc_callee["malloc"]
    PutResource -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    PutResource -->|"call"| memcpy_callee
    free_callee["free"]
    PutResource -->|"call"| free_callee
    None_callee[""]
    PutResource --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PutResource` | `ES2ResourceContainer` | `0x3206b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x3651b4` | No | Yes | rand |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3651f8` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x365268` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x365288` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x365290` | No | Yes | free |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x3652c8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941408` | — | — | DATA | No | Yes |
| `0x3206bc` | ES2ResourceContainer::PutResource | ES2ResourceContainer | COMPUTED_CALL | Yes | Yes |
| `0x8684a0` | — | — | INDIRECTION | No | Yes |
| `0x88dcd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | ES2ResourceContainer::PutResource | ES2ResourceContainer | WRITE | Yes | Yes |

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
