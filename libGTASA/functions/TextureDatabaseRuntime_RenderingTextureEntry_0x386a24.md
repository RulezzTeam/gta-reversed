# Function: `RenderingTextureEntry`

> **Qualified Name:** `TextureDatabaseRuntime::RenderingTextureEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386a24` |
| **Signature** | `void RenderingTextureEntry(TextureDatabaseRuntime * this, TextureDatabaseEntry * entry)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x386a24` .. `0x386ac3` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1167
DWARF DIE: 155831
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386a24
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void RenderingTextureEntry(TextureDatabaseRuntime * this, TextureDatabaseEntry * entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAsRendered @ 0x386360 | TextureDatabaseRuntime
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: ulong | ulong
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

/* batexdb_runtime.cpp:1167
   DWARF DIE: 155831
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void __thiscall
TextureDatabaseRuntime::RenderingTextureEntry
          (TextureDatabaseRuntime *this,TextureDatabaseEntry *entry)

{
  ushort uVar1;
  uint index;
  TextureDatabaseRuntime *this_00;
  ulong uVar2;
  TextureDatabaseRuntime *pTVar3;
  
                    /* Unresolved local var: TextureDatabaseRuntime * db@[???]
                       Unresolved local var: uint index@[???] */
  index = (uint)entry;
  if (!pumpHack) {
                    /* Begin: inline TextureDatabaseRuntime * GetDatabaseFor(TextureDatabaseEntry *
                       entry, uint * intoIndex)
                       Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
    if (loaded.numEntries != 0) {
      uVar2 = 0;
      do {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: int index@[???] */
        this_00 = loaded.dataPtr[uVar2];
                    /* Begin: inline int GetEntryIndex(TextureDatabase * this, TextureDatabaseEntry
                       * entry)
                       Begin: inline int FindPointer(TDBArray<TextureDatabaseEntry> * this,
                       TextureDatabaseEntry * Item) */
        pTVar3 = (TextureDatabaseRuntime *)(this_00->super_TextureDatabase).entries.dataPtr;
        if ((pTVar3 <= this) &&
           (this < (TextureDatabaseRuntime *)
                   ((long)(pTVar3->super_TextureDatabase).thumbs +
                   (ulong)(this_00->super_TextureDatabase).entries.numEntries * 0x1f + -0x30))) {
          index = ((int)this - (int)pTVar3) * -0x42108421;
          entry = (TextureDatabaseEntry *)(ulong)index;
          if (index != 0xffffffff) goto LAB_00386a9c;
        }
        index = (uint)entry;
        uVar2 = uVar2 + 1;
      } while (uVar2 < loaded.numEntries);
    }
    this_00 = (TextureDatabaseRuntime *)0x0;
