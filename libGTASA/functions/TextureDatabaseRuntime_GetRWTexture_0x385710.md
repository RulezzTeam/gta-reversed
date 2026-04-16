# Function: `GetRWTexture`

> **Qualified Name:** `TextureDatabaseRuntime::GetRWTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x385710` |
| **Signature** | `RwTexture * GetRWTexture(TextureDatabaseRuntime * this, int entryNum)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x385710` .. `0x38582b` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:374
DWARF DIE: 153fc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwTexture * GetRWTexture(TextureDatabaseRuntime * this, int entryNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x385710
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: RwTexture * GetRWTexture(TextureDatabaseRuntime * this, int entryNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadFullTexture @ 0x38582c | TextureDatabaseRuntime
 * CALLEE: LoadInstance @ 0x3853f0 | TextureDatabaseEntry
 * CALLEE: StreamFullTexture @ 0x385b50 | TextureDatabaseRuntime
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: ushort | ushort
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 */

/* batexdb_runtime.cpp:374
   DWARF DIE: 153fc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwTexture * GetRWTexture(TextureDatabaseRuntime * this, int entryNum)
    */

RwTexture * __thiscall
TextureDatabaseRuntime::GetRWTexture(TextureDatabaseRuntime *this,int entryNum)

{
  TextureDatabaseEntry *this_00;
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  if (entryNum == -1) {
    return (RwTexture *)0x0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: TextureDatabaseEntry * entry@[???]
                       Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
  this_00 = (this->super_TextureDatabase).entries.dataPtr + (uint)entryNum;
                    /* Begin: inline RwTexture * GetInstance(TextureDatabaseEntry * this) */
  if ((this_00->field_12).instance == (RwTexture *)0x0) {
    if ((*(ushort *)&this_00->field_0xc & 0xf00) == 0x100) {
      uVar2 = LoadFullTexture(this,entryNum);
      storedTexels = storedTexels + uVar2;
      goto LAB_003857fc;
    }
                    /* Begin: inline TextureListingContainer *
                       operator[](TDBArray<TextureListingContainer> * this, uint index) */
    TextureDatabaseEntry::LoadInstance
              (this_00,(this->super_TextureDatabase).thumbs
                       [(this->super_TextureDatabase).loadedFormat].dataPtr + (uint)entryNum);
  }
  else {
    uVar1 = *(ushort *)&this_00->field_0xc >> 0xc;
    if (uVar1 == 5) {
                    /* Begin: inline void CancelDeletion(TextureDatabaseRuntime * this, uint index)
                       Begin: inline void RemoveItemUnordered(TDBArray<unsigned_int> * this, uint *
                       Item)
                       Begin: inline int Find(TDBArray<unsigned_int> * this, uint * Item)
                       Begin: lexical_block_0_2_0_0_0
                       Unresolved local var: uint i@[???] */
      uVar2 = (this->deletionQueue).numEntries;
      if (uVar2 != 0) {
        puVar3 = (this->deletionQueue).dataPtr;
        uVar4 = 0;
        do {
          if (puVar3[uVar4] == entryNum) {
                    /* Begin: inline void RemoveUnordered(TDBArray<unsigned_int> * this, uint index)
                        */
            puVar3[uVar4] = puVar3[(ulong)uVar2 - 1];
            (this->deletionQueue).numEntries = (this->deletionQueue).numEntries - 1;
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar2);
      }
      goto LAB_003857fc;
    }
    if (uVar1 != 4) goto LAB_003857fc;
  }
  StreamFullTexture(this,entryNum);
LAB_003857fc:
  return (this_00->field_12).instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x385724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x38572c` | **CBRANCH** | `` | `(ram, 0x38576c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x385730` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x385730` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x385730` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000052, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x385730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x385734` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000017c, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x385734` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000190, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x385734` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x385734` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 10 | `0x385740` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x385748` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 12 | `0x385748` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x385748` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x38574c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 15 | `0x38574c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38574c` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 17 | `0x385750` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x385750` | **CBRANCH** | `` | `(ram, 0x385774, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x385754` | **INT_RIGHT** | `(unique, 0x1000004f, 2)` | `(unique, 0x4a500, 2), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x385758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000004f, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 21 | `0x38575c` | **CBRANCH** | `` | `(ram, 0x3857a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x385760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000004f, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 23 | `0x385764` | **CBRANCH** | `` | `(ram, 0x3857f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x385774` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf00, 2)` | Bitwise AND |
| 25 | `0x385778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x100, 2)` | Integer equality comparison (==) |
| 26 | `0x38577c` | **CBRANCH** | `` | `(ram, 0x3857d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x385788` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38582c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 28 | `0x385788` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x385798` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x99aa28, 4), (register, 0x4000, 4)` | Integer addition |
| 30 | `0x3857a0` | **BRANCH** | `` | `(ram, 0x3857fc, 1)` | Unconditional jump to target address |
| 31 | `0x3857a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x3857a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3857a4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3857a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3857a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3857a8` | **CBRANCH** | `` | `(ram, 0x3857fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3857ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x3857ac` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3857ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3857b0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x3857b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3857b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x3857b4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3857b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3857b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3857bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 47 | `0x3857c0` | **CBRANCH** | `` | `(ram, 0x385810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3857c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x3857c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 50 | `0x3857cc` | **CBRANCH** | `` | `(ram, 0x3857b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3857d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3857d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x3857d4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3857d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3857e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x3857e0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3857e0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000ba, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3857e0` | **PTRADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3857e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3857e8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x15, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3857ec` | **CALL** | `` | `(ram, 0x3853f0, 8), (unique, 0x24100, 8), (register, 0x4008, 8)` | Direct function call |
| 62 | `0x3857ec` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3857f0` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3857f8` | **CALL** | `` | `(ram, 0x385b50, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 65 | `0x3857f8` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3857fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000194, 8)` | Load value from memory address |
| 67 | `0x3857fc` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3857fc` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x385800` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 70 | `0x385800` | **COPY** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4)` | Direct copy/assignment of a value |
| 71 | `0x385800` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x38580c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 73 | `0x38580c` | **COPY** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4)` | Direct copy/assignment of a value |
| 74 | `0x38580c` | **COPY** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4)` | Direct copy/assignment of a value |
| 75 | `0x38580c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 76 | `0x385814` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 77 | `0x385814` | **INT_SUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 78 | `0x385814` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x100000d2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x385818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 80 | `0x385818` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x385818` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x38581c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x38581c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x38581c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x385820` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x385824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 87 | `0x385824` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x385824` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x385824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x385828` | **BRANCH** | `` | `(ram, 0x3857fc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (register, 0x4048, 8) | ? | — | 109 | 562 | 453 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 104 | 136 | 32 |
| uVar2 | (register, 0x4000, 4) | ? | — | 190 | 200 | 10 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 132 | 490 | 358 |
| uVar4 | (register, 0x4050, 4) | ? | — | 112 | 490 | 378 |
| uVar4 | (register, 0x4050, 4) | ? | — | 489 | 490 | 1 |
| entryNum | (register, 0x4008, 4) | ? | — | 28 | 592 | 564 |
| this | (register, 0x4000, 8) | ? | — | 102 | 565 | 463 |
| uVar1 | (unique, 0x1000004f, 2) | ? | — | 62 | 499 | 437 |
| this_00 | (unique, 0x24100, 8) | ? | — | 224 | 548 | 324 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entryNum | int | 1 |
| this | TextureDatabaseRuntime * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | TextureDatabaseRuntime * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4050, 4) | 0x3857b4 | INT_ZEXT@0x3857b4, INT_ZEXT@0x3857b8, INT_ADD@0x3857c4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 41

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x385710 | — |
| block_1 | BlockNode | B1 | 0x38576c | — |
| block_2 | BlockNode | B2 | 0x385730 | — |
| block_3 | BlockNode | B3 | 0x385774 | — |
| block_4 | BlockNode | B4 | 0x3857d4 | — |
| block_5 | BlockNode | B5 | 0x385780 | — |
| block_6 | BlockNode | B6 | 0x385754 | — |
| block_7 | BlockNode | B7 | 0x3857a4 | — |
| block_8 | BlockNode | B8 | 0x3857ac | — |
| block_9 | BlockNode | B9 | 0x3857b4 | — |
| block_10 | BlockNode | B10 | 0x385810 | — |
| block_11 | BlockNode | B11 | 0x3857c4 | — |
| block_12 | BlockNode | B12 | 0x385760 | — |
| block_13 | BlockNode | B13 | 0x3857f0 | — |
| block_14 | BlockNode | B14 | 0x3857fc | — |
| stmt_0 | StmtNode | assignment | 0x385724 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x38572c | 1 |
| expr_3 | ExprNode | None (ram, 0x38576c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x385730 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x385730 | 3 |
| expr_7 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x385730 | 4 |
| expr_9 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000052, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x385730 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x385734 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x385734 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000190, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x385734 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017c, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x385734 | 9 |
| expr_19 | ExprNode | (unique, 0x10000190, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x385740 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | load | 0x385748 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x385748 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (const, 0x17, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x385748 | 13 |
| expr_27 | ExprNode | (unique, 0x10000180, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x38574c | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38574c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38574c | 16 |
| expr_33 | ExprNode | (unique, 0x10000188, 8) (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x385750 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x385750 | 18 |
| expr_37 | ExprNode | None (ram, 0x385774, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x385754 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004f, 2) (unique, 0x4a500, 2), (const, 0xc, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x385758 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x1000004f, 2), (const, 0x5, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x38575c | 21 |
| expr_43 | ExprNode | None (ram, 0x3857a4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x385760 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x1000004f, 2), (const, 0x4, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x385764 | 23 |
| expr_47 | ExprNode | None (ram, 0x3857f0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x385774 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xf00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x385778 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x100, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x38577c | 26 |
| expr_53 | ExprNode | None (ram, 0x3857d4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | call | 0x385788 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x38582c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x385788 | 28 |
| expr_57 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0xbe, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x385798 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (ram, 0x99aa28, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3857a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3857fc, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3857a4 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3857a4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3857a4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3857a4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007a, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3857a8 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3857a8 | 36 |
| expr_73 | ExprNode | None (ram, 0x3857fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | load | 0x3857ac | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3857ac | 38 |
| expr_77 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3857ac | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3857b0 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3857b4 | 41 |
| expr_83 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3857b4 | 42 |
| expr_85 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3857b4 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3857b4 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3857b8 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3857bc | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3857c0 | 47 |
| expr_95 | ExprNode | None (ram, 0x385810, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3857c4 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3857c8 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3857cc | 50 |
| expr_101 | ExprNode | None (ram, 0x3857b4, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3857d4 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3857d4 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3857d4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3857d4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0xa0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3857e0 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3857e0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3857e0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000ba, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3857e0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000013a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x3857e0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3857e8 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | call | 0x3857ec | 61 |
| expr_123 | ExprNode | None (ram, 0x3853f0, 8), (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3857ec | 62 |
| expr_125 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0xe0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3857f0 | 63 |
| expr_127 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | — | — |
| stmt_128 | StmtNode | call | 0x3857f8 | 64 |
| expr_129 | ExprNode | None (ram, 0x385b50, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3857f8 | 65 |
| expr_131 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x66, 4) | — | — |
| stmt_132 | StmtNode | load | 0x3857fc | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000194, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3857fc | 67 |
| expr_135 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4)... | — | — |
| stmt_136 | StmtNode | assignment | 0x3857fc | 68 |
| expr_137 | ExprNode | (unique, 0x10000194, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x385800 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x385800 | 70 |
| expr_141 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x385800 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | return | 0x38580c | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38580c | 73 |
| expr_147 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38580c | 74 |
| expr_149 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4) | — | — |
| stmt_150 | StmtNode | return | 0x38580c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | load | 0x385814 | 76 |
| expr_153 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x385814 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x385814 | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x100000d2, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | store | 0x385818 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x385818 | 80 |
| expr_161 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0xa4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x385818 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_164 | StmtNode | load | 0x38581c | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x38581c | 83 |
| expr_167 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x38581c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x385820 | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | store | 0x385824 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x385824 | 87 |
| expr_175 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0xab, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x385824 | 88 |
| expr_177 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x385824 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x385828 | 90 |
| expr_181 | ExprNode | None (ram, 0x3857fc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x385724 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x38572c | if ((register, 0x108, 1)) goto (ram, 0x38576c, 1) |  | (ram, 0x38576c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x385730 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x385730 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x385730 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x20, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000052, 8), (const, 0x20, 8) | inferred |
| 5 | 0x385730 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 6 | 0x385734 | (register, 0x4040, 8) = int_zext((unique, 0x1000017c, 4)) | (register, 0x4040, 8) | (unique, 0x1000017c, 4) | inferred |
| 7 | 0x385734 | (register, 0x4040, 8) = int_zext((unique, 0x10000190, 4)) | (register, 0x4040, 8) | (unique, 0x10000190, 4) | inferred |
| 8 | 0x385734 | (unique, 0x1000017c, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000017c, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x385734 | (unique, 0x10000190, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000190, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x385740 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 11 | 0x385748 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 12 | 0x385748 | (register, 0x40a8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x17, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (const, 0x17, 8) | inferred |
| 13 | 0x385748 | (unique, 0x10000180, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000180, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 14 | 0x38574c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 15 | 0x38574c | (unique, 0xbe00, 8) = ptrsub((unique, 0x24100, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0xc, 8) | inferred |
| 16 | 0x38574c | (unique, 0x10000188, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000188, 8) | (unique, 0xbe00, 8) | inferred |
| 17 | 0x385750 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x385750 | if ((unique, 0x31600, 1)) goto (ram, 0x385774, 1) |  | (ram, 0x385774, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x385754 | (unique, 0x1000004f, 2) = int_right((unique, 0x4a500, 2), (const, 0xc, 4)) | (unique, 0x1000004f, 2) | (unique, 0x4a500, 2), (const, 0xc, 4) | inferred |
| 20 | 0x385758 | (register, 0x108, 1) = int_equal((unique, 0x1000004f, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x1000004f, 2), (const, 0x5, 2) | inferred |
| 21 | 0x38575c | if ((register, 0x108, 1)) goto (ram, 0x3857a4, 1) |  | (ram, 0x3857a4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x385760 | (register, 0x108, 1) = int_notequal((unique, 0x1000004f, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x1000004f, 2), (const, 0x4, 2) | inferred |
| 23 | 0x385764 | if ((register, 0x108, 1)) goto (ram, 0x3857f0, 1) |  | (ram, 0x3857f0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x385774 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf00, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf00, 2) | inferred |
| 25 | 0x385778 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x100, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x100, 2) | inferred |
| 26 | 0x38577c | if ((register, 0x108, 1)) goto (ram, 0x3857d4, 1) |  | (ram, 0x3857d4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x385788 | (register, 0x4000, 4) = (ram, 0x38582c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x38582c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 28 | 0x385788 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0xbe, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0xbe, 4) | inferred |
| 29 | 0x385798 | (unique, 0x23d00, 4) = (ram, 0x99aa28, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (ram, 0x99aa28, 4), (register, 0x4000, 4) | exact |
| 30 | 0x3857a0 | branch((ram, 0x3857fc, 1)) |  | (ram, 0x3857fc, 1) | inferred |
| 31 | 0x3857a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x3857a4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x3857a4 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 34 | 0x3857a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007a, 8), (const, 0x4, 8) | inferred |
| 35 | 0x3857a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3857a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3857fc, 1) |  | (ram, 0x3857fc, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x3857ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x3857ac | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 39 | 0x3857ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3857b0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x3857b4 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 42 | 0x3857b4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x3857b4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 44 | 0x3857b4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 45 | 0x3857b8 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 46 | 0x3857bc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 47 | 0x3857c0 | if ((register, 0x108, 1)) goto (ram, 0x385810, 1) |  | (ram, 0x385810, 1), (register, 0x108, 1) | inferred |
| 48 | 0x3857c4 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 49 | 0x3857c8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x3857cc | if ((register, 0x105, 1)) goto (ram, 0x3857b4, 1) |  | (ram, 0x3857b4, 1), (register, 0x105, 1) | inferred |
| 51 | 0x3857d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3857d4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x3857d4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3857d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0xa0, 8) | inferred |
| 55 | 0x3857e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x3857e0 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3857e0 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x30, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000ba, 8), (const, 0x30, 8) | inferred |
| 58 | 0x3857e0 | (unique, 0x10000162, 8) = ptradd((unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 59 | 0x3857e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 60 | 0x3857e8 | (register, 0x4008, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x15, 8)) | (register, 0x4008, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x15, 8) | inferred |
| 61 | 0x3857ec | (ram, 0x3853f0, 8)((unique, 0x24100, 8), (register, 0x4008, 8)) |  | (ram, 0x3853f0, 8), (unique, 0x24100, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x3857ec | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0xe0, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0xe0, 4) | inferred |
| 63 | 0x3857f0 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 64 | 0x3857f8 | (ram, 0x385b50, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x385b50, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 65 | 0x3857f8 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x66, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x66, 4) | inferred |
| 66 | 0x3857fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000194, 8) | exact |
| 67 | 0x3857fc | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (unique, 0x23d00, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (unique... | inferred |
| 68 | 0x3857fc | (unique, 0x10000194, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000194, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 69 | 0x385800 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x385800 | (ram, 0x99aa28, 4) = copy((ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4) | inferred |
| 71 | 0x385800 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x38580c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x38580c | (ram, 0x99aa28, 4) = copy((ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4) | inferred |
| 74 | 0x38580c | (ram, 0x99aa28, 4) = copy((ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4) | inferred |
| 75 | 0x38580c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x385814 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 77 | 0x385814 | (unique, 0x100000d2, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 78 | 0x385814 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x100000d2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x100000d2, 8), (const, 0x4, 8) | inferred |
| 79 | 0x385818 | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 80 | 0x385818 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0xa4, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0xa4, 4) | inferred |
| 81 | 0x385818 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 82 | 0x38581c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x38581c | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 84 | 0x38581c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | inferred |
| 85 | 0x385820 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 86 | 0x385824 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 87 | 0x385824 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0xab, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0xab, 4) | inferred |
| 88 | 0x385824 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 89 | 0x385824 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | inferred |
| 90 | 0x385828 | branch((ram, 0x3857fc, 1)) |  | (ram, 0x3857fc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x385710\n0x38572c"]
    BB1["Block 1\n0x38576c\n0x38580c"]
    BB2["Block 2\n0x385730\n0x385750"]
    BB3["Block 3\n0x385774\n0x38577c"]
    BB4["Block 4\n0x3857d4\n0x3857ec"]
    BB5["Block 5\n0x385780\n0x3857a0"]
    BB6["Block 6\n0x385754\n0x38575c"]
    BB7["Block 7\n0x3857a4\n0x3857a8"]
    BB8["Block 8\n0x3857ac\n0x3857b0"]
    BB9["Block 9\n0x3857b4\n0x3857c0"]
    BB10["Block 10\n0x385810\n0x385828"]
    BB11["Block 11\n0x3857c4\n0x3857cc"]
    BB12["Block 12\n0x385760\n0x385764"]
    BB13["Block 13\n0x3857f0\n0x3857f8"]
    BB14["Block 14\n0x3857fc\n0x38580c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x385710 | 0x38572c | 0 | 2 |
| 1 | 0x38576c | 0x38580c | 1 | 0 |
| 2 | 0x385730 | 0x385750 | 1 | 2 |
| 3 | 0x385774 | 0x38577c | 1 | 2 |
| 4 | 0x3857d4 | 0x3857ec | 1 | 1 |
| 5 | 0x385780 | 0x3857a0 | 1 | 1 |
| 6 | 0x385754 | 0x38575c | 1 | 2 |
| 7 | 0x3857a4 | 0x3857a8 | 1 | 2 |
| 8 | 0x3857ac | 0x3857b0 | 1 | 1 |
| 9 | 0x3857b4 | 0x3857c0 | 2 | 2 |
| 10 | 0x385810 | 0x385828 | 1 | 1 |
| 11 | 0x3857c4 | 0x3857cc | 1 | 2 |
| 12 | 0x385760 | 0x385764 | 1 | 2 |
| 13 | 0x3857f0 | 0x3857f8 | 2 | 1 |
| 14 | 0x3857fc | 0x38580c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x385710\n0x38572f"]
    BB1["Block 1\n0x385730\n0x385753"]
    BB2["Block 2\n0x385754\n0x38575f"]
    BB3["Block 3\n0x385760\n0x385767"]
    BB4["Block 4\n0x385768\n0x38576b"]
    BB5["Block 5\n0x38576c\n0x385773"]
    BB6["Block 6\n0x385774\n0x38577f"]
    BB7["Block 7\n0x385780\n0x3857a3"]
    BB8["Block 8\n0x3857a4\n0x3857ab"]
    BB9["Block 9\n0x3857ac\n0x3857b3"]
    BB10["Block 10\n0x3857b4\n0x3857c3"]
    BB11["Block 11\n0x3857c4\n0x3857cf"]
    BB12["Block 12\n0x3857d0\n0x3857d3"]
    BB13["Block 13\n0x3857d4\n0x3857ef"]
    BB14["Block 14\n0x3857f0\n0x3857fb"]
    BB15["Block 15\n0x3857fc\n0x3857ff"]
    BB16["Block 16\n0x385800\n0x38580f"]
    BB17["Block 17\n0x385810\n0x38582b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x385710 | 0x38572f | 8 |
| 1 | 0x385730 | 0x385753 | 9 |
| 2 | 0x385754 | 0x38575f | 3 |
| 3 | 0x385760 | 0x385767 | 2 |
| 4 | 0x385768 | 0x38576b | 1 |
| 5 | 0x38576c | 0x385773 | 2 |
| 6 | 0x385774 | 0x38577f | 3 |
| 7 | 0x385780 | 0x3857a3 | 9 |
| 8 | 0x3857a4 | 0x3857ab | 2 |
| 9 | 0x3857ac | 0x3857b3 | 2 |
| 10 | 0x3857b4 | 0x3857c3 | 4 |
| 11 | 0x3857c4 | 0x3857cf | 3 |
| 12 | 0x3857d0 | 0x3857d3 | 1 |
| 13 | 0x3857d4 | 0x3857ef | 7 |
| 14 | 0x3857f0 | 0x3857fb | 3 |
| 15 | 0x3857fc | 0x3857ff | 1 |
| 16 | 0x385800 | 0x38580f | 4 |
| 17 | 0x385810 | 0x38582b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |
| 2 | 13 |
| 2 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entryNum | int |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38582c, 8) |
| call_arg | callee: (ram, 0x3853f0, 8) |
| call_arg | callee: (ram, 0x385b50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    GetRWTexture["GetRWTexture"]
    GetTexture_caller["GetTexture"]
    GetTexture_caller --> GetRWTexture
    Load_caller["Load"]
    Load_caller --> GetRWTexture
    LoadFullTexture_callee["LoadFullTexture"]
    GetRWTexture -->|"call"| LoadFullTexture_callee
    LoadInstance_callee["LoadInstance"]
    GetRWTexture -->|"call"| LoadInstance_callee
    StreamFullTexture_callee["StreamFullTexture"]
    GetRWTexture -->|"call"| StreamFullTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTexture` | `TextureDatabaseRuntime` | `0x386718` |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` | `0x385788` | No | No |  |
| `LoadInstance` | `TextureDatabaseEntry` | `0x3853f0` | `0x3857ec` | No | No |  |
| `StreamFullTexture` | `TextureDatabaseRuntime` | `0x385b50` | `0x3857f8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869870` | — | — | INDIRECTION | No | Yes |
| `0x892ab0` | — | — | DATA | No | Yes |
| `0x386960` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38793c` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | TextureDatabaseRuntime::GetRWTexture | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
