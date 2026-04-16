# Function: `RtCharsetPrint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38a768` |
| **Signature** | `RtCharset * RtCharsetPrint(RtCharset * charSet, RwChar * string, RwInt32 x, RwInt32 y)` |
| **Return Type** | `RtCharset *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x38a768` .. `0x38a9f7` |

## Function Metadata

**Comment:**

chrprint.cpp:685
DWARF DIE: 161c0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38a768
 * Signature: RtCharset * RtCharsetPrint(RtCharset * charSet, RwChar * string, RwInt32 x, RwInt32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CharsetProcessString @ 0x38a478 | (global)
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive @ 0x3287f0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RtCharset * | RtCharset
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* chrprint.cpp:685
   DWARF DIE: 161c0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtCharset * RtCharsetPrint(RtCharset *charSet,RwChar *string,RwInt32 x,RwInt32 y)

{
  RwInt32 RVar1;
  size_t sVar2;
  RwIm2DVertex *vertices;
  RwImVertexIndex *indices;
  long lVar3;
  uint local_80;
  int local_7c;
  RwError local_78;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  
                    /* Unresolved local var: RtCharset * result@[???] */
                    /* Begin: inline RtCharset * CharsetPrintNoSubRaster(RtCharset * charSet, RwChar
                       * string, RwInt32 x, RwInt32 y)
                       Unresolved local var: RwUInt32 numChars@[???]
                       Unresolved local var: RtCharset * result@[???]
                       Unresolved local var: RwInt32 numDrawn@[???]
                       Unresolved local var: RwRaster * txtRaster@[???] */
  sVar2 = strlen((char *)string);
  if ((RwUInt32)sVar2 != 0) {
    lVar3 = (sVar2 & 0x3fffffff) * 0x70;
    vertices = (RwIm2DVertex *)(**(code **)((long)RwEngineInstance + 0x248))(lVar3);
    indices = (RwImVertexIndex *)
              (**(code **)((long)RwEngineInstance + 0x248))(sVar2 * 0xc & 0x1fffffffc);
    if ((vertices == (RwIm2DVertex *)0x0) || (indices == (RwImVertexIndex *)0x0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwUInt32 i@[???] */
      if (vertices != (RwIm2DVertex *)0x0) {
        (**(code **)((long)RwEngineInstance + 0x250))(vertices);
      }
      if (indices != (RwImVertexIndex *)0x0) {
        (**(code **)((long)RwEngineInstance + 0x250))(indices);
      }
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_78.pluginID = 0;
      local_78.errorCode = _rwerror(-0x7fffffed,(ulong)(uint)((int)lVar3 + (int)(sVar2 * 0xc)));
      RwErrorSet(&local_78);
    }
    else {
      RVar1 = CharsetProcessString(string,(RwUInt32)sVar2,charSet,x,y,vertices,indices,0,0);
      if (0 < RVar1) {
        RwRenderStateGet(rwRENDERSTATEZTESTENABLE,&local_64);
        RwRenderStateGet(rwRENDERSTATEZWRITEENABLE,&local_68);
        RwRenderStateGet(rwRENDERSTATESRCBLEND,&local_6c);
        RwRenderStateGet(rwRENDERSTATEDESTBLEND,&local_70);
        RwRenderStateGet(rwRENDERSTATETEXTURERASTER,&local_78);
        RwRenderStateGet(rwRENDERSTATETEXTUREFILTER,&local_7c);
        RwRenderStateGet(rwRENDERSTATECULLMODE,&local_80);
        RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
        RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x1);
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,charSet);
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
        RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
        RwIm2DRenderIndexedPrimitive(rwPRIMTYPETRILIST,vertices,RVar1 << 2,indices,RVar1 * 6);
        RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)(long)local_64);
        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)(long)local_68);
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)(long)local_6c);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)(long)local_70);
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,
                         (void *)CONCAT44(local_78.errorCode,local_78.pluginID));
        RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)(long)local_7c);
        RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)(ulong)local_80);
        (**(code **)((long)RwEngineInstance + 0x250))(indices);
        (**(code **)((long)RwEngineInstance + 0x250))(vertices);
        return charSet;
      }
      (**(code **)((long)RwEngineInstance + 0x250))(indices);
      (**(code **)((long)RwEngineInstance + 0x250))(vertices);
    }
    charSet = (RtCharset *)0x0;
  }
  return charSet;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38a79c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100001b9, 8)` | Direct function call |
| 1 | `0x38a79c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x38a79c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x38a79c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x38a79c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x38a79c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38a79c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38a79c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38a79c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x38a79c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x38a79c` | **CAST** | `(unique, 0x100001b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x38a7a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x38a7a4` | **CBRANCH** | `` | `(ram, 0x38a9d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x38a7a4` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x38a7b0` | **INT_AND** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 15 | `0x38a7b8` | **INT_MULT** | `(register, 0x40b8, 8)` | `(unique, 0x10000159, 8), (const, 0x70, 8)` | Integer multiplication |
| 16 | `0x38a7c4` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x248, 8)` | Integer addition |
| 17 | `0x38a7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x38a7c4` | **CAST** | `(unique, 0x100001c1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 19 | `0x38a7c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 20 | `0x38a7c8` | **CALLIND** | `(unique, 0x100001d1, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x38a7c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x38a7c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x38a7c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x38a7c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38a7c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38a7c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x38a7c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x38a7c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x38a7c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x38a7c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 31 | `0x38a7d4` | **INT_MULT** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Integer multiplication |
| 32 | `0x38a7dc` | **INT_ADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x248, 8)` | Integer addition |
| 33 | `0x38a7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x38a7dc` | **CAST** | `(unique, 0x100001d9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 35 | `0x38a7dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 36 | `0x38a7e0` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x40e0, 8), (const, 0x1fffffffc, 8)` | Bitwise AND |
| 37 | `0x38a7e4` | **CALLIND** | `(unique, 0x100001e9, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x38a7e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x38a7e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x38a7e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x38a7e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x38a7e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x38a7e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x38a7e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x38a7e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x38a7e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x38a7e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e9, 8)` | Type cast without changing bit representation |
| 48 | `0x38a7ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x38a7ec` | **CBRANCH** | `` | `(ram, 0x38a964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x38a7f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x38a7f0` | **CBRANCH** | `` | `(ram, 0x38a964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x38a818` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38a478, 8), (register, 0x4008, 8), (register, 0x40d0, 4), (re...` | Direct function call |
| 53 | `0x38a818` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x38a818` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x38a818` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x38a818` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x38a818` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x38a818` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x38a818` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x38a818` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x38a818` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x38a824` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 63 | `0x38a824` | **CBRANCH** | `` | `(ram, 0x38a9b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x38a82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x38a830` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x38a830` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x38a830` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x38a830` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x38a830` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x38a830` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x38a830` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x38a830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x38a830` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x38a830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x38a838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x38a83c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x23700, 8)` | Direct function call |
| 77 | `0x38a83c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x38a83c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x38a83c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x38a83c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x38a83c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x38a83c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x38a83c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x38a83c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x38a83c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x38a844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x38a848` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xa, 4), (unique, 0x23700, 8)` | Direct function call |
| 88 | `0x38a848` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x38a848` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x38a848` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x38a848` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x38a848` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x38a848` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x38a848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x38a848` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x38a848` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x38a850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x38a854` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x23700, 8)` | Direct function call |
| 99 | `0x38a854` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x38a854` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x38a854` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x38a854` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x38a854` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x38a854` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x38a854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x38a854` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x38a854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x38a85c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x38a860` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x38a860` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x38a860` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x38a860` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x38a860` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x38a860` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x38a860` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x38a860` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x38a860` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x38a860` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x38a868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x38a86c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x23700, 8)` | Direct function call |
| 121 | `0x38a86c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x38a86c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x38a86c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x38a86c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x38a86c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x38a86c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x38a86c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x38a86c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x38a86c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x38a874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x38a878` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x23700, 8)` | Direct function call |
| 132 | `0x38a878` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x38a878` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x38a878` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x38a878` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x38a878` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x38a878` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x38a878` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x38a878` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x38a878` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x38a884` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 142 | `0x38a884` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x38a884` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x38a884` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x38a884` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x38a884` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x38a884` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x38a884` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x38a884` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x38a884` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x38a890` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 152 | `0x38a890` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x38a890` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x38a890` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x38a890` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x38a890` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x38a890` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x38a890` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x38a890` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x38a890` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x38a89c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8)` | Direct function call |
| 162 | `0x38a89c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x38a89c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x38a89c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x38a89c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x38a89c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x38a89c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x38a89c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x38a89c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x38a89c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x38a8a8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x38a8a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x38a8a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x38a8a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x38a8a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x38a8a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x38a8a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x38a8a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x38a8a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x38a8a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x38a8b4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 182 | `0x38a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x38a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x38a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x38a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x38a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x38a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x38a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x38a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x38a8b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x38a8c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 192 | `0x38a8c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x38a8c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x38a8c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x38a8c0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x38a8c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x38a8c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x38a8c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x38a8c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x38a8c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x38a8cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 202 | `0x38a8cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x38a8cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x38a8cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x38a8cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x38a8cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x38a8cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x38a8cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x38a8cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x38a8cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x38a8d4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Left bit shift |
| 212 | `0x38a8d8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer multiplication |
| 213 | `0x38a8e8` | **CALL** | `` | `(ram, 0x3287f0, 8), (const, 0x3, 4), (register, 0x4000, 8), (unique, ...` | Direct function call |
| 214 | `0x38a8e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x38a8e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x38a8e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x38a8e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x38a8e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x38a8e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x38a8e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x38a8e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x38a8e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x38a8ec` | **INT_SEXT** | `(unique, 0x10000215, 8)` | `(stack, 0xffffffffffffff9c, 4)` | Sign-extend integer to a larger bit-width |
| 224 | `0x38a8ec` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 225 | `0x38a8f4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 226 | `0x38a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x38a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x38a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x38a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x38a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x38a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x38a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x38a8f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x38a8f8` | **INT_SEXT** | `(unique, 0x1000021d, 8)` | `(stack, 0xffffffffffffff98, 4)` | Sign-extend integer to a larger bit-width |
| 235 | `0x38a8f8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 236 | `0x38a900` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 237 | `0x38a900` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x38a900` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x38a900` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x38a900` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x38a900` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x38a900` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x38a900` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x38a904` | **INT_SEXT** | `(unique, 0x10000225, 8)` | `(stack, 0xffffffffffffff94, 4)` | Sign-extend integer to a larger bit-width |
| 245 | `0x38a904` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 246 | `0x38a90c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 247 | `0x38a90c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x38a90c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x38a90c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x38a90c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x38a90c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x38a90c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x38a910` | **INT_SEXT** | `(unique, 0x1000022d, 8)` | `(stack, 0xffffffffffffff90, 4)` | Sign-extend integer to a larger bit-width |
| 254 | `0x38a910` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 255 | `0x38a918` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8)` | Direct function call |
| 256 | `0x38a918` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x38a918` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x38a918` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x38a918` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x38a918` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x38a91c` | **PIECE** | `(unique, 0x10000235, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 262 | `0x38a91c` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 263 | `0x38a924` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (unique, 0x1000016d, 8)` | Direct function call |
| 264 | `0x38a924` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x38a924` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x38a924` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x38a928` | **INT_SEXT** | `(unique, 0x1000023d, 8)` | `(stack, 0xffffffffffffff84, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x38a928` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000023d, 8)` | Type cast without changing bit representation |
| 269 | `0x38a930` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (register, 0x4008, 8)` | Direct function call |
| 270 | `0x38a930` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x38a930` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x38a934` | **INT_ZEXT** | `(unique, 0x10000245, 8)` | `(stack, 0xffffffffffffff80, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x38a934` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 274 | `0x38a93c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8)` | Direct function call |
| 275 | `0x38a93c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x38a948` | **INT_ADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x250, 8)` | Integer addition |
| 277 | `0x38a948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x38a948` | **CAST** | `(unique, 0x1000024d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 279 | `0x38a948` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 280 | `0x38a94c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 281 | `0x38a94c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x38a958` | **INT_ADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x250, 8)` | Integer addition |
| 283 | `0x38a958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x38a958` | **CAST** | `(unique, 0x1000025d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 285 | `0x38a958` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 286 | `0x38a95c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 287 | `0x38a95c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x38a964` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 289 | `0x38a964` | **CBRANCH** | `` | `(ram, 0x38a978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 290 | `0x38a970` | **INT_ADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x250, 8)` | Integer addition |
| 291 | `0x38a970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x38a970` | **CAST** | `(unique, 0x100001f1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 293 | `0x38a970` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 294 | `0x38a974` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 295 | `0x38a974` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x38a978` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 297 | `0x38a978` | **CBRANCH** | `` | `(ram, 0x38a98c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 298 | `0x38a978` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x38a984` | **INT_ADD** | `(unique, 0x10000209, 8)` | `(unique, 0x10000201, 8), (const, 0x250, 8)` | Integer addition |
| 300 | `0x38a984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x38a984` | **CAST** | `(unique, 0x10000201, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 302 | `0x38a984` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000209, 8)` | Type cast without changing bit representation |
| 303 | `0x38a988` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 304 | `0x38a988` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x38a98c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x38a990` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x40e0, 4)` | Integer addition |
| 307 | `0x38a990` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000211, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x38a990` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x38a990` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x38a990` | **CAST** | `(unique, 0x10000211, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 311 | `0x38a998` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x38a99c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 313 | `0x38a99c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x38a99c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x38a9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x38a9a8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 317 | `0x38a9a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x38a9a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x4000, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x38a9a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x38a9ac` | **BRANCH** | `` | `(ram, 0x38a9d0, 1)` | Unconditional jump to target address |
| 321 | `0x38a9b8` | **INT_ADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x250, 8)` | Integer addition |
| 322 | `0x38a9b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 323 | `0x38a9b8` | **CAST** | `(unique, 0x1000026d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 324 | `0x38a9b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 325 | `0x38a9bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 326 | `0x38a9bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x38a9c8` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x250, 8)` | Integer addition |
| 328 | `0x38a9c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x38a9c8` | **CAST** | `(unique, 0x1000027d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 330 | `0x38a9c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 331 | `0x38a9cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 332 | `0x38a9cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x38a9d0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 334 | `0x38a9d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x38a9d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 336 | `0x38a9d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x38a9d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x38a9d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 339 | `0x38a9f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 340 | `0x38a9f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 341 | `0x38a9f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 342 | `0x38a9f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| charSet | (register, 0x4000, 8) | ? | — | 112 | 2330 | 2218 |
| charSet | (register, 0x4098, 8) | ? | — | 310 | 1434 | 1124 |
| charSet | (register, 0x4098, 8) | ? | — | 372 | 1434 | 1062 |
| string | (register, 0x4008, 8) | ? | — | 112 | 2341 | 2229 |
| x | (register, 0x4010, 4) | ? | — | 112 | 112 | 0 |
| y | (register, 0x4018, 4) | ? | — | 112 | 112 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1562 | 1562 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1562 | 1563 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1563 | 1564 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1564 | 1569 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1569 | 1572 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1572 | 1573 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1573 | 1574 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1574 | 1575 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1575 | 1576 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1576 | 1577 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1577 | 1578 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1578 | 1579 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1579 | 1580 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1580 | 1581 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1581 | 1582 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1582 | 1583 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1583 | 1584 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1584 | 1585 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1585 | 1586 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1586 | 1587 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1587 | 1588 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1588 | 1589 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1589 | 1590 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1590 | 1591 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 283 | 1591 | 1308 |
| local_78 | (register, 0x4000, 4) | ? | — | 408 | 1645 | 1237 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1639 | 1639 | 0 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1639 | 1640 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1640 | 1641 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1641 | 1646 | 5 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1646 | 1649 | 3 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1649 | 1650 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1650 | 1651 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1651 | 1652 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1652 | 1653 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1653 | 1654 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1654 | 1655 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1655 | 1656 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1656 | 1657 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1657 | 1658 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1658 | 1659 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1659 | 1660 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1660 | 1661 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1661 | 1662 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1662 | 1663 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1663 | 1664 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1664 | 1665 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1665 | 1666 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1666 | 1667 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1600 | 1667 | 67 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1645 | 1645 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1524 | 1524 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1524 | 1525 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1525 | 1526 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1526 | 1531 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1531 | 1534 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1534 | 1535 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1535 | 1536 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1536 | 1537 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1537 | 1538 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1538 | 1539 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1539 | 1540 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1540 | 1541 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1541 | 1542 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1542 | 1543 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1543 | 1544 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1544 | 1545 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1545 | 1546 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1546 | 1547 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1547 | 1548 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1548 | 1549 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1549 | 1550 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1550 | 1551 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1551 | 1552 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1552 | 1553 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1553 | 1554 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 289 | 1554 | 1265 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1753 | 1753 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1753 | 1754 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1754 | 1755 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1755 | 1760 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1760 | 1763 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1763 | 1764 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1764 | 1765 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1765 | 1766 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1766 | 1767 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1767 | 1768 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1768 | 1769 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1769 | 1770 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1770 | 1771 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1771 | 1772 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1772 | 1773 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1773 | 1774 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1774 | 1775 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1775 | 1776 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1776 | 1777 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1777 | 1778 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 260 | 1778 | 1518 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1791 | 1791 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1791 | 1792 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1792 | 1793 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1793 | 1798 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1798 | 1801 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1801 | 1802 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1802 | 1803 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1803 | 1804 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1804 | 1805 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1805 | 1806 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1806 | 1807 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1807 | 1808 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1808 | 1809 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1809 | 1810 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1810 | 1811 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1811 | 1812 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1812 | 1813 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1813 | 1814 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1814 | 1815 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 252 | 1815 | 1563 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1677 | 1677 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1677 | 1678 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1678 | 1679 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1679 | 1684 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1684 | 1687 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1687 | 1688 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1688 | 1689 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1689 | 1690 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1690 | 1691 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1691 | 1692 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1692 | 1693 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1693 | 1694 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1694 | 1695 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1695 | 1696 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1696 | 1697 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1697 | 1698 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1698 | 1699 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1699 | 1700 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1700 | 1701 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1701 | 1702 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1702 | 1703 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1703 | 1704 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 272 | 1704 | 1432 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1715 | 1715 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1715 | 1716 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1716 | 1717 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1717 | 1722 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1722 | 1725 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1725 | 1726 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1726 | 1727 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1727 | 1728 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1728 | 1729 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1729 | 1730 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1730 | 1731 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1731 | 1732 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1732 | 1733 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1733 | 1734 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1734 | 1735 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1735 | 1736 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1736 | 1737 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1737 | 1738 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1738 | 1739 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1739 | 1740 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1740 | 1741 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 266 | 1741 | 1475 |
| RVar1 | (register, 0x4000, 4) | ? | — | 112 | 241 | 129 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 67 | 1450 | 1383 |
| indices | (register, 0x4000, 8) | ? | — | 97 | 2347 | 2250 |
| vertices | (register, 0x4000, 8) | ? | — | 95 | 2344 | 2249 |
| sVar2 | (register, 0x4000, 8) | ? | — | 50 | 1483 | 1433 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| charSet | RtCharset * | 3 |
| string | RwChar * | 1 |
| x | typedef RwInt32 sdword | 1 |
| y | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| charSet | RtCharset * | (register, 0x4000, 8) |
| indices | RwImVertexIndex * | (register, 0x4000, 8) |
| vertices | RwIm2DVertex * | (register, 0x4000, 8) |
| sVar2 | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| charSet | (register, 0x4098, 8) | 0x38a9d4 | COPY@0x38a9d4 |

### SSA Def-Use Graph

Nodes: 174 | Edges: 357

## Decompiler AST

Nodes: 700 | Edges: 699

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38a768 | — |
| block_1 | BlockNode | B1 | 0x38a7a8 | — |
| block_2 | BlockNode | B2 | 0x38a7f0 | — |
| block_3 | BlockNode | B3 | 0x38a964 | — |
| block_4 | BlockNode | B4 | 0x38a968 | — |
| block_5 | BlockNode | B5 | 0x38a978 | — |
| block_6 | BlockNode | B6 | 0x38a97c | — |
| block_7 | BlockNode | B7 | 0x38a98c | — |
| block_8 | BlockNode | B8 | 0x38a7f4 | — |
| block_9 | BlockNode | B9 | 0x38a828 | — |
| block_10 | BlockNode | B10 | 0x38a9b0 | — |
| block_11 | BlockNode | B11 | 0x38a9d0 | — |
| block_12 | BlockNode | B12 | 0x38a9d4 | — |
| stmt_0 | StmtNode | call | 0x38a79c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100001b9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38a79c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x32, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x38a79c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x32, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38a79c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38a79c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x32, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38a79c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38a79c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38a79c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38a79c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38a79c | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38a79c | 10 |
| expr_21 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38a7a4 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x38a7a4 | 12 |
| expr_25 | ExprNode | None (ram, 0x38a9d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38a7a4 | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38a7b0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x3fffffff, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38a7b8 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000159, 8), (const, 0x70, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38a7c4 | 16 |
| expr_33 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x248, 8) | — | — |
| stmt_34 | StmtNode | load | 0x38a7c4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38a7c4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38a7c4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_40 | StmtNode | call | 0x38a7c8 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38a7c8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38a7c8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38a7c8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38a7c8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38a7c8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38a7c8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38a7c8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38a7c8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38a7c8 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38a7c8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38a7d4 | 31 |
| expr_63 | ExprNode | (register, 0x40e0, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38a7dc | 32 |
| expr_65 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x248, 8) | — | — |
| stmt_66 | StmtNode | load | 0x38a7dc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38a7dc | 34 |
| expr_69 | ExprNode | (unique, 0x100001d9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x38a7dc | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38a7e0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x40e0, 8), (const, 0x1fffffffc, 8) | — | — |
| stmt_74 | StmtNode | call | 0x38a7e4 | 37 |
| expr_75 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38a7e4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38a7e4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38a7e4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38a7e4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38a7e4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38a7e4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x38a7e4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38a7e4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38a7e4 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38a7e4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38a7ec | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x38a7ec | 49 |
| expr_99 | ExprNode | None (ram, 0x38a964, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x38a7f0 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x38a7f0 | 51 |
| expr_103 | ExprNode | None (ram, 0x38a964, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x38a818 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x38a478, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x38a818 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x70, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38a818 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x70, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38a818 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38a818 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x70, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38a818 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x70, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38a818 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x70, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38a818 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x70, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38a818 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x70, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38a818 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38a824 | 62 |
| expr_125 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x38a824 | 63 |
| expr_127 | ExprNode | None (ram, 0x38a9b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x38a82c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_130 | StmtNode | call | 0x38a830 | 65 |
| expr_131 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x38a830 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x8a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x38a830 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x8a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38a830 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38a830 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38a830 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x38a830 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x38a830 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38a830 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38a830 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x38a838 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_152 | StmtNode | call | 0x38a83c | 76 |
| expr_153 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38a83c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x94, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38a83c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x94, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x38a83c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x94, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x38a83c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x94, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x38a83c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x94, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x38a83c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x94, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38a83c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x94, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x38a83c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x94, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38a83c | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38a844 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_174 | StmtNode | call | 0x38a848 | 87 |
| expr_175 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xa, 4), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38a848 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x9e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38a848 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x9e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x38a848 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x38a848 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x38a848 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x38a848 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38a848 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x38a848 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x9e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38a848 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38a850 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_196 | StmtNode | call | 0x38a854 | 98 |
| expr_197 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38a854 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38a854 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x38a854 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x38a854 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x38a854 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x38a854 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x38a854 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x38a854 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38a854 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x38a85c | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_218 | StmtNode | call | 0x38a860 | 109 |
| expr_219 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x38a860 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x38a860 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x38a860 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x38a860 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x38a860 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38a860 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x38a860 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x38a860 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x38a860 | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x38a868 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_240 | StmtNode | call | 0x38a86c | 120 |
| expr_241 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x38a86c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xbc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x38a86c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xbc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x38a86c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x38a86c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xbc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x38a86c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x38a86c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x38a86c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xbc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x38a86c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x38a86c | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x38a874 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_262 | StmtNode | call | 0x38a878 | 131 |
| expr_263 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x38a878 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38a878 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x38a878 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x38a878 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xc6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x38a878 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x38a878 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x38a878 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x38a878 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x38a878 | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc6, 4) | — | — |
| stmt_282 | StmtNode | call | 0x38a884 | 141 |
| expr_283 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x38a884 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xcc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x38a884 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xcc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x38a884 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xcc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x38a884 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xcc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x38a884 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xcc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x38a884 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xcc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x38a884 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xcc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x38a884 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x38a884 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcc, 4) | — | — |
| stmt_302 | StmtNode | call | 0x38a890 | 151 |
| expr_303 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x38a890 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x38a890 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x38a890 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38a890 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xd0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x38a890 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x38a890 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x38a890 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x38a890 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x38a890 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_322 | StmtNode | call | 0x38a89c | 161 |
| expr_323 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x38a89c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x38a89c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x38a89c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x38a89c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xd4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x38a89c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x38a89c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x38a89c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x38a89c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x38a89c | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_342 | StmtNode | call | 0x38a8a8 | 171 |
| expr_343 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x38a8a8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x38a8a8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x38a8a8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x38a8a8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xd8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x38a8a8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x38a8a8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x38a8a8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x38a8a8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x38a8a8 | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd8, 4) | — | — |
| stmt_362 | StmtNode | call | 0x38a8b4 | 181 |
| expr_363 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x38a8b4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xdc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x38a8b4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xdc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x38a8b4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x38a8b4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x38a8b4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x38a8b4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x38a8b4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x38a8b4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x38a8b4 | 190 |
| expr_381 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdc, 4) | — | — |
| stmt_382 | StmtNode | call | 0x38a8c0 | 191 |
| expr_383 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x38a8c0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x38a8c0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x38a8c0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x38a8c0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x38a8c0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x38a8c0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x38a8c0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x38a8c0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x38a8c0 | 200 |
| expr_401 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe2, 4) | — | — |
| stmt_402 | StmtNode | call | 0x38a8cc | 201 |
| expr_403 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x38a8cc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x38a8cc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe6, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x38a8cc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x38a8cc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x38a8cc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x38a8cc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x38a8cc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe6, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x38a8cc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x38a8cc | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x38a8d4 | 211 |
| expr_423 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x38a8d8 | 212 |
| expr_425 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_426 | StmtNode | call | 0x38a8e8 | 213 |
| expr_427 | ExprNode | None (ram, 0x3287f0, 8), (const, 0x3, 4), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_428 | StmtNode | assignment | 0x38a8e8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x38a8e8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xf9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x38a8e8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x38a8e8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xf9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x38a8e8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x38a8e8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x38a8e8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x38a8e8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x38a8e8 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x38a8ec | 223 |
| expr_447 | ExprNode | (unique, 0x10000215, 8) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x38a8ec | 224 |
| expr_449 | ExprNode | (register, 0x4008, 8) (unique, 0x10000215, 8) | — | — |
| stmt_450 | StmtNode | call | 0x38a8f4 | 225 |
| expr_451 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x38a8f4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x101, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x38a8f4 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x101, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x38a8f4 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x101, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x38a8f4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x101, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x38a8f4 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x101, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x38a8f4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x101, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x38a8f4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x101, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x38a8f4 | 233 |
| expr_467 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x101, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x38a8f8 | 234 |
| expr_469 | ExprNode | (unique, 0x1000021d, 8) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x38a8f8 | 235 |
| expr_471 | ExprNode | (register, 0x4008, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_472 | StmtNode | call | 0x38a900 | 236 |
| expr_473 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x38a900 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x107, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x38a900 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x107, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x38a900 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x107, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x38a900 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x107, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x38a900 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x107, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x38a900 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x107, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38a79c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100001b9, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100001b9, 8) | inferred |
| 1 | 0x38a79c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x32, 4) | inferred |
| 2 | 0x38a79c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x32, 4) | inferred |
| 3 | 0x38a79c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x32, 4) | inferred |
| 4 | 0x38a79c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x32, 4) | inferred |
| 5 | 0x38a79c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x32, 4) | inferred |
| 6 | 0x38a79c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x32, 4) | inferred |
| 7 | 0x38a79c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x32, 4) | inferred |
| 8 | 0x38a79c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x32, 4) | inferred |
| 9 | 0x38a79c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 10 | 0x38a79c | (unique, 0x100001b9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001b9, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x38a7a4 | (unique, 0x31500, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 12 | 0x38a7a4 | if ((unique, 0x31500, 1)) goto (ram, 0x38a9d4, 1) |  | (ram, 0x38a9d4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x38a7a4 | (register, 0x40d0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x38a7b0 | (unique, 0x10000159, 8) = int_and((register, 0x4000, 8), (const, 0x3fffffff, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x3fffffff, 8) | inferred |
| 15 | 0x38a7b8 | (register, 0x40b8, 8) = int_mult((unique, 0x10000159, 8), (const, 0x70, 8)) | (register, 0x40b8, 8) | (unique, 0x10000159, 8), (const, 0x70, 8) | inferred |
| 16 | 0x38a7c4 | (unique, 0x100001c9, 8) = (unique, 0x100001c1, 8) + (const, 0x248, 8) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x248, 8) | exact |
| 17 | 0x38a7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x38a7c4 | (unique, 0x100001c1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001c1, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x38a7c4 | (unique, 0xc200, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c9, 8) | inferred |
| 20 | 0x38a7c8 | (unique, 0x100001d1, 8) = (register, 0x4040, 8)((register, 0x40b8, 8)) | (unique, 0x100001d1, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 21 | 0x38a7c8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x38a7c8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x38a7c8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x38a7c8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x38a7c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x4b, 4) | inferred |
| 26 | 0x38a7c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x38a7c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4b, 4) | inferred |
| 28 | 0x38a7c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x38a7c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 30 | 0x38a7c8 | (register, 0x4000, 8) = cast((unique, 0x100001d1, 8)) | (register, 0x4000, 8) | (unique, 0x100001d1, 8) | inferred |
| 31 | 0x38a7d4 | (register, 0x40e0, 8) = int_mult((register, 0x4000, 8), (const, 0xc, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 32 | 0x38a7dc | (unique, 0x100001e1, 8) = (unique, 0x100001d9, 8) + (const, 0x248, 8) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x248, 8) | exact |
| 33 | 0x38a7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x38a7dc | (unique, 0x100001d9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001d9, 8) | (ram, 0x99a358, 8) | inferred |
| 35 | 0x38a7dc | (unique, 0xc200, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8) | inferred |
| 36 | 0x38a7e0 | (register, 0x4000, 8) = int_and((register, 0x40e0, 8), (const, 0x1fffffffc, 8)) | (register, 0x4000, 8) | (register, 0x40e0, 8), (const, 0x1fffffffc, 8) | inferred |
| 37 | 0x38a7e4 | (unique, 0x100001e9, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100001e9, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x38a7e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5d, 4) | inferred |
| 39 | 0x38a7e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5d, 4) | inferred |
| 40 | 0x38a7e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5d, 4) | inferred |
| 41 | 0x38a7e4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4) | inferred |
| 42 | 0x38a7e4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | inferred |
| 43 | 0x38a7e4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | inferred |
| 44 | 0x38a7e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | inferred |
| 45 | 0x38a7e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | inferred |
| 46 | 0x38a7e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 47 | 0x38a7e4 | (register, 0x4000, 8) = cast((unique, 0x100001e9, 8)) | (register, 0x4000, 8) | (unique, 0x100001e9, 8) | inferred |
| 48 | 0x38a7ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x38a7ec | if ((unique, 0x31600, 1)) goto (ram, 0x38a964, 1) |  | (ram, 0x38a964, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x38a7f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x38a7f0 | if ((unique, 0x31600, 1)) goto (ram, 0x38a964, 1) |  | (ram, 0x38a964, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x38a818 | (register, 0x4000, 4) = (ram, 0x38a478, 8)((register, 0x4008, 8), (register, 0x40d0, 4), (register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 2), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x38a478, 8), (register, 0x4008, 8), (register, 0x40d0, 4), (... | inferred |
| 53 | 0x38a818 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x70, 4) | inferred |
| 54 | 0x38a818 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x70, 4) | inferred |
| 55 | 0x38a818 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x70, 4) | inferred |
| 56 | 0x38a818 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x70, 4) | inferred |
| 57 | 0x38a818 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x70, 4) | inferred |
| 58 | 0x38a818 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x70, 4) | inferred |
| 59 | 0x38a818 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x70, 4) | inferred |
| 60 | 0x38a818 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x70, 4) | inferred |
| 61 | 0x38a818 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 62 | 0x38a824 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 63 | 0x38a824 | if ((unique, 0x2b00, 1)) goto (ram, 0x38a9b0, 1) |  | (ram, 0x38a9b0, 1), (unique, 0x2b00, 1) | inferred |
| 64 | 0x38a82c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 65 | 0x38a830 | (ram, 0x3302c0, 8)((const, 0x6, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x23700, 8) | inferred |
| 66 | 0x38a830 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x8a, 4) | inferred |
| 67 | 0x38a830 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x8a, 4) | inferred |
| 68 | 0x38a830 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8a, 4) | inferred |
| 69 | 0x38a830 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4) | inferred |
| 70 | 0x38a830 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8a, 4) | inferred |
| 71 | 0x38a830 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8a, 4) | inferred |
| 72 | 0x38a830 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8a, 4) | inferred |
| 73 | 0x38a830 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4) | inferred |
| 74 | 0x38a830 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8a, 4) | inferred |
| 75 | 0x38a838 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 76 | 0x38a83c | (ram, 0x3302c0, 8)((const, 0x8, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x23700, 8) | inferred |
| 77 | 0x38a83c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x94, 4) | inferred |
| 78 | 0x38a83c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x94, 4) | inferred |
| 79 | 0x38a83c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x94, 4) | inferred |
| 80 | 0x38a83c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x94, 4) | inferred |
| 81 | 0x38a83c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x94, 4) | inferred |
| 82 | 0x38a83c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x94, 4) | inferred |
| 83 | 0x38a83c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x94, 4) | inferred |
| 84 | 0x38a83c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x94, 4) | inferred |
| 85 | 0x38a83c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 86 | 0x38a844 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 87 | 0x38a848 | (ram, 0x3302c0, 8)((const, 0xa, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0xa, 4), (unique, 0x23700, 8) | inferred |
| 88 | 0x38a848 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x9e, 4) | inferred |
| 89 | 0x38a848 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x9e, 4) | inferred |
| 90 | 0x38a848 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9e, 4) | inferred |
| 91 | 0x38a848 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4) | inferred |
| 92 | 0x38a848 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9e, 4) | inferred |
| 93 | 0x38a848 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9e, 4) | inferred |
| 94 | 0x38a848 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9e, 4) | inferred |
| 95 | 0x38a848 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x9e, 4) | inferred |
| 96 | 0x38a848 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 97 | 0x38a850 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 98 | 0x38a854 | (ram, 0x3302c0, 8)((const, 0xb, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x23700, 8) | inferred |
| 99 | 0x38a854 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa8, 4) | inferred |
| 100 | 0x38a854 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa8, 4) | inferred |
| 101 | 0x38a854 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | inferred |
| 102 | 0x38a854 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4) | inferred |
| 103 | 0x38a854 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa8, 4) | inferred |
| 104 | 0x38a854 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa8, 4) | inferred |
| 105 | 0x38a854 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | inferred |
| 106 | 0x38a854 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4) | inferred |
| 107 | 0x38a854 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 108 | 0x38a85c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 109 | 0x38a860 | (ram, 0x3302c0, 8)((const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | inferred |
| 110 | 0x38a860 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb2, 4) | inferred |
| 111 | 0x38a860 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb2, 4) | inferred |
| 112 | 0x38a860 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb2, 4) | inferred |
| 113 | 0x38a860 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4) | inferred |
| 114 | 0x38a860 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb2, 4) | inferred |
| 115 | 0x38a860 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb2, 4) | inferred |
| 116 | 0x38a860 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb2, 4) | inferred |
| 117 | 0x38a860 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4) | inferred |
| 118 | 0x38a860 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 119 | 0x38a868 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 120 | 0x38a86c | (ram, 0x3302c0, 8)((const, 0x9, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x23700, 8) | inferred |
| 121 | 0x38a86c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbc, 4) | inferred |
| 122 | 0x38a86c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xbc, 4) | inferred |
| 123 | 0x38a86c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbc, 4) | inferred |
| 124 | 0x38a86c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbc, 4) | inferred |
| 125 | 0x38a86c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbc, 4) | inferred |
| 126 | 0x38a86c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbc, 4) | inferred |
| 127 | 0x38a86c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbc, 4) | inferred |
| 128 | 0x38a86c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4) | inferred |
| 129 | 0x38a86c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 130 | 0x38a874 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 131 | 0x38a878 | (ram, 0x3302c0, 8)((const, 0x14, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x23700, 8) | inferred |
| 132 | 0x38a878 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc6, 4) | inferred |
| 133 | 0x38a878 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc6, 4) | inferred |
| 134 | 0x38a878 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc6, 4) | inferred |
| 135 | 0x38a878 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc6, 4) | inferred |
| 136 | 0x38a878 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc6, 4) | inferred |
| 137 | 0x38a878 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc6, 4) | inferred |
| 138 | 0x38a878 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc6, 4) | inferred |
| 139 | 0x38a878 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc6, 4) | inferred |
| 140 | 0x38a878 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc6, 4) | inferred |
| 141 | 0x38a884 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 142 | 0x38a884 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xcc, 4) | inferred |
| 143 | 0x38a884 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xcc, 4) | inferred |
| 144 | 0x38a884 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcc, 4) | inferred |
| 145 | 0x38a884 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xcc, 4) | inferred |
| 146 | 0x38a884 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xcc, 4) | inferred |
| 147 | 0x38a884 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcc, 4) | inferred |
| 148 | 0x38a884 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcc, 4) | inferred |
| 149 | 0x38a884 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4) | inferred |
| 150 | 0x38a884 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcc, 4) | inferred |
| 151 | 0x38a890 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 152 | 0x38a890 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd0, 4) | inferred |
| 153 | 0x38a890 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd0, 4) | inferred |
| 154 | 0x38a890 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd0, 4) | inferred |
| 155 | 0x38a890 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd0, 4) | inferred |
| 156 | 0x38a890 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd0, 4) | inferred |
| 157 | 0x38a890 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd0, 4) | inferred |
| 158 | 0x38a890 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd0, 4) | inferred |
| 159 | 0x38a890 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd0, 4) | inferred |
| 160 | 0x38a890 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 161 | 0x38a89c | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | inferred |
| 162 | 0x38a89c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd4, 4) | inferred |
| 163 | 0x38a89c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd4, 4) | inferred |
| 164 | 0x38a89c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd4, 4) | inferred |
| 165 | 0x38a89c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd4, 4) | inferred |
| 166 | 0x38a89c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd4, 4) | inferred |
| 167 | 0x38a89c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd4, 4) | inferred |
| 168 | 0x38a89c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd4, 4) | inferred |
| 169 | 0x38a89c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4) | inferred |
| 170 | 0x38a89c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 171 | 0x38a8a8 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4000, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 172 | 0x38a8a8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd8, 4) | inferred |
| 173 | 0x38a8a8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd8, 4) | inferred |
| 174 | 0x38a8a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd8, 4) | inferred |
| 175 | 0x38a8a8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd8, 4) | inferred |
| 176 | 0x38a8a8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd8, 4) | inferred |
| 177 | 0x38a8a8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd8, 4) | inferred |
| 178 | 0x38a8a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd8, 4) | inferred |
| 179 | 0x38a8a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd8, 4) | inferred |
| 180 | 0x38a8a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd8, 4) | inferred |
| 181 | 0x38a8b4 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 182 | 0x38a8b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xdc, 4) | inferred |
| 183 | 0x38a8b4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xdc, 4) | inferred |
| 184 | 0x38a8b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdc, 4) | inferred |
| 185 | 0x38a8b4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4) | inferred |
| 186 | 0x38a8b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdc, 4) | inferred |
| 187 | 0x38a8b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdc, 4) | inferred |
| 188 | 0x38a8b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdc, 4) | inferred |
| 189 | 0x38a8b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4) | inferred |
| 190 | 0x38a8b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdc, 4) | inferred |
| 191 | 0x38a8c0 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 192 | 0x38a8c0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe2, 4) | inferred |
| 193 | 0x38a8c0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe2, 4) | inferred |
| 194 | 0x38a8c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe2, 4) | inferred |
| 195 | 0x38a8c0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4) | inferred |
| 196 | 0x38a8c0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe2, 4) | inferred |
| 197 | 0x38a8c0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe2, 4) | inferred |
| 198 | 0x38a8c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe2, 4) | inferred |
| 199 | 0x38a8c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe2, 4) | inferred |
| 200 | 0x38a8c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe2, 4) | inferred |
| 201 | 0x38a8cc | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 202 | 0x38a8cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe6, 4) | inferred |
| 203 | 0x38a8cc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe6, 4) | inferred |
| 204 | 0x38a8cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe6, 4) | inferred |
| 205 | 0x38a8cc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4) | inferred |
| 206 | 0x38a8cc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe6, 4) | inferred |
| 207 | 0x38a8cc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe6, 4) | inferred |
| 208 | 0x38a8cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe6, 4) | inferred |
| 209 | 0x38a8cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4) | inferred |
| 210 | 0x38a8cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe6, 4) | inferred |
| 211 | 0x38a8d4 | (unique, 0x4fd00, 4) = int_left((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 212 | 0x38a8d8 | (unique, 0x4fd00, 4) = int_mult((register, 0x4000, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 213 | 0x38a8e8 | (ram, 0x3287f0, 8)((const, 0x3, 4), (register, 0x4000, 8), (unique, 0x4fd00, 4), (register, 0x4000, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3287f0, 8), (const, 0x3, 4), (register, 0x4000, 8), (unique... | inferred |
| 214 | 0x38a8e8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf9, 4) | inferred |
| 215 | 0x38a8e8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf9, 4) | inferred |
| 216 | 0x38a8e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf9, 4) | inferred |
| 217 | 0x38a8e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xf9, 4) | inferred |
| 218 | 0x38a8e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf9, 4) | inferred |
| 219 | 0x38a8e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf9, 4) | inferred |
| 220 | 0x38a8e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf9, 4) | inferred |
| 221 | 0x38a8e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf9, 4) | inferred |
| 222 | 0x38a8e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 223 | 0x38a8ec | (unique, 0x10000215, 8) = int_sext((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000215, 8) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 224 | 0x38a8ec | (register, 0x4008, 8) = cast((unique, 0x10000215, 8)) | (register, 0x4008, 8) | (unique, 0x10000215, 8) | inferred |
| 225 | 0x38a8f4 | (ram, 0x321f40, 8)((const, 0x6, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8) | inferred |
| 226 | 0x38a8f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x101, 4) | inferred |
| 227 | 0x38a8f4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x101, 4) | inferred |
| 228 | 0x38a8f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x101, 4) | inferred |
| 229 | 0x38a8f4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x101, 4) | inferred |
| 230 | 0x38a8f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x101, 4) | inferred |
| 231 | 0x38a8f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x101, 4) | inferred |
| 232 | 0x38a8f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x101, 4) | inferred |
| 233 | 0x38a8f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 234 | 0x38a8f8 | (unique, 0x1000021d, 8) = int_sext((stack, 0xffffffffffffff98, 4)) | (unique, 0x1000021d, 8) | (stack, 0xffffffffffffff98, 4) | inferred |
| 235 | 0x38a8f8 | (register, 0x4008, 8) = cast((unique, 0x1000021d, 8)) | (register, 0x4008, 8) | (unique, 0x1000021d, 8) | inferred |
| 236 | 0x38a900 | (ram, 0x321f40, 8)((const, 0x8, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 237 | 0x38a900 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x107, 4) | inferred |
| 238 | 0x38a900 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x107, 4) | inferred |
| 239 | 0x38a900 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x107, 4) | inferred |
| 240 | 0x38a900 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x107, 4) | inferred |
| 241 | 0x38a900 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x107, 4) | inferred |
| 242 | 0x38a900 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x107, 4) | inferred |
| 243 | 0x38a900 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x107, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x107, 4) | inferred |
| 244 | 0x38a904 | (unique, 0x10000225, 8) = int_sext((stack, 0xffffffffffffff94, 4)) | (unique, 0x10000225, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 245 | 0x38a904 | (register, 0x4008, 8) = cast((unique, 0x10000225, 8)) | (register, 0x4008, 8) | (unique, 0x10000225, 8) | inferred |
| 246 | 0x38a90c | (ram, 0x321f40, 8)((const, 0xa, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8) | inferred |
| 247 | 0x38a90c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x10d, 4) | inferred |
| 248 | 0x38a90c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x10d, 4) | inferred |
| 249 | 0x38a90c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10d, 4) | inferred |
| 250 | 0x38a90c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x10d, 4) | inferred |
| 251 | 0x38a90c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10d, 4) | inferred |
| 252 | 0x38a90c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10d, 4) | inferred |
| 253 | 0x38a910 | (unique, 0x1000022d, 8) = int_sext((stack, 0xffffffffffffff90, 4)) | (unique, 0x1000022d, 8) | (stack, 0xffffffffffffff90, 4) | inferred |
| 254 | 0x38a910 | (register, 0x4008, 8) = cast((unique, 0x1000022d, 8)) | (register, 0x4008, 8) | (unique, 0x1000022d, 8) | inferred |
| 255 | 0x38a918 | (ram, 0x321f40, 8)((const, 0xb, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8) | inferred |
| 256 | 0x38a918 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x113, 4) | inferred |
| 257 | 0x38a918 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x113, 4) | inferred |
| 258 | 0x38a918 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x113, 4) | inferred |
| 259 | 0x38a918 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x113, 4) | inferred |
| 260 | 0x38a918 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x113, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x113, 4) | inferred |
| 261 | 0x38a91c | (unique, 0x10000235, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x10000235, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 262 | 0x38a91c | (unique, 0x1000016d, 8) = cast((unique, 0x10000235, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000235, 8) | inferred |
| 263 | 0x38a924 | (ram, 0x321f40, 8)((const, 0x1, 4), (unique, 0x1000016d, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (unique, 0x1000016d, 8) | inferred |
| 264 | 0x38a924 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | inferred |
| 265 | 0x38a924 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x118, 4) | inferred |
| 266 | 0x38a924 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x118, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x118, 4) | inferred |
| 267 | 0x38a928 | (unique, 0x1000023d, 8) = int_sext((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000023d, 8) | (stack, 0xffffffffffffff84, 4) | inferred |
| 268 | 0x38a928 | (register, 0x4008, 8) = cast((unique, 0x1000023d, 8)) | (register, 0x4008, 8) | (unique, 0x1000023d, 8) | inferred |
| 269 | 0x38a930 | (ram, 0x321f40, 8)((const, 0x9, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (register, 0x4008, 8) | inferred |
| 270 | 0x38a930 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x11e, 4) | inferred |
| 271 | 0x38a930 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11e, 4) | inferred |
| 272 | 0x38a934 | (unique, 0x10000245, 8) = int_zext((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000245, 8) | (stack, 0xffffffffffffff80, 4) | inferred |
| 273 | 0x38a934 | (register, 0x4008, 8) = cast((unique, 0x10000245, 8)) | (register, 0x4008, 8) | (unique, 0x10000245, 8) | inferred |
| 274 | 0x38a93c | (ram, 0x321f40, 8)((const, 0x14, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8) | inferred |
| 275 | 0x38a93c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x124, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x124, 4) | inferred |
| 276 | 0x38a948 | (unique, 0x10000255, 8) = (unique, 0x1000024d, 8) + (const, 0x250, 8) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x250, 8) | exact |
| 277 | 0x38a948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x38a948 | (unique, 0x1000024d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000024d, 8) | (ram, 0x99a358, 8) | inferred |
| 279 | 0x38a948 | (unique, 0xc200, 8) = cast((unique, 0x10000255, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8) | inferred |
| 280 | 0x38a94c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x38a94c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12c, 4) | inferred |
| 282 | 0x38a958 | (unique, 0x10000265, 8) = (unique, 0x1000025d, 8) + (const, 0x250, 8) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x250, 8) | exact |
| 283 | 0x38a958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x38a958 | (unique, 0x1000025d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000025d, 8) | (ram, 0x99a358, 8) | inferred |
| 285 | 0x38a958 | (unique, 0xc200, 8) = cast((unique, 0x10000265, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8) | inferred |
| 286 | 0x38a95c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x38a95c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x134, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x134, 4) | inferred |
| 288 | 0x38a964 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x38a964 | if ((unique, 0x31600, 1)) goto (ram, 0x38a978, 1) |  | (ram, 0x38a978, 1), (unique, 0x31600, 1) | inferred |
| 290 | 0x38a970 | (unique, 0x100001f9, 8) = (unique, 0x100001f1, 8) + (const, 0x250, 8) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x250, 8) | exact |
| 291 | 0x38a970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x38a970 | (unique, 0x100001f1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001f1, 8) | (ram, 0x99a358, 8) | inferred |
| 293 | 0x38a970 | (unique, 0xc200, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f9, 8) | inferred |
| 294 | 0x38a974 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x38a974 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17e, 4) | inferred |
| 296 | 0x38a978 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x38a978 | if ((unique, 0x31600, 1)) goto (ram, 0x38a98c, 1) |  | (ram, 0x38a98c, 1), (unique, 0x31600, 1) | inferred |
| 298 | 0x38a978 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 299 | 0x38a984 | (unique, 0x10000209, 8) = (unique, 0x10000201, 8) + (const, 0x250, 8) | (unique, 0x10000209, 8) | (unique, 0x10000201, 8), (const, 0x250, 8) | exact |
| 300 | 0x38a984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x38a984 | (unique, 0x10000201, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000201, 8) | (ram, 0x99a358, 8) | inferred |
| 302 | 0x38a984 | (unique, 0xc200, 8) = cast((unique, 0x10000209, 8)) | (unique, 0xc200, 8) | (unique, 0x10000209, 8) | inferred |
| 303 | 0x38a988 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x38a988 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x188, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x188, 4) | inferred |
| 305 | 0x38a98c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 306 | 0x38a990 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (register, 0x40e0, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (register, 0x40e0, 4) | exact |
| 307 | 0x38a990 | (register, 0x4008, 8) = int_zext((unique, 0x10000211, 4)) | (register, 0x4008, 8) | (unique, 0x10000211, 4) | inferred |
| 308 | 0x38a990 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 309 | 0x38a990 | (register, 0x40e0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 310 | 0x38a990 | (unique, 0x10000211, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000211, 4) | (unique, 0x23d00, 4) | inferred |
| 311 | 0x38a998 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 312 | 0x38a99c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 313 | 0x38a99c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x198, 4) | inferred |
| 314 | 0x38a99c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x198, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x198, 4) | inferred |
| 315 | 0x38a9a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 316 | 0x38a9a8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 317 | 0x38a9a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a3, 4) | inferred |
| 318 | 0x38a9a8 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x4000, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x4000, 4), (const, 0x1a3, 4) | inferred |
| 319 | 0x38a9a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a3, 4) | inferred |
| 320 | 0x38a9ac | branch((ram, 0x38a9d0, 1)) |  | (ram, 0x38a9d0, 1) | inferred |
| 321 | 0x38a9b8 | (unique, 0x10000275, 8) = (unique, 0x1000026d, 8) + (const, 0x250, 8) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x250, 8) | exact |
| 322 | 0x38a9b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 323 | 0x38a9b8 | (unique, 0x1000026d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000026d, 8) | (ram, 0x99a358, 8) | inferred |
| 324 | 0x38a9b8 | (unique, 0xc200, 8) = cast((unique, 0x10000275, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8) | inferred |
| 325 | 0x38a9bc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 326 | 0x38a9bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16b, 4) | inferred |
| 327 | 0x38a9c8 | (unique, 0x10000285, 8) = (unique, 0x1000027d, 8) + (const, 0x250, 8) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x250, 8) | exact |
| 328 | 0x38a9c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x38a9c8 | (unique, 0x1000027d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000027d, 8) | (ram, 0x99a358, 8) | inferred |
| 330 | 0x38a9c8 | (unique, 0xc200, 8) = cast((unique, 0x10000285, 8)) | (unique, 0xc200, 8) | (unique, 0x10000285, 8) | inferred |
| 331 | 0x38a9cc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 332 | 0x38a9cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x173, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x173, 4) | inferred |
| 333 | 0x38a9d0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 334 | 0x38a9d0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 335 | 0x38a9d4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 336 | 0x38a9d4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 337 | 0x38a9d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 338 | 0x38a9d4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 339 | 0x38a9f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 340 | 0x38a9f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 341 | 0x38a9f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 342 | 0x38a9f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x38a768\n0x38a7a4"]
    BB1["Block 1\n0x38a7a8\n0x38a7ec"]
    BB2["Block 2\n0x38a7f0\n0x38a7f0"]
    BB3["Block 3\n0x38a964\n0x38a964"]
    BB4["Block 4\n0x38a968\n0x38a974"]
    BB5["Block 5\n0x38a978\n0x38a978"]
    BB6["Block 6\n0x38a97c\n0x38a988"]
    BB7["Block 7\n0x38a98c\n0x38a9ac"]
    BB8["Block 8\n0x38a7f4\n0x38a824"]
    BB9["Block 9\n0x38a828\n0x38a9f4"]
    BB10["Block 10\n0x38a9b0\n0x38a9cc"]
    BB11["Block 11\n0x38a9d0\n0x38a9d0"]
    BB12["Block 12\n0x38a9d4\n0x38a9f4"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38a768 | 0x38a7a4 | 0 | 2 |
| 1 | 0x38a7a8 | 0x38a7ec | 1 | 2 |
| 2 | 0x38a7f0 | 0x38a7f0 | 1 | 2 |
| 3 | 0x38a964 | 0x38a964 | 2 | 2 |
| 4 | 0x38a968 | 0x38a974 | 1 | 1 |
| 5 | 0x38a978 | 0x38a978 | 2 | 2 |
| 6 | 0x38a97c | 0x38a988 | 1 | 1 |
| 7 | 0x38a98c | 0x38a9ac | 2 | 1 |
| 8 | 0x38a7f4 | 0x38a824 | 1 | 2 |
| 9 | 0x38a828 | 0x38a9f4 | 1 | 0 |
| 10 | 0x38a9b0 | 0x38a9cc | 1 | 1 |
| 11 | 0x38a9d0 | 0x38a9d0 | 2 | 1 |
| 12 | 0x38a9d4 | 0x38a9f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x38a768\n0x38a7a7"]
    BB1["Block 1\n0x38a7a8\n0x38a7ef"]
    BB2["Block 2\n0x38a7f0\n0x38a7f3"]
    BB3["Block 3\n0x38a7f4\n0x38a827"]
    BB4["Block 4\n0x38a828\n0x38a963"]
    BB5["Block 5\n0x38a964\n0x38a967"]
    BB6["Block 6\n0x38a968\n0x38a977"]
    BB7["Block 7\n0x38a978\n0x38a97b"]
    BB8["Block 8\n0x38a97c\n0x38a98b"]
    BB9["Block 9\n0x38a98c\n0x38a9af"]
    BB10["Block 10\n0x38a9b0\n0x38a9cf"]
    BB11["Block 11\n0x38a9d0\n0x38a9d3"]
    BB12["Block 12\n0x38a9d4\n0x38a9f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38a768 | 0x38a7a7 | 16 |
| 1 | 0x38a7a8 | 0x38a7ef | 18 |
| 2 | 0x38a7f0 | 0x38a7f3 | 1 |
| 3 | 0x38a7f4 | 0x38a827 | 13 |
| 4 | 0x38a828 | 0x38a963 | 79 |
| 5 | 0x38a964 | 0x38a967 | 1 |
| 6 | 0x38a968 | 0x38a977 | 4 |
| 7 | 0x38a978 | 0x38a97b | 1 |
| 8 | 0x38a97c | 0x38a98b | 4 |
| 9 | 0x38a98c | 0x38a9af | 9 |
| 10 | 0x38a9b0 | 0x38a9cf | 8 |
| 11 | 0x38a9d0 | 0x38a9d3 | 1 |
| 12 | 0x38a9d4 | 0x38a9f7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 1 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | charSet | RtCharset * |
| parameter | string | RwChar * |
| parameter | x | typedef RwInt32 sdword |
| parameter | y | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x38a478, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x3287f0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    RtCharsetPrint["RtCharsetPrint"]
    strlen_callee["strlen"]
    RtCharsetPrint -->|"call"| strlen_callee
    None_callee[""]
    RtCharsetPrint --->|"indirect"| None_callee
    None_callee[""]
    RtCharsetPrint --->|"indirect"| None_callee
    CharsetProcessString_callee["CharsetProcessString"]
    RtCharsetPrint -->|"call"| CharsetProcessString_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetPrint -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetPrint -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetPrint -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetPrint -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetPrint -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetPrint -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetPrint -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_callee["RwIm2DRenderIndexedPrimitive"]
    RtCharsetPrint -->|"call"| RwIm2DRenderIndexedPrimitive_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetPrint -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    RtCharsetPrint --->|"indirect"| None_callee
    None_callee[""]
    RtCharsetPrint --->|"indirect"| None_callee
    None_callee[""]
    RtCharsetPrint --->|"indirect"| None_callee
    None_callee[""]
    RtCharsetPrint --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RtCharsetPrint -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtCharsetPrint -->|"call"| RwErrorSet_callee
    None_callee[""]
    RtCharsetPrint --->|"indirect"| None_callee
    None_callee[""]
    RtCharsetPrint --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x38a79c` | No | Yes | strlen |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38a7c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38a7e4` | Yes | No |  |
| `CharsetProcessString` | `—` | `0x38a478` | `0x38a818` | No | No |  |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a830` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a83c` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a848` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a854` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a860` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a86c` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a878` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a884` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a890` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a89c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a8a8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a8b4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a8c0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a8cc` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive` | `—` | `0x3287f0` | `0x38a8e8` | No | Yes | RwIm2DRenderIndexedPrimitive |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a8f4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a900` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a90c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a918` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a924` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a930` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a93c` | No | Yes | RwRenderStateSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38a94c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38a95c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38a974` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38a988` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x38a99c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x38a9a8` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38a9bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38a9cc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869a90` | — | — | INDIRECTION | No | Yes |
| `0x893410` | — | — | DATA | No | Yes |
