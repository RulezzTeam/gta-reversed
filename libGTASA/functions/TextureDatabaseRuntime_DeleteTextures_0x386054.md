# Function: `DeleteTextures`

> **Qualified Name:** `TextureDatabaseRuntime::DeleteTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386054` |
| **Signature** | `uint DeleteTextures(TextureDatabaseRuntime * this, uint toDelete)` |
| **Return Type** | `uint` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x386054` .. `0x386147` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:961
DWARF DIE: 154aa8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint DeleteTextures(TextureDatabaseRuntime * this, uint toDelete)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386054
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: uint DeleteTextures(TextureDatabaseRuntime * this, uint toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TextureAnnihilate @ 0x323320 | (global)
 * TYPE: long | long
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: anon_union_8_2_98583a54_for_TextureDatabaseEntry_12 * | anon_union_8_2_98583a54_for_TextureDatabaseEntry_12
 * TYPE: RwTexture * | RwTexture
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:961
   DWARF DIE: 154aa8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint DeleteTextures(TextureDatabaseRuntime * this, uint toDelete) */

uint __thiscall TextureDatabaseRuntime::DeleteTextures(TextureDatabaseRuntime *this,uint toDelete)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  TextureDatabaseEntry *pTVar5;
  long lVar6;
  RwTexture *pRVar7;
  uint uVar8;
  anon_union_8_2_98583a54_for_TextureDatabaseEntry_12 *paVar9;
  
                    /* Unresolved local var: uint deleted@[???] */
  uVar8 = 0;
                    /* Begin: inline uint n(TDBArray<unsigned_int> * this) */
  if ((toDelete != 0) && (uVar4 = (this->deletionQueue).numEntries, uVar4 != 0)) {
    uVar8 = 0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint deletedAmt@[???]
                       Unresolved local var: uint index@[???]
                       Begin: inline uint * Last(TDBArray<unsigned_int> * this) */
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
      pTVar5 = (this->super_TextureDatabase).entries.dataPtr;
      uVar3 = (this->deletionQueue).dataPtr[uVar4 - 1];
      (this->deletionQueue).numEntries = uVar4 - 1;
      paVar9 = &pTVar5[uVar3].field_12;
                    /* Begin: inline uint Delete(TextureDatabaseEntry * this) */
      pRVar7 = paVar9->instance;
      if (pRVar7->refCount == 1) {
                    /* Begin: lexical_block_1_3_0
                       Unresolved local var: uint amt@[???] */
        lVar6 = *(long *)((long)&pRVar7->raster->parent + (long)RasterExtOffset);
        iVar1 = *(int *)(lVar6 + 8);
        iVar2 = *(int *)(lVar6 + 0xc);
        pRVar7->refCount = 0;
        iVar2 = iVar2 * iVar1;
        TextureAnnihilate(paVar9->instance);
        paVar9->instance = (RwTexture *)0x0;
        if (iVar2 == 0) {
          pTVar5 = (this->super_TextureDatabase).entries.dataPtr;
          goto LAB_003860ec;
        }
        pTVar5 = (this->super_TextureDatabase).entries.dataPtr;
        uVar8 = iVar2 + uVar8;
        *(ushort *)&pTVar5[uVar3].field_0xc = *(ushort *)&pTVar5[uVar3].field_0xc & 0xfff;
        if (toDelete <= uVar8) {
          return uVar8;
        }
      }
      else {
LAB_003860ec:
        *(ushort *)&pTVar5[uVar3].field_0xc = *(ushort *)&pTVar5[uVar3].field_0xc & 0xfff | 0x3000;
      }
      uVar4 = (this->deletionQueue).numEntries;
    } while (uVar4 != 0);
  }
  return uVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x386074` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x386078` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x386078` | **CBRANCH** | `` | `(ram, 0x38612c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x38607c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x38607c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38607c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x386080` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x386080` | **CBRANCH** | `` | `(ram, 0x38612c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38608c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x386090` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x386090` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x386090` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x386090` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x386090` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x386090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x386094` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x386098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x386098` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x386098` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000057, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x386098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x38609c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x38609c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x38609c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x38609c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x38609c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x38609c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x38609c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x38609c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3860a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 29 | `0x3860a0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3860a0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3860a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3860b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 33 | `0x3860b0` | **PTRADD** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3860b0` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000087, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3860b0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x3860b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x3860b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3860b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 39 | `0x3860bc` | **CBRANCH** | `` | `(ram, 0x3860ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3860c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 41 | `0x3860c0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3860c4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3860c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x3860c8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3860c8` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (register, 0x4050, 8)` | Integer addition |
| 46 | `0x3860c8` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 47 | `0x3860c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 48 | `0x3860cc` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 49 | `0x3860cc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 50 | `0x3860cc` | **INT_ADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 51 | `0x3860cc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 52 | `0x3860cc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 53 | `0x3860cc` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 54 | `0x3860d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x3860d0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3860d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3860d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 58 | `0x3860d4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x3860d8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 60 | `0x3860dc` | **CALL** | `` | `(ram, 0x323320, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x3860dc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3860e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x3860e0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3860e0` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x3860e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x3860e4` | **CBRANCH** | `` | `(ram, 0x38610c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3860e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x3860e8` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3860e8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000af, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3860e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3860ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3860ec` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3860f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 74 | `0x3860f0` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3860f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3860f0` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 77 | `0x3860f8` | **INT_AND** | `(unique, 0x10000027, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 78 | `0x3860f8` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000027, 2), (const, 0x3000, 2)` | Bitwise OR |
| 79 | `0x3860fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 80 | `0x3860fc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3860fc` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3860fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000df, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3860fc` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 84 | `0x386100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x386100` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x386100` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x386100` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x386100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x386104` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x386104` | **CBRANCH** | `` | `(ram, 0x386090, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x38610c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x38610c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x38610c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x38610c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x386110` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4098, 4)` | Integer addition |
| 96 | `0x386114` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 97 | `0x38611c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 98 | `0x38611c` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x38611c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x38611c` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 101 | `0x386120` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 102 | `0x386124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 103 | `0x386124` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x386124` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x386124` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x386124` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 107 | `0x386128` | **CBRANCH** | `` | `(ram, 0x386100, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 108 | `0x38612c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x38612c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x386144` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 111 | `0x386144` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 112 | `0x386144` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 113 | `0x386144` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 114 | `0x386144` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 115 | `0x386144` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | ? | — | 99 | 103 | 4 |
| pTVar5 | (register, 0x4040, 8) | ? | — | 440 | 611 | 171 |
| pTVar5 | (register, 0x4040, 8) | ? | — | 55 | 600 | 545 |
| pTVar5 | (register, 0x4040, 8) | ? | — | 123 | 440 | 317 |
| pTVar5 | (register, 0x4040, 8) | ? | — | 185 | 621 | 436 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 41 | 500 | 459 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 149 | 500 | 351 |
| uVar4 | (register, 0x4040, 4) | ? | — | 52 | 500 | 448 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 60 | 647 | 587 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 104 | 113 | 9 |
| iVar2 | (unique, 0x55e00, 4) | ? | — | 113 | 189 | 76 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 101 | 113 | 12 |
| toDelete | (register, 0x4008, 4) | ? | — | 38 | 193 | 155 |
| paVar9 | (register, 0x40c0, 8) | ? | — | 601 | 654 | 53 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 189 | 640 | 451 |
| uVar8 | (register, 0x4098, 4) | ? | — | 417 | 494 | 77 |
| uVar8 | (register, 0x4098, 4) | ? | — | 493 | 494 | 1 |
| uVar8 | (register, 0x4098, 4) | ? | — | 494 | 497 | 3 |
| uVar8 | (register, 0x4098, 4) | ? | — | 189 | 497 | 308 |
| uVar8 | (register, 0x4098, 4) | ? | — | 497 | 498 | 1 |
| pRVar7 | (register, 0x4048, 8) | ? | — | 74 | 604 | 530 |
| this | (register, 0x4000, 8) | ? | — | 590 | 615 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | uint | 1 |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTVar5 | (register, 0x4040, 8) | 0x3860ec | PTRADD@0x3860f0, PTRADD@0x3860fc |
| uVar4 | (register, 0x4040, 4) | 0x386090 | INT_SUB@0x386094 |
| uVar8 | (register, 0x4098, 4) | 0x38612c | COPY@0x386144 |
| uVar8 | (register, 0x4098, 4) | 0x386100 | MULTIEQUAL@0x386090, MULTIEQUAL@0x38612c |
| uVar8 | (register, 0x4098, 4) | 0x386090 | INT_ADD@0x386110, MULTIEQUAL@0x386100 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 69

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386054 | — |
| block_1 | BlockNode | B1 | 0x38607c | — |
| block_2 | BlockNode | B2 | 0x386084 | — |
| block_3 | BlockNode | B3 | 0x386090 | — |
| block_4 | BlockNode | B4 | 0x3860c0 | — |
| block_5 | BlockNode | B5 | 0x3860e8 | — |
| block_6 | BlockNode | B6 | 0x3860ec | — |
| block_7 | BlockNode | B7 | 0x38610c | — |
| block_8 | BlockNode | B8 | 0x38612c | — |
| block_9 | BlockNode | B9 | 0x386100 | — |
| block_10 | BlockNode | B10 | 0x38612c | — |
| stmt_0 | StmtNode | assignment | 0x386074 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x386078 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x386078 | 2 |
| expr_5 | ExprNode | None (ram, 0x38612c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x38607c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38607c | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38607c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x386080 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x386080 | 7 |
| expr_15 | ExprNode | None (ram, 0x38612c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38608c | 8 |
| expr_17 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x386090 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x386090 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x386090 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x386090 | 12 |
| expr_25 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x386090 | 13 |
| expr_27 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x386090 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x386094 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | load | 0x386098 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x386098 | 17 |
| expr_35 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x386098 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000057, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x386098 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38609c | 20 |
| expr_41 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x38609c | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38609c | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38609c | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38609c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38609c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38609c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38609c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_56 | StmtNode | store | 0x3860a0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3860a0 | 29 |
| expr_59 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3860a0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3860a0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3860b0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3860b0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x3860b0 | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000087, 8), (const, 0x17, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3860b0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b7, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x3860b4 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3860b4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x64, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3860b8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3860bc | 39 |
| expr_79 | ExprNode | None (ram, 0x3860ec, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3860c0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3860c0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3860c4 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (ram, 0x990108, 4) | — | — |
| stmt_86 | StmtNode | load | 0x3860c8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3860c8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000167, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3860c8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3860c8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000167, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3860c8 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3860cc | 48 |
| expr_97 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3860cc | 49 |
| expr_99 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3860cc | 50 |
| expr_101 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3860cc | 51 |
| expr_103 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3860cc | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3860cc | 53 |
| expr_107 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3860d0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3860d0 | 55 |
| expr_111 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x6e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3860d0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x64, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3860d4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3860d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001df, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3860d8 | 59 |
| expr_119 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_120 | StmtNode | call | 0x3860dc | 60 |
| expr_121 | ExprNode | None (ram, 0x323320, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3860dc | 61 |
| expr_123 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x74, 4) | — | — |
| stmt_124 | StmtNode | store | 0x3860e0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3860e0 | 63 |
| expr_127 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3860e0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e7, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3860e4 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3860e4 | 66 |
| expr_133 | ExprNode | None (ram, 0x38610c, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x3860e8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3860e8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3860e8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000af, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3860e8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3860ec | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3860ec | 72 |
| expr_145 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_146 | StmtNode | load | 0x3860f0 | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3860f0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x3860f0 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cf, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3860f0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3860f8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000027, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x3860f8 | 78 |
| expr_157 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000027, 2), (const, 0x3000, 2) | — | — |
| stmt_158 | StmtNode | store | 0x3860fc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x74a00, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x3860fc | 80 |
| expr_161 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x93, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3860fc | 81 |
| expr_163 | ExprNode | (unique, 0x100000df, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x3860fc | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000df, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3860fc | 83 |
| expr_167 | ExprNode | (unique, 0x100001f7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | load | 0x386100 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x386100 | 85 |
| expr_171 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x386100 | 86 |
| expr_173 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x386100 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x386100 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x386104 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x386104 | 90 |
| expr_181 | ExprNode | None (ram, 0x386090, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | load | 0x38610c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x38610c | 92 |
| expr_185 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x38610c | 93 |
| expr_187 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000ff, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x38610c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x386110 | 95 |
| expr_191 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55e00, 4), (register, 0x4098, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x386114 | 96 |
| expr_193 | ExprNode | (register, 0x105, 1) (register, 0x4008, 4), (unique, 0x23d00, 4) | — | — |
| stmt_194 | StmtNode | load | 0x38611c | 97 |
| expr_195 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38611c | 98 |
| expr_197 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_198 | StmtNode | assignment | 0x38611c | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011f, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x38611c | 100 |
| expr_201 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x386120 | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_204 | StmtNode | store | 0x386124 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x24300, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x386124 | 103 |
| expr_207 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xd8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x386124 | 104 |
| expr_209 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_210 | StmtNode | assignment | 0x386124 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012f, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x386124 | 106 |
| expr_213 | ExprNode | (unique, 0x10000207, 8) (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x386128 | 107 |
| expr_215 | ExprNode | None (ram, 0x386100, 1), (register, 0x105, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x38612c | 108 |
| expr_217 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (register... | — | — |
| stmt_218 | StmtNode | assignment | 0x38612c | 109 |
| expr_219 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_220 | StmtNode | return | 0x386144 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x386144 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x386144 | 112 |
| expr_225 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x386144 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x386144 | 114 |
| expr_229 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_230 | StmtNode | return | 0x386144 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x386074 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x386078 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 2 | 0x386078 | if ((unique, 0x31500, 1)) goto (ram, 0x38612c, 1) |  | (ram, 0x38612c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x38607c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x38607c | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 5 | 0x38607c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8), (const, 0x4, 8) | inferred |
| 6 | 0x386080 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x386080 | if ((unique, 0x31500, 1)) goto (ram, 0x38612c, 1) |  | (ram, 0x38612c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x38608c | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x386090 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x386090 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 11 | 0x386090 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x386090 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 13 | 0x386090 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 14 | 0x386090 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 15 | 0x386094 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 16 | 0x386098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x386098 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x386098 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x20, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000057, 8), (const, 0x20, 8) | inferred |
| 19 | 0x386098 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 20 | 0x38609c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 21 | 0x38609c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x38609c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 23 | 0x38609c | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 24 | 0x38609c | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 25 | 0x38609c | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 26 | 0x38609c | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 27 | 0x38609c | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 28 | 0x3860a0 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 29 | 0x3860a0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3f, 4) | inferred |
| 30 | 0x3860a0 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 31 | 0x3860a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x4, 8) | inferred |
| 32 | 0x3860b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 33 | 0x3860b0 | (unique, 0x10000087, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 34 | 0x3860b0 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x17, 8)) | (register, 0x40c0, 8) | (unique, 0x10000087, 8), (const, 0x17, 8) | inferred |
| 35 | 0x3860b0 | (unique, 0x100001b7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x100001b7, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 36 | 0x3860b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x3860b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x64, 8) | inferred |
| 38 | 0x3860b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 39 | 0x3860bc | if ((register, 0x108, 1)) goto (ram, 0x3860ec, 1) |  | (ram, 0x3860ec, 1), (register, 0x108, 1) | inferred |
| 40 | 0x3860c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 41 | 0x3860c0 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3860c4 | (register, 0x4050, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4050, 8) | (ram, 0x990108, 4) | inferred |
| 43 | 0x3860c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x3860c8 | (unique, 0x10000167, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3860c8 | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (register, 0x4050, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (register, 0x4050, 8) | exact |
| 46 | 0x3860c8 | (unique, 0x100001bf, 8) = cast((unique, 0x10000167, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000167, 8) | inferred |
| 47 | 0x3860c8 | (unique, 0xe300, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c7, 8) | inferred |
| 48 | 0x3860cc | (unique, 0x100001cf, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001cf, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 49 | 0x3860cc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 50 | 0x3860cc | (unique, 0x100001d7, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x100001d7, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 51 | 0x3860cc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 52 | 0x3860cc | (unique, 0xef00, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xef00, 8) | (unique, 0x100001cf, 8) | inferred |
| 53 | 0x3860cc | (unique, 0x47f00, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001d7, 8) | inferred |
| 54 | 0x3860d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 55 | 0x3860d0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x6e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x6e, 4) | inferred |
| 56 | 0x3860d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x64, 8) | inferred |
| 57 | 0x3860d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 58 | 0x3860d4 | (unique, 0x100001df, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x100001df, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 59 | 0x3860d8 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 60 | 0x3860dc | (ram, 0x323320, 8)((register, 0x4000, 8)) |  | (ram, 0x323320, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x3860dc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x74, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x74, 4) | inferred |
| 62 | 0x3860e0 | *((unique, 0x100001e7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 8) | exact |
| 63 | 0x3860e0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x77, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x77, 4) | inferred |
| 64 | 0x3860e0 | (unique, 0x100001e7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x100001e7, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 65 | 0x3860e4 | (unique, 0x31300, 1) = int_equal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x3860e4 | if ((unique, 0x31300, 1)) goto (ram, 0x38610c, 1) |  | (ram, 0x38610c, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x3860e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x3860e8 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3860e8 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x20, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000af, 8), (const, 0x20, 8) | inferred |
| 70 | 0x3860e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3860ec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 72 | 0x3860ec | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 73 | 0x3860f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 74 | 0x3860f0 | (unique, 0x100000cf, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x100000cf, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 75 | 0x3860f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cf, 8), (const, 0xc, 8) | inferred |
| 76 | 0x3860f0 | (unique, 0x100001ef, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ef, 8) | (unique, 0xbe00, 8) | inferred |
| 77 | 0x3860f8 | (unique, 0x10000027, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x10000027, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 78 | 0x3860f8 | (unique, 0x74a00, 2) = int_or((unique, 0x10000027, 2), (const, 0x3000, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000027, 2), (const, 0x3000, 2) | inferred |
| 79 | 0x3860fc | *((unique, 0x100001f7, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x74a00, 2) | exact |
| 80 | 0x3860fc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x93, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x93, 4) | inferred |
| 81 | 0x3860fc | (unique, 0x100000df, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x100000df, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 82 | 0x3860fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000df, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000df, 8), (const, 0xc, 8) | inferred |
| 83 | 0x3860fc | (unique, 0x100001f7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001f7, 8) | (unique, 0xbe00, 8) | inferred |
| 84 | 0x386100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x386100 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4) | inferred |
| 86 | 0x386100 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 87 | 0x386100 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 88 | 0x386100 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (const, 0x4, 8) | inferred |
| 89 | 0x386104 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x386104 | if ((unique, 0x31300, 1)) goto (ram, 0x386090, 1) |  | (ram, 0x386090, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x38610c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x38610c | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x38610c | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x20, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000ff, 8), (const, 0x20, 8) | inferred |
| 94 | 0x38610c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 95 | 0x386110 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4098, 4) | exact |
| 96 | 0x386114 | (register, 0x105, 1) = int_lessequal((register, 0x4008, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (register, 0x4008, 4), (unique, 0x23d00, 4) | inferred |
| 97 | 0x38611c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 98 | 0x38611c | (unique, 0x1000011f, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 99 | 0x38611c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011f, 8), (const, 0xc, 8) | inferred |
| 100 | 0x38611c | (unique, 0x100001ff, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ff, 8) | (unique, 0xbe00, 8) | inferred |
| 101 | 0x386120 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 102 | 0x386124 | *((unique, 0x10000207, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x24300, 2) | exact |
| 103 | 0x386124 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xd8, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xd8, 4) | inferred |
| 104 | 0x386124 | (unique, 0x1000012f, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 105 | 0x386124 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012f, 8), (const, 0xc, 8) | inferred |
| 106 | 0x386124 | (unique, 0x10000207, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000207, 8) | (unique, 0xbe00, 8) | inferred |
| 107 | 0x386128 | if ((register, 0x105, 1)) goto (ram, 0x386100, 1) |  | (ram, 0x386100, 1), (register, 0x105, 1) | inferred |
| 108 | 0x38612c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 109 | 0x38612c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 110 | 0x386144 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 111 | 0x386144 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 112 | 0x386144 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 113 | 0x386144 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 114 | 0x386144 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 115 | 0x386144 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x386054\n0x386078"]
    BB1["Block 1\n0x38607c\n0x386080"]
    BB2["Block 2\n0x386084\n0x38608c"]
    BB3["Block 3\n0x386090\n0x3860bc"]
    BB4["Block 4\n0x3860c0\n0x3860e4"]
    BB5["Block 5\n0x3860e8\n0x3860e8"]
    BB6["Block 6\n0x3860ec\n0x3860fc"]
    BB7["Block 7\n0x38610c\n0x386128"]
    BB8["Block 8\n0x38612c\n0x386144"]
    BB9["Block 9\n0x386100\n0x386104"]
    BB10["Block 10\n0x38612c\n0x386144"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x386054 | 0x386078 | 0 | 2 |
| 1 | 0x38607c | 0x386080 | 1 | 2 |
| 2 | 0x386084 | 0x38608c | 1 | 1 |
| 3 | 0x386090 | 0x3860bc | 2 | 2 |
| 4 | 0x3860c0 | 0x3860e4 | 1 | 2 |
| 5 | 0x3860e8 | 0x3860e8 | 1 | 1 |
| 6 | 0x3860ec | 0x3860fc | 2 | 1 |
| 7 | 0x38610c | 0x386128 | 1 | 2 |
| 8 | 0x38612c | 0x386144 | 1 | 0 |
| 9 | 0x386100 | 0x386104 | 2 | 2 |
| 10 | 0x38612c | 0x386144 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x386054\n0x38607b"]
    BB1["Block 1\n0x38607c\n0x386083"]
    BB2["Block 2\n0x386084\n0x38608f"]
    BB3["Block 3\n0x386090\n0x3860bf"]
    BB4["Block 4\n0x3860c0\n0x3860e7"]
    BB5["Block 5\n0x3860e8\n0x3860eb"]
    BB6["Block 6\n0x3860ec\n0x3860ff"]
    BB7["Block 7\n0x386100\n0x386107"]
    BB8["Block 8\n0x386108\n0x38610b"]
    BB9["Block 9\n0x38610c\n0x38612b"]
    BB10["Block 10\n0x38612c\n0x386147"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x386054 | 0x38607b | 10 |
| 1 | 0x38607c | 0x386083 | 2 |
| 2 | 0x386084 | 0x38608f | 3 |
| 3 | 0x386090 | 0x3860bf | 12 |
| 4 | 0x3860c0 | 0x3860e7 | 10 |
| 5 | 0x3860e8 | 0x3860eb | 1 |
| 6 | 0x3860ec | 0x3860ff | 5 |
| 7 | 0x386100 | 0x386107 | 2 |
| 8 | 0x386108 | 0x38610b | 1 |
| 9 | 0x38610c | 0x38612b | 8 |
| 10 | 0x38612c | 0x386147 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 4 | 7 |
| 3 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | uint |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323320, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DeleteTextures["DeleteTextures"]
    _TextureDatabaseRuntime_caller["~TextureDatabaseRuntime"]
    _TextureDatabaseRuntime_caller --> DeleteTextures
    UpdateStreaming_caller["UpdateStreaming"]
    UpdateStreaming_caller --> DeleteTextures
    TextureAnnihilate_callee["TextureAnnihilate"]
    DeleteTextures -->|"call"| TextureAnnihilate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~TextureDatabaseRuntime` | `TextureDatabaseRuntime` | `0x38753c` |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x385dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TextureAnnihilate` | `—` | `0x323320` | `0x3860dc` | No | Yes | TextureAnnihilate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8698a0` | — | — | INDIRECTION | No | Yes |
| `0x892b98` | — | — | DATA | No | Yes |
| `0x385e8c` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3875f8` | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | TextureDatabaseRuntime::DeleteTextures | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
