# Function: `GetEntry`

> **Qualified Name:** `TextureDatabaseRuntime::GetEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x385630` |
| **Signature** | `int GetEntry(TextureDatabaseRuntime * this, char * name, bool * hasSibling)` |
| **Return Type** | `int` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x385630` .. `0x38570f` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:350
DWARF DIE: 153b8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int GetEntry(TextureDatabaseRuntime * this, char * name, bool * hasSibling)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x385630
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: int GetEntry(TextureDatabaseRuntime * this, char * name, bool * hasSibling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HashString @ 0x31d100 | (global)
 * TYPE: char * | char
 * TYPE: bool * | bool
 * TYPE: uint | uint
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:350
   DWARF DIE: 153b8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int GetEntry(TextureDatabaseRuntime * this, char * name, bool *
   hasSibling) */

int __thiscall
TextureDatabaseRuntime::GetEntry(TextureDatabaseRuntime *this,char *name,bool *hasSibling)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  TextureDatabaseEntry *pTVar5;
  
                    /* Unresolved local var: uint nameHash@[???]
                       Unresolved local var: uint startSearch@[???]
                       Unresolved local var: uint endSearch@[???]
                       Unresolved local var: uint hashEntry@[???] */
  uVar1 = HashString(name);
  uVar4 = this->numHashes;
                    /* Begin: inline uint * operator[](TDBArray<unsigned_int> * this, uint index) */
  puVar3 = (this->hashOffsets).dataPtr;
  uVar2 = 0;
  if (uVar4 != 0) {
    uVar2 = uVar1 / uVar4;
  }
  uVar2 = uVar1 - uVar2 * uVar4;
  uVar4 = puVar3[uVar2];
  uVar2 = puVar3[uVar2 + 1];
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint i@[???] */
  if (uVar4 < uVar2) {
    do {
      pTVar5 = (this->super_TextureDatabase).entries.dataPtr;
      while (pTVar5[uVar4].nameHash != uVar1) {
        uVar4 = uVar4 + 1;
        if (uVar2 <= uVar4) {
          return -1;
        }
      }
      *hasSibling = (bool)((byte)(pTVar5[uVar4].flags >> 1) & 1 | *hasSibling);
      pTVar5 = (this->super_TextureDatabase).entries.dataPtr;
                    /* Begin: inline bool IsAffiliate(TextureDatabaseEntry * this) */
      if (((byte)pTVar5[uVar4].flags >> 2 & 1) == 0) {
        return uVar4;
      }
      uVar1 = HashString(pTVar5[uVar4].field_12.matchingName);
      uVar4 = this->numHashes;
      puVar3 = (this->hashOffsets).dataPtr;
      uVar2 = 0;
      if (uVar4 != 0) {
        uVar2 = uVar1 / uVar4;
      }
      uVar2 = uVar1 - uVar2 * uVar4;
      uVar4 = puVar3[uVar2];
      uVar2 = puVar3[uVar2 + 1];
    } while (uVar4 < uVar2);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x385648` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x38564c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x38564c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x385650` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x385650` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x385650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x385654` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x385654` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x385654` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x385654` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 10 | `0x385654` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x385658` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 12 | `0x385658` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 13 | `0x38565c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x38565c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x38565c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x385660` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x385664` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x385664` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x385664` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x385668` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 21 | `0x38566c` | **CBRANCH** | `` | `(ram, 0x3856fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x385670` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x385670` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x385670` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x385670` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x385670` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x385670` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000006e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x385670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x385674` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x385674` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x385674` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x385674` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x385678` | **MULTIEQUAL** | `(unique, 0x1000002a, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x385688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x385688` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x385688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x38568c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 38 | `0x385690` | **CBRANCH** | `` | `(ram, 0x3856a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x385694` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000002a, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x385698` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 41 | `0x38569c` | **CBRANCH** | `` | `(ram, 0x385678, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3856a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x3856a4` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3856a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3856a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 46 | `0x3856ac` | **INT_RIGHT** | `(unique, 0x10000036, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x3856ac` | **INT_AND** | `(unique, 0x10000041, 1)` | `(unique, 0x1000003e, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x3856b0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000041, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 49 | `0x3856b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x1000015a, 1)` | Store value to memory address |
| 50 | `0x3856b4` | **SUBPIECE** | `(unique, 0x1000003e, 1)` | `(unique, 0x10000036, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x3856b4` | **CAST** | `(unique, 0x1000015a, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 52 | `0x3856b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x3856b8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3856b8` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000ae, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3856b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3856c0` | **LOAD** | `(unique, 0x10000158, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x3856c0` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3856c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ce, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3856c0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000158, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x3856c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000039, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x3856c4` | **CBRANCH** | `` | `(ram, 0x385700, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3856c4` | **INT_RIGHT** | `(unique, 0x10000038, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x3856c4` | **INT_AND** | `(unique, 0x10000039, 1)` | `(unique, 0x10000038, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x3856c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 65 | `0x3856c8` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3856c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000de, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3856c8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x3856cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x3856d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x3856d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3856d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x3856d4` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3856d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3856d8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x3856d8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x3856d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3856d8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 78 | `0x3856d8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3856dc` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 80 | `0x3856dc` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 81 | `0x3856e0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x3856e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x3856e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3856e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x3856e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x3856e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x3856e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3856f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 89 | `0x3856f4` | **CBRANCH** | `` | `(ram, 0x385670, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 90 | `0x38570c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x38570c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 92 | `0x38570c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000002a, 4)` | Direct copy/assignment of a value |
| 93 | `0x38570c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 94 | `0x38570c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 95 | `0x38570c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |
| hasSibling | (register, 0x4010, 8) | ? | — | 132 | 146 | 14 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 95 | 533 | 438 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 25 | 34 | 9 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 169 | 178 | 9 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 41 | 516 | 475 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 185 | 516 | 331 |
| uVar4 | (unique, 0x1000002a, 4) | ? | — | 95 | 618 | 523 |
| uVar4 | (register, 0x4050, 4) | ? | — | 516 | 533 | 17 |
| pTVar5 | (register, 0x4048, 8) | ? | — | 148 | 593 | 445 |
| pTVar5 | (register, 0x4058, 8) | ? | — | 67 | 585 | 518 |
| uVar1 | (register, 0x4000, 4) | ? | — | 86 | 509 | 423 |
| uVar1 | (register, 0x4000, 4) | ? | — | 23 | 509 | 486 |
| uVar1 | (register, 0x4000, 4) | ? | — | 167 | 509 | 342 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 54 | 520 | 466 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 198 | 520 | 322 |
| uVar2 | (unique, 0x55700, 4) | ? | — | 35 | 46 | 11 |
| uVar2 | (unique, 0x55700, 4) | ? | — | 179 | 190 | 11 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 34 | 334 | 300 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 29 | 334 | 305 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 32 | 334 | 302 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 178 | 330 | 152 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 173 | 330 | 157 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 176 | 330 | 154 |
| uVar2 | (register, 0x4048, 4) | ? | — | 99 | 520 | 421 |
| puVar3 | (register, 0x4048, 8) | ? | — | 28 | 578 | 550 |
| puVar3 | (register, 0x4048, 8) | ? | — | 172 | 599 | 427 |
| this | (register, 0x4000, 8) | ? | — | 574 | 596 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |
| hasSibling | bool * | 1 |
| this | TextureDatabaseRuntime * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x1000002a, 4) | 0x385678 | INT_ZEXT@0x385674, INT_ADD@0x385694, INT_ZEXT@0x385674, INT_ZEXT@0x385674, COPY@0x38570... |
| uVar4 | (register, 0x4050, 4) | 0x385670 | MULTIEQUAL@0x385678 |
| uVar1 | (register, 0x4000, 4) | 0x385670 | INT_NOTEQUAL@0x38568c |
| uVar2 | (unique, 0x82b00, 4) | 0x385654 | INT_MULT@0x385658 |
| uVar2 | (unique, 0x82b00, 4) | 0x3856d8 | INT_MULT@0x3856dc |
| uVar2 | (register, 0x4048, 4) | 0x385670 | INT_LESSEQUAL@0x385698 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 83

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x385630 | — |
| block_1 | BlockNode | B1 | 0x385654 | — |
| block_2 | BlockNode | B2 | 0x385654 | — |
| block_3 | BlockNode | B3 | 0x385670 | — |
| block_4 | BlockNode | B4 | 0x385678 | — |
| block_5 | BlockNode | B5 | 0x385694 | — |
| block_6 | BlockNode | B6 | 0x385700 | — |
| block_7 | BlockNode | B7 | 0x3856a4 | — |
| block_8 | BlockNode | B8 | 0x385700 | — |
| block_9 | BlockNode | B9 | 0x3856c8 | — |
| block_10 | BlockNode | B10 | 0x3856d8 | — |
| block_11 | BlockNode | B11 | 0x3856d8 | — |
| block_12 | BlockNode | B12 | 0x385700 | — |
| stmt_0 | StmtNode | call | 0x385648 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x38564c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38564c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_6 | StmtNode | load | 0x385650 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x385650 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x385650 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004e, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x385654 | 6 |
| expr_13 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x385654 | 7 |
| expr_15 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x385654 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x385654 | 9 |
| expr_19 | ExprNode | (unique, 0x82b00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x385654 | 10 |
| expr_21 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x385658 | 11 |
| expr_23 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x385658 | 12 |
| expr_25 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38565c | 13 |
| expr_27 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_28 | StmtNode | load | 0x38565c | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38565c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x385660 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x385664 | 17 |
| expr_35 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | load | 0x385664 | 18 |
| expr_37 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x385664 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x385668 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x38566c | 21 |
| expr_43 | ExprNode | None (ram, 0x3856fc, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | load | 0x385670 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x385670 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x385670 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x385670 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x385670 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x385670 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000006e, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x385670 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x385674 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x385674 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x385674 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x385674 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x385678 | 33 |
| expr_67 | ExprNode | (unique, 0x1000002a, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | load | 0x385688 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x385688 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x385688 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38568c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x385690 | 38 |
| expr_77 | ExprNode | None (ram, 0x3856a4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x385694 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000002a, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x385698 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x38569c | 41 |
| expr_83 | ExprNode | None (ram, 0x385678, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | load | 0x3856a4 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3856a4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x3856a4 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009e, 8), (const, 0xe, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3856a8 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3856ac | 46 |
| expr_93 | ExprNode | (unique, 0x10000036, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3856ac | 47 |
| expr_95 | ExprNode | (unique, 0x10000041, 1) (unique, 0x1000003e, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3856b0 | 48 |
| expr_97 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000041, 1), (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | store | 0x3856b4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x1000015a, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3856b4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x10000036, 2), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3856b4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000015a, 1) (unique, 0x74700, 1) | — | — |
| stmt_104 | StmtNode | load | 0x3856b8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3856b8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3856b8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000ae, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3856b8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3856c0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000158, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3856c0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x3856c0 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ce, 8), (const, 0xe, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3856c0 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000158, 2), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3856c4 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000039, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x3856c4 | 61 |
| expr_123 | ExprNode | None (ram, 0x385700, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3856c4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000038, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3856c4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000039, 1) (unique, 0x10000038, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3856c8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3856c8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000de, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x3856c8 | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000de, 8), (const, 0x17, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3856c8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x3856cc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3856d0 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3856d0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3856d4 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3856d4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3856d4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3856d8 | 74 |
| expr_149 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3856d8 | 75 |
| expr_151 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3856d8 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3856d8 | 77 |
| expr_155 | ExprNode | (unique, 0x82b00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3856d8 | 78 |
| expr_157 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3856dc | 79 |
| expr_159 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3856dc | 80 |
| expr_161 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3856e0 | 81 |
| expr_163 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_164 | StmtNode | load | 0x3856e0 | 82 |
| expr_165 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3856e0 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3856e4 | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3856e8 | 85 |
| expr_171 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | load | 0x3856e8 | 86 |
| expr_173 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3856e8 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3856f0 | 88 |
| expr_177 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3856f4 | 89 |
| expr_179 | ExprNode | None (ram, 0x385670, 1), (register, 0x105, 1) | — | — |
| stmt_180 | StmtNode | return | 0x38570c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x38570c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x38570c | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (unique, 0x1000002a, 4) | — | — |
| stmt_186 | StmtNode | return | 0x38570c | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38570c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | return | 0x38570c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x385648 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x38564c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x38564c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 3 | 0x385650 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x385650 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 5 | 0x385650 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004e, 8), (const, 0x8, 8) | inferred |
| 6 | 0x385654 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x385654 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x385654 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 9 | 0x385654 | (unique, 0x82b00, 4) = int_div((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x385654 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 11 | 0x385658 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x385658 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 13 | 0x38565c | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 14 | 0x38565c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x38565c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 16 | 0x385660 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 17 | 0x385664 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 18 | 0x385664 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x385664 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 20 | 0x385668 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 21 | 0x38566c | if ((register, 0x105, 1)) goto (ram, 0x3856fc, 1) |  | (ram, 0x3856fc, 1), (register, 0x105, 1) | inferred |
| 22 | 0x385670 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x385670 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x385670 | (register, 0x4050, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4050, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 25 | 0x385670 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 26 | 0x385670 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x385670 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x20, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000006e, 8), (const, 0x20, 8) | inferred |
| 28 | 0x385670 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 29 | 0x385674 | (register, 0x4040, 8) = int_zext((unique, 0x1000002a, 4)) | (register, 0x4040, 8) | (unique, 0x1000002a, 4) | inferred |
| 30 | 0x385674 | (register, 0x4040, 8) = int_zext((unique, 0x1000002a, 4)) | (register, 0x4040, 8) | (unique, 0x1000002a, 4) | inferred |
| 31 | 0x385674 | (register, 0x4040, 8) = int_zext((unique, 0x1000002a, 4)) | (register, 0x4040, 8) | (unique, 0x1000002a, 4) | inferred |
| 32 | 0x385674 | (register, 0x4040, 8) = int_zext((unique, 0x1000002a, 4)) | (register, 0x4040, 8) | (unique, 0x1000002a, 4) | inferred |
| 33 | 0x385678 | (unique, 0x1000002a, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (unique, 0x1000002a, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x385688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x385688 | (unique, 0x1000008e, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x1000008e, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 36 | 0x385688 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x38568c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x385690 | if ((register, 0x108, 1)) goto (ram, 0x3856a4, 1) |  | (ram, 0x3856a4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x385694 | (unique, 0x22f00, 4) = (unique, 0x1000002a, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000002a, 4), (const, 0x1, 4) | exact |
| 40 | 0x385698 | (register, 0x105, 1) = int_lessequal((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 41 | 0x38569c | if ((register, 0x105, 1)) goto (ram, 0x385678, 1) |  | (ram, 0x385678, 1), (register, 0x105, 1) | inferred |
| 42 | 0x3856a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x3856a4 | (unique, 0x1000009e, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x1000009e, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 44 | 0x3856a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009e, 8), (const, 0xe, 8) | inferred |
| 45 | 0x3856a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 46 | 0x3856ac | (unique, 0x10000036, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000036, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 47 | 0x3856ac | (unique, 0x10000041, 1) = int_and((unique, 0x1000003e, 1), (const, 0x1, 1)) | (unique, 0x10000041, 1) | (unique, 0x1000003e, 1), (const, 0x1, 1) | inferred |
| 48 | 0x3856b0 | (unique, 0x74700, 1) = int_or((unique, 0x10000041, 1), (unique, 0x4a100, 1)) | (unique, 0x74700, 1) | (unique, 0x10000041, 1), (unique, 0x4a100, 1) | inferred |
| 49 | 0x3856b4 | *((register, 0x4010, 8)) = (unique, 0x1000015a, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x1000015a, 1) | exact |
| 50 | 0x3856b4 | (unique, 0x1000003e, 1) = subpiece((unique, 0x10000036, 2), (const, 0x0, 4)) | (unique, 0x1000003e, 1) | (unique, 0x10000036, 2), (const, 0x0, 4) | inferred |
| 51 | 0x3856b4 | (unique, 0x1000015a, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000015a, 1) | (unique, 0x74700, 1) | inferred |
| 52 | 0x3856b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x3856b8 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3856b8 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x20, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000ae, 8), (const, 0x20, 8) | inferred |
| 55 | 0x3856b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3856c0 | (unique, 0x10000158, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000158, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x3856c0 | (unique, 0x100000ce, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x100000ce, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 58 | 0x3856c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ce, 8), (const, 0xe, 8) | inferred |
| 59 | 0x3856c0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000158, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000158, 2), (const, 0x0, 4) | inferred |
| 60 | 0x3856c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000039, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000039, 1), (const, 0x0, 1) | inferred |
| 61 | 0x3856c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x385700, 1) |  | (ram, 0x385700, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x3856c4 | (unique, 0x10000038, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000038, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 63 | 0x3856c4 | (unique, 0x10000039, 1) = int_and((unique, 0x10000038, 1), (const, 0x1, 1)) | (unique, 0x10000039, 1) | (unique, 0x10000038, 1), (const, 0x1, 1) | inferred |
| 64 | 0x3856c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 65 | 0x3856c8 | (unique, 0x100000de, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x100000de, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 66 | 0x3856c8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000de, 8), (const, 0x17, 8) | inferred |
| 67 | 0x3856c8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x1000015b, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 68 | 0x3856cc | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x3856d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x3856d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 71 | 0x3856d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x3856d4 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 73 | 0x3856d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3856d8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x3856d8 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x3856d8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 77 | 0x3856d8 | (unique, 0x82b00, 4) = int_div((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 78 | 0x3856d8 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 79 | 0x3856dc | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 80 | 0x3856dc | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 81 | 0x3856e0 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 82 | 0x3856e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x3856e0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 84 | 0x3856e4 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 85 | 0x3856e8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 86 | 0x3856e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x3856e8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3856f0 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 89 | 0x3856f4 | if ((register, 0x105, 1)) goto (ram, 0x385670, 1) |  | (ram, 0x385670, 1), (register, 0x105, 1) | inferred |
| 90 | 0x38570c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x38570c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 92 | 0x38570c | (register, 0x4000, 4) = copy((unique, 0x1000002a, 4)) | (register, 0x4000, 4) | (unique, 0x1000002a, 4) | inferred |
| 93 | 0x38570c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 94 | 0x38570c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 95 | 0x38570c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x385630\n0x385654"]
    BB1["Block 1\n0x385654\n0x385654"]
    BB2["Block 2\n0x385654\n0x38566c"]
    BB3["Block 3\n0x385670\n0x385674"]
    BB4["Block 4\n0x385678\n0x385690"]
    BB5["Block 5\n0x385694\n0x38569c"]
    BB6["Block 6\n0x385700\n0x38570c"]
    BB7["Block 7\n0x3856a4\n0x3856c4"]
    BB8["Block 8\n0x385700\n0x38570c"]
    BB9["Block 9\n0x3856c8\n0x3856d8"]
    BB10["Block 10\n0x3856d8\n0x3856d8"]
    BB11["Block 11\n0x3856d8\n0x3856f4"]
    BB12["Block 12\n0x385700\n0x38570c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB4
    BB5 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x385630 | 0x385654 | 0 | 2 |
| 1 | 0x385654 | 0x385654 | 1 | 1 |
| 2 | 0x385654 | 0x38566c | 2 | 2 |
| 3 | 0x385670 | 0x385674 | 2 | 1 |
| 4 | 0x385678 | 0x385690 | 2 | 2 |
| 5 | 0x385694 | 0x38569c | 1 | 2 |
| 6 | 0x385700 | 0x38570c | 1 | 0 |
| 7 | 0x3856a4 | 0x3856c4 | 1 | 2 |
| 8 | 0x385700 | 0x38570c | 1 | 0 |
| 9 | 0x3856c8 | 0x3856d8 | 1 | 2 |
| 10 | 0x3856d8 | 0x3856d8 | 1 | 1 |
| 11 | 0x3856d8 | 0x3856f4 | 2 | 2 |
| 12 | 0x385700 | 0x38570c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x385630\n0x38566f"]
    BB1["Block 1\n0x385670\n0x385677"]
    BB2["Block 2\n0x385678\n0x385693"]
    BB3["Block 3\n0x385694\n0x38569f"]
    BB4["Block 4\n0x3856a0\n0x3856a3"]
    BB5["Block 5\n0x3856a4\n0x3856c7"]
    BB6["Block 6\n0x3856c8\n0x3856f7"]
    BB7["Block 7\n0x3856f8\n0x3856fb"]
    BB8["Block 8\n0x3856fc\n0x3856ff"]
    BB9["Block 9\n0x385700\n0x38570f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x385630 | 0x38566f | 16 |
| 1 | 0x385670 | 0x385677 | 2 |
| 2 | 0x385678 | 0x385693 | 7 |
| 3 | 0x385694 | 0x38569f | 3 |
| 4 | 0x3856a0 | 0x3856a3 | 1 |
| 5 | 0x3856a4 | 0x3856c7 | 9 |
| 6 | 0x3856c8 | 0x3856f7 | 12 |
| 7 | 0x3856f8 | 0x3856fb | 1 |
| 8 | 0x3856fc | 0x3856ff | 1 |
| 9 | 0x385700 | 0x38570f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |
| parameter | hasSibling | bool * |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEntry["GetEntry"]
    HashString_callee["HashString"]
    GetEntry -->|"call"| HashString_callee
    HashString_callee["HashString"]
    GetEntry -->|"call"| HashString_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HashString` | `—` | `0x31d100` | `0x385648` | No | Yes | HashString |
| `HashString` | `—` | `0x31d100` | `0x3856cc` | No | Yes | HashString |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869868` | — | — | INDIRECTION | No | Yes |
| `0x892a90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | TextureDatabaseRuntime::GetEntry | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
