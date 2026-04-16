# Function: `DrawScriptText`

> **Qualified Name:** `CHud::DrawScriptText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61e02c` |
| **Signature** | `void DrawScriptText(Bool8 bBeforeFade)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x61e02c` .. `0x61e21b` |

## Function Metadata

**Comment:**

hud.cpp:1679
DWARF DIE: b0a2c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61e02c
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawScriptText(Bool8 bBeforeFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawScriptSpritesAndRectangles @ 0x324960 | CTheScripts
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetJustify @ 0x327460 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetBackgroundColor @ 0x3220a0 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetDropShadowPosition @ 0x32a750 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: GxtChar * | GxtChar
 * TYPE: long | long
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: Int8 * | Int8
 */

/* hud.cpp:1679
   DWARF DIE: b0a2c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::DrawScriptText(Bool8 bBeforeFade)

{
  uint8 orientation;
  GxtChar *pOriginalString;
  long lVar1;
  Int8 *pIVar2;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_38c;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_388;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_384;
  GxtChar aGStack_380 [400];
  
                    /* Unresolved local var: GxtChar[400] TempString@[DW_OP_breg31(sp): +16] */
  CTheScripts::DrawScriptSpritesAndRectangles(bBeforeFade);
  lVar1 = 0x60;
  pIVar2 = &CTheScripts::IntroTextLines[0].ScriptTextDropShadow;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint16 loop@[???] */
    if ((pIVar2[0x13] != '\0') && (pIVar2[2] == bBeforeFade)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: GxtChar * pString@[???] */
      CFont::SetScale((float)(float16)ZEXT416((uint)(*(float *)(pIVar2 + -0x1d) *
                                                     ((float)RsGlobal.screenHeight / 448.0) * 0.5)))
      ;
      local_384 = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(pIVar2 + -0x19);
      CFont::SetColor((RwRGBA)SUB84(&local_384,0));
      CFont::SetJustify(pIVar2[-0x15]);
      if (pIVar2[3] == '\0') {
        if (pIVar2[-0x14] == '\0') {
          orientation = '\x01';
        }
        else {
          orientation = '\0';
        }
      }
      else {
        orientation = '\x02';
      }
      CFont::SetOrientation(orientation);
      CFont::SetWrapx((float)(float16)ZEXT416((uint)(*(float *)(pIVar2 + -0x11) *
                                                    ((float)RsGlobal.screenWidth / 640.0))));
      CFont::SetCentreSize
                ((float)(float16)ZEXT416((uint)(*(float *)(pIVar2 + -0xd) *
                                               ((float)RsGlobal.screenWidth / 640.0))));
      CFont::SetBackground(pIVar2[-0x13],'\0');
      local_388 = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(pIVar2 + -9);
      CFont::SetBackgroundColor((RwRGBA)SUB84(&local_388,0));
      CFont::SetProportional(pIVar2[-5]);
      local_38c = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(pIVar2 + -4);
      CFont::SetDropColor((RwRGBA)SUB84(&local_38c,0));
      if (pIVar2[1] == '\0') {
        CFont::SetDropShadowPosition(*pIVar2);
      }
      else {
        CFont::SetEdge(pIVar2[1]);
      }
      CFont::SetFontStyle((uint8)*(Int32 *)(pIVar2 + 7));
      pOriginalString = CText::Get(&TheText,pIVar2 + 0x13);
      CMessages::InsertNumberInString
                (pOriginalString,*(Int32 *)(pIVar2 + 0x1b),*(Int32 *)(pIVar2 + 0x1f),-1,-1,-1,-1,
                 aGStack_380);
      CFont::PrintString((float)RsGlobal.screenWidth -
                         ((float)RsGlobal.screenWidth / 640.0) * (640.0 - *(float *)(pIVar2 + 0xb)),
                         (float)RsGlobal.screenHeight -
                         ((float)RsGlobal.screenHeight / 448.0) * (448.0 - *(float *)(pIVar2 + 0xf))
                         ,aGStack_380);
      CFont::SetEdge('\0');
    }
    lVar1 = lVar1 + -1;
    pIVar2 = pIVar2 + 0x44;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61e054` | **CALL** | `` | `(ram, 0x324960, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x61e054` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x61e054` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x61e054` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x61e054` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x61e054` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61e080` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x60, 8)` | Direct copy/assignment of a value |
| 7 | `0x61e084` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x61e084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000100, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x61e08c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x61e08c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x61e08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x61e08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x61e08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x61e08c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x61e08c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x61e090` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40b8, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x61e090` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 18 | `0x61e094` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x61e094` | **CBRANCH** | `` | `(ram, 0x61e1ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x61e098` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x61e098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x61e09c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 23 | `0x61e0a0` | **CBRANCH** | `` | `(ram, 0x61e1ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x61e0a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x61e0a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 26 | `0x61e0a8` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 27 | `0x61e0ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 28 | `0x61e0b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 29 | `0x61e0b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x61e0b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 31 | `0x61e0b8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000148, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x61e0b8` | **CAST** | `(unique, 0x10000148, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 33 | `0x61e0bc` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 34 | `0x61e0bc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000014c, 16)` | P-code operation |
| 35 | `0x61e0bc` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61e0bc` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61e0bc` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61e0bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61e0bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61e0bc` | **CAST** | `(unique, 0x1000014c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 41 | `0x61e0c0` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x61e0c0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 43 | `0x61e0c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 44 | `0x61e0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc7c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x61e0cc` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 46 | `0x61e0cc` | **SUBPIECE** | `(unique, 0x10000164, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x61e0cc` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61e0cc` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x61e0cc` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(unique, 0x49100, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61e0cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61e0cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x61e0cc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| 53 | `0x61e0d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x61e0d0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 55 | `0x61e0d4` | **CALL** | `` | `(ram, 0x327460, 8), (unique, 0x4d400, 1)` | Direct function call |
| 56 | `0x61e0d4` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x61e0d4` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x61e0d4` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x61e0d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x61e0d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x61e0d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x61e0d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x61e0dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 64 | `0x61e0dc` | **CBRANCH** | `` | `(ram, 0x61e0e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x61e0e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 66 | `0x61e0e4` | **BRANCH** | `` | `(ram, 0x61e0fc, 1)` | Unconditional jump to target address |
| 67 | `0x61e0e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x61e0e8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 69 | `0x61e0ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x61e0ec` | **CBRANCH** | `` | `(ram, 0x61e0f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x61e0f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x61e0f4` | **BRANCH** | `` | `(ram, 0x61e0fc, 1)` | Unconditional jump to target address |
| 73 | `0x61e0f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x61e0fc` | **CALL** | `` | `(ram, 0x32f160, 8), (register, 0x4000, 1)` | Direct function call |
| 75 | `0x61e0fc` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61e0fc` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61e0fc` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61e0fc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x61e0fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61e0fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61e104` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x61e104` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 83 | `0x61e104` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 84 | `0x61e108` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 85 | `0x61e10c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 86 | `0x61e110` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x61e110` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000170, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x61e110` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 89 | `0x61e114` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 90 | `0x61e114` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000174, 16)` | P-code operation |
| 91 | `0x61e114` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61e114` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x61e114` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x61e114` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61e114` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61e114` | **CAST** | `(unique, 0x10000174, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 97 | `0x61e11c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x61e11c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 99 | `0x61e11c` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 100 | `0x61e120` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 101 | `0x61e124` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 102 | `0x61e128` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 103 | `0x61e128` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000018c, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x61e128` | **CAST** | `(unique, 0x1000018c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 105 | `0x61e12c` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 106 | `0x61e12c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000190, 16)` | P-code operation |
| 107 | `0x61e12c` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61e12c` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61e12c` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61e12c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61e12c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61e12c` | **CAST** | `(unique, 0x10000190, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 113 | `0x61e130` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x61e130` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 115 | `0x61e138` | **CALL** | `` | `(ram, 0x31f520, 8), (unique, 0x4d400, 1), (const, 0x0, 1)` | Direct function call |
| 116 | `0x61e138` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61e138` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61e138` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61e138` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61e138` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x61e13c` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x61e13c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 123 | `0x61e13c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 124 | `0x61e140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc78, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x61e148` | **CALL** | `` | `(ram, 0x3220a0, 8), (register, 0x4000, 4)` | Direct function call |
| 126 | `0x61e148` | **SUBPIECE** | `(unique, 0x100001a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x61e148` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61e148` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(unique, 0x49100, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61e148` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61e148` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61e148` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61e148` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| 133 | `0x61e14c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x61e14c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 135 | `0x61e150` | **CALL** | `` | `(ram, 0x3248c0, 8), (unique, 0x4d400, 1)` | Direct function call |
| 136 | `0x61e150` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61e150` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x61e150` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x61e150` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x61e150` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61e154` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x61e154` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 143 | `0x61e154` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 144 | `0x61e158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc74, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x61e160` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 146 | `0x61e160` | **SUBPIECE** | `(unique, 0x100001b4, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x61e160` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(unique, 0x49100, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61e160` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61e160` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61e160` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61e160` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61e160` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| 153 | `0x61e164` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x61e164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x61e168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 156 | `0x61e168` | **CBRANCH** | `` | `(ram, 0x61e174, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x61e16c` | **CALL** | `` | `(ram, 0x319c70, 8), (unique, 0x4a100, 1)` | Direct function call |
| 158 | `0x61e16c` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61e16c` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61e16c` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61e16c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61e16c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61e170` | **BRANCH** | `` | `(ram, 0x61e17c, 1)` | Unconditional jump to target address |
| 164 | `0x61e174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 165 | `0x61e178` | **CALL** | `` | `(ram, 0x32a750, 8), (unique, 0x4a100, 1)` | Direct function call |
| 166 | `0x61e178` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61e178` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61e178` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61e178` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61e178` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x61e17c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x61e17c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 173 | `0x61e17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x61e17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x61e17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x61e17c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x61e17c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x61e17c` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 179 | `0x61e180` | **CALL** | `` | `(ram, 0x3200a0, 8), (register, 0x4000, 1)` | Direct function call |
| 180 | `0x61e180` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x61e180` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x61e180` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61e180` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61e180` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61e180` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61e18c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000108, 8), (register, 0x40a8, 8)` | Direct function call |
| 187 | `0x61e18c` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61e18c` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61e18c` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61e18c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61e18c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61e18c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x61e190` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x61e190` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 195 | `0x61e190` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 196 | `0x61e194` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x61e194` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 198 | `0x61e194` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 199 | `0x61e1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc80, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x61e1ac` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (uni...` | Direct function call |
| 201 | `0x61e1ac` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x61e1ac` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61e1ac` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61e1ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61e1ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61e1b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x61e1b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 208 | `0x61e1b4` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 209 | `0x61e1b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x61e1b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 211 | `0x61e1b8` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 212 | `0x61e1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc80, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x61e1c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 214 | `0x61e1c4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 215 | `0x61e1c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x44200000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 216 | `0x61e1cc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x43e00000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 217 | `0x61e1d0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 218 | `0x61e1d4` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 219 | `0x61e1d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 220 | `0x61e1d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 221 | `0x61e1dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 222 | `0x61e1dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 223 | `0x61e1e0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 224 | `0x61e1e0` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61e1e0` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61e1e0` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61e1e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61e1e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61e1e8` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 230 | `0x61e1e8` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61e1e8` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61e1e8` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61e1e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61e1e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61e1ec` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 236 | `0x61e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x61e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x61e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x61e1ec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x61e1ec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x61e1f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x61e1f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 243 | `0x61e1f4` | **CBRANCH** | `` | `(ram, 0x61e08c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x61e218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x61e218` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 246 | `0x61e218` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOriginalString | (register, 0x4000, 8) | ? | — | 281 | 300 | 19 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 372 | 991 | 619 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 68 | 991 | 923 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 372 | 991 | 619 |
| local_384 | (unique, 0x49100, 4) | ? | — | 140 | 2022 | 1882 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2020 | 2020 | 0 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2020 | 2040 | 20 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2021 | 2040 | 19 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2021 | 2021 | 0 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2022 | 2023 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2023 | 2024 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2024 | 2025 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2025 | 2026 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2026 | 2027 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2027 | 2028 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2028 | 2029 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2029 | 2030 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2030 | 2032 | 2 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2032 | 2039 | 7 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2031 | 2039 | 8 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2033 | 2039 | 6 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2033 | 2034 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2034 | 2035 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2035 | 2036 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2036 | 2037 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2037 | 2038 | 1 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | ? | — | 2038 | 2040 | 2 |
| bBeforeFade | (register, 0x4000, 1) | ? | — | 42 | 98 | 56 |
| orientation | (register, 0x4000, 1) | ? | — | 166 | 2300 | 2134 |
| orientation | (register, 0x4000, 1) | ? | — | 2297 | 2300 | 3 |
| orientation | (register, 0x4000, 1) | ? | — | 2298 | 2300 | 2 |
| orientation | (register, 0x4000, 1) | ? | — | 2299 | 2300 | 1 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 992 | 2347 | 1355 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 376 | 992 | 616 |
| pIVar2 | (register, 0x40b8, 8) | ? | — | 82 | 992 | 910 |
| local_38c | (unique, 0x49100, 4) | ? | — | 252 | 1988 | 1736 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1978 | 1978 | 0 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1978 | 1998 | 20 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1979 | 1998 | 19 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1979 | 1980 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1980 | 1981 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1981 | 1982 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1982 | 1983 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1983 | 1984 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1984 | 1985 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1985 | 1986 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1986 | 1987 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1987 | 1987 | 0 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1988 | 1990 | 2 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1990 | 1997 | 7 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1989 | 1997 | 8 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1991 | 1997 | 6 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1991 | 1992 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1992 | 1993 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1993 | 1994 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1994 | 1995 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1995 | 1996 | 1 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | ? | — | 1996 | 1998 | 2 |
| local_388 | (unique, 0x49100, 4) | ? | — | 233 | 2007 | 1774 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 1999 | 1999 | 0 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 1999 | 2019 | 20 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2000 | 2019 | 19 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2000 | 2001 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2001 | 2002 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2002 | 2003 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2003 | 2004 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2004 | 2005 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2005 | 2006 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2006 | 2006 | 0 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2007 | 2008 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2008 | 2009 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2009 | 2011 | 2 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2011 | 2018 | 7 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2010 | 2018 | 8 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2012 | 2018 | 6 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2012 | 2013 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2013 | 2014 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2014 | 2015 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2015 | 2016 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2016 | 2017 | 1 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | ? | — | 2017 | 2019 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBeforeFade | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40b0, 8) | 0x61e08c | INT_ADD@0x61e1ec |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | 0x61e08c | INDIRECT@0x61e0bc, MULTIEQUAL@0x61e1ec, MULTIEQUAL@0x61e1ec |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | 0x61e17c | INDIRECT@0x61e180 |
| local_384 | (stack, 0xfffffffffffffc7c, 4) | 0x61e1ec | MULTIEQUAL@0x61e08c |
| orientation | (register, 0x4000, 1) | 0x61e0fc | CALL@0x61e0fc |
| pIVar2 | (register, 0x40b8, 8) | 0x61e08c | PTRADD@0x61e090, PTRADD@0x61e098, PTRADD@0x61e0a8, PTRADD@0x61e0c0, PTRADD@0x61e0d0, PT... |
| local_38c | (stack, 0xfffffffffffffc74, 4) | 0x61e08c | INDIRECT@0x61e0bc, MULTIEQUAL@0x61e1ec, MULTIEQUAL@0x61e1ec |
| local_38c | (stack, 0xfffffffffffffc74, 4) | 0x61e17c | INDIRECT@0x61e180 |
| local_38c | (stack, 0xfffffffffffffc74, 4) | 0x61e1ec | MULTIEQUAL@0x61e08c |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x61e08c | INDIRECT@0x61e0bc, MULTIEQUAL@0x61e1ec, MULTIEQUAL@0x61e1ec |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x61e17c | INDIRECT@0x61e180 |
| local_388 | (stack, 0xfffffffffffffc78, 4) | 0x61e1ec | MULTIEQUAL@0x61e08c |

### SSA Def-Use Graph

Nodes: 81 | Edges: 186

## Decompiler AST

Nodes: 509 | Edges: 508

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61e02c | — |
| block_1 | BlockNode | B1 | 0x61e08c | — |
| block_2 | BlockNode | B2 | 0x61e098 | — |
| block_3 | BlockNode | B3 | 0x61e0a4 | — |
| block_4 | BlockNode | B4 | 0x61e0e8 | — |
| block_5 | BlockNode | B5 | 0x61e0f8 | — |
| block_6 | BlockNode | B6 | 0x61e0f0 | — |
| block_7 | BlockNode | B7 | 0x61e0e0 | — |
| block_8 | BlockNode | B8 | 0x61e0fc | — |
| block_9 | BlockNode | B9 | 0x61e174 | — |
| block_10 | BlockNode | B10 | 0x61e16c | — |
| block_11 | BlockNode | B11 | 0x61e17c | — |
| block_12 | BlockNode | B12 | 0x61e1ec | — |
| block_13 | BlockNode | B13 | 0x61e1f8 | — |
| stmt_0 | StmtNode | call | 0x61e054 | 0 |
| expr_1 | ExprNode | None (ram, 0x324960, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x61e054 | 1 |
| expr_3 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x61e054 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x2a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x61e054 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x61e054 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x61e054 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61e080 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61e084 | 7 |
| expr_15 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xafb0bc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x61e084 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000100, 8), (const, 0x21, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x61e08c | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x61e08c | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x61e08c | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x61e08c | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x61e08c | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x61e08c | 14 |
| expr_29 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61e08c | 15 |
| expr_31 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61e090 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (register, 0x40b8, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x61e090 | 17 |
| expr_35 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61e094 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x61e094 | 19 |
| expr_39 | ExprNode | None (ram, 0x61e1ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x61e098 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x61e098 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x61e09c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x61e0a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x61e1ec, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x61e0a8 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_50 | StmtNode | load | 0x61e0a8 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x61e0a8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000140, 8) (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x61e0ac | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61e0b0 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61e0b4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61e0b8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61e0b8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 16) (unique, 0x10000148, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61e0b8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000148, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | call | 0x61e0bc | 33 |
| expr_67 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61e0bc | 34 |
| expr_69 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000014c, 16) | — | — |
| stmt_70 | StmtNode | assignment | 0x61e0bc | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x8a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61e0bc | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x8a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61e0bc | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x8a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61e0bc | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61e0bc | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61e0bc | 40 |
| expr_81 | ExprNode | (unique, 0x1000014c, 16) (register, 0x5000, 16) | — | — |
| stmt_82 | StmtNode | assignment | 0x61e0c0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000015c, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffe7, 8)... | — | — |
| stmt_84 | StmtNode | load | 0x61e0c0 | 42 |
| expr_85 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x61e0c0 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x61e0c4 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc7c, 8) | — | — |
| stmt_90 | StmtNode | call | 0x61e0cc | 45 |
| expr_91 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61e0cc | 46 |
| expr_93 | ExprNode | (unique, 0x10000164, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61e0cc | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x98, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61e0cc | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x98, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61e0cc | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (unique, 0x49100, 4), (const, 0x98, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61e0cc | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x98, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61e0cc | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x98, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61e0cc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (unique, 0x10000164, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61e0d0 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffeb, 8), (c... | — | — |
| stmt_108 | StmtNode | load | 0x61e0d0 | 54 |
| expr_109 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | call | 0x61e0d4 | 55 |
| expr_111 | ExprNode | None (ram, 0x327460, 8), (unique, 0x4d400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x61e0d4 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x9d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61e0d4 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x9d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x61e0d4 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x9d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61e0d4 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61e0d4 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61e0d8 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | load | 0x61e0d8 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x61e0dc | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x61e0dc | 64 |
| expr_129 | ExprNode | None (ram, 0x61e0e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x61e0e0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x2, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x61e0e4 | 66 |
| expr_133 | ExprNode | None (ram, 0x61e0fc, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x61e0e8 | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffec, 8), (c... | — | — |
| stmt_136 | StmtNode | load | 0x61e0e8 | 68 |
| expr_137 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x61e0ec | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x61e0ec | 70 |
| expr_141 | ExprNode | None (ram, 0x61e0f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x61e0f0 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x61e0f4 | 72 |
| expr_145 | ExprNode | None (ram, 0x61e0fc, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x61e0f8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | call | 0x61e0fc | 74 |
| expr_149 | ExprNode | None (ram, 0x32f160, 8), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x61e0fc | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0xa6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61e0fc | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0xa6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61e0fc | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0xa6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61e0fc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x61e0fc | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61e0fc | 80 |
| expr_161 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61e104 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffef, 8), (c... | — | — |
| stmt_164 | StmtNode | load | 0x61e104 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x61e104 | 83 |
| expr_167 | ExprNode | (unique, 0x10000168, 8) (unique, 0xcb00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x61e108 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61e10c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61e110 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61e110 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 16) (unique, 0x10000170, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61e110 | 88 |
| expr_177 | ExprNode | (unique, 0x10000170, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | call | 0x61e114 | 89 |
| expr_179 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61e114 | 90 |
| expr_181 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000174, 16) | — | — |
| stmt_182 | StmtNode | assignment | 0x61e114 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0xc3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61e114 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0xc3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61e114 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0xc3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61e114 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61e114 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61e114 | 96 |
| expr_193 | ExprNode | (unique, 0x10000174, 16) (register, 0x5000, 16) | — | — |
| stmt_194 | StmtNode | assignment | 0x61e11c | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff3, 8), (c... | — | — |
| stmt_196 | StmtNode | load | 0x61e11c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x61e11c | 99 |
| expr_199 | ExprNode | (unique, 0x10000184, 8) (unique, 0xcb00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x61e120 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61e124 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61e128 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61e128 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 16) (unique, 0x1000018c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61e128 | 104 |
| expr_209 | ExprNode | (unique, 0x1000018c, 4) (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | call | 0x61e12c | 105 |
| expr_211 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61e12c | 106 |
| expr_213 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000190, 16) | — | — |
| stmt_214 | StmtNode | assignment | 0x61e12c | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0xe0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61e12c | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0xe0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61e12c | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0xe0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61e12c | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61e12c | 111 |
| expr_223 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61e12c | 112 |
| expr_225 | ExprNode | (unique, 0x10000190, 16) (register, 0x5000, 16) | — | — |
| stmt_226 | StmtNode | assignment | 0x61e130 | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffed, 8), (c... | — | — |
| stmt_228 | StmtNode | load | 0x61e130 | 114 |
| expr_229 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_230 | StmtNode | call | 0x61e138 | 115 |
| expr_231 | ExprNode | None (ram, 0x31f520, 8), (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x61e138 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0xe7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61e138 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0xe7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61e138 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0xe7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61e138 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61e138 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61e13c | 121 |
| expr_243 | ExprNode | (unique, 0x100001a0, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff7, 8)... | — | — |
| stmt_244 | StmtNode | load | 0x61e13c | 122 |
| expr_245 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x61e13c | 123 |
| expr_247 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x61e140 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc78, 8) | — | — |
| stmt_250 | StmtNode | call | 0x61e148 | 125 |
| expr_251 | ExprNode | None (ram, 0x3220a0, 8), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61e148 | 126 |
| expr_253 | ExprNode | (unique, 0x100001a8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61e148 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0xf5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61e148 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffc78, 4) (unique, 0x49100, 4), (const, 0xf5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61e148 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0xf5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61e148 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61e148 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61e148 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (unique, 0x100001a8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61e14c | 133 |
| expr_267 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_268 | StmtNode | load | 0x61e14c | 134 |
| expr_269 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_270 | StmtNode | call | 0x61e150 | 135 |
| expr_271 | ExprNode | None (ram, 0x3248c0, 8), (unique, 0x4d400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x61e150 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0xfa, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61e150 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0xfa, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61e150 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0xfa, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61e150 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xfa, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61e150 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xfa, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61e154 | 141 |
| expr_283 | ExprNode | (unique, 0x100001ac, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_284 | StmtNode | load | 0x61e154 | 142 |
| expr_285 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x61e154 | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x61e158 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc74, 8) | — | — |
| stmt_290 | StmtNode | call | 0x61e160 | 145 |
| expr_291 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61e160 | 146 |
| expr_293 | ExprNode | (unique, 0x100001b4, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61e160 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffc74, 4) (unique, 0x49100, 4), (const, 0x108, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61e160 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x108, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61e160 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x108, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61e160 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x108, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61e160 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x108, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61e160 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (unique, 0x100001b4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61e164 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | load | 0x61e164 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x61e168 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x61e168 | 156 |
| expr_313 | ExprNode | None (ram, 0x61e174, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | call | 0x61e16c | 157 |
| expr_315 | ExprNode | None (ram, 0x319c70, 8), (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x61e16c | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x10f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61e16c | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x10f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61e16c | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x10f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61e16c | 161 |
| expr_323 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61e16c | 162 |
| expr_325 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10f, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x61e170 | 163 |
| expr_327 | ExprNode | None (ram, 0x61e17c, 1) | — | — |
| stmt_328 | StmtNode | load | 0x61e174 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x61e178 | 165 |
| expr_331 | ExprNode | None (ram, 0x32a750, 8), (unique, 0x4a100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x61e178 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x1b5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61e178 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x1b5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61e178 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x1b5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61e178 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61e178 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61e17c | 171 |
| expr_343 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | load | 0x61e17c | 172 |
| expr_345 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x61e17c | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x61e17c | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x61e17c | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x61e17c | 176 |
| expr_353 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61e17c | 177 |
| expr_355 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61e17c | 178 |
| expr_357 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_358 | StmtNode | call | 0x61e180 | 179 |
| expr_359 | ExprNode | None (ram, 0x3200a0, 8), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x61e180 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61e180 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x115, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61e180 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x115, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61e180 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x115, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61e180 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x115, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61e180 | 185 |
| expr_371 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x115, 4) | — | — |
| stmt_372 | StmtNode | call | 0x61e18c | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000108, 8), (register,... | — | — |
| stmt_374 | StmtNode | assignment | 0x61e18c | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x119, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61e18c | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x119, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61e18c | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x119, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61e18c | 190 |
| expr_381 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x119, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61e18c | 191 |
| expr_383 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x119, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61e18c | 192 |
| expr_385 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x61e190 | 193 |
| expr_387 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | load | 0x61e190 | 194 |
| expr_389 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x61e190 | 195 |
| expr_391 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x61e194 | 196 |
| expr_393 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | load | 0x61e194 | 197 |
| expr_395 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x61e194 | 198 |
| expr_397 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x61e1a8 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc80, 8) | — | — |
| stmt_400 | StmtNode | call | 0x61e1ac | 200 |
| expr_401 | ExprNode | None (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (unique... | — | — |
| stmt_402 | StmtNode | assignment | 0x61e1ac | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x12c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x61e1ac | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x12c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61e1ac | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x12c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61e1ac | 204 |
| expr_409 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61e1ac | 205 |
| expr_411 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61e1b4 | 206 |
| expr_413 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | load | 0x61e1b4 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x61e1b4 | 208 |
| expr_417 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x61e1b8 | 209 |
| expr_419 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | load | 0x61e1b8 | 210 |
| expr_421 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x61e1b8 | 211 |
| expr_423 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x61e1bc | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc80, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x61e1c0 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61e1c4 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61e1c8 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (const, 0x44200000, 4), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61e1cc | 216 |
| expr_433 | ExprNode | (register, 0x5060, 4) (const, 0x43e00000, 4), (register, 0x5060, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61e1d0 | 217 |
| expr_435 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61e1d4 | 218 |
| expr_437 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (const, 0x43e00000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61e1d8 | 219 |
| expr_439 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61e1d8 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61e1dc | 221 |
| expr_443 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61e1dc | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_446 | StmtNode | call | 0x61e1e0 | 223 |
| expr_447 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (uniqu... | — | — |
| stmt_448 | StmtNode | assignment | 0x61e1e0 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x16f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61e1e0 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x16f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61e1e0 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x16f, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x61e1e0 | 227 |
| expr_455 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16f, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x61e1e0 | 228 |
| expr_457 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16f, 4) | — | — |
| stmt_458 | StmtNode | call | 0x61e1e8 | 229 |
| expr_459 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x61e1e8 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (const, 0x173, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61e1e8 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (const, 0x173, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x61e1e8 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (const, 0x173, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x61e1e8 | 233 |
| expr_467 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x173, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x61e1e8 | 234 |
| expr_469 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x173, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x61e1ec | 235 |
| expr_471 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x61e1ec | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffc74, 4) (stack, 0xfffffffffffffc74, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x61e1ec | 237 |
| expr_475 | ExprNode | (stack, 0xfffffffffffffc78, 4) (stack, 0xfffffffffffffc78, 4), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x61e1ec | 238 |
| expr_477 | ExprNode | (stack, 0xfffffffffffffc7c, 4) (stack, 0xfffffffffffffc7c, 4), (stack, 0xffff... | — | — |
| stmt_478 | StmtNode | assignment | 0x61e1ec | 239 |
| expr_479 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x61e1ec | 240 |
| expr_481 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x61e1f0 | 241 |
| expr_483 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x44, 8), (const, 0x1, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x61e1f4 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61e054 | (ram, 0x324960, 8)((register, 0x4000, 1)) |  | (ram, 0x324960, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x61e054 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x2a, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x2a, 4) | inferred |
| 2 | 0x61e054 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x2a, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x2a, 4) | inferred |
| 3 | 0x61e054 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x2a, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x2a, 4) | inferred |
| 4 | 0x61e054 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a, 4) | inferred |
| 5 | 0x61e054 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2a, 4) | inferred |
| 6 | 0x61e080 | (register, 0x40b0, 8) = copy((const, 0x60, 8)) | (register, 0x40b0, 8) | (const, 0x60, 8) | inferred |
| 7 | 0x61e084 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xafb0bc, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xafb0bc, 8) | inferred |
| 8 | 0x61e084 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x21, 8)) | (unique, 0x23700, 8) | (unique, 0x10000100, 8), (const, 0x21, 8) | inferred |
| 9 | 0x61e08c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 10 | 0x61e08c | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x61e08c | (stack, 0xfffffffffffffc74, 4) = phi((stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4) | inferred |
| 12 | 0x61e08c | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 13 | 0x61e08c | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4) | inferred |
| 14 | 0x61e08c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 15 | 0x61e08c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 16 | 0x61e090 | (register, 0x40a8, 8) = ptradd((register, 0x40b8, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x40b8, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 17 | 0x61e090 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 18 | 0x61e094 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 19 | 0x61e094 | if ((unique, 0x31500, 1)) goto (ram, 0x61e1ec, 1) |  | (ram, 0x61e1ec, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x61e098 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 21 | 0x61e098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x61e09c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x61e0a0 | if ((register, 0x108, 1)) goto (ram, 0x61e1ec, 1) |  | (ram, 0x61e1ec, 1), (register, 0x108, 1) | inferred |
| 24 | 0x61e0a8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 25 | 0x61e0a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 26 | 0x61e0a8 | (unique, 0x10000140, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000140, 8) | (unique, 0xcb00, 8) | inferred |
| 27 | 0x61e0ac | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 28 | 0x61e0b0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 29 | 0x61e0b4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x61e0b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 31 | 0x61e0b8 | (register, 0x5000, 16) = int_zext((unique, 0x10000148, 4)) | (register, 0x5000, 16) | (unique, 0x10000148, 4) | inferred |
| 32 | 0x61e0b8 | (unique, 0x10000148, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000148, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x61e0bc | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 34 | 0x61e0bc | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000014c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000014c, 16) | inferred |
| 35 | 0x61e0bc | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x8a, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x8a, 4) | inferred |
| 36 | 0x61e0bc | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x8a, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x8a, 4) | inferred |
| 37 | 0x61e0bc | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x8a, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x8a, 4) | inferred |
| 38 | 0x61e0bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a, 4) | inferred |
| 39 | 0x61e0bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a, 4) | inferred |
| 40 | 0x61e0bc | (unique, 0x1000014c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000014c, 16) | (register, 0x5000, 16) | inferred |
| 41 | 0x61e0c0 | (unique, 0x1000015c, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (unique, 0x1000015c, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 42 | 0x61e0c0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 43 | 0x61e0c0 | (unique, 0xcb00, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015c, 8) | inferred |
| 44 | 0x61e0c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc7c, 8) | inferred |
| 45 | 0x61e0cc | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x61e0cc | (unique, 0x10000164, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000164, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 47 | 0x61e0cc | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x98, 4) | inferred |
| 48 | 0x61e0cc | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x98, 4) | inferred |
| 49 | 0x61e0cc | (stack, 0xfffffffffffffc7c, 4) = indirect((unique, 0x49100, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffc7c, 4) | (unique, 0x49100, 4), (const, 0x98, 4) | inferred |
| 50 | 0x61e0cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x98, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x98, 4) | inferred |
| 51 | 0x61e0cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x98, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x98, 4) | inferred |
| 52 | 0x61e0cc | (register, 0x4000, 4) = cast((unique, 0x10000164, 4)) | (register, 0x4000, 4) | (unique, 0x10000164, 4) | inferred |
| 53 | 0x61e0d0 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8) | inferred |
| 54 | 0x61e0d0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 55 | 0x61e0d4 | (ram, 0x327460, 8)((unique, 0x4d400, 1)) |  | (ram, 0x327460, 8), (unique, 0x4d400, 1) | inferred |
| 56 | 0x61e0d4 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x9d, 4) | inferred |
| 57 | 0x61e0d4 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x9d, 4) | inferred |
| 58 | 0x61e0d4 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x9d, 4) | inferred |
| 59 | 0x61e0d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9d, 4) | inferred |
| 60 | 0x61e0d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9d, 4) | inferred |
| 61 | 0x61e0d8 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 62 | 0x61e0d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x61e0dc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 64 | 0x61e0dc | if ((unique, 0x31500, 1)) goto (ram, 0x61e0e8, 1) |  | (ram, 0x61e0e8, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x61e0e0 | (register, 0x4000, 1) = copy((const, 0x2, 1)) | (register, 0x4000, 1) | (const, 0x2, 1) | inferred |
| 66 | 0x61e0e4 | branch((ram, 0x61e0fc, 1)) |  | (ram, 0x61e0fc, 1) | inferred |
| 67 | 0x61e0e8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 68 | 0x61e0e8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 69 | 0x61e0ec | (unique, 0x31500, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 70 | 0x61e0ec | if ((unique, 0x31500, 1)) goto (ram, 0x61e0f8, 1) |  | (ram, 0x61e0f8, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x61e0f0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x61e0f4 | branch((ram, 0x61e0fc, 1)) |  | (ram, 0x61e0fc, 1) | inferred |
| 73 | 0x61e0f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x61e0fc | (ram, 0x32f160, 8)((register, 0x4000, 1)) |  | (ram, 0x32f160, 8), (register, 0x4000, 1) | inferred |
| 75 | 0x61e0fc | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0xa6, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0xa6, 4) | inferred |
| 76 | 0x61e0fc | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0xa6, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0xa6, 4) | inferred |
| 77 | 0x61e0fc | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0xa6, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0xa6, 4) | inferred |
| 78 | 0x61e0fc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 79 | 0x61e0fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 80 | 0x61e0fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 81 | 0x61e104 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8) | inferred |
| 82 | 0x61e104 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 83 | 0x61e104 | (unique, 0x10000168, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000168, 8) | (unique, 0xcb00, 8) | inferred |
| 84 | 0x61e108 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 85 | 0x61e10c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 86 | 0x61e110 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x61e110 | (register, 0x5000, 16) = int_zext((unique, 0x10000170, 4)) | (register, 0x5000, 16) | (unique, 0x10000170, 4) | inferred |
| 88 | 0x61e110 | (unique, 0x10000170, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000170, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x61e114 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 90 | 0x61e114 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000174, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000174, 16) | inferred |
| 91 | 0x61e114 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0xc3, 4) | inferred |
| 92 | 0x61e114 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0xc3, 4) | inferred |
| 93 | 0x61e114 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0xc3, 4) | inferred |
| 94 | 0x61e114 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc3, 4) | inferred |
| 95 | 0x61e114 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc3, 4) | inferred |
| 96 | 0x61e114 | (unique, 0x10000174, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000174, 16) | (register, 0x5000, 16) | inferred |
| 97 | 0x61e11c | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 98 | 0x61e11c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 99 | 0x61e11c | (unique, 0x10000184, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000184, 8) | (unique, 0xcb00, 8) | inferred |
| 100 | 0x61e120 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 101 | 0x61e124 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 102 | 0x61e128 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x61e128 | (register, 0x5000, 16) = int_zext((unique, 0x1000018c, 4)) | (register, 0x5000, 16) | (unique, 0x1000018c, 4) | inferred |
| 104 | 0x61e128 | (unique, 0x1000018c, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000018c, 4) | (register, 0x5000, 4) | inferred |
| 105 | 0x61e12c | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 106 | 0x61e12c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000190, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000190, 16) | inferred |
| 107 | 0x61e12c | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0xe0, 4) | inferred |
| 108 | 0x61e12c | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0xe0, 4) | inferred |
| 109 | 0x61e12c | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0xe0, 4) | inferred |
| 110 | 0x61e12c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe0, 4) | inferred |
| 111 | 0x61e12c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe0, 4) | inferred |
| 112 | 0x61e12c | (unique, 0x10000190, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000190, 16) | (register, 0x5000, 16) | inferred |
| 113 | 0x61e130 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 114 | 0x61e130 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 115 | 0x61e138 | (ram, 0x31f520, 8)((unique, 0x4d400, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 116 | 0x61e138 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0xe7, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0xe7, 4) | inferred |
| 117 | 0x61e138 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0xe7, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0xe7, 4) | inferred |
| 118 | 0x61e138 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0xe7, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0xe7, 4) | inferred |
| 119 | 0x61e138 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe7, 4) | inferred |
| 120 | 0x61e138 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe7, 4) | inferred |
| 121 | 0x61e13c | (unique, 0x100001a0, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0x100001a0, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 122 | 0x61e13c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 123 | 0x61e13c | (unique, 0xcb00, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a0, 8) | inferred |
| 124 | 0x61e140 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc78, 8) | inferred |
| 125 | 0x61e148 | (ram, 0x3220a0, 8)((register, 0x4000, 4)) |  | (ram, 0x3220a0, 8), (register, 0x4000, 4) | inferred |
| 126 | 0x61e148 | (unique, 0x100001a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 127 | 0x61e148 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0xf5, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0xf5, 4) | inferred |
| 128 | 0x61e148 | (stack, 0xfffffffffffffc78, 4) = indirect((unique, 0x49100, 4), (const, 0xf5, 4)) | (stack, 0xfffffffffffffc78, 4) | (unique, 0x49100, 4), (const, 0xf5, 4) | inferred |
| 129 | 0x61e148 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0xf5, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0xf5, 4) | inferred |
| 130 | 0x61e148 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf5, 4) | inferred |
| 131 | 0x61e148 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf5, 4) | inferred |
| 132 | 0x61e148 | (register, 0x4000, 4) = cast((unique, 0x100001a8, 4)) | (register, 0x4000, 4) | (unique, 0x100001a8, 4) | inferred |
| 133 | 0x61e14c | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 134 | 0x61e14c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 135 | 0x61e150 | (ram, 0x3248c0, 8)((unique, 0x4d400, 1)) |  | (ram, 0x3248c0, 8), (unique, 0x4d400, 1) | inferred |
| 136 | 0x61e150 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0xfa, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0xfa, 4) | inferred |
| 137 | 0x61e150 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0xfa, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0xfa, 4) | inferred |
| 138 | 0x61e150 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0xfa, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0xfa, 4) | inferred |
| 139 | 0x61e150 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfa, 4) | inferred |
| 140 | 0x61e150 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfa, 4) | inferred |
| 141 | 0x61e154 | (unique, 0x100001ac, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x100001ac, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 142 | 0x61e154 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 143 | 0x61e154 | (unique, 0xcb00, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ac, 8) | inferred |
| 144 | 0x61e158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc74, 8) | inferred |
| 145 | 0x61e160 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 146 | 0x61e160 | (unique, 0x100001b4, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001b4, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 147 | 0x61e160 | (stack, 0xfffffffffffffc74, 4) = indirect((unique, 0x49100, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffc74, 4) | (unique, 0x49100, 4), (const, 0x108, 4) | inferred |
| 148 | 0x61e160 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x108, 4) | inferred |
| 149 | 0x61e160 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x108, 4) | inferred |
| 150 | 0x61e160 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x108, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x108, 4) | inferred |
| 151 | 0x61e160 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x108, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x108, 4) | inferred |
| 152 | 0x61e160 | (register, 0x4000, 4) = cast((unique, 0x100001b4, 4)) | (register, 0x4000, 4) | (unique, 0x100001b4, 4) | inferred |
| 153 | 0x61e164 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 154 | 0x61e164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x61e168 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 156 | 0x61e168 | if ((unique, 0x31500, 1)) goto (ram, 0x61e174, 1) |  | (ram, 0x61e174, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x61e16c | (ram, 0x319c70, 8)((unique, 0x4a100, 1)) |  | (ram, 0x319c70, 8), (unique, 0x4a100, 1) | inferred |
| 158 | 0x61e16c | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x10f, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x10f, 4) | inferred |
| 159 | 0x61e16c | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x10f, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x10f, 4) | inferred |
| 160 | 0x61e16c | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x10f, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x10f, 4) | inferred |
| 161 | 0x61e16c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10f, 4) | inferred |
| 162 | 0x61e16c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10f, 4) | inferred |
| 163 | 0x61e170 | branch((ram, 0x61e17c, 1)) |  | (ram, 0x61e17c, 1) | inferred |
| 164 | 0x61e174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 165 | 0x61e178 | (ram, 0x32a750, 8)((unique, 0x4a100, 1)) |  | (ram, 0x32a750, 8), (unique, 0x4a100, 1) | inferred |
| 166 | 0x61e178 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x1b5, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x1b5, 4) | inferred |
| 167 | 0x61e178 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x1b5, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x1b5, 4) | inferred |
| 168 | 0x61e178 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x1b5, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x1b5, 4) | inferred |
| 169 | 0x61e178 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b5, 4) | inferred |
| 170 | 0x61e178 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b5, 4) | inferred |
| 171 | 0x61e17c | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 172 | 0x61e17c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 173 | 0x61e17c | (stack, 0xfffffffffffffc74, 4) = phi((stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4) | inferred |
| 174 | 0x61e17c | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4) | inferred |
| 175 | 0x61e17c | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4) | inferred |
| 176 | 0x61e17c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 177 | 0x61e17c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 178 | 0x61e17c | (unique, 0x100001b8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b8, 8) | (unique, 0xcb00, 8) | inferred |
| 179 | 0x61e180 | (ram, 0x3200a0, 8)((register, 0x4000, 1)) |  | (ram, 0x3200a0, 8), (register, 0x4000, 1) | inferred |
| 180 | 0x61e180 | (register, 0x4000, 1) = subpiece((unique, 0x49100, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 181 | 0x61e180 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x115, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x115, 4) | inferred |
| 182 | 0x61e180 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x115, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x115, 4) | inferred |
| 183 | 0x61e180 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x115, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x115, 4) | inferred |
| 184 | 0x61e180 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x115, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x115, 4) | inferred |
| 185 | 0x61e180 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x115, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x115, 4) | inferred |
| 186 | 0x61e18c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000108, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000108, 8), (register, 0x40a8, 8) | inferred |
| 187 | 0x61e18c | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x119, 4) | inferred |
| 188 | 0x61e18c | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x119, 4) | inferred |
| 189 | 0x61e18c | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x119, 4) | inferred |
| 190 | 0x61e18c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x119, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x119, 4) | inferred |
| 191 | 0x61e18c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x119, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x119, 4) | inferred |
| 192 | 0x61e18c | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 193 | 0x61e190 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 194 | 0x61e190 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 195 | 0x61e190 | (unique, 0x100001c0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c0, 8) | (unique, 0xcb00, 8) | inferred |
| 196 | 0x61e194 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 197 | 0x61e194 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 198 | 0x61e194 | (unique, 0x100001c8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c8, 8) | (unique, 0xcb00, 8) | inferred |
| 199 | 0x61e1a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc80, 8) | inferred |
| 200 | 0x61e1ac | (ram, 0x326000, 8)((register, 0x4000, 8), (unique, 0x49100, 4), (unique, 0x49100, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (unique, 0x23700, 8)) |  | (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (u... | inferred |
| 201 | 0x61e1ac | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x12c, 4) | inferred |
| 202 | 0x61e1ac | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x12c, 4) | inferred |
| 203 | 0x61e1ac | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x12c, 4) | inferred |
| 204 | 0x61e1ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12c, 4) | inferred |
| 205 | 0x61e1ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12c, 4) | inferred |
| 206 | 0x61e1b4 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 207 | 0x61e1b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 208 | 0x61e1b4 | (unique, 0x100001d0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d0, 8) | (unique, 0xcb00, 8) | inferred |
| 209 | 0x61e1b8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 210 | 0x61e1b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 211 | 0x61e1b8 | (unique, 0x100001d8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d8, 8) | (unique, 0xcb00, 8) | inferred |
| 212 | 0x61e1bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc80, 8) | inferred |
| 213 | 0x61e1c0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 214 | 0x61e1c4 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 215 | 0x61e1c8 | (register, 0x5020, 4) = float_sub((const, 0x44200000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x44200000, 4), (register, 0x5020, 4) | inferred |
| 216 | 0x61e1cc | (register, 0x5060, 4) = float_sub((const, 0x43e00000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x43e00000, 4), (register, 0x5060, 4) | inferred |
| 217 | 0x61e1d0 | (register, 0x5080, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 218 | 0x61e1d4 | (register, 0x50a0, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 219 | 0x61e1d8 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 220 | 0x61e1d8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 221 | 0x61e1dc | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 222 | 0x61e1dc | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 223 | 0x61e1e0 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 224 | 0x61e1e0 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x16f, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x16f, 4) | inferred |
| 225 | 0x61e1e0 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x16f, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x16f, 4) | inferred |
| 226 | 0x61e1e0 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x16f, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x16f, 4) | inferred |
| 227 | 0x61e1e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16f, 4) | inferred |
| 228 | 0x61e1e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16f, 4) | inferred |
| 229 | 0x61e1e8 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 230 | 0x61e1e8 | (stack, 0xfffffffffffffc74, 4) = indirect((stack, 0xfffffffffffffc74, 4), (const, 0x173, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (const, 0x173, 4) | inferred |
| 231 | 0x61e1e8 | (stack, 0xfffffffffffffc78, 4) = indirect((stack, 0xfffffffffffffc78, 4), (const, 0x173, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (const, 0x173, 4) | inferred |
| 232 | 0x61e1e8 | (stack, 0xfffffffffffffc7c, 4) = indirect((stack, 0xfffffffffffffc7c, 4), (const, 0x173, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (const, 0x173, 4) | inferred |
| 233 | 0x61e1e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x173, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x173, 4) | inferred |
| 234 | 0x61e1e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x173, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x173, 4) | inferred |
| 235 | 0x61e1ec | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 236 | 0x61e1ec | (stack, 0xfffffffffffffc74, 4) = phi((stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4)) | (stack, 0xfffffffffffffc74, 4) | (stack, 0xfffffffffffffc74, 4), (stack, 0xfffffffffffffc74, 4), (st... | inferred |
| 237 | 0x61e1ec | (stack, 0xfffffffffffffc78, 4) = phi((stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4)) | (stack, 0xfffffffffffffc78, 4) | (stack, 0xfffffffffffffc78, 4), (stack, 0xfffffffffffffc78, 4), (st... | inferred |
| 238 | 0x61e1ec | (stack, 0xfffffffffffffc7c, 4) = phi((stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4)) | (stack, 0xfffffffffffffc7c, 4) | (stack, 0xfffffffffffffc7c, 4), (stack, 0xfffffffffffffc7c, 4), (st... | inferred |
| 239 | 0x61e1ec | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 240 | 0x61e1ec | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 241 | 0x61e1f0 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x44, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x44, 8), (const, 0x1, 8) | inferred |
| 242 | 0x61e1f4 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 243 | 0x61e1f4 | if ((unique, 0x31400, 1)) goto (ram, 0x61e08c, 1) |  | (ram, 0x61e08c, 1), (unique, 0x31400, 1) | inferred |
| 244 | 0x61e218 | return  |  | (const, 0x0, 8) | inferred |
| 245 | 0x61e218 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 246 | 0x61e218 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -908 | local_38c | undefined4 | local | 0 | 0 | 0 |
| -904 | local_388 | undefined4 | local | 0 | 0 | 0 |
| -900 | local_384 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x61e02c\n0x61e088"]
    BB1["Block 1\n0x61e08c\n0x61e094"]
    BB2["Block 2\n0x61e098\n0x61e0a0"]
    BB3["Block 3\n0x61e0a4\n0x61e0dc"]
    BB4["Block 4\n0x61e0e8\n0x61e0ec"]
    BB5["Block 5\n0x61e0f8\n0x61e0f8"]
    BB6["Block 6\n0x61e0f0\n0x61e0f4"]
    BB7["Block 7\n0x61e0e0\n0x61e0e4"]
    BB8["Block 8\n0x61e0fc\n0x61e168"]
    BB9["Block 9\n0x61e174\n0x61e178"]
    BB10["Block 10\n0x61e16c\n0x61e170"]
    BB11["Block 11\n0x61e17c\n0x61e1e8"]
    BB12["Block 12\n0x61e1ec\n0x61e1f4"]
    BB13["Block 13\n0x61e1f8\n0x61e218"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61e02c | 0x61e088 | 0 | 1 |
| 1 | 0x61e08c | 0x61e094 | 2 | 2 |
| 2 | 0x61e098 | 0x61e0a0 | 1 | 2 |
| 3 | 0x61e0a4 | 0x61e0dc | 1 | 2 |
| 4 | 0x61e0e8 | 0x61e0ec | 1 | 2 |
| 5 | 0x61e0f8 | 0x61e0f8 | 1 | 1 |
| 6 | 0x61e0f0 | 0x61e0f4 | 1 | 1 |
| 7 | 0x61e0e0 | 0x61e0e4 | 1 | 1 |
| 8 | 0x61e0fc | 0x61e168 | 3 | 2 |
| 9 | 0x61e174 | 0x61e178 | 1 | 1 |
| 10 | 0x61e16c | 0x61e170 | 1 | 1 |
| 11 | 0x61e17c | 0x61e1e8 | 2 | 1 |
| 12 | 0x61e1ec | 0x61e1f4 | 3 | 2 |
| 13 | 0x61e1f8 | 0x61e218 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x61e02c\n0x61e08b"]
    BB1["Block 1\n0x61e08c\n0x61e097"]
    BB2["Block 2\n0x61e098\n0x61e0a3"]
    BB3["Block 3\n0x61e0a4\n0x61e0df"]
    BB4["Block 4\n0x61e0e0\n0x61e0e7"]
    BB5["Block 5\n0x61e0e8\n0x61e0ef"]
    BB6["Block 6\n0x61e0f0\n0x61e0f7"]
    BB7["Block 7\n0x61e0f8\n0x61e0fb"]
    BB8["Block 8\n0x61e0fc\n0x61e16b"]
    BB9["Block 9\n0x61e16c\n0x61e173"]
    BB10["Block 10\n0x61e174\n0x61e17b"]
    BB11["Block 11\n0x61e17c\n0x61e1eb"]
    BB12["Block 12\n0x61e1ec\n0x61e1f7"]
    BB13["Block 13\n0x61e1f8\n0x61e21b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61e02c | 0x61e08b | 24 |
| 1 | 0x61e08c | 0x61e097 | 3 |
| 2 | 0x61e098 | 0x61e0a3 | 3 |
| 3 | 0x61e0a4 | 0x61e0df | 15 |
| 4 | 0x61e0e0 | 0x61e0e7 | 2 |
| 5 | 0x61e0e8 | 0x61e0ef | 2 |
| 6 | 0x61e0f0 | 0x61e0f7 | 2 |
| 7 | 0x61e0f8 | 0x61e0fb | 1 |
| 8 | 0x61e0fc | 0x61e16b | 28 |
| 9 | 0x61e16c | 0x61e173 | 2 |
| 10 | 0x61e174 | 0x61e17b | 2 |
| 11 | 0x61e17c | 0x61e1eb | 28 |
| 12 | 0x61e1ec | 0x61e1f7 | 3 |
| 13 | 0x61e1f8 | 0x61e21b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 1 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBeforeFade | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324960, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327460, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3220a0, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x32a750, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x326000, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawScriptText["DrawScriptText"]
    DrawAfterFade_caller["DrawAfterFade"]
    DrawAfterFade_caller --> DrawScriptText
    Draw_caller["Draw"]
    Draw_caller --> DrawScriptText
    DrawScriptSpritesAndRectangles_callee["DrawScriptSpritesAndRectangles"]
    DrawScriptText -->|"call"| DrawScriptSpritesAndRectangles_callee
    SetScale_callee["SetScale"]
    DrawScriptText -->|"call"| SetScale_callee
    SetColor_callee["SetColor"]
    DrawScriptText -->|"call"| SetColor_callee
    SetJustify_callee["SetJustify"]
    DrawScriptText -->|"call"| SetJustify_callee
    SetOrientation_callee["SetOrientation"]
    DrawScriptText -->|"call"| SetOrientation_callee
    SetWrapx_callee["SetWrapx"]
    DrawScriptText -->|"call"| SetWrapx_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawScriptText -->|"call"| SetCentreSize_callee
    SetBackground_callee["SetBackground"]
    DrawScriptText -->|"call"| SetBackground_callee
    SetBackgroundColor_callee["SetBackgroundColor"]
    DrawScriptText -->|"call"| SetBackgroundColor_callee
    SetProportional_callee["SetProportional"]
    DrawScriptText -->|"call"| SetProportional_callee
    SetDropColor_callee["SetDropColor"]
    DrawScriptText -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    DrawScriptText -->|"call"| SetEdge_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    DrawScriptText -->|"call"| SetDropShadowPosition_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawScriptText -->|"call"| SetFontStyle_callee
    Get_callee["Get"]
    DrawScriptText -->|"call"| Get_callee
    InsertNumberInString_callee["InsertNumberInString"]
    DrawScriptText -->|"call"| InsertNumberInString_callee
    PrintString_callee["PrintString"]
    DrawScriptText -->|"call"| PrintString_callee
    SetEdge_callee["SetEdge"]
    DrawScriptText -->|"call"| SetEdge_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |
| `Draw` | `CHud` | `0x61f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x324960` | `0x61e054` | No | Yes | DrawScriptSpritesAndRectangles |
| `SetScale` | `CFont` | `0x320440` | `0x61e0bc` | No | Yes | SetScale |
| `SetColor` | `CFont` | `0x32b000` | `0x61e0cc` | No | Yes | SetColor |
| `SetJustify` | `CFont` | `0x327460` | `0x61e0d4` | No | Yes | SetJustify |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61e0fc` | No | Yes | SetOrientation |
| `SetWrapx` | `CFont` | `0x32a390` | `0x61e114` | No | Yes | SetWrapx |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61e12c` | No | Yes | SetCentreSize |
| `SetBackground` | `CFont` | `0x31f520` | `0x61e138` | No | Yes | SetBackground |
| `SetBackgroundColor` | `CFont` | `0x3220a0` | `0x61e148` | No | Yes | SetBackgroundColor |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61e150` | No | Yes | SetProportional |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61e160` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x61e16c` | No | Yes | SetEdge |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x61e178` | No | Yes | SetDropShadowPosition |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61e180` | No | Yes | SetFontStyle |
| `Get` | `CText` | `0x319730` | `0x61e18c` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x61e1ac` | No | Yes | InsertNumberInString |
| `PrintString` | `CFont` | `0x329bc0` | `0x61e1e0` | No | Yes | PrintString |
| `SetEdge` | `CFont` | `0x319c70` | `0x61e1e8` | No | Yes | SetEdge |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a178` | — | — | INDIRECTION | No | Yes |
| `0x8d6c58` | — | — | DATA | No | Yes |
| `0x61f978` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61faf8` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CHud::DrawScriptText | CHud | WRITE | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

