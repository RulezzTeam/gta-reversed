# Function: `RwTextureStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36c4a4` |
| **Signature** | `RwTexture * RwTextureStreamWrite(RwTexture * texture, RwStream * stream)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x36c4a4` .. `0x36c66f` |

## Function Metadata

**Comment:**

babintex.cpp:509
DWARF DIE: d017e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36c4a4
 * Signature: RwTexture * RwTextureStreamWrite(RwTexture * texture, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwTexture * | RwTexture
 * TYPE: uint[2] | uint[2
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 */

/* babintex.cpp:509
   DWARF DIE: d017e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RwTextureStreamWrite(RwTexture *texture,RwStream *stream)

{
  RwChar *buffer;
  RwChar *buffer_00;
  uint uVar1;
  int iVar2;
  int iVar3;
  RwInt32 RVar4;
  RwStream *pRVar5;
  RwPluginRegistry *pRVar6;
  RwTexture *pRVar7;
  uint local_48 [2];
  
                    /* Unresolved local var: RwTextureStreamFlags flags@[???]
                       Unresolved local var: rwStreamTexture texFiltAddr@[???] */
                    /* Begin: inline RwUInt32 RwTextureStreamGetSize(RwTexture * texture)
                       Unresolved local var: RwUInt32 size@[???]
                       Begin: inline RwUInt32 _rwStringStreamGetSize(RwChar * string) */
  buffer = texture->name;
  iVar2 = (**(code **)((long)RwEngineInstance + 0x220))(buffer);
                    /* Begin: inline RwUInt32 _rwStringStreamGetSize(RwChar * string) */
  buffer_00 = texture->mask;
  iVar3 = (**(code **)((long)RwEngineInstance + 0x220))(buffer_00);
  RVar4 = _rwPluginRegistryGetSize(&textureTKList,texture);
  pRVar5 = _rwStreamWriteVersionedChunkHeader
                     (stream,6,(iVar2 + 8U & 0xfffffff8) + RVar4 + (iVar3 + 8U & 0xfffffff8) + 0x34,
                      0x36003,0xffff);
  pRVar7 = (RwTexture *)0x0;
  if (pRVar5 != (RwStream *)0x0) {
    pRVar5 = _rwStreamWriteVersionedChunkHeader(stream,1,4,0x36003,0xffff);
    pRVar7 = (RwTexture *)0x0;
    if (pRVar5 != (RwStream *)0x0) {
      if ((texture->raster == (RwRaster *)0x0) || ((texture->raster->cFormat >> 4 & 1) != 0)) {
        local_48[0] = 0;
      }
      else {
        local_48[0] = 0x10000;
      }
      local_48[0] = (ushort)texture->filterAddressing | local_48[0];
      RwMemLittleEndian32(local_48,4);
      pRVar5 = RwStreamWrite(stream,local_48,4);
      pRVar7 = (RwTexture *)0x0;
      if (pRVar5 != (RwStream *)0x0) {
                    /* Begin: inline RwChar * _rwStringStreamWrite(RwChar * string, RwStream *
                       stream)
                       Unresolved local var: RwUInt32 stringSize@[???]
                       Begin: inline RwUInt32 _rwStringStreamGetSize(RwChar * string) */
        iVar2 = (**(code **)((long)RwEngineInstance + 0x220))(buffer);
        uVar1 = iVar2 + 8U & 0xfffffff8;
        pRVar5 = _rwStreamWriteVersionedChunkHeader(stream,2,uVar1,0x36003,0xffff);
        pRVar7 = (RwTexture *)0x0;
        if (pRVar5 != (RwStream *)0x0) {
          pRVar5 = RwStreamWrite(stream,buffer,uVar1);
          pRVar7 = (RwTexture *)0x0;
          if (pRVar5 != (RwStream *)0x0) {
                    /* Begin: inline RwChar * _rwStringStreamWrite(RwChar * string, RwStream *
                       stream)
                       Unresolved local var: RwUInt32 stringSize@[???]
                       Begin: inline RwUInt32 _rwStringStreamGetSize(RwChar * string) */
            iVar2 = (**(code **)((long)RwEngineInstance + 0x220))(buffer_00);
            uVar1 = iVar2 + 8U & 0xfffffff8;
            pRVar5 = _rwStreamWriteVersionedChunkHeader(stream,2,uVar1,0x36003,0xffff);
            pRVar7 = (RwTexture *)0x0;
            if (pRVar5 != (RwStream *)0x0) {
              pRVar5 = RwStreamWrite(stream,buffer_00,uVar1);
              pRVar7 = (RwTexture *)0x0;
              if (pRVar5 != (RwStream *)0x0) {
                pRVar6 = _rwPluginRegistryWriteDataChunks(&textureTKList,stream,texture);
                pRVar7 = (RwTexture *)0x0;
                if (pRVar6 != (RwPluginRegistry *)0x0) {
                  pRVar7 = texture;
                }
              }
            }
          }
        }
      }
    }
  }
  return pRVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36c4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36c4d8` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x220, 8)` | Integer addition |
| 2 | `0x36c4d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36c4d8` | **CAST** | `(unique, 0x1000015c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36c4d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 5 | `0x36c4dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x36c4dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36c4e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36c4e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x36c4f0` | **INT_ADD** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x220, 8)` | Integer addition |
| 10 | `0x36c4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x36c4f0` | **CAST** | `(unique, 0x1000016c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x36c4f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 13 | `0x36c4f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 14 | `0x36c4f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x36c4f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36c4fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x36c50c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 18 | `0x36c510` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x100000c8, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x36c510` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36c510` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36c514` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (register, 0x4000, 4)` | Integer addition |
| 22 | `0x36c518` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | Integer addition |
| 23 | `0x36c520` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x34, 4)` | Integer addition |
| 24 | `0x36c534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 25 | `0x36c534` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36c538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x36c538` | **CBRANCH** | `` | `(ram, 0x36c658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x36c538` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x36c538` | **COPY** | `(unique, 0x10000114, 8)` | `(unique, 0x10000090, 8)` | Direct copy/assignment of a value |
| 30 | `0x36c554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 31 | `0x36c554` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36c558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x36c558` | **CBRANCH** | `` | `(ram, 0x36c658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x36c558` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x36c558` | **COPY** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000098, 8)` | Direct copy/assignment of a value |
| 36 | `0x36c55c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 37 | `0x36c55c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36c560` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x36c560` | **CBRANCH** | `` | `(ram, 0x36c574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x36c564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x36c564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x36c568` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000087, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x36c568` | **CBRANCH** | `` | `(ram, 0x36c574, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x36c568` | **INT_RIGHT** | `(unique, 0x10000086, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x36c568` | **INT_AND** | `(unique, 0x10000087, 1)` | `(unique, 0x10000086, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x36c56c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10000, 4)` | Direct copy/assignment of a value |
| 47 | `0x36c570` | **BRANCH** | `` | `(ram, 0x36c578, 1)` | Unconditional jump to target address |
| 48 | `0x36c574` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x36c578` | **LOAD** | `(unique, 0x10000110, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x36c578` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x36c578` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36c578` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x10000110, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x36c57c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36c584` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Bitwise OR |
| 55 | `0x36c584` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 56 | `0x36c58c` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 57 | `0x36c58c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x5a100, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x36c58c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x36c590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36c59c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 61 | `0x36c59c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x36c59c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x36c5a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x36c5a0` | **CBRANCH** | `` | `(ram, 0x36c658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x36c5a0` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x36c5a0` | **COPY** | `(unique, 0x10000124, 8)` | `(unique, 0x100000a0, 8)` | Direct copy/assignment of a value |
| 67 | `0x36c5ac` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x220, 8)` | Integer addition |
| 68 | `0x36c5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x36c5ac` | **CAST** | `(unique, 0x1000017c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 70 | `0x36c5ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 71 | `0x36c5b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x36c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36c5b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x36c5b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x36c5b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 76 | `0x36c5d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x2, 4), (unique, ...` | Direct function call |
| 77 | `0x36c5d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x36c5d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x36c5d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x36c5d8` | **CBRANCH** | `` | `(ram, 0x36c658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x36c5d8` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x36c5d8` | **COPY** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000a8, 8)` | Direct copy/assignment of a value |
| 83 | `0x36c5e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 84 | `0x36c5e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x36c5e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x36c5ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x36c5ec` | **CBRANCH** | `` | `(ram, 0x36c658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x36c5ec` | **COPY** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x36c5ec` | **COPY** | `(unique, 0x10000134, 8)` | `(unique, 0x100000b0, 8)` | Direct copy/assignment of a value |
| 90 | `0x36c5f8` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x220, 8)` | Integer addition |
| 91 | `0x36c5f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x36c5f8` | **CAST** | `(unique, 0x1000018c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 93 | `0x36c5f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 94 | `0x36c5fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x36c5fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x36c5fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x36c600` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x36c604` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 99 | `0x36c620` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x2, 4), (unique, ...` | Direct function call |
| 100 | `0x36c620` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x36c620` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x36c624` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x36c624` | **CBRANCH** | `` | `(ram, 0x36c658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x36c624` | **COPY** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x36c624` | **COPY** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000b8, 8)` | Direct copy/assignment of a value |
| 106 | `0x36c634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 107 | `0x36c634` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x36c634` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x36c638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x36c638` | **CBRANCH** | `` | `(ram, 0x36c658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x36c638` | **COPY** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 112 | `0x36c638` | **COPY** | `(unique, 0x10000144, 8)` | `(unique, 0x100000c0, 8)` | Direct copy/assignment of a value |
| 113 | `0x36c64c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x100000d0, 8), (register, 0x4008, 8), (...` | Direct function call |
| 114 | `0x36c64c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x36c64c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x36c64c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x36c650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x36c654` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x36c654` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x36c654` | **COPY** | `(unique, 0x1000014c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 121 | `0x36c654` | **COPY** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 122 | `0x36c658` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000114, 8), (unique, 0x1000011c, 8), (unique, 0x10000124...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x36c658` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x36c66c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x36c66c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (unique, 0x23700, 8) | ? | — | 53 | 899 | 846 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 202 | 222 | 20 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 240 | 260 | 20 |
| buffer_00 | (unique, 0x23700, 8) | ? | — | 77 | 900 | 823 |
| iVar3 | (register, 0x4000, 4) | ? | — | 77 | 81 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 66 | 13 |
| iVar2 | (register, 0x4000, 4) | ? | — | 194 | 198 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 232 | 236 | 4 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 126 | 127 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 140 | 141 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 184 | 185 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 215 | 216 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 222 | 223 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 253 | 254 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 260 | 261 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 92 | 96 | 4 |
| pRVar7 | (unique, 0x10000114, 8) | ? | — | 541 | 907 | 366 |
| pRVar7 | (unique, 0x1000011c, 8) | ? | — | 541 | 908 | 367 |
| pRVar7 | (unique, 0x10000124, 8) | ? | — | 541 | 909 | 368 |
| pRVar7 | (unique, 0x1000012c, 8) | ? | — | 541 | 910 | 369 |
| pRVar7 | (unique, 0x10000134, 8) | ? | — | 541 | 911 | 370 |
| pRVar7 | (unique, 0x1000013c, 8) | ? | — | 541 | 912 | 371 |
| pRVar7 | (unique, 0x10000144, 8) | ? | — | 541 | 913 | 372 |
| pRVar7 | (unique, 0x1000014c, 8) | ? | — | 541 | 914 | 373 |
| pRVar7 | (unique, 0x10000154, 8) | ? | — | 541 | 915 | 374 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 313 | 541 | 228 |
| local_48 | (unique, 0x5a100, 4) | ? | — | 168 | 736 | 568 |
| local_48 | (register, 0x4040, 4) | ? | — | 168 | 700 | 532 |
| local_48 | (register, 0x4040, 4) | ? | — | 700 | 701 | 1 |
| local_48 | (register, 0x4040, 4) | ? | — | 699 | 700 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 736 | 737 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 737 | 738 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 738 | 739 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 739 | 740 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 740 | 741 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 741 | 742 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 742 | 743 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 743 | 744 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 744 | 744 | 0 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 269 | 275 | 6 |
| texture | (register, 0x4000, 8) | ? | — | 92 | 915 | 823 |
| stream | (register, 0x4008, 8) | ? | — | 126 | 269 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RwStream * | (register, 0x4000, 8) |
| pRVar5 | RwStream * | (register, 0x4000, 8) |
| pRVar5 | RwStream * | (register, 0x4000, 8) |
| pRVar5 | RwStream * | (register, 0x4000, 8) |
| pRVar5 | RwStream * | (register, 0x4000, 8) |
| pRVar5 | RwStream * | (register, 0x4000, 8) |
| pRVar5 | RwStream * | (register, 0x4000, 8) |
| pRVar7 | RwTexture * | (register, 0x4000, 8) |
| pRVar6 | RwPluginRegistry * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar7 | (register, 0x4000, 8) | 0x36c658 | RETURN@0x36c66c |
| local_48 | (register, 0x4040, 4) | 0x36c578 | INT_OR@0x36c584 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 100

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36c4a4 | — |
| block_1 | BlockNode | B1 | 0x36c53c | — |
| block_2 | BlockNode | B2 | 0x36c55c | — |
| block_3 | BlockNode | B3 | 0x36c564 | — |
| block_4 | BlockNode | B4 | 0x36c574 | — |
| block_5 | BlockNode | B5 | 0x36c56c | — |
| block_6 | BlockNode | B6 | 0x36c578 | — |
| block_7 | BlockNode | B7 | 0x36c5a4 | — |
| block_8 | BlockNode | B8 | 0x36c5dc | — |
| block_9 | BlockNode | B9 | 0x36c5f0 | — |
| block_10 | BlockNode | B10 | 0x36c628 | — |
| block_11 | BlockNode | B11 | 0x36c63c | — |
| block_12 | BlockNode | B12 | 0x36c654 | — |
| block_13 | BlockNode | B13 | 0x36c658 | — |
| stmt_0 | StmtNode | assignment | 0x36c4c8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36c4d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x220, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36c4d8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36c4d8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000015c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36c4d8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36c4dc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36c4dc | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36c4e4 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36c4e8 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36c4f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x220, 8) | — | — |
| stmt_20 | StmtNode | load | 0x36c4f0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36c4f0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000016c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36c4f0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36c4f4 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_28 | StmtNode | call | 0x36c4f8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36c4f8 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36c4fc | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36c50c | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_36 | StmtNode | call | 0x36c510 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x100000c8, 8), (register,... | — | — |
| stmt_38 | StmtNode | assignment | 0x36c510 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36c510 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36c514 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36c518 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36c520 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | call | 0x36c534 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x6,... | — | — |
| stmt_50 | StmtNode | assignment | 0x36c534 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36c538 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x36c538 | 27 |
| expr_55 | ExprNode | None (ram, 0x36c658, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x36c538 | 28 |
| expr_57 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36c538 | 29 |
| expr_59 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000090, 8) | — | — |
| stmt_60 | StmtNode | call | 0x36c554 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_62 | StmtNode | assignment | 0x36c554 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36c558 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x36c558 | 33 |
| expr_67 | ExprNode | None (ram, 0x36c658, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x36c558 | 34 |
| expr_69 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36c558 | 35 |
| expr_71 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000098, 8) | — | — |
| stmt_72 | StmtNode | load | 0x36c55c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36c55c | 37 |
| expr_75 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36c560 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x36c560 | 39 |
| expr_79 | ExprNode | None (ram, 0x36c574, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x36c564 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x36c564 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36c568 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000087, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x36c568 | 43 |
| expr_87 | ExprNode | None (ram, 0x36c574, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x36c568 | 44 |
| expr_89 | ExprNode | (unique, 0x10000086, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36c568 | 45 |
| expr_91 | ExprNode | (unique, 0x10000087, 1) (unique, 0x10000086, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x36c56c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x10000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x36c570 | 47 |
| expr_95 | ExprNode | None (ram, 0x36c578, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x36c574 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x36c578 | 49 |
| expr_99 | ExprNode | (unique, 0x10000110, 4) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36c578 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36c578 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36c578 | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (unique, 0x10000110, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36c57c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36c584 | 54 |
| expr_109 | ExprNode | (unique, 0x5a100, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36c584 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_112 | StmtNode | call | 0x36c58c | 56 |
| expr_113 | ExprNode | None (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x36c58c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x5a100, 4), (const, 0xad, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x36c58c | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36c590 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x36c59c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_122 | StmtNode | assignment | 0x36c59c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36c59c | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36c5a0 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x36c5a0 | 64 |
| expr_129 | ExprNode | None (ram, 0x36c658, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x36c5a0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x36c5a0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36c5ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x220, 8) | — | — |
| stmt_136 | StmtNode | load | 0x36c5ac | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36c5ac | 69 |
| expr_139 | ExprNode | (unique, 0x1000017c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x36c5ac | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8) | — | — |
| stmt_142 | StmtNode | call | 0x36c5b0 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36c5b0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36c5b0 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x36c5b4 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x36c5b8 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_152 | StmtNode | call | 0x36c5d4 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x2,... | — | — |
| stmt_154 | StmtNode | assignment | 0x36c5d4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x36c5d4 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36c5d8 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x36c5d8 | 80 |
| expr_161 | ExprNode | None (ram, 0x36c658, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x36c5d8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x36c5d8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x36c5e8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_168 | StmtNode | assignment | 0x36c5e8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xde, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36c5e8 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x36c5ec | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x36c5ec | 87 |
| expr_175 | ExprNode | None (ram, 0x36c658, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x36c5ec | 88 |
| expr_177 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36c5ec | 89 |
| expr_179 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x36c5f8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x220, 8) | — | — |
| stmt_182 | StmtNode | load | 0x36c5f8 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36c5f8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000018c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36c5f8 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8) | — | — |
| stmt_188 | StmtNode | call | 0x36c5fc | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x36c5fc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x36c5fc | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x36c600 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x36c604 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_198 | StmtNode | call | 0x36c620 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x2,... | — | — |
| stmt_200 | StmtNode | assignment | 0x36c620 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36c620 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x36c624 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x36c624 | 103 |
| expr_207 | ExprNode | None (ram, 0x36c658, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x36c624 | 104 |
| expr_209 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36c624 | 105 |
| expr_211 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x36c634 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_214 | StmtNode | assignment | 0x36c634 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x104, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x36c634 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x104, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x36c638 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x36c638 | 110 |
| expr_221 | ExprNode | None (ram, 0x36c658, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x36c638 | 111 |
| expr_223 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36c638 | 112 |
| expr_225 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x36c64c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x32dfa0, 8), (unique, 0x100000d0, 8), (register,... | — | — |
| stmt_228 | StmtNode | assignment | 0x36c64c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36c64c | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36c64c | 116 |
| expr_233 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x36c650 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x36c654 | 118 |
| expr_237 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x36c654 | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x36c654 | 120 |
| expr_241 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x36c654 | 121 |
| expr_243 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36c658 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (unique, 0x10000114, 8), (unique, 0x1000011c, 8), (uniq... | — | — |
| stmt_246 | StmtNode | assignment | 0x36c658 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_248 | StmtNode | return | 0x36c66c | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36c66c | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36c4c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 1 | 0x36c4d8 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (const, 0x220, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x220, 8) | exact |
| 2 | 0x36c4d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36c4d8 | (unique, 0x1000015c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000015c, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36c4d8 | (unique, 0xc200, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8) | inferred |
| 5 | 0x36c4dc | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x36c4dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 7 | 0x36c4e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 8 | 0x36c4e8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 9 | 0x36c4f0 | (unique, 0x10000174, 8) = (unique, 0x1000016c, 8) + (const, 0x220, 8) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x220, 8) | exact |
| 10 | 0x36c4f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x36c4f0 | (unique, 0x1000016c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000016c, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x36c4f0 | (unique, 0xc200, 8) = cast((unique, 0x10000174, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8) | inferred |
| 13 | 0x36c4f4 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 14 | 0x36c4f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x36c4f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 16 | 0x36c4fc | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 17 | 0x36c50c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 18 | 0x36c510 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x100000c8, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x100000c8, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x36c510 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 20 | 0x36c510 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 21 | 0x36c514 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (register, 0x4000, 4) | exact |
| 22 | 0x36c518 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | exact |
| 23 | 0x36c520 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x34, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x34, 4) | exact |
| 24 | 0x36c534 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x6, 4), (unique, 0x22f00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x6, 4), (unique... | inferred |
| 25 | 0x36c534 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 26 | 0x36c538 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x36c538 | if ((unique, 0x31600, 1)) goto (ram, 0x36c658, 1) |  | (ram, 0x36c658, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x36c538 | (unique, 0x10000090, 8) = copy((const, 0x0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x36c538 | (unique, 0x10000114, 8) = copy((unique, 0x10000090, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000090, 8) | inferred |
| 30 | 0x36c554 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x4, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 31 | 0x36c554 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 32 | 0x36c558 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x36c558 | if ((unique, 0x31600, 1)) goto (ram, 0x36c658, 1) |  | (ram, 0x36c658, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x36c558 | (unique, 0x10000098, 8) = copy((const, 0x0, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x36c558 | (unique, 0x1000011c, 8) = copy((unique, 0x10000098, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000098, 8) | inferred |
| 36 | 0x36c55c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 37 | 0x36c55c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x36c560 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x36c560 | if ((unique, 0x31600, 1)) goto (ram, 0x36c574, 1) |  | (ram, 0x36c574, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x36c564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x36c564 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2e, 8) | inferred |
| 42 | 0x36c568 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000087, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000087, 1), (const, 0x0, 1) | inferred |
| 43 | 0x36c568 | if ((unique, 0x30c00, 1)) goto (ram, 0x36c574, 1) |  | (ram, 0x36c574, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x36c568 | (unique, 0x10000086, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000086, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 45 | 0x36c568 | (unique, 0x10000087, 1) = int_and((unique, 0x10000086, 1), (const, 0x1, 1)) | (unique, 0x10000087, 1) | (unique, 0x10000086, 1), (const, 0x1, 1) | inferred |
| 46 | 0x36c56c | (register, 0x4040, 4) = copy((const, 0x10000, 4)) | (register, 0x4040, 4) | (const, 0x10000, 4) | inferred |
| 47 | 0x36c570 | branch((ram, 0x36c578, 1)) |  | (ram, 0x36c578, 1) | inferred |
| 48 | 0x36c574 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x36c578 | (unique, 0x10000110, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000110, 4) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x36c578 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 51 | 0x36c578 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 52 | 0x36c578 | (unique, 0x4a500, 2) = subpiece((unique, 0x10000110, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x10000110, 4), (const, 0x0, 4) | inferred |
| 53 | 0x36c57c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 54 | 0x36c584 | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 55 | 0x36c584 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 56 | 0x36c58c | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 57 | 0x36c58c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x5a100, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x5a100, 4), (const, 0xad, 4) | inferred |
| 58 | 0x36c58c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 59 | 0x36c590 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 60 | 0x36c59c | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 61 | 0x36c59c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb8, 4) | inferred |
| 62 | 0x36c59c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb8, 4) | inferred |
| 63 | 0x36c5a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x36c5a0 | if ((unique, 0x31600, 1)) goto (ram, 0x36c658, 1) |  | (ram, 0x36c658, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x36c5a0 | (unique, 0x100000a0, 8) = copy((const, 0x0, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x36c5a0 | (unique, 0x10000124, 8) = copy((unique, 0x100000a0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000a0, 8) | inferred |
| 67 | 0x36c5ac | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (const, 0x220, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x220, 8) | exact |
| 68 | 0x36c5ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x36c5ac | (unique, 0x1000017c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000017c, 8) | (ram, 0x99a358, 8) | inferred |
| 70 | 0x36c5ac | (unique, 0xc200, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8) | inferred |
| 71 | 0x36c5b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x36c5b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4) | inferred |
| 73 | 0x36c5b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc2, 4) | inferred |
| 74 | 0x36c5b4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 75 | 0x36c5b8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 76 | 0x36c5d4 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x2, 4), (unique, 0x24300, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x2, 4), (unique... | inferred |
| 77 | 0x36c5d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4) | inferred |
| 78 | 0x36c5d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 79 | 0x36c5d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x36c5d8 | if ((unique, 0x31600, 1)) goto (ram, 0x36c658, 1) |  | (ram, 0x36c658, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x36c5d8 | (unique, 0x100000a8, 8) = copy((const, 0x0, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x36c5d8 | (unique, 0x1000012c, 8) = copy((unique, 0x100000a8, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000a8, 8) | inferred |
| 83 | 0x36c5e8 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x24300, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 84 | 0x36c5e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xde, 4) | inferred |
| 85 | 0x36c5e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 86 | 0x36c5ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x36c5ec | if ((unique, 0x31600, 1)) goto (ram, 0x36c658, 1) |  | (ram, 0x36c658, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x36c5ec | (unique, 0x100000b0, 8) = copy((const, 0x0, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x36c5ec | (unique, 0x10000134, 8) = copy((unique, 0x100000b0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000b0, 8) | inferred |
| 90 | 0x36c5f8 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x220, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x220, 8) | exact |
| 91 | 0x36c5f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x36c5f8 | (unique, 0x1000018c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018c, 8) | (ram, 0x99a358, 8) | inferred |
| 93 | 0x36c5f8 | (unique, 0xc200, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8) | inferred |
| 94 | 0x36c5fc | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x36c5fc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4) | inferred |
| 96 | 0x36c5fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe8, 4) | inferred |
| 97 | 0x36c600 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 98 | 0x36c604 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 99 | 0x36c620 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x2, 4), (unique, 0x24300, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x2, 4), (unique... | inferred |
| 100 | 0x36c620 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4) | inferred |
| 101 | 0x36c620 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfd, 4) | inferred |
| 102 | 0x36c624 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x36c624 | if ((unique, 0x31600, 1)) goto (ram, 0x36c658, 1) |  | (ram, 0x36c658, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x36c624 | (unique, 0x100000b8, 8) = copy((const, 0x0, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x36c624 | (unique, 0x1000013c, 8) = copy((unique, 0x100000b8, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000b8, 8) | inferred |
| 106 | 0x36c634 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x24300, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 107 | 0x36c634 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x104, 4) | inferred |
| 108 | 0x36c634 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x104, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x104, 4) | inferred |
| 109 | 0x36c638 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x36c638 | if ((unique, 0x31600, 1)) goto (ram, 0x36c658, 1) |  | (ram, 0x36c658, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x36c638 | (unique, 0x100000c0, 8) = copy((const, 0x0, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8) | inferred |
| 112 | 0x36c638 | (unique, 0x10000144, 8) = copy((unique, 0x100000c0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000c0, 8) | inferred |
| 113 | 0x36c64c | (register, 0x4000, 8) = (ram, 0x32dfa0, 8)((unique, 0x100000d0, 8), (register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32dfa0, 8), (unique, 0x100000d0, 8), (register, 0x4008, 8),... | inferred |
| 114 | 0x36c64c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10d, 4) | inferred |
| 115 | 0x36c64c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10d, 4) | inferred |
| 116 | 0x36c64c | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 117 | 0x36c650 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x36c654 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x36c654 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 120 | 0x36c654 | (unique, 0x1000014c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000014c, 8) | (unique, 0x3b500, 8) | inferred |
| 121 | 0x36c654 | (unique, 0x10000154, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x36c658 | (register, 0x4000, 8) = phi((unique, 0x10000114, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8), (unique, 0x1000012c, 8), (unique, 0x10000134, 8), (unique, 0x1000013c, 8), (unique, 0x10000144, 8), (unique, 0x1000014c, 8), (unique, 0x10000154, 8)) | (register, 0x4000, 8) | (unique, 0x10000114, 8), (unique, 0x1000011c, 8), (unique, 0x100001... | inferred |
| 123 | 0x36c658 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 124 | 0x36c66c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x36c66c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x36c4a4\n0x36c538"]
    BB1["Block 1\n0x36c53c\n0x36c558"]
    BB2["Block 2\n0x36c55c\n0x36c560"]
    BB3["Block 3\n0x36c564\n0x36c568"]
    BB4["Block 4\n0x36c574\n0x36c574"]
    BB5["Block 5\n0x36c56c\n0x36c570"]
    BB6["Block 6\n0x36c578\n0x36c5a0"]
    BB7["Block 7\n0x36c5a4\n0x36c5d8"]
    BB8["Block 8\n0x36c5dc\n0x36c5ec"]
    BB9["Block 9\n0x36c5f0\n0x36c624"]
    BB10["Block 10\n0x36c628\n0x36c638"]
    BB11["Block 11\n0x36c63c\n0x36c654"]
    BB12["Block 12\n0x36c654\n0x36c654"]
    BB13["Block 13\n0x36c658\n0x36c66c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36c4a4 | 0x36c538 | 0 | 2 |
| 1 | 0x36c53c | 0x36c558 | 1 | 2 |
| 2 | 0x36c55c | 0x36c560 | 1 | 2 |
| 3 | 0x36c564 | 0x36c568 | 1 | 2 |
| 4 | 0x36c574 | 0x36c574 | 2 | 1 |
| 5 | 0x36c56c | 0x36c570 | 1 | 1 |
| 6 | 0x36c578 | 0x36c5a0 | 2 | 2 |
| 7 | 0x36c5a4 | 0x36c5d8 | 1 | 2 |
| 8 | 0x36c5dc | 0x36c5ec | 1 | 2 |
| 9 | 0x36c5f0 | 0x36c624 | 1 | 2 |
| 10 | 0x36c628 | 0x36c638 | 1 | 2 |
| 11 | 0x36c63c | 0x36c654 | 1 | 2 |
| 12 | 0x36c654 | 0x36c654 | 1 | 1 |
| 13 | 0x36c658 | 0x36c66c | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x36c4a4\n0x36c53b"]
    BB1["Block 1\n0x36c53c\n0x36c55b"]
    BB2["Block 2\n0x36c55c\n0x36c563"]
    BB3["Block 3\n0x36c564\n0x36c56b"]
    BB4["Block 4\n0x36c56c\n0x36c573"]
    BB5["Block 5\n0x36c574\n0x36c577"]
    BB6["Block 6\n0x36c578\n0x36c5a3"]
    BB7["Block 7\n0x36c5a4\n0x36c5db"]
    BB8["Block 8\n0x36c5dc\n0x36c5ef"]
    BB9["Block 9\n0x36c5f0\n0x36c627"]
    BB10["Block 10\n0x36c628\n0x36c63b"]
    BB11["Block 11\n0x36c63c\n0x36c657"]
    BB12["Block 12\n0x36c658\n0x36c66f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36c4a4 | 0x36c53b | 38 |
| 1 | 0x36c53c | 0x36c55b | 8 |
| 2 | 0x36c55c | 0x36c563 | 2 |
| 3 | 0x36c564 | 0x36c56b | 2 |
| 4 | 0x36c56c | 0x36c573 | 2 |
| 5 | 0x36c574 | 0x36c577 | 1 |
| 6 | 0x36c578 | 0x36c5a3 | 11 |
| 7 | 0x36c5a4 | 0x36c5db | 14 |
| 8 | 0x36c5dc | 0x36c5ef | 5 |
| 9 | 0x36c5f0 | 0x36c627 | 14 |
| 10 | 0x36c628 | 0x36c63b | 5 |
| 11 | 0x36c63c | 0x36c657 | 7 |
| 12 | 0x36c658 | 0x36c66f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureStreamWrite["RwTextureStreamWrite"]
    RwTextureStreamWrite_caller["RwTextureStreamWrite"]
    RwTextureStreamWrite_caller --> RwTextureStreamWrite
    None_callee[""]
    RwTextureStreamWrite --->|"indirect"| None_callee
    None_callee[""]
    RwTextureStreamWrite --->|"indirect"| None_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RwTextureStreamWrite -->|"call"| _rwPluginRegistryGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwTextureStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwTextureStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RwTextureStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RwTextureStreamWrite -->|"call"| RwStreamWrite_callee
    None_callee[""]
    RwTextureStreamWrite --->|"indirect"| None_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwTextureStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RwTextureStreamWrite -->|"call"| RwStreamWrite_callee
    None_callee[""]
    RwTextureStreamWrite --->|"indirect"| None_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwTextureStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RwTextureStreamWrite -->|"call"| RwStreamWrite_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    RwTextureStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureStreamWrite` | `—` | `0x32d930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c4dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c4f8` | Yes | No |  |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x36c510` | No | Yes | _rwPluginRegistryGetSize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36c534` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36c554` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x36c58c` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x36c59c` | No | Yes | RwStreamWrite |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c5b0` | Yes | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36c5d4` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWrite` | `—` | `0x320450` | `0x36c5e8` | No | Yes | RwStreamWrite |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c5fc` | Yes | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36c620` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWrite` | `—` | `0x320450` | `0x36c634` | No | Yes | RwStreamWrite |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x36c64c` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d48` | — | — | DATA | No | Yes |
| `0x32d93c` | RwTextureStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x8687c8` | — | — | INDIRECTION | No | Yes |
| `0x88e9a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RwTextureStreamWrite | — | WRITE | Yes | Yes |