LAB_00386a9c:
    uVar1 = *(ushort *)((long)&(this->super_TextureDatabase).name + 4);
    if ((uVar1 & 0xf000) == 0x1000) {
      *(ushort *)((long)&(this->super_TextureDatabase).name + 4) = uVar1 & 0xfff | 0x2000;
      SetAsRendered(this_00,index);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x386a24` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x386a30` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xcc2878, 1)` | Boolean NOT (logical negation) |
| 2 | `0x386a30` | **CBRANCH** | `` | `(ram, 0x386ac0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x386a3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x99aa1c, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x386a40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x386a40` | **CBRANCH** | `` | `(ram, 0x386a98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x386a4c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x386a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x386a54` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x386a54` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x386a54` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x386a58` | **LOAD** | `(unique, 0x10000108, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x386a58` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x386a58` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x386a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x386a58` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 16 | `0x386a60` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4068, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x386a60` | **CBRANCH** | `` | `(ram, 0x386a8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x386a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x386a64` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x386a64` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x386a64` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x386a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x386a6c` | **INT_MULT** | `(unique, 0x10000019, 8)` | `(register, 0x4070, 8), (const, 0x1f, 8)` | Integer multiplication |
| 24 | `0x386a70` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x386a70` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000019, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 26 | `0x386a70` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x386a70` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (unique, 0x100000c0, 8)` | Integer addition |
| 28 | `0x386a70` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 29 | `0x386a70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 30 | `0x386a78` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 31 | `0x386a78` | **CBRANCH** | `` | `(ram, 0x386a8c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x386a7c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4068, 4)` | Integer subtraction |
| 33 | `0x386a7c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x386a7c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x386a80` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0xbdef7bdf, 4)` | Integer multiplication |
| 36 | `0x386a80` | **INT_ZEXT** | `(unique, 0x10000120, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x386a80` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 38 | `0x386a84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 39 | `0x386a88` | **CBRANCH** | `` | `(ram, 0x386a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x386a8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x386a8c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x386a8c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x386a90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 44 | `0x386a94` | **CBRANCH** | `` | `(ram, 0x386a54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 45 | `0x386a98` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x386a98` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x386a9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x386a9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x386a9c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x55e00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x386a9c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x386a9c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x386a9c` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x4, 8)` | Integer addition |
| 53 | `0x386a9c` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 54 | `0x386a9c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 55 | `0x386aa0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf000, 2)` | Bitwise AND |
| 56 | `0x386aa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| 57 | `0x386aa8` | **CBRANCH** | `` | `(ram, 0x386ac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x386ab0` | **INT_AND** | `(unique, 0x10000037, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise AND |
| 59 | `0x386ab0` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000037, 2), (const, 0x2000, 2)` | Bitwise OR |
| 60 | `0x386ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 61 | `0x386ab4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x386ab4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x386ab4` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x386ab4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x386ab4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x386ab4` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8)` | Integer addition |
| 67 | `0x386ab4` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 68 | `0x386ab4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 69 | `0x386abc` | **CALL** | `` | `(ram, 0x386360, 8), (register, 0x4040, 8), (register, 0x4008, 4)` | Direct function call |
| 70 | `0x386abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x386abc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x386abc` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 73 | `0x386abc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x386abc` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 75 | `0x386abc` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x386abc` | **COPY** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1)` | Direct copy/assignment of a value |
| 77 | `0x386ac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x386ac0` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 79 | `0x386ac0` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 80 | `0x386ac0` | **COPY** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entry | (register, 0x4008, 8) | ? | — | 302 | 372 | 70 |
| entry | (register, 0x4008, 8) | ? | — | 302 | 304 | 2 |
| entry | (register, 0x4008, 8) | ? | — | 302 | 427 | 125 |
| entry | (register, 0x4008, 8) | ? | — | 304 | 371 | 67 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 85 | 324 | 239 |
| uVar2 | (register, 0x4050, 8) | ? | — | 85 | 400 | 315 |
| uVar2 | (register, 0x4050, 8) | ? | — | 19 | 324 | 305 |
| pTVar3 | (register, 0x4068, 8) | ? | — | 40 | 424 | 384 |
| index | (unique, 0x55e00, 4) | ? | — | 68 | 370 | 302 |
| index | (register, 0x4008, 4) | ? | — | 132 | 370 | 238 |
| index | (register, 0x4008, 4) | ? | — | 370 | 373 | 3 |
| index | (register, 0x4008, 4) | ? | — | 371 | 373 | 2 |
| index | (register, 0x4008, 4) | ? | — | 372 | 373 | 1 |
| this_00 | (register, 0x4040, 8) | ? | — | 132 | 308 | 176 |
| this_00 | (register, 0x4040, 8) | ? | — | 27 | 403 | 376 |
| this_00 | (register, 0x4040, 8) | ? | — | 100 | 308 | 208 |
| this | (register, 0x4000, 8) | ? | — | 40 | 409 | 369 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 102 | 386 | 284 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entry | TextureDatabaseEntry * | 4 |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| entry | (register, 0x4008, 8) | 0x386a8c | MULTIEQUAL@0x386a54, SUBPIECE@0x386a8c |
| entry | (register, 0x4008, 8) | 0x386a54 | MULTIEQUAL@0x386a8c, MULTIEQUAL@0x386a8c |
| uVar2 | (register, 0x4050, 8) | 0x386a54 | PTRADD@0x386a54, INT_ADD@0x386a8c |
| index | (register, 0x4008, 4) | 0x386a9c | CALL@0x386abc |
| index | (register, 0x4008, 4) | 0x386a98 | MULTIEQUAL@0x386a9c |
| this_00 | (register, 0x4040, 8) | 0x386a9c | CALL@0x386abc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 50

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386a24 | — |
| block_1 | BlockNode | B1 | 0x386a34 | — |
| block_2 | BlockNode | B2 | 0x386a44 | — |
| block_3 | BlockNode | B3 | 0x386a54 | — |
| block_4 | BlockNode | B4 | 0x386a64 | — |
| block_5 | BlockNode | B5 | 0x386a7c | — |
| block_6 | BlockNode | B6 | 0x386a8c | — |
| block_7 | BlockNode | B7 | 0x386a98 | — |
| block_8 | BlockNode | B8 | 0x386a9c | — |
| block_9 | BlockNode | B9 | 0x386ac0 | — |
| block_10 | BlockNode | B10 | 0x386aac | — |
| stmt_0 | StmtNode | assignment | 0x386a24 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x386a30 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2878, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x386a30 | 2 |
| expr_5 | ExprNode | None (ram, 0x386ac0, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x386a3c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0x99aa1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x386a40 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa1c, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x386a40 | 5 |
| expr_11 | ExprNode | None (ram, 0x386a98, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x386a4c | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x386a54 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x386a54 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x386a54 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x386a54 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x386a58 | 11 |
| expr_23 | ExprNode | (unique, 0x10000108, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x386a58 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x386a58 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000050, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x386a58 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x386a58 | 15 |
| expr_31 | ExprNode | (register, 0x4068, 8) (unique, 0x10000108, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x386a60 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (register, 0x4068, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x386a60 | 17 |
| expr_35 | ExprNode | None (ram, 0x386a8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x386a64 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x386a64 | 19 |
| expr_39 | ExprNode | (register, 0x4070, 8) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x386a64 | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x386a64 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000060, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x386a64 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x386a6c | 23 |
| expr_47 | ExprNode | (unique, 0x10000019, 8) (register, 0x4070, 8), (const, 0x1f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x386a70 | 24 |
| expr_49 | ExprNode | (unique, 0x10000070, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x386a70 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000019, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x386a70 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000070, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x386a70 | 27 |
| expr_55 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x386a70 | 28 |
| expr_57 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x386a70 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000118, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x386a78 | 30 |
| expr_61 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x386a78 | 31 |
| expr_63 | ExprNode | None (ram, 0x386a8c, 1), (unique, 0x2000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x386a7c | 32 |
| expr_65 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4068, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x386a7c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x386a7c | 34 |
| expr_69 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x386a80 | 35 |
| expr_71 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0xbdef7bdf, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x386a80 | 36 |
| expr_73 | ExprNode | (unique, 0x10000120, 8) (unique, 0x55e00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x386a80 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (unique, 0x10000120, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x386a84 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x55e00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x386a88 | 39 |
| expr_79 | ExprNode | None (ram, 0x386a9c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x386a8c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x386a8c | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x386a8c | 42 |
| expr_85 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x386a90 | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x386a94 | 44 |
| expr_89 | ExprNode | None (ram, 0x386a54, 1), (register, 0x105, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x386a98 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x386a98 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_94 | StmtNode | load | 0x386a9c | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x386a9c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x386a9c | 49 |
| expr_99 | ExprNode | (register, 0x4008, 4) (unique, 0x55e00, 4), (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x386a9c | 50 |
| expr_101 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x386a9c | 51 |
| expr_103 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x386a9c | 52 |
| expr_105 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x386a9c | 53 |
| expr_107 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x386a9c | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000130, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x386aa0 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xf000, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x386aa4 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x1000, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x386aa8 | 57 |
| expr_115 | ExprNode | None (ram, 0x386ac0, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x386ab0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000037, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x386ab0 | 59 |
| expr_119 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000037, 2), (const, 0x2000, 2) | — | — |
| stmt_120 | StmtNode | store | 0x386ab4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x386ab4 | 61 |
| expr_123 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x82, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x386ab4 | 62 |
| expr_125 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x82, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x386ab4 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (const, 0x82, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x386ab4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x386ab4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x386ab4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x386ab4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x386ab4 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000140, 8) | — | — |
| stmt_138 | StmtNode | call | 0x386abc | 69 |
| expr_139 | ExprNode | None (ram, 0x386360, 8), (register, 0x4040, 8), (register, 0x4008, 4) | — | — |
| stmt_140 | StmtNode | return | 0x386abc | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x386abc | 71 |
| expr_143 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x84, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x386abc | 72 |
| expr_145 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x386abc | 73 |
| expr_147 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x386abc | 74 |
| expr_149 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x386abc | 75 |
| expr_151 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x386abc | 76 |
| expr_153 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1) | — | — |
| stmt_154 | StmtNode | return | 0x386ac0 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x386ac0 | 78 |
| expr_157 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x386ac0 | 79 |
| expr_159 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x386ac0 | 80 |
| expr_161 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x386a24 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 1 | 0x386a30 | (unique, 0x31300, 1) = bool_negate((ram, 0xcc2878, 1)) | (unique, 0x31300, 1) | (ram, 0xcc2878, 1) | inferred |
| 2 | 0x386a30 | if ((unique, 0x31300, 1)) goto (ram, 0x386ac0, 1) |  | (ram, 0x386ac0, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x386a3c | (register, 0x4048, 8) = int_zext((ram, 0x99aa1c, 4)) | (register, 0x4048, 8) | (ram, 0x99aa1c, 4) | inferred |
| 4 | 0x386a40 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa1c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa1c, 4), (const, 0x0, 4) | inferred |
| 5 | 0x386a40 | if ((unique, 0x31500, 1)) goto (ram, 0x386a98, 1) |  | (ram, 0x386a98, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x386a4c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x386a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x386a54 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x386a54 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x386a54 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 11 | 0x386a58 | (unique, 0x10000108, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000108, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x386a58 | (unique, 0x10000050, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x386a58 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x20, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000050, 8), (const, 0x20, 8) | inferred |
| 14 | 0x386a58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 15 | 0x386a58 | (register, 0x4068, 8) = cast((unique, 0x10000108, 8)) | (register, 0x4068, 8) | (unique, 0x10000108, 8) | inferred |
| 16 | 0x386a60 | (unique, 0x1d00, 1) = int_lessequal((register, 0x4068, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (register, 0x4068, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x386a60 | if ((unique, 0x1d00, 1)) goto (ram, 0x386a8c, 1) |  | (ram, 0x386a8c, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x386a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x386a64 | (register, 0x4070, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4070, 8) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x386a64 | (unique, 0x10000060, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x386a64 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x20, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000060, 8), (const, 0x20, 8) | inferred |
| 22 | 0x386a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x4, 8) | inferred |
| 23 | 0x386a6c | (unique, 0x10000019, 8) = int_mult((register, 0x4070, 8), (const, 0x1f, 8)) | (unique, 0x10000019, 8) | (register, 0x4070, 8), (const, 0x1f, 8) | inferred |
| 24 | 0x386a70 | (unique, 0x10000070, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 25 | 0x386a70 | (unique, 0x100000c0, 8) = (unique, 0x10000019, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x100000c0, 8) | (unique, 0x10000019, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 26 | 0x386a70 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x30, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000070, 8), (const, 0x30, 8) | inferred |
| 27 | 0x386a70 | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (unique, 0x100000c0, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (unique, 0x100000c0, 8) | exact |
| 28 | 0x386a70 | (unique, 0x10000110, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000c8, 8) | inferred |
| 29 | 0x386a70 | (unique, 0x24100, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x24100, 8) | (unique, 0x10000118, 8) | inferred |
| 30 | 0x386a78 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 31 | 0x386a78 | if ((unique, 0x2000, 1)) goto (ram, 0x386a8c, 1) |  | (ram, 0x386a8c, 1), (unique, 0x2000, 1) | inferred |
| 32 | 0x386a7c | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4068, 4) | exact |
| 33 | 0x386a7c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x386a7c | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 35 | 0x386a80 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0xbdef7bdf, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0xbdef7bdf, 4) | inferred |
| 36 | 0x386a80 | (unique, 0x10000120, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x10000120, 8) | (unique, 0x55e00, 4) | inferred |
| 37 | 0x386a80 | (register, 0x4008, 8) = cast((unique, 0x10000120, 8)) | (register, 0x4008, 8) | (unique, 0x10000120, 8) | inferred |
| 38 | 0x386a84 | (register, 0x108, 1) = int_notequal((unique, 0x55e00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x55e00, 4), (const, 0xffffffff, 4) | inferred |
| 39 | 0x386a88 | if ((register, 0x108, 1)) goto (ram, 0x386a9c, 1) |  | (ram, 0x386a9c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x386a8c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 41 | 0x386a8c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x386a8c | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 43 | 0x386a90 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 44 | 0x386a94 | if ((register, 0x105, 1)) goto (ram, 0x386a54, 1) |  | (ram, 0x386a54, 1), (register, 0x105, 1) | inferred |
| 45 | 0x386a98 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x386a98 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 47 | 0x386a9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x386a9c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x386a9c | (register, 0x4008, 4) = phi((unique, 0x55e00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x55e00, 4), (register, 0x4008, 4) | inferred |
| 50 | 0x386a9c | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x386a9c | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 52 | 0x386a9c | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x4, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x4, 8) | exact |
| 53 | 0x386a9c | (unique, 0x10000128, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000d8, 8) | inferred |
| 54 | 0x386a9c | (unique, 0xbe00, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000130, 8) | inferred |
| 55 | 0x386aa0 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf000, 2) | inferred |
| 56 | 0x386aa4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 57 | 0x386aa8 | if ((register, 0x108, 1)) goto (ram, 0x386ac0, 1) |  | (ram, 0x386ac0, 1), (register, 0x108, 1) | inferred |
| 58 | 0x386ab0 | (unique, 0x10000037, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x10000037, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 59 | 0x386ab0 | (unique, 0x74a00, 2) = int_or((unique, 0x10000037, 2), (const, 0x2000, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000037, 2), (const, 0x2000, 2) | inferred |
| 60 | 0x386ab4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 61 | 0x386ab4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x82, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x82, 4) | inferred |
| 62 | 0x386ab4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x82, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x82, 4) | inferred |
| 63 | 0x386ab4 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x82, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x82, 4) | inferred |
| 64 | 0x386ab4 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x386ab4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 66 | 0x386ab4 | (unique, 0x10000140, 8) = (unique, 0x10000138, 8) + (const, 0x4, 8) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x4, 8) | exact |
| 67 | 0x386ab4 | (unique, 0x10000138, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000e8, 8) | inferred |
| 68 | 0x386ab4 | (unique, 0xbe00, 8) = cast((unique, 0x10000140, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000140, 8) | inferred |
| 69 | 0x386abc | (ram, 0x386360, 8)((register, 0x4040, 8), (register, 0x4008, 4)) |  | (ram, 0x386360, 8), (register, 0x4040, 8), (register, 0x4008, 4) | inferred |
| 70 | 0x386abc | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x386abc | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x84, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x84, 4) | inferred |
| 72 | 0x386abc | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 73 | 0x386abc | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x84, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x84, 4) | inferred |
| 74 | 0x386abc | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 75 | 0x386abc | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x84, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x84, 4) | inferred |
| 76 | 0x386abc | (ram, 0xcc2878, 1) = copy((ram, 0xcc2878, 1)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1) | inferred |
| 77 | 0x386ac0 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x386ac0 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 79 | 0x386ac0 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 80 | 0x386ac0 | (ram, 0xcc2878, 1) = copy((ram, 0xcc2878, 1)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x386a24\n0x386a30"]
    BB1["Block 1\n0x386a34\n0x386a40"]
    BB2["Block 2\n0x386a44\n0x386a50"]
    BB3["Block 3\n0x386a54\n0x386a60"]
    BB4["Block 4\n0x386a64\n0x386a78"]
    BB5["Block 5\n0x386a7c\n0x386a88"]
    BB6["Block 6\n0x386a8c\n0x386a94"]
    BB7["Block 7\n0x386a98\n0x386a98"]
    BB8["Block 8\n0x386a9c\n0x386aa8"]
    BB9["Block 9\n0x386ac0\n0x386ac0"]
    BB10["Block 10\n0x386aac\n0x386abc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x386a24 | 0x386a30 | 0 | 2 |
| 1 | 0x386a34 | 0x386a40 | 1 | 2 |
| 2 | 0x386a44 | 0x386a50 | 1 | 1 |
| 3 | 0x386a54 | 0x386a60 | 2 | 2 |
| 4 | 0x386a64 | 0x386a78 | 1 | 2 |
| 5 | 0x386a7c | 0x386a88 | 1 | 2 |
| 6 | 0x386a8c | 0x386a94 | 3 | 2 |
| 7 | 0x386a98 | 0x386a98 | 2 | 1 |
| 8 | 0x386a9c | 0x386aa8 | 2 | 2 |
| 9 | 0x386ac0 | 0x386ac0 | 2 | 0 |
| 10 | 0x386aac | 0x386abc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x386a24\n0x386a33"]
    BB1["Block 1\n0x386a34\n0x386a43"]
    BB2["Block 2\n0x386a44\n0x386a53"]
    BB3["Block 3\n0x386a54\n0x386a63"]
    BB4["Block 4\n0x386a64\n0x386a7b"]
    BB5["Block 5\n0x386a7c\n0x386a8b"]
    BB6["Block 6\n0x386a8c\n0x386a97"]
    BB7["Block 7\n0x386a98\n0x386a9b"]
    BB8["Block 8\n0x386a9c\n0x386aab"]
    BB9["Block 9\n0x386aac\n0x386abf"]
    BB10["Block 10\n0x386ac0\n0x386ac3"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x386a24 | 0x386a33 | 4 |
| 1 | 0x386a34 | 0x386a43 | 4 |
| 2 | 0x386a44 | 0x386a53 | 4 |
| 3 | 0x386a54 | 0x386a63 | 4 |
| 4 | 0x386a64 | 0x386a7b | 6 |
| 5 | 0x386a7c | 0x386a8b | 4 |
| 6 | 0x386a8c | 0x386a97 | 3 |
| 7 | 0x386a98 | 0x386a9b | 1 |
| 8 | 0x386a9c | 0x386aab | 4 |
| 9 | 0x386aac | 0x386abf | 5 |
| 10 | 0x386ac0 | 0x386ac3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 1 | 7 |
| 1 | 8 |
| 0 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entry | TextureDatabaseEntry * |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x386360, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderingTextureEntry["RenderingTextureEntry"]
    RenderingTextureEntry_caller["RenderingTextureEntry"]
    RenderingTextureEntry_caller --> RenderingTextureEntry
    SetAsRendered_callee["SetAsRendered"]
    RenderingTextureEntry -->|"call"| SetAsRendered_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderingTextureEntry` | `TextureDatabaseRuntime` | `0x327c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAsRendered` | `TextureDatabaseRuntime` | `0x386360` | `0x386abc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944eb8` | — | — | DATA | No | Yes |
| `0x327c1c` | TextureDatabaseRuntime::RenderingTextureEntry | TextureDatabaseRuntime | COMPUTED_CALL | Yes | Yes |
| `0x8698f8` | — | — | INDIRECTION | No | Yes |
| `0x892d20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | TextureDatabaseRuntime::RenderingTextureEntry | TextureDatabaseRuntime | DATA | Yes | Yes |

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
