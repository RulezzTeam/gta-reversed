# Function: `~TextureDatabaseRuntime`

> **Qualified Name:** `TextureDatabaseRuntime::~TextureDatabaseRuntime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38753c` |
| **Signature** | `void ~TextureDatabaseRuntime(TextureDatabaseRuntime * this)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x38753c` .. `0x3876f7` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1381
DWARF DIE: 156fc5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~TextureDatabaseRuntime(TextureDatabaseRuntime * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38753c
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void ~TextureDatabaseRuntime(TextureDatabaseRuntime * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: DeleteTextures @ 0x386054 | TextureDatabaseRuntime
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ~TextureDatabase @ 0x32f000 | TextureDatabase
 * TYPE: uint | uint
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: byte | byte
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: TextureDatabaseRuntime * * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:1381
   DWARF DIE: 156fc5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~TextureDatabaseRuntime(TextureDatabaseRuntime * this) */

void __thiscall TextureDatabaseRuntime::~TextureDatabaseRuntime(TextureDatabaseRuntime *this)

{
  TextureDatabaseRuntime **__dest;
  byte bVar1;
  OSFile file;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  TextureDatabaseEntry *pTVar5;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int index@[???] */
  file = this->streamFile;
  (this->super_TextureDatabase)._vptr_TextureDatabase =
       (_func_int **)&PTR__TextureDatabaseRuntime_00922288;
  if (file != (OSFile)0x0) {
    OS_FileClose(file);
    this->streamFile = (OSFile)0x0;
  }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???] */
  uVar3 = (this->super_TextureDatabase).entries.numEntries;
  if (uVar3 != 0) {
    uVar4 = 0;
    do {
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
      pTVar5 = (this->super_TextureDatabase).entries.dataPtr;
                    /* Begin: inline uint IsDetailTexture(TextureDatabaseEntry * this) */
      if ((((byte)pTVar5[uVar4].flags >> 4 & 1) != 0) &&
         (bVar1 = pTVar5[uVar4].detailTexture, bVar1 != 0)) {
        RwTextureDestroy(detailTextures.dataPtr[bVar1 - 1]);
        pTVar5 = (this->super_TextureDatabase).entries.dataPtr;
                    /* Begin: inline uint IsDetailTexture(TextureDatabaseEntry * this) */
        if (((byte)pTVar5[uVar4].flags >> 4 & 1) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (uint)pTVar5[uVar4].detailTexture;
        }
        detailTextures.dataPtr[uVar3 - 1] = (RwTexture *)0x0;
        uVar3 = (this->super_TextureDatabase).entries.numEntries;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  DeleteTextures(this,0x2d00000);
                    /* Begin: inline int Find(TDBArray<TextureDatabaseRuntime_*> * this,
                       TextureDatabaseRuntime * * Item)
                       Begin: lexical_block_0_1_0
                       Unresolved local var: uint i@[???] */
  if (loaded.numEntries != 0) {
    uVar3 = 0;
    do {
      __dest = loaded.dataPtr + uVar3;
      if (*__dest == this) {
                    /* Begin: inline void Remove(TDBArray<TextureDatabaseRuntime_*> * this, uint
                       index) */
        memmove(__dest,__dest + 1,(ulong)((loaded.numEntries - 1) - uVar3) << 3);
        loaded.numEntries = loaded.numEntries - 1;
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < loaded.numEntries);
  }
                    /* Begin: inline void ~TDBArray(TDBArray<unsigned_int> * this)
                       Begin: inline void Dealloc(TDBArray<unsigned_int> * this) */
  puVar2 = (this->hashOffsets).dataPtr;
  (this->hashOffsets).numEntries = 0;
  if (puVar2 != (uint *)0x0) {
    free(puVar2);
    (this->hashOffsets).dataPtr = (uint *)0x0;
  }
                    /* Begin: inline void ~TDBArray(TDBArray<unsigned_int> * this)
                       Begin: inline void Dealloc(TDBArray<unsigned_int> * this) */
  puVar2 = (this->fullDataOffsets).dataPtr;
  (this->hashOffsets).numAlloced = 0;
  (this->fullDataOffsets).numEntries = 0;
  if (puVar2 != (uint *)0x0) {
    free(puVar2);
    (this->fullDataOffsets).dataPtr = (uint *)0x0;
  }
                    /* Begin: inline void ~TDBArray(TDBArray<unsigned_int> * this)
                       Begin: inline void Dealloc(TDBArray<unsigned_int> * this) */
  puVar2 = (this->deletionQueue).dataPtr;
  (this->fullDataOffsets).numAlloced = 0;
  (this->deletionQueue).numEntries = 0;
  if (puVar2 != (uint *)0x0) {
    free(puVar2);
    (this->deletionQueue).dataPtr = (uint *)0x0;
  }
                    /* Begin: inline void ~TDBArray(TDBArray<unsigned_int> * this)
                       Begin: inline void Dealloc(TDBArray<unsigned_int> * this) */
  puVar2 = (this->unrenderedStreamingQueue).dataPtr;
  (this->deletionQueue).numAlloced = 0;
  (this->unrenderedStreamingQueue).numEntries = 0;
  if (puVar2 != (uint *)0x0) {
    free(puVar2);
    (this->unrenderedStreamingQueue).dataPtr = (uint *)0x0;
  }
                    /* Begin: inline void ~TDBArray(TDBArray<unsigned_int> * this)
                       Begin: inline void Dealloc(TDBArray<unsigned_int> * this) */
  puVar2 = (this->renderedStreamingQueue).dataPtr;
  (this->unrenderedStreamingQueue).numAlloced = 0;
  (this->renderedStreamingQueue).numEntries = 0;
  if (puVar2 != (uint *)0x0) {
    free(puVar2);
    (this->renderedStreamingQueue).dataPtr = (uint *)0x0;
  }
                    /* Begin: inline void ~TDBArray(TDBArray<unsigned_int> * this)
                       Begin: inline void Dealloc(TDBArray<unsigned_int> * this) */
  puVar2 = (this->priorityStreamingQueue).dataPtr;
  (this->renderedStreamingQueue).numAlloced = 0;
  (this->priorityStreamingQueue).numEntries = 0;
  if (puVar2 != (uint *)0x0) {
    free(puVar2);
    (this->priorityStreamingQueue).dataPtr = (uint *)0x0;
  }
  (this->priorityStreamingQueue).numAlloced = 0;
  TextureDatabase::~TextureDatabase(&this->super_TextureDatabase);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x387554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x387560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100003fa, 8)` | Store value to memory address |
| 3 | `0x387560` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x387560` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x387560` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x387560` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x922288, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x387560` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x387560` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x387560` | **CAST** | `(unique, 0x100003fa, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 10 | `0x387564` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x387564` | **CBRANCH** | `` | `(ram, 0x387570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x387568` | **CALL** | `` | `(ram, 0x329050, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x387568` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x387568` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x387568` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x38756c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x38756c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x38756c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x38756c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x38756c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x387570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x387570` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x387570` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x387570` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x387570` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x387570` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100000be, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x387570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000306, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x387574` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x387574` | **CBRANCH** | `` | `(ram, 0x3875f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x387580` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x387584` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x387584` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x387584` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x387584` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x387584` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x387584` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x387584` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x387584` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x100000ce, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x387584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x387588` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x387588` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x387588` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x387588` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x387598` | **LOAD** | `(unique, 0x100003f6, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x387598` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x387598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ee, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x387598` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003f6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x38759c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000090, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x38759c` | **CBRANCH** | `` | `(ram, 0x3875e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x38759c` | **INT_RIGHT** | `(unique, 0x1000008f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x38759c` | **INT_AND** | `(unique, 0x10000090, 1)` | `(unique, 0x1000008f, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x3875a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x3875a0` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3875a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fe, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3875a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x3875a4` | **CBRANCH** | `` | `(ram, 0x3875e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3875ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 58 | `0x3875ac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x3875b0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3875b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x3875b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3875b4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x3875b4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3875b4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3875b4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3875b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x3875b8` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3875b8` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x10000116, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3875b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000326, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3875c0` | **LOAD** | `(unique, 0x100003f8, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x3875c0` | **PTRADD** | `(unique, 0x10000136, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3875c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000136, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3875c0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003f8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x3875c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000092, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x3875c4` | **CBRANCH** | `` | `(ram, 0x3875d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3875c4` | **INT_RIGHT** | `(unique, 0x10000091, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x3875c4` | **INT_AND** | `(unique, 0x10000092, 1)` | `(unique, 0x10000091, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x3875c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x3875cc` | **BRANCH** | `` | `(ram, 0x3875d4, 1)` | Unconditional jump to target address |
| 80 | `0x3875d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x3875d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x3875d0` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3875d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000146, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3875d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3875d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x3875dc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x3875dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x3875dc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3875dc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3875dc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3875dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3875e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x3875e0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3875e0` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x1000015e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3875e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000336, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3875e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x3875e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3875e4` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3875e4` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3875e4` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3875e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 102 | `0x3875ec` | **CBRANCH** | `` | `(ram, 0x387584, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3875f0` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3875f0` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3875f0` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3875f8` | **CALL** | `` | `(ram, 0x386054, 8), (register, 0x4000, 8), (const, 0x2d00000, 4)` | Direct function call |
| 107 | `0x3875f8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3875f8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3875f8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x387608` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x387608` | **CBRANCH** | `` | `(ram, 0x387654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x387610` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x387614` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x387614` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x387614` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x387618` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 117 | `0x38761c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 118 | `0x387620` | **CBRANCH** | `` | `(ram, 0x387634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x387624` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 120 | `0x387628` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99aa1c, 4)` | Unsigned integer less-than (<) |
| 121 | `0x38762c` | **CBRANCH** | `` | `(ram, 0x387614, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 122 | `0x387634` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 123 | `0x387638` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 124 | `0x387638` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x38763c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x387640` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 127 | `0x387644` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 128 | `0x387644` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x387644` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x387644` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x38764c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 132 | `0x387654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x387654` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (unique, 0x78c00, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x387654` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x387654` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x387654` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x387654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x387658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x387658` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x387658` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x387658` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x387658` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x387658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x38765c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x38765c` | **CBRANCH** | `` | `(ram, 0x387668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x387660` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 147 | `0x387660` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x387660` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x387660` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x387664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 151 | `0x387664` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x387664` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x387664` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x387664` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x387664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x387668` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x387668` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x387668` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x387668` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x387668` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x387668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x38766c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x38766c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x38766c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x38766c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x38766c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x38766c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x387670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x387670` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x387670` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x387670` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x387670` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x387670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x387674` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x387674` | **CBRANCH** | `` | `(ram, 0x387680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x387678` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 177 | `0x387678` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x387678` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x387678` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x38767c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 181 | `0x38767c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x38767c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x38767c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x38767c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x38767c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x387680` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x387680` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x387680` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x387680` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x387680` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x387680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x387684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x387684` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x387684` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x387684` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x387684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x387684` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x387688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 199 | `0x387688` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x387688` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x387688` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x387688` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x387688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x38768c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x38768c` | **CBRANCH** | `` | `(ram, 0x387698, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x387690` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x387690` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x387690` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x387690` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x387694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 211 | `0x387694` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x387694` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x387694` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x387694` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x387694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x387698` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x387698` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x387698` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x387698` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x387698` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x387698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x38769c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x0, 4)` | Store value to memory address |
| 223 | `0x38769c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x38769c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x38769c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x38769c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x38769c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3876a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x3876a0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3876a0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3876a0` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3876a0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3876a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3876a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x3876a4` | **CBRANCH** | `` | `(ram, 0x3876b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3876a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 237 | `0x3876a8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3876a8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3876a8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3876ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 241 | `0x3876ac` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3876ac` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3876ac` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3876ac` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3876ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3876b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x3876b0` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3876b0` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3876b0` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3876b0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3876b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3876b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 4)` | Store value to memory address |
| 253 | `0x3876b4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3876b4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3876b4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3876b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3876b4` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3876b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 259 | `0x3876b8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3876b8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3876b8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3876b8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3876b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3876bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 265 | `0x3876bc` | **CBRANCH** | `` | `(ram, 0x3876c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3876c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 267 | `0x3876c0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3876c0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3876c0` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3876c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 271 | `0x3876c4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3876c4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3876c4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3876c4` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3876c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3876c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x3876c8` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3876c8` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3876c8` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3876c8` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3876c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3876cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 4)` | Store value to memory address |
| 283 | `0x3876cc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3876cc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3876cc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3876cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3876cc` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3876d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 289 | `0x3876d0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3876d0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3876d0` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3876d0` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3876d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3876d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 295 | `0x3876d4` | **CBRANCH** | `` | `(ram, 0x3876e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 296 | `0x3876d8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 297 | `0x3876d8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3876d8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3876d8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3876dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 301 | `0x3876dc` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3876dc` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3876dc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3876dc` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3876dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3876e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 307 | `0x3876e0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3876e0` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3876e0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3876e0` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3876e0` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3876e0` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3876e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3876e0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3876f4` | **CALL** | `` | `(ram, 0x32f000, 8), (unique, 0x10000402, 8)` | Direct function call |
| 316 | `0x3876f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 317 | `0x3876f4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3876f4` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 319 | `0x3876f4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3876f4` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 321 | `0x3876f4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3876f4` | **COPY** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8)` | Direct copy/assignment of a value |
| 323 | `0x3876f4` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 129 | 874 | 745 |
| uVar4 | (register, 0x4048, 4) | ? | — | 129 | 1285 | 1156 |
| uVar4 | (register, 0x4048, 4) | ? | — | 873 | 874 | 1 |
| pTVar5 | (register, 0x4040, 8) | ? | — | 94 | 1196 | 1102 |
| pTVar5 | (register, 0x4050, 8) | ? | — | 58 | 1187 | 1129 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 78 | 767 | 689 |
| file | (register, 0x4000, 8) | ? | — | 28 | 43 | 15 |
| puVar2 | (register, 0x4000, 8) | ? | — | 202 | 209 | 7 |
| puVar2 | (register, 0x4000, 8) | ? | — | 214 | 224 | 10 |
| puVar2 | (register, 0x4000, 8) | ? | — | 229 | 239 | 10 |
| puVar2 | (register, 0x4000, 8) | ? | — | 244 | 254 | 10 |
| puVar2 | (register, 0x4000, 8) | ? | — | 259 | 269 | 10 |
| puVar2 | (register, 0x4000, 8) | ? | — | 274 | 284 | 10 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 185 | 887 | 702 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 48 | 870 | 822 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 124 | 871 | 747 |
| uVar3 | (register, 0x4040, 4) | ? | — | 870 | 871 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 133 | 871 | 738 |
| uVar3 | (register, 0x4040, 4) | ? | — | 114 | 884 | 770 |
| uVar3 | (register, 0x4040, 4) | ? | — | 882 | 884 | 2 |
| uVar3 | (register, 0x4040, 4) | ? | — | 883 | 884 | 1 |
| uVar3 | (register, 0x4048, 4) | ? | — | 160 | 887 | 727 |
| uVar3 | (register, 0x4048, 4) | ? | — | 886 | 887 | 1 |
| __dest | (unique, 0x22800, 8) | ? | — | 171 | 1202 | 1031 |
| this | (register, 0x4000, 8) | ? | — | 147 | 1289 | 1142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4048, 4) | 0x387584 | INT_ZEXT@0x387588, INT_ZEXT@0x387588, INT_ZEXT@0x387588, INT_ZEXT@0x387588, INT_ADD@0x3... |
| uVar3 | (register, 0x4040, 4) | 0x387584 | MULTIEQUAL@0x3875e4, MULTIEQUAL@0x3875e4 |
| uVar3 | (register, 0x4040, 4) | 0x3875e4 | MULTIEQUAL@0x387584, INT_LESS@0x3875e8 |
| uVar3 | (register, 0x4040, 4) | 0x3875d4 | INT_SUB@0x3875d8 |
| uVar3 | (register, 0x4048, 4) | 0x387614 | INT_ZEXT@0x387614, INT_SUB@0x387638, INT_ADD@0x387624 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 105

## Decompiler AST

Nodes: 678 | Edges: 677

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38753c | — |
| block_1 | BlockNode | B1 | 0x387568 | — |
| block_2 | BlockNode | B2 | 0x387570 | — |
| block_3 | BlockNode | B3 | 0x387578 | — |
| block_4 | BlockNode | B4 | 0x387584 | — |
| block_5 | BlockNode | B5 | 0x3875a0 | — |
| block_6 | BlockNode | B6 | 0x3875a8 | — |
| block_7 | BlockNode | B7 | 0x3875d0 | — |
| block_8 | BlockNode | B8 | 0x3875c8 | — |
| block_9 | BlockNode | B9 | 0x3875d4 | — |
| block_10 | BlockNode | B10 | 0x3875e4 | — |
| block_11 | BlockNode | B11 | 0x3875f0 | — |
| block_12 | BlockNode | B12 | 0x38760c | — |
| block_13 | BlockNode | B13 | 0x387614 | — |
| block_14 | BlockNode | B14 | 0x387634 | — |
| block_15 | BlockNode | B15 | 0x387624 | — |
| block_16 | BlockNode | B16 | 0x387654 | — |
| block_17 | BlockNode | B17 | 0x387660 | — |
| block_18 | BlockNode | B18 | 0x387668 | — |
| block_19 | BlockNode | B19 | 0x387678 | — |
| block_20 | BlockNode | B20 | 0x387680 | — |
| block_21 | BlockNode | B21 | 0x387690 | — |
| block_22 | BlockNode | B22 | 0x387698 | — |
| block_23 | BlockNode | B23 | 0x3876a8 | — |
| block_24 | BlockNode | B24 | 0x3876b0 | — |
| block_25 | BlockNode | B25 | 0x3876c0 | — |
| block_26 | BlockNode | B26 | 0x3876c8 | — |
| block_27 | BlockNode | B27 | 0x3876d8 | — |
| block_28 | BlockNode | B28 | 0x3876e0 | — |
| stmt_0 | StmtNode | load | 0x387554 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x387554 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x387560 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100003fa, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x387560 | 3 |
| expr_7 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x387560 | 4 |
| expr_9 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x387560 | 5 |
| expr_11 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x387560 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0x922288, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x387560 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x387560 | 8 |
| expr_17 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x387560 | 9 |
| expr_19 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x387564 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x387564 | 11 |
| expr_23 | ExprNode | None (ram, 0x387570, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x387568 | 12 |
| expr_25 | ExprNode | None (ram, 0x329050, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x387568 | 13 |
| expr_27 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x387568 | 14 |
| expr_29 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x387568 | 15 |
| expr_31 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | store | 0x38756c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38756c | 17 |
| expr_35 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38756c | 18 |
| expr_37 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38756c | 19 |
| expr_39 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38756c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x387570 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x387570 | 22 |
| expr_45 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x387570 | 23 |
| expr_47 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x387570 | 24 |
| expr_49 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x387570 | 25 |
| expr_51 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x387570 | 26 |
| expr_53 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100000be, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x387570 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000306, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x387574 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x387574 | 29 |
| expr_59 | ExprNode | None (ram, 0x3875f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x387580 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x387584 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x387584 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x387584 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x387584 | 34 |
| expr_69 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x387584 | 35 |
| expr_71 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x387584 | 36 |
| expr_73 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x387584 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x387584 | 38 |
| expr_77 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100000ce, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x387584 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000316, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x387588 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x387588 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x387588 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x387588 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 4) | — | — |
| stmt_88 | StmtNode | load | 0x387598 | 44 |
| expr_89 | ExprNode | (unique, 0x100003f6, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x387598 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4050, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x387598 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ee, 8), (const, 0xe, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x387598 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003f6, 2), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38759c | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000090, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x38759c | 49 |
| expr_99 | ExprNode | None (ram, 0x3875e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x38759c | 50 |
| expr_101 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38759c | 51 |
| expr_103 | ExprNode | (unique, 0x10000090, 1) (unique, 0x1000008f, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | load | 0x3875a0 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3875a0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4050, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x3875a0 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fe, 8), (const, 0x11, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3875a4 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x3875a4 | 56 |
| expr_113 | ExprNode | None (ram, 0x3875e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3875ac | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3875ac | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3875b0 | 59 |
| expr_119 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_120 | StmtNode | load | 0x3875b0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3875b0 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3875b4 | 62 |
| expr_125 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3875b4 | 63 |
| expr_127 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x5c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3875b4 | 64 |
| expr_129 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x5c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3875b4 | 65 |
| expr_131 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x5c, 4) | — | — |
| stmt_132 | StmtNode | load | 0x3875b8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3875b8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3875b8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000116, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3875b8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000326, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3875c0 | 70 |
| expr_141 | ExprNode | (unique, 0x100003f8, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3875c0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000136, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_144 | StmtNode | assignment | 0x3875c0 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000136, 8), (const, 0xe, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3875c0 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003f8, 2), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3875c4 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000092, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x3875c4 | 75 |
| expr_151 | ExprNode | None (ram, 0x3875d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3875c4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000091, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3875c4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000092, 1) (unique, 0x10000091, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3875c8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3875cc | 79 |
| expr_159 | ExprNode | None (ram, 0x3875d4, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3875d0 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3875d0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3875d0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_166 | StmtNode | assignment | 0x3875d0 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000146, 8), (const, 0x11, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3875d4 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3875d8 | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3875dc | 86 |
| expr_173 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_174 | StmtNode | store | 0x3875dc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3875dc | 88 |
| expr_177 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x7a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3875dc | 89 |
| expr_179 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x7a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3875dc | 90 |
| expr_181 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x7a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3875dc | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3875e0 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3875e0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3875e0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000015e, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3875e0 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000336, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3875e4 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3875e4 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_196 | StmtNode | assignment | 0x3875e4 | 98 |
| expr_197 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3875e4 | 99 |
| expr_199 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3875e4 | 100 |
| expr_201 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3875e8 | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3875ec | 102 |
| expr_205 | ExprNode | None (ram, 0x387584, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3875f0 | 103 |
| expr_207 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3875f0 | 104 |
| expr_209 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3875f0 | 105 |
| expr_211 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_212 | StmtNode | call | 0x3875f8 | 106 |
| expr_213 | ExprNode | None (ram, 0x386054, 8), (register, 0x4000, 8), (const, 0x2d00000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3875f8 | 107 |
| expr_215 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x93, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3875f8 | 108 |
| expr_217 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x93, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3875f8 | 109 |
| expr_219 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x93, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x387608 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa1c, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x387608 | 111 |
| expr_223 | ExprNode | None (ram, 0x387654, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x387610 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x387614 | 113 |
| expr_227 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x387614 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x387614 | 115 |
| expr_231 | ExprNode | (unique, 0x22800, 8) (ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x387618 | 116 |
| expr_233 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x38761c | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x387620 | 118 |
| expr_237 | ExprNode | None (ram, 0x387634, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x387624 | 119 |
| expr_239 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x387628 | 120 |
| expr_241 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x38762c | 121 |
| expr_243 | ExprNode | None (ram, 0x387614, 1), (register, 0x105, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x387634 | 122 |
| expr_245 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99aa1c, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x387638 | 123 |
| expr_247 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x387638 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x38763c | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x387640 | 126 |
| expr_253 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_254 | StmtNode | call | 0x387644 | 127 |
| expr_255 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_256 | StmtNode | assignment | 0x387644 | 128 |
| expr_257 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x146, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x387644 | 129 |
| expr_259 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x146, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x387644 | 130 |
| expr_261 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x146, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38764c | 131 |
| expr_263 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99aa1c, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | load | 0x387654 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x387654 | 133 |
| expr_267 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (unique, 0x78c00, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x387654 | 134 |
| expr_269 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x387654 | 135 |
| expr_271 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x387654 | 136 |
| expr_273 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x387654 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | store | 0x387658 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x387658 | 139 |
| expr_279 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xcd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x387658 | 140 |
| expr_281 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xcd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x387658 | 141 |
| expr_283 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xcd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x387658 | 142 |
| expr_285 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x387658 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018e, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x38765c | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x38765c | 145 |
| expr_291 | ExprNode | None (ram, 0x387668, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | call | 0x387660 | 146 |
| expr_293 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x387660 | 147 |
| expr_295 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xd1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x387660 | 148 |
| expr_297 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xd1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x387660 | 149 |
| expr_299 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xd1, 4) | — | — |
| stmt_300 | StmtNode | store | 0x387664 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x387664 | 151 |
| expr_303 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xd4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x387664 | 152 |
| expr_305 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xd4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x387664 | 153 |
| expr_307 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xd4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x387664 | 154 |
| expr_309 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x387664 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x387668 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x387668 | 157 |
| expr_315 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x387668 | 158 |
| expr_317 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x387668 | 159 |
| expr_319 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x387668 | 160 |
| expr_321 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x387668 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | store | 0x38766c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x38766c | 163 |
| expr_327 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xd9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x38766c | 164 |
| expr_329 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xd9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x38766c | 165 |
| expr_331 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xd9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x38766c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x38766c | 167 |
| expr_335 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x387670 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x387670 | 169 |
| expr_339 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xdc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x387670 | 170 |
| expr_341 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xdc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x387670 | 171 |
| expr_343 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xdc, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x387670 | 172 |
| expr_345 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x387670 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ce, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x387674 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x387674 | 175 |
| expr_351 | ExprNode | None (ram, 0x387680, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | call | 0x387678 | 176 |
| expr_353 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x387678 | 177 |
| expr_355 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xe0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x387678 | 178 |
| expr_357 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xe0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x387678 | 179 |
| expr_359 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xe0, 4) | — | — |
| stmt_360 | StmtNode | store | 0x38767c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x38767c | 181 |
| expr_363 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xe3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x38767c | 182 |
| expr_365 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xe3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x38767c | 183 |
| expr_367 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xe3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x38767c | 184 |
| expr_369 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x38767c | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x387680 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x387680 | 187 |
| expr_375 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x387680 | 188 |
| expr_377 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x387680 | 189 |
| expr_379 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x387680 | 190 |
| expr_381 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x387680 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | store | 0x387684 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x387684 | 193 |
| expr_387 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xe8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x387684 | 194 |
| expr_389 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xe8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x387684 | 195 |
| expr_391 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xe8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x387684 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x387684 | 197 |
| expr_395 | ExprNode | (unique, 0x10000206, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | store | 0x387688 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x387688 | 199 |
| expr_399 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xeb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x387688 | 200 |
| expr_401 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xeb, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x387688 | 201 |
| expr_403 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xeb, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x387688 | 202 |
| expr_405 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x387688 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x38768c | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x38768c | 205 |
| expr_411 | ExprNode | None (ram, 0x387698, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | call | 0x387690 | 206 |
| expr_413 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x387690 | 207 |
| expr_415 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xef, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x387690 | 208 |
| expr_417 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xef, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x387690 | 209 |
| expr_419 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xef, 4) | — | — |
| stmt_420 | StmtNode | store | 0x387694 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x387694 | 211 |
| expr_423 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xf2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x387694 | 212 |
| expr_425 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xf2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x387694 | 213 |
| expr_427 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xf2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x387694 | 214 |
| expr_429 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x387694 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | load | 0x387698 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x387698 | 217 |
| expr_435 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x387698 | 218 |
| expr_437 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x387698 | 219 |
| expr_439 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x387698 | 220 |
| expr_441 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x387698 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | store | 0x38769c | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x38769c | 223 |
| expr_447 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xf7, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x38769c | 224 |
| expr_449 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xf7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x38769c | 225 |
| expr_451 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xf7, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x38769c | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x38769c | 227 |
| expr_455 | ExprNode | (unique, 0x10000246, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | store | 0x3876a0 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3876a0 | 229 |
| expr_459 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xfa, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3876a0 | 230 |
| expr_461 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xfa, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3876a0 | 231 |
| expr_463 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0xfa, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3876a0 | 232 |
| expr_465 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3876a0 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024e, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3876a4 | 234 |
| expr_469 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x387554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 2 | 0x387560 | *((unique, 0x100002fe, 8)) = (unique, 0x100003fa, 8) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100003fa, 8) | exact |
| 3 | 0x387560 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x27, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x27, 4) | inferred |
| 4 | 0x387560 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x27, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x27, 4) | inferred |
| 5 | 0x387560 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x27, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x27, 4) | inferred |
| 6 | 0x387560 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x922288, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x922288, 8) | inferred |
| 7 | 0x387560 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x387560 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 9 | 0x387560 | (unique, 0x100003fa, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100003fa, 8) | (unique, 0x1000009e, 8) | inferred |
| 10 | 0x387564 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x387564 | if ((unique, 0x31600, 1)) goto (ram, 0x387570, 1) |  | (ram, 0x387570, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x387568 | (ram, 0x329050, 8)((register, 0x4000, 8)) |  | (ram, 0x329050, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x387568 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2b, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2b, 4) | inferred |
| 14 | 0x387568 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2b, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2b, 4) | inferred |
| 15 | 0x387568 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2b, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2b, 4) | inferred |
| 16 | 0x38756c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x38756c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2e, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2e, 4) | inferred |
| 18 | 0x38756c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2e, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2e, 4) | inferred |
| 19 | 0x38756c | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2e, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2e, 4) | inferred |
| 20 | 0x38756c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 21 | 0x387570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x387570 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 23 | 0x387570 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 24 | 0x387570 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 25 | 0x387570 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x387570 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x20, 8)) | (unique, 0x10000306, 8) | (unique, 0x100000be, 8), (const, 0x20, 8) | inferred |
| 27 | 0x387570 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000306, 8), (const, 0x4, 8) | inferred |
| 28 | 0x387574 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x387574 | if ((unique, 0x31500, 1)) goto (ram, 0x3875f0, 1) |  | (ram, 0x3875f0, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x387580 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x387584 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x387584 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 33 | 0x387584 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x387584 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 35 | 0x387584 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 36 | 0x387584 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 37 | 0x387584 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x387584 | (unique, 0x10000316, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x20, 8)) | (unique, 0x10000316, 8) | (unique, 0x100000ce, 8), (const, 0x20, 8) | inferred |
| 39 | 0x387584 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000316, 8), (const, 0x8, 8) | inferred |
| 40 | 0x387588 | (register, 0x40a8, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 41 | 0x387588 | (register, 0x40a8, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 42 | 0x387588 | (register, 0x40a8, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 43 | 0x387588 | (register, 0x40a8, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 44 | 0x387598 | (unique, 0x100003f6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003f6, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x387598 | (unique, 0x100000ee, 8) = ptradd((register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8)) | (unique, 0x100000ee, 8) | (register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8) | inferred |
| 46 | 0x387598 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ee, 8), (const, 0xe, 8) | inferred |
| 47 | 0x387598 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003f6, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003f6, 2), (const, 0x0, 4) | inferred |
| 48 | 0x38759c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000090, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000090, 1), (const, 0x0, 1) | inferred |
| 49 | 0x38759c | if ((unique, 0x30c00, 1)) goto (ram, 0x3875e4, 1) |  | (ram, 0x3875e4, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x38759c | (unique, 0x1000008f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000008f, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 51 | 0x38759c | (unique, 0x10000090, 1) = int_and((unique, 0x1000008f, 1), (const, 0x1, 1)) | (unique, 0x10000090, 1) | (unique, 0x1000008f, 1), (const, 0x1, 1) | inferred |
| 52 | 0x3875a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x3875a0 | (unique, 0x100000fe, 8) = ptradd((register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8)) | (unique, 0x100000fe, 8) | (register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x1f, 8) | inferred |
| 54 | 0x3875a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fe, 8), (const, 0x11, 8) | inferred |
| 55 | 0x3875a4 | (unique, 0x31600, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31600, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 56 | 0x3875a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3875e4, 1) |  | (ram, 0x3875e4, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x3875ac | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 58 | 0x3875ac | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x3875b0 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 60 | 0x3875b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x3875b0 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3875b4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x3875b4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x5c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x5c, 4) | inferred |
| 64 | 0x3875b4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x5c, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x5c, 4) | inferred |
| 65 | 0x3875b4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x5c, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x5c, 4) | inferred |
| 66 | 0x3875b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x3875b8 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3875b8 | (unique, 0x10000326, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x20, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000116, 8), (const, 0x20, 8) | inferred |
| 69 | 0x3875b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000326, 8), (const, 0x8, 8) | inferred |
| 70 | 0x3875c0 | (unique, 0x100003f8, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003f8, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x3875c0 | (unique, 0x10000136, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1f, 8)) | (unique, 0x10000136, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1f, 8) | inferred |
| 72 | 0x3875c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000136, 8), (const, 0xe, 8) | inferred |
| 73 | 0x3875c0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003f8, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003f8, 2), (const, 0x0, 4) | inferred |
| 74 | 0x3875c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000092, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000092, 1), (const, 0x0, 1) | inferred |
| 75 | 0x3875c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3875d0, 1) |  | (ram, 0x3875d0, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x3875c4 | (unique, 0x10000091, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000091, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 77 | 0x3875c4 | (unique, 0x10000092, 1) = int_and((unique, 0x10000091, 1), (const, 0x1, 1)) | (unique, 0x10000092, 1) | (unique, 0x10000091, 1), (const, 0x1, 1) | inferred |
| 78 | 0x3875c8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x3875cc | branch((ram, 0x3875d4, 1)) |  | (ram, 0x3875d4, 1) | inferred |
| 80 | 0x3875d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x3875d0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x3875d0 | (unique, 0x10000146, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1f, 8)) | (unique, 0x10000146, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1f, 8) | inferred |
| 83 | 0x3875d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000146, 8), (const, 0x11, 8) | inferred |
| 84 | 0x3875d4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 85 | 0x3875d8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 86 | 0x3875dc | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 87 | 0x3875dc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 88 | 0x3875dc | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x7a, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x7a, 4) | inferred |
| 89 | 0x3875dc | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x7a, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x7a, 4) | inferred |
| 90 | 0x3875dc | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x7a, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x7a, 4) | inferred |
| 91 | 0x3875dc | (unique, 0xe300, 8) = ptradd((ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 92 | 0x3875e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x3875e0 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3875e0 | (unique, 0x10000336, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x20, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000015e, 8), (const, 0x20, 8) | inferred |
| 95 | 0x3875e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000336, 8), (const, 0x4, 8) | inferred |
| 96 | 0x3875e4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 97 | 0x3875e4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 98 | 0x3875e4 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 99 | 0x3875e4 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 100 | 0x3875e4 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 101 | 0x3875e8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 102 | 0x3875ec | if ((register, 0x105, 1)) goto (ram, 0x387584, 1) |  | (ram, 0x387584, 1), (register, 0x105, 1) | inferred |
| 103 | 0x3875f0 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 104 | 0x3875f0 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 105 | 0x3875f0 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 106 | 0x3875f8 | (ram, 0x386054, 8)((register, 0x4000, 8), (const, 0x2d00000, 4)) |  | (ram, 0x386054, 8), (register, 0x4000, 8), (const, 0x2d00000, 4) | inferred |
| 107 | 0x3875f8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x93, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x93, 4) | inferred |
| 108 | 0x3875f8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x93, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x93, 4) | inferred |
| 109 | 0x3875f8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x93, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x93, 4) | inferred |
| 110 | 0x387608 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa1c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa1c, 4), (const, 0x0, 4) | inferred |
| 111 | 0x387608 | if ((unique, 0x31500, 1)) goto (ram, 0x387654, 1) |  | (ram, 0x387654, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x387610 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x387614 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 114 | 0x387614 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 115 | 0x387614 | (unique, 0x22800, 8) = ptradd((ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 116 | 0x387618 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 117 | 0x38761c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x387620 | if ((register, 0x108, 1)) goto (ram, 0x387634, 1) |  | (ram, 0x387634, 1), (register, 0x108, 1) | inferred |
| 119 | 0x387624 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 120 | 0x387628 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x99aa1c, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x99aa1c, 4) | inferred |
| 121 | 0x38762c | if ((register, 0x105, 1)) goto (ram, 0x387614, 1) |  | (ram, 0x387614, 1), (register, 0x105, 1) | inferred |
| 122 | 0x387634 | (unique, 0x78c00, 4) = (ram, 0x99aa1c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x99aa1c, 4), (const, 0x1, 4) | exact |
| 123 | 0x387638 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 124 | 0x387638 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 125 | 0x38763c | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 126 | 0x387640 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 127 | 0x387644 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 128 | 0x387644 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x146, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x146, 4) | inferred |
| 129 | 0x387644 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x146, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x146, 4) | inferred |
| 130 | 0x387644 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x146, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x146, 4) | inferred |
| 131 | 0x38764c | (unique, 0x78c00, 4) = (ram, 0x99aa1c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x99aa1c, 4), (const, 0x1, 4) | exact |
| 132 | 0x387654 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x387654 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (unique, 0x78c00, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (unique, 0x78c00, 4), (ram, 0x99aa1c, 4) | inferred |
| 134 | 0x387654 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 135 | 0x387654 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 136 | 0x387654 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 137 | 0x387654 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 138 | 0x387658 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 139 | 0x387658 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xcd, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xcd, 4) | inferred |
| 140 | 0x387658 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xcd, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xcd, 4) | inferred |
| 141 | 0x387658 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xcd, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xcd, 4) | inferred |
| 142 | 0x387658 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 143 | 0x387658 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018e, 8), (const, 0x4, 8) | inferred |
| 144 | 0x38765c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x38765c | if ((unique, 0x31600, 1)) goto (ram, 0x387668, 1) |  | (ram, 0x387668, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x387660 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x387660 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xd1, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xd1, 4) | inferred |
| 148 | 0x387660 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xd1, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xd1, 4) | inferred |
| 149 | 0x387660 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xd1, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xd1, 4) | inferred |
| 150 | 0x387664 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 151 | 0x387664 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xd4, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xd4, 4) | inferred |
| 152 | 0x387664 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xd4, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xd4, 4) | inferred |
| 153 | 0x387664 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xd4, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xd4, 4) | inferred |
| 154 | 0x387664 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 155 | 0x387664 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 156 | 0x387668 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x387668 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 158 | 0x387668 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 159 | 0x387668 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 160 | 0x387668 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 161 | 0x387668 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 162 | 0x38766c | *((unique, 0x100001c6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 4) | exact |
| 163 | 0x38766c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xd9, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xd9, 4) | inferred |
| 164 | 0x38766c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xd9, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xd9, 4) | inferred |
| 165 | 0x38766c | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xd9, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xd9, 4) | inferred |
| 166 | 0x38766c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 167 | 0x38766c | (unique, 0x100001c6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x387670 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 169 | 0x387670 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xdc, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xdc, 4) | inferred |
| 170 | 0x387670 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xdc, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xdc, 4) | inferred |
| 171 | 0x387670 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xdc, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xdc, 4) | inferred |
| 172 | 0x387670 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 173 | 0x387670 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8), (const, 0x4, 8) | inferred |
| 174 | 0x387674 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x387674 | if ((unique, 0x31600, 1)) goto (ram, 0x387680, 1) |  | (ram, 0x387680, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x387678 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x387678 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xe0, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xe0, 4) | inferred |
| 178 | 0x387678 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xe0, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xe0, 4) | inferred |
| 179 | 0x387678 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xe0, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xe0, 4) | inferred |
| 180 | 0x38767c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 181 | 0x38767c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xe3, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xe3, 4) | inferred |
| 182 | 0x38767c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xe3, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xe3, 4) | inferred |
| 183 | 0x38767c | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xe3, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xe3, 4) | inferred |
| 184 | 0x38767c | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 185 | 0x38767c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 186 | 0x387680 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x387680 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 188 | 0x387680 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 189 | 0x387680 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 190 | 0x387680 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 191 | 0x387680 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 192 | 0x387684 | *((unique, 0x10000206, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4) | exact |
| 193 | 0x387684 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xe8, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xe8, 4) | inferred |
| 194 | 0x387684 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xe8, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xe8, 4) | inferred |
| 195 | 0x387684 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xe8, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xe8, 4) | inferred |
| 196 | 0x387684 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 197 | 0x387684 | (unique, 0x10000206, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x387688 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 199 | 0x387688 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xeb, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xeb, 4) | inferred |
| 200 | 0x387688 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xeb, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xeb, 4) | inferred |
| 201 | 0x387688 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xeb, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xeb, 4) | inferred |
| 202 | 0x387688 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 203 | 0x387688 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x4, 8) | inferred |
| 204 | 0x38768c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x38768c | if ((unique, 0x31600, 1)) goto (ram, 0x387698, 1) |  | (ram, 0x387698, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x387690 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x387690 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xef, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xef, 4) | inferred |
| 208 | 0x387690 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xef, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xef, 4) | inferred |
| 209 | 0x387690 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xef, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xef, 4) | inferred |
| 210 | 0x387694 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 211 | 0x387694 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xf2, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xf2, 4) | inferred |
| 212 | 0x387694 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xf2, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xf2, 4) | inferred |
| 213 | 0x387694 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xf2, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xf2, 4) | inferred |
| 214 | 0x387694 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 215 | 0x387694 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 216 | 0x387698 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x387698 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 218 | 0x387698 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 219 | 0x387698 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 220 | 0x387698 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 221 | 0x387698 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 222 | 0x38769c | *((unique, 0x10000246, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x0, 4) | exact |
| 223 | 0x38769c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xf7, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xf7, 4) | inferred |
| 224 | 0x38769c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xf7, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xf7, 4) | inferred |
| 225 | 0x38769c | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xf7, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xf7, 4) | inferred |
| 226 | 0x38769c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 227 | 0x38769c | (unique, 0x10000246, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x3876a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 229 | 0x3876a0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xfa, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xfa, 4) | inferred |
| 230 | 0x3876a0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xfa, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xfa, 4) | inferred |
| 231 | 0x3876a0 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xfa, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xfa, 4) | inferred |
| 232 | 0x3876a0 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 233 | 0x3876a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024e, 8), (const, 0x4, 8) | inferred |
| 234 | 0x3876a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x3876a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3876b0, 1) |  | (ram, 0x3876b0, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x3876a8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x3876a8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xfe, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xfe, 4) | inferred |
| 238 | 0x3876a8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xfe, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xfe, 4) | inferred |
| 239 | 0x3876a8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xfe, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xfe, 4) | inferred |
| 240 | 0x3876ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 241 | 0x3876ac | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x101, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x101, 4) | inferred |
| 242 | 0x3876ac | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x101, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x101, 4) | inferred |
| 243 | 0x3876ac | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x101, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x101, 4) | inferred |
| 244 | 0x3876ac | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 245 | 0x3876ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 246 | 0x3876b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x3876b0 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 248 | 0x3876b0 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 249 | 0x3876b0 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 250 | 0x3876b0 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 251 | 0x3876b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x8, 8) | inferred |
| 252 | 0x3876b4 | *((unique, 0x10000286, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 4) | exact |
| 253 | 0x3876b4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x106, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x106, 4) | inferred |
| 254 | 0x3876b4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x106, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x106, 4) | inferred |
| 255 | 0x3876b4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x106, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x106, 4) | inferred |
| 256 | 0x3876b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 257 | 0x3876b4 | (unique, 0x10000286, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x3876b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 259 | 0x3876b8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x109, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x109, 4) | inferred |
| 260 | 0x3876b8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x109, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x109, 4) | inferred |
| 261 | 0x3876b8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x109, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x109, 4) | inferred |
| 262 | 0x3876b8 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 263 | 0x3876b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028e, 8), (const, 0x4, 8) | inferred |
| 264 | 0x3876bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x3876bc | if ((unique, 0x31600, 1)) goto (ram, 0x3876c8, 1) |  | (ram, 0x3876c8, 1), (unique, 0x31600, 1) | inferred |
| 266 | 0x3876c0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x3876c0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x10d, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x10d, 4) | inferred |
| 268 | 0x3876c0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x10d, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x10d, 4) | inferred |
| 269 | 0x3876c0 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x10d, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x10d, 4) | inferred |
| 270 | 0x3876c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 271 | 0x3876c4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x110, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x110, 4) | inferred |
| 272 | 0x3876c4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x110, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x110, 4) | inferred |
| 273 | 0x3876c4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x110, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x110, 4) | inferred |
| 274 | 0x3876c4 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 275 | 0x3876c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 276 | 0x3876c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x3876c8 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 278 | 0x3876c8 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 279 | 0x3876c8 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 280 | 0x3876c8 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 281 | 0x3876c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 282 | 0x3876cc | *((unique, 0x100002c6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x0, 4) | exact |
| 283 | 0x3876cc | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x115, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x115, 4) | inferred |
| 284 | 0x3876cc | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x115, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x115, 4) | inferred |
| 285 | 0x3876cc | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x115, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x115, 4) | inferred |
| 286 | 0x3876cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 287 | 0x3876cc | (unique, 0x100002c6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x3876d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 289 | 0x3876d0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x118, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x118, 4) | inferred |
| 290 | 0x3876d0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x118, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x118, 4) | inferred |
| 291 | 0x3876d0 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x118, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x118, 4) | inferred |
| 292 | 0x3876d0 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 293 | 0x3876d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ce, 8), (const, 0x4, 8) | inferred |
| 294 | 0x3876d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x3876d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3876e0, 1) |  | (ram, 0x3876e0, 1), (unique, 0x31600, 1) | inferred |
| 296 | 0x3876d8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x3876d8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x11c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x11c, 4) | inferred |
| 298 | 0x3876d8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x11c, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x11c, 4) | inferred |
| 299 | 0x3876d8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x11c, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x11c, 4) | inferred |
| 300 | 0x3876dc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 301 | 0x3876dc | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x11f, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x11f, 4) | inferred |
| 302 | 0x3876dc | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x11f, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x11f, 4) | inferred |
| 303 | 0x3876dc | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x11f, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x11f, 4) | inferred |
| 304 | 0x3876dc | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 305 | 0x3876dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002de, 8), (const, 0x8, 8) | inferred |
| 306 | 0x3876e0 | *((unique, 0x100002f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x0, 4) | exact |
| 307 | 0x3876e0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x122, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x122, 4) | inferred |
| 308 | 0x3876e0 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 309 | 0x3876e0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x122, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x122, 4) | inferred |
| 310 | 0x3876e0 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 311 | 0x3876e0 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x122, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x122, 4) | inferred |
| 312 | 0x3876e0 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 313 | 0x3876e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 314 | 0x3876e0 | (unique, 0x100002f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x3876f4 | (ram, 0x32f000, 8)((unique, 0x10000402, 8)) |  | (ram, 0x32f000, 8), (unique, 0x10000402, 8) | inferred |
| 316 | 0x3876f4 | return  |  | (const, 0x0, 8) | inferred |
| 317 | 0x3876f4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x137, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x137, 4) | inferred |
| 318 | 0x3876f4 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 319 | 0x3876f4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x137, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x137, 4) | inferred |
| 320 | 0x3876f4 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 321 | 0x3876f4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x137, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x137, 4) | inferred |
| 322 | 0x3876f4 | (ram, 0x99aa78, 8) = copy((ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8) | inferred |
| 323 | 0x3876f4 | (unique, 0x10000402, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x38753c\n0x387564"]
    BB1["Block 1\n0x387568\n0x38756c"]
    BB2["Block 2\n0x387570\n0x387574"]
    BB3["Block 3\n0x387578\n0x387580"]
    BB4["Block 4\n0x387584\n0x38759c"]
    BB5["Block 5\n0x3875a0\n0x3875a4"]
    BB6["Block 6\n0x3875a8\n0x3875c4"]
    BB7["Block 7\n0x3875d0\n0x3875d0"]
    BB8["Block 8\n0x3875c8\n0x3875cc"]
    BB9["Block 9\n0x3875d4\n0x3875e0"]
    BB10["Block 10\n0x3875e4\n0x3875ec"]
    BB11["Block 11\n0x3875f0\n0x387608"]
    BB12["Block 12\n0x38760c\n0x387610"]
    BB13["Block 13\n0x387614\n0x387620"]
    BB14["Block 14\n0x387634\n0x387650"]
    BB15["Block 15\n0x387624\n0x38762c"]
    BB16["Block 16\n0x387654\n0x38765c"]
    BB17["Block 17\n0x387660\n0x387664"]
    BB18["Block 18\n0x387668\n0x387674"]
    BB19["Block 19\n0x387678\n0x38767c"]
    BB20["Block 20\n0x387680\n0x38768c"]
    BB21["Block 21\n0x387690\n0x387694"]
    BB22["Block 22\n0x387698\n0x3876a4"]
    BB23["Block 23\n0x3876a8\n0x3876ac"]
    BB24["Block 24\n0x3876b0\n0x3876bc"]
    BB25["Block 25\n0x3876c0\n0x3876c4"]
    BB26["Block 26\n0x3876c8\n0x3876d4"]
    BB27["Block 27\n0x3876d8\n0x3876dc"]
    BB28["Block 28\n0x3876e0\n0x3876f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38753c | 0x387564 | 0 | 2 |
| 1 | 0x387568 | 0x38756c | 1 | 1 |
| 2 | 0x387570 | 0x387574 | 2 | 2 |
| 3 | 0x387578 | 0x387580 | 1 | 1 |
| 4 | 0x387584 | 0x38759c | 2 | 2 |
| 5 | 0x3875a0 | 0x3875a4 | 1 | 2 |
| 6 | 0x3875a8 | 0x3875c4 | 1 | 2 |
| 7 | 0x3875d0 | 0x3875d0 | 1 | 1 |
| 8 | 0x3875c8 | 0x3875cc | 1 | 1 |
| 9 | 0x3875d4 | 0x3875e0 | 2 | 1 |
| 10 | 0x3875e4 | 0x3875ec | 3 | 2 |
| 11 | 0x3875f0 | 0x387608 | 2 | 2 |
| 12 | 0x38760c | 0x387610 | 1 | 1 |
| 13 | 0x387614 | 0x387620 | 2 | 2 |
| 14 | 0x387634 | 0x387650 | 1 | 1 |
| 15 | 0x387624 | 0x38762c | 1 | 2 |
| 16 | 0x387654 | 0x38765c | 3 | 2 |
| 17 | 0x387660 | 0x387664 | 1 | 1 |
| 18 | 0x387668 | 0x387674 | 2 | 2 |
| 19 | 0x387678 | 0x38767c | 1 | 1 |
| 20 | 0x387680 | 0x38768c | 2 | 2 |
| 21 | 0x387690 | 0x387694 | 1 | 1 |
| 22 | 0x387698 | 0x3876a4 | 2 | 2 |
| 23 | 0x3876a8 | 0x3876ac | 1 | 1 |
| 24 | 0x3876b0 | 0x3876bc | 2 | 2 |
| 25 | 0x3876c0 | 0x3876c4 | 1 | 1 |
| 26 | 0x3876c8 | 0x3876d4 | 2 | 2 |
| 27 | 0x3876d8 | 0x3876dc | 1 | 1 |
| 28 | 0x3876e0 | 0x3876f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x38753c\n0x387567"]
    BB1["Block 1\n0x387568\n0x38756f"]
    BB2["Block 2\n0x387570\n0x387577"]
    BB3["Block 3\n0x387578\n0x387583"]
    BB4["Block 4\n0x387584\n0x38759f"]
    BB5["Block 5\n0x3875a0\n0x3875a7"]
    BB6["Block 6\n0x3875a8\n0x3875c7"]
    BB7["Block 7\n0x3875c8\n0x3875cf"]
    BB8["Block 8\n0x3875d0\n0x3875d3"]
    BB9["Block 9\n0x3875d4\n0x3875e3"]
    BB10["Block 10\n0x3875e4\n0x3875ef"]
    BB11["Block 11\n0x3875f0\n0x38760b"]
    BB12["Block 12\n0x38760c\n0x387613"]
    BB13["Block 13\n0x387614\n0x387623"]
    BB14["Block 14\n0x387624\n0x38762f"]
    BB15["Block 15\n0x387630\n0x387633"]
    BB16["Block 16\n0x387634\n0x387653"]
    BB17["Block 17\n0x387654\n0x38765f"]
    BB18["Block 18\n0x387660\n0x387667"]
    BB19["Block 19\n0x387668\n0x387677"]
    BB20["Block 20\n0x387678\n0x38767f"]
    BB21["Block 21\n0x387680\n0x38768f"]
    BB22["Block 22\n0x387690\n0x387697"]
    BB23["Block 23\n0x387698\n0x3876a7"]
    BB24["Block 24\n0x3876a8\n0x3876af"]
    BB25["Block 25\n0x3876b0\n0x3876bf"]
    BB26["Block 26\n0x3876c0\n0x3876c7"]
    BB27["Block 27\n0x3876c8\n0x3876d7"]
    BB28["Block 28\n0x3876d8\n0x3876df"]
    BB29["Block 29\n0x3876e0\n0x3876f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38753c | 0x387567 | 11 |
| 1 | 0x387568 | 0x38756f | 2 |
| 2 | 0x387570 | 0x387577 | 2 |
| 3 | 0x387578 | 0x387583 | 3 |
| 4 | 0x387584 | 0x38759f | 7 |
| 5 | 0x3875a0 | 0x3875a7 | 2 |
| 6 | 0x3875a8 | 0x3875c7 | 8 |
| 7 | 0x3875c8 | 0x3875cf | 2 |
| 8 | 0x3875d0 | 0x3875d3 | 1 |
| 9 | 0x3875d4 | 0x3875e3 | 4 |
| 10 | 0x3875e4 | 0x3875ef | 3 |
| 11 | 0x3875f0 | 0x38760b | 7 |
| 12 | 0x38760c | 0x387613 | 2 |
| 13 | 0x387614 | 0x387623 | 4 |
| 14 | 0x387624 | 0x38762f | 3 |
| 15 | 0x387630 | 0x387633 | 1 |
| 16 | 0x387634 | 0x387653 | 8 |
| 17 | 0x387654 | 0x38765f | 3 |
| 18 | 0x387660 | 0x387667 | 2 |
| 19 | 0x387668 | 0x387677 | 4 |
| 20 | 0x387678 | 0x38767f | 2 |
| 21 | 0x387680 | 0x38768f | 4 |
| 22 | 0x387690 | 0x387697 | 2 |
| 23 | 0x387698 | 0x3876a7 | 4 |
| 24 | 0x3876a8 | 0x3876af | 2 |
| 25 | 0x3876b0 | 0x3876bf | 4 |
| 26 | 0x3876c0 | 0x3876c7 | 2 |
| 27 | 0x3876c8 | 0x3876d7 | 4 |
| 28 | 0x3876d8 | 0x3876df | 2 |
| 29 | 0x3876e0 | 0x3876f7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 4 | 10 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002fe, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x386054, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001c6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000246, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000286, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002c6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    _TextureDatabaseRuntime["~TextureDatabaseRuntime"]
    _TextureDatabaseRuntime_caller["~TextureDatabaseRuntime"]
    _TextureDatabaseRuntime_caller --> _TextureDatabaseRuntime
    OS_FileClose_callee["OS_FileClose"]
    _TextureDatabaseRuntime -->|"call"| OS_FileClose_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _TextureDatabaseRuntime -->|"call"| RwTextureDestroy_callee
    DeleteTextures_callee["DeleteTextures"]
    _TextureDatabaseRuntime -->|"call"| DeleteTextures_callee
    memmove_callee["memmove"]
    _TextureDatabaseRuntime -->|"call"| memmove_callee
    free_callee["free"]
    _TextureDatabaseRuntime -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabaseRuntime -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabaseRuntime -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabaseRuntime -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabaseRuntime -->|"call"| free_callee
    free_callee["free"]
    _TextureDatabaseRuntime -->|"call"| free_callee
    _TextureDatabase_callee["~TextureDatabase"]
    _TextureDatabaseRuntime -->|"call"| _TextureDatabase_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~TextureDatabaseRuntime` | `TextureDatabaseRuntime` | `0x3876f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileClose` | `—` | `0x329050` | `0x387568` | No | Yes | OS_FileClose |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x3875b4` | No | Yes | RwTextureDestroy |
| `DeleteTextures` | `TextureDatabaseRuntime` | `0x386054` | `0x3875f8` | No | No |  |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x387644` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x387660` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x387678` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x387690` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3876a8` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3876c0` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3876d8` | No | Yes | free |
| `~TextureDatabase` | `TextureDatabase` | `0x32f000` | `0x3876f4` | No | Yes | ~TextureDatabase |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869920` | — | — | INDIRECTION | No | Yes |
| `0x892de0` | — | — | DATA | No | Yes |
| `0x387708` | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x922288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
