# Function: `PrintCreditText`

> **Qualified Name:** `CCredits::PrintCreditText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64daa8` |
| **Signature** | `void PrintCreditText(float ScaleX, float ScaleY, GxtChar * pString, UInt32 * PixelsDown, float PixelsScrolled, bool bHeader)` |
| **Return Type** | `void` |
| **Namespace** | `CCredits` |
| **Class** | `CCredits` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x64daa8` .. `0x64dbf7` |

## Function Metadata

**Comment:**

credits_overlay.cpp:855
DWARF DIE: bd920d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64daa8
 * Qualified namespace: CCredits
 * Class / struct (namespace): CCredits
 * Signature: void PrintCreditText(float ScaleX, float ScaleY, GxtChar * pString, UInt32 * PixelsDown, float PixelsScrolled, bool bHeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 * TYPE: UInt32 * | UInt32
 * TYPE: bool | bool
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* credits_overlay.cpp:855
   DWARF DIE: bd920d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCredits::PrintCreditText
               (float ScaleX,float ScaleY,GxtChar *pString,UInt32 *PixelsDown,float PixelsScrolled,
               bool bHeader)

{
  int iVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 Color;
  undefined1[16] auVar2 [16];
  float fVar3;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  float y;
  CRGBA aCStack_58 [2];
  CRGBA aCStack_50 [2];
  CRGBA aCStack_48 [2];
  
  auVar2._4_4_ = in_register_00005024;
  auVar2._0_4_ = ScaleY;
                    /* Unresolved local var: float OnScreenY@[???] */
  fVar3 = (float)NEON_ucvtf(*PixelsDown);
  y = ((float)RsGlobal.screenHeight + fVar3) - PixelsScrolled;
  fVar3 = CFont::GetHeight(false);
  if ((-fVar3 < y) && (y < (float)RsGlobal.screenHeight)) {
    auVar2._8_8_ = in_register_00005028;
    CFont::SetScale((float)(float16)auVar2);
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',0xff);
    CFont::SetColor((RwRGBA)SUB84(aCStack_48,0));
    iVar1 = RsGlobal.screenWidth;
    if (RsGlobal.screenWidth < 0) {
      iVar1 = RsGlobal.screenWidth + 1;
    }
    CFont::PrintString((float)(iVar1 >> 1),y,pString);
    if (bHeader) {
      CRGBA::CRGBA(aCStack_50,0xff,0xff,0xff,0xff);
      Color = SUB84(aCStack_50,0);
    }
    else {
      CRGBA::CRGBA(aCStack_58,0xd2,0xd2,0xd2,0xd2);
      Color = SUB84(aCStack_58,0);
    }
    CFont::SetColor((CRGBA)Color);
    iVar1 = RsGlobal.screenWidth;
    if (RsGlobal.screenWidth < 0) {
      iVar1 = RsGlobal.screenWidth + 1;
    }
    CFont::PrintString((float)((iVar1 >> 1) + -1),y + -1.0,pString);
  }
  fVar3 = (float)NEON_ucvtf(*PixelsDown);
  *PixelsDown = (int)(fVar3 + ScaleY * 20.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64daa8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x64daa8` | **COPY** | `(register, 0x5004, 4)` | `(register, 0x5024, 4)` | Direct copy/assignment of a value |
| 2 | `0x64daa8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3 | `0x64dad0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 4 | `0x64dae0` | **CALLOTHER** | `(unique, 0x100000e9, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x64dae0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| 6 | `0x64dae4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 7 | `0x64dae8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 8 | `0x64daf0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 9 | `0x64daf4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 10 | `0x64daf4` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5028, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x64daf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x64daf4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x64daf8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 14 | `0x64db00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 15 | `0x64db00` | **CBRANCH** | `` | `(ram, 0x64dbc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x64db08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 17 | `0x64db0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 18 | `0x64db10` | **CBRANCH** | `` | `(ram, 0x64dbc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x64db14` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 20 | `0x64db14` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 21 | `0x64db18` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 22 | `0x64db18` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000ed, 16)` | P-code operation |
| 23 | `0x64db18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x64db18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x64db18` | **CAST** | `(unique, 0x100000ed, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 26 | `0x64db1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x64db30` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 28 | `0x64db30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x64db30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x64db34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x64db38` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 32 | `0x64db38` | **SUBPIECE** | `(unique, 0x100000fd, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x64db38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x64db38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x64db38` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| 36 | `0x64db48` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 37 | `0x64db4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 38 | `0x64db4c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x64db4c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100000e5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x64db4c` | **COPY** | `(unique, 0x100000e5, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 41 | `0x64db50` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 42 | `0x64db54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 43 | `0x64db58` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 44 | `0x64db58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x64db58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x64db5c` | **CBRANCH** | `` | `(ram, 0x64db80, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 47 | `0x64db60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x64db74` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 49 | `0x64db74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x64db74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x64db78` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x64db78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x64db7c` | **BRANCH** | `` | `(ram, 0x64db9c, 1)` | Unconditional jump to target address |
| 54 | `0x64db80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x64db94` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xd2, 1), (const, 0...` | Direct function call |
| 56 | `0x64db94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x64db94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x64db98` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x64db98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x64db9c` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000101, 4)` | Direct function call |
| 61 | `0x64db9c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x64db9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x64db9c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x64db9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x64db9c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x64db9c` | **CAST** | `(unique, 0x10000101, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 67 | `0x64dba8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 68 | `0x64dbb0` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 69 | `0x64dbb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 70 | `0x64dbb4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x64dbb4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100000e1, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x64dbb4` | **COPY** | `(unique, 0x100000e1, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 73 | `0x64dbb8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 74 | `0x64dbbc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x26500, 4), (const, 0xffffffff, 4)` | Integer addition |
| 75 | `0x64dbc0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 76 | `0x64dbc4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 77 | `0x64dbc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x64dbc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x64dbc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 80 | `0x64dbc8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x64dbc8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x64dbd0` | **CALLOTHER** | `(unique, 0x10000105, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x64dbd0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| 84 | `0x64dbd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 85 | `0x64dbd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x64dbd8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 87 | `0x64dbdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 88 | `0x64dbdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x64dbdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x64dbf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x64dbf4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 92 | `0x64dbf4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT2FLOAT | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScaleX | (register, 0x5000, 4) | ? | — | — | — | — |
| pString | (register, 0x4000, 8) | ? | — | 179 | 256 | 77 |
| ScaleY | (register, 0x5020, 4) | ? | — | 269 | 1096 | 827 |
| PixelsScrolled | (register, 0x5040, 4) | ? | — | 64 | 64 | 0 |
| PixelsDown | (register, 0x4008, 8) | ? | — | 38 | 274 | 236 |
| bHeader | (register, 0x4010, 1) | ? | — | 184 | 184 | 0 |
| Color | (register, 0x4000, 4) | ? | — | 942 | 1102 | 160 |
| Color | (register, 0x4000, 4) | ? | — | 940 | 942 | 2 |
| Color | (register, 0x4000, 4) | ? | — | 941 | 942 | 1 |
| auVar2 | (register, 0x5000, 16) | ? | — | 644 | 1100 | 456 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 171 | 378 | 207 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 169 | 378 | 209 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 246 | 376 | 130 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 244 | 376 | 132 |
| iVar1 | (unique, 0x100000e1, 4) | ? | — | 376 | 1097 | 721 |
| iVar1 | (unique, 0x100000e5, 4) | ? | — | 378 | 1098 | 720 |
| in_register_00005028 | (register, 0x5028, 8) | ? | — | 815 | 815 | 0 |
| in_register_00005028 | (register, 0x5108, 8) | ? | — | 815 | 1094 | 279 |
| y | (register, 0x5120, 4) | ? | — | 64 | 920 | 856 |
| fVar3 | (register, 0x5000, 4) | ? | — | 70 | 71 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 270 | 1103 | 833 |
| fVar3 | (register, 0x5020, 4) | ? | — | 58 | 1099 | 1041 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 1095 | 1095 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScaleX | float | 1 |
| pString | GxtChar * | 1 |
| ScaleY | float | 1 |
| PixelsScrolled | float | 1 |
| PixelsDown | UInt32 * | 1 |
| bHeader | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Color | (register, 0x4000, 4) | 0x64db9c | CAST@0x64db9c |
| iVar1 | (unique, 0x34700, 4) | 0x64db4c | INT_SRIGHT@0x64db50 |
| iVar1 | (unique, 0x34700, 4) | 0x64dbb4 | INT_SRIGHT@0x64dbb8 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 44

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64daa8 | — |
| block_1 | BlockNode | B1 | 0x64db04 | — |
| block_2 | BlockNode | B2 | 0x64db14 | — |
| block_3 | BlockNode | B3 | 0x64db4c | — |
| block_4 | BlockNode | B4 | 0x64db4c | — |
| block_5 | BlockNode | B5 | 0x64db80 | — |
| block_6 | BlockNode | B6 | 0x64db60 | — |
| block_7 | BlockNode | B7 | 0x64db9c | — |
| block_8 | BlockNode | B8 | 0x64dbb4 | — |
| block_9 | BlockNode | B9 | 0x64dbb4 | — |
| block_10 | BlockNode | B10 | 0x64dbc8 | — |
| stmt_0 | StmtNode | assignment | 0x64daa8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x64daa8 | 1 |
| expr_3 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x64daa8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | load | 0x64dad0 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | call | 0x64dae0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e9, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x64dae0 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (unique, 0x100000e9, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x64dae4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x64dae8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x64daf0 | 8 |
| expr_17 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | call | 0x64daf4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x64daf4 | 10 |
| expr_21 | ExprNode | (register, 0x5108, 8) (register, 0x5028, 8), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x64daf4 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x64daf4 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x64daf8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x64db00 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x64db00 | 15 |
| expr_31 | ExprNode | None (ram, 0x64dbc8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x64db08 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x64db0c | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x64db10 | 18 |
| expr_37 | ExprNode | None (ram, 0x64dbc8, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x64db14 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x64db14 | 20 |
| expr_41 | ExprNode | (register, 0x5008, 8) (register, 0x5108, 8) | — | — |
| stmt_42 | StmtNode | call | 0x64db18 | 21 |
| expr_43 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x64db18 | 22 |
| expr_45 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000ed, 16) | — | — |
| stmt_46 | StmtNode | assignment | 0x64db18 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x78, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x64db18 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x78, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x64db18 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ed, 16) (register, 0x5000, 16) | — | — |
| stmt_52 | StmtNode | assignment | 0x64db1c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x64db30 | 27 |
| expr_55 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x64db30 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x64db30 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x64db34 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x64db38 | 31 |
| expr_63 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x64db38 | 32 |
| expr_65 | ExprNode | (unique, 0x100000fd, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x64db38 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x93, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x64db38 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x93, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x64db38 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (unique, 0x100000fd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x64db48 | 36 |
| expr_73 | ExprNode | (register, 0x107, 1) (ram, 0xd9b328, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x64db4c | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x64db4c | 38 |
| expr_77 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b328, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x64db4c | 39 |
| expr_79 | ExprNode | (unique, 0x34700, 4) (unique, 0x100000e5, 4), (unique, 0x34700, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x64db4c | 40 |
| expr_81 | ExprNode | (unique, 0x100000e5, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x64db50 | 41 |
| expr_83 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x64db54 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (unique, 0x26500, 4) | — | — |
| stmt_86 | StmtNode | call | 0x64db58 | 43 |
| expr_87 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5120, 4), (regis... | — | — |
| stmt_88 | StmtNode | assignment | 0x64db58 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x64db58 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb3, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x64db5c | 46 |
| expr_93 | ExprNode | None (ram, 0x64db80, 1), (register, 0x4010, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x64db60 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x64db74 | 48 |
| expr_97 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_98 | StmtNode | assignment | 0x64db74 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcd, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x64db74 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xcd, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x64db78 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x64db78 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x64db7c | 53 |
| expr_107 | ExprNode | None (ram, 0x64db9c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x64db80 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x64db94 | 55 |
| expr_111 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xd2, 1), (const, 0xd2... | — | — |
| stmt_112 | StmtNode | assignment | 0x64db94 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x144, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x64db94 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x144, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x64db98 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64db98 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x64db9c | 60 |
| expr_121 | ExprNode | None (ram, 0x32b000, 8), (unique, 0x10000101, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x64db9c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x64db9c | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x64db9c | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x64db9c | 64 |
| expr_129 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x64db9c | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64db9c | 66 |
| expr_133 | ExprNode | (unique, 0x10000101, 4) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x64dba8 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0xbf800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x64dbb0 | 68 |
| expr_137 | ExprNode | (register, 0x107, 1) (ram, 0xd9b328, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x64dbb4 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x64dbb4 | 70 |
| expr_141 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b328, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x64dbb4 | 71 |
| expr_143 | ExprNode | (unique, 0x34700, 4) (unique, 0x100000e1, 4), (unique, 0x34700, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x64dbb4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e1, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x64dbb8 | 73 |
| expr_147 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64dbbc | 74 |
| expr_149 | ExprNode | (unique, 0x78c00, 4) (unique, 0x26500, 4), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x64dbc0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (unique, 0x78c00, 4) | — | — |
| stmt_152 | StmtNode | call | 0x64dbc4 | 76 |
| expr_153 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_154 | StmtNode | assignment | 0x64dbc4 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x64dbc4 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x100, 4) | — | — |
| stmt_158 | StmtNode | load | 0x64dbc8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x64dbc8 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x64dbc8 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_164 | StmtNode | call | 0x64dbd0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000105, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x64dbd0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x10000105, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x64dbd4 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x64dbd4 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x64dbd8 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | store | 0x64dbdc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x64dbdc | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x112, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x64dbdc | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x112, 4) | — | — |
| stmt_180 | StmtNode | return | 0x64dbf4 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x64dbf4 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x64dbf4 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64daa8 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x64daa8 | (register, 0x5004, 4) = copy((register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4) | inferred |
| 2 | 0x64daa8 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 3 | 0x64dad0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 4 | 0x64dae0 | (unique, 0x100000e9, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100000e9, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x64dae0 | (register, 0x5020, 4) = cast((unique, 0x100000e9, 4)) | (register, 0x5020, 4) | (unique, 0x100000e9, 4) | inferred |
| 6 | 0x64dae4 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 7 | 0x64dae8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x64daf0 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x64daf4 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 10 | 0x64daf4 | (register, 0x5108, 8) = indirect((register, 0x5028, 8), (const, 0x46, 4)) | (register, 0x5108, 8) | (register, 0x5028, 8), (const, 0x46, 4) | inferred |
| 11 | 0x64daf4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 12 | 0x64daf4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x46, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x46, 4) | inferred |
| 13 | 0x64daf8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x64db00 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 15 | 0x64db00 | if ((unique, 0x2b00, 1)) goto (ram, 0x64dbc8, 1) |  | (ram, 0x64dbc8, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x64db08 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 17 | 0x64db0c | (register, 0x100, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x64db10 | if ((register, 0x100, 1)) goto (ram, 0x64dbc8, 1) |  | (ram, 0x64dbc8, 1), (register, 0x100, 1) | inferred |
| 19 | 0x64db14 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 20 | 0x64db14 | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 21 | 0x64db18 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 22 | 0x64db18 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000ed, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000ed, 16) | inferred |
| 23 | 0x64db18 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x78, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x78, 4) | inferred |
| 24 | 0x64db18 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x78, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x78, 4) | inferred |
| 25 | 0x64db18 | (unique, 0x100000ed, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000ed, 16) | (register, 0x5000, 16) | inferred |
| 26 | 0x64db1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 27 | 0x64db30 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 28 | 0x64db30 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a, 4) | inferred |
| 29 | 0x64db30 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a, 4) | inferred |
| 30 | 0x64db34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 31 | 0x64db38 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x64db38 | (unique, 0x100000fd, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000fd, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 33 | 0x64db38 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x93, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x93, 4) | inferred |
| 34 | 0x64db38 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x93, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x93, 4) | inferred |
| 35 | 0x64db38 | (register, 0x4000, 4) = cast((unique, 0x100000fd, 4)) | (register, 0x4000, 4) | (unique, 0x100000fd, 4) | inferred |
| 36 | 0x64db48 | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 37 | 0x64db4c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 38 | 0x64db4c | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 39 | 0x64db4c | (unique, 0x34700, 4) = phi((unique, 0x100000e5, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100000e5, 4), (unique, 0x34700, 4) | inferred |
| 40 | 0x64db4c | (unique, 0x100000e5, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x100000e5, 4) | (ram, 0xd9b328, 4) | inferred |
| 41 | 0x64db50 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 42 | 0x64db54 | (register, 0x5000, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5000, 4) | (unique, 0x26500, 4) | inferred |
| 43 | 0x64db58 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5120, 4), (... | inferred |
| 44 | 0x64db58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb3, 4) | inferred |
| 45 | 0x64db58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb3, 4) | inferred |
| 46 | 0x64db5c | if ((register, 0x4010, 1)) goto (ram, 0x64db80, 1) |  | (ram, 0x64db80, 1), (register, 0x4010, 1) | inferred |
| 47 | 0x64db60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 48 | 0x64db74 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 49 | 0x64db74 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcd, 4) | inferred |
| 50 | 0x64db74 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcd, 4) | inferred |
| 51 | 0x64db78 | (register, 0x4000, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 52 | 0x64db78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 53 | 0x64db7c | branch((ram, 0x64db9c, 1)) |  | (ram, 0x64db9c, 1) | inferred |
| 54 | 0x64db80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 55 | 0x64db94 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xd2, 1), (const, 0xd2, 1), (const, 0xd2, 1), (const, 0xd2, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xd2, 1), (const,... | inferred |
| 56 | 0x64db94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x144, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x144, 4) | inferred |
| 57 | 0x64db94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x144, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x144, 4) | inferred |
| 58 | 0x64db98 | (register, 0x4000, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 59 | 0x64db98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 60 | 0x64db9c | (ram, 0x32b000, 8)((unique, 0x10000101, 4)) |  | (ram, 0x32b000, 8), (unique, 0x10000101, 4) | inferred |
| 61 | 0x64db9c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x64db9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd7, 4) | inferred |
| 63 | 0x64db9c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 64 | 0x64db9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd7, 4) | inferred |
| 65 | 0x64db9c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 66 | 0x64db9c | (unique, 0x10000101, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000101, 4) | (register, 0x4000, 4) | inferred |
| 67 | 0x64dba8 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0xbf800000, 4) | inferred |
| 68 | 0x64dbb0 | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 69 | 0x64dbb4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 70 | 0x64dbb4 | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 71 | 0x64dbb4 | (unique, 0x34700, 4) = phi((unique, 0x100000e1, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100000e1, 4), (unique, 0x34700, 4) | inferred |
| 72 | 0x64dbb4 | (unique, 0x100000e1, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x100000e1, 4) | (ram, 0xd9b328, 4) | inferred |
| 73 | 0x64dbb8 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 74 | 0x64dbbc | (unique, 0x78c00, 4) = (unique, 0x26500, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x26500, 4), (const, 0xffffffff, 4) | exact |
| 75 | 0x64dbc0 | (register, 0x5000, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5000, 4) | (unique, 0x78c00, 4) | inferred |
| 76 | 0x64dbc4 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 77 | 0x64dbc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x100, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x100, 4) | inferred |
| 78 | 0x64dbc4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x100, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x100, 4) | inferred |
| 79 | 0x64dbc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 80 | 0x64dbc8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 81 | 0x64dbc8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 82 | 0x64dbd0 | (unique, 0x10000105, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000105, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x64dbd0 | (register, 0x5000, 4) = cast((unique, 0x10000105, 4)) | (register, 0x5000, 4) | (unique, 0x10000105, 4) | inferred |
| 84 | 0x64dbd4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 85 | 0x64dbd4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x64dbd8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x64dbdc | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 88 | 0x64dbdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x112, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x112, 4) | inferred |
| 89 | 0x64dbdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x112, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x112, 4) | inferred |
| 90 | 0x64dbf4 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x64dbf4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 92 | 0x64dbf4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x64daa8\n0x64db00"]
    BB1["Block 1\n0x64db04\n0x64db10"]
    BB2["Block 2\n0x64db14\n0x64db4c"]
    BB3["Block 3\n0x64db4c\n0x64db4c"]
    BB4["Block 4\n0x64db4c\n0x64db5c"]
    BB5["Block 5\n0x64db80\n0x64db98"]
    BB6["Block 6\n0x64db60\n0x64db7c"]
    BB7["Block 7\n0x64db9c\n0x64dbb4"]
    BB8["Block 8\n0x64dbb4\n0x64dbb4"]
    BB9["Block 9\n0x64dbb4\n0x64dbc4"]
    BB10["Block 10\n0x64dbc8\n0x64dbf4"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64daa8 | 0x64db00 | 0 | 2 |
| 1 | 0x64db04 | 0x64db10 | 1 | 2 |
| 2 | 0x64db14 | 0x64db4c | 1 | 2 |
| 3 | 0x64db4c | 0x64db4c | 1 | 1 |
| 4 | 0x64db4c | 0x64db5c | 2 | 2 |
| 5 | 0x64db80 | 0x64db98 | 1 | 1 |
| 6 | 0x64db60 | 0x64db7c | 1 | 1 |
| 7 | 0x64db9c | 0x64dbb4 | 2 | 2 |
| 8 | 0x64dbb4 | 0x64dbb4 | 1 | 1 |
| 9 | 0x64dbb4 | 0x64dbc4 | 2 | 1 |
| 10 | 0x64dbc8 | 0x64dbf4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x64daa8\n0x64db03"]
    BB1["Block 1\n0x64db04\n0x64db13"]
    BB2["Block 2\n0x64db14\n0x64db5f"]
    BB3["Block 3\n0x64db60\n0x64db7f"]
    BB4["Block 4\n0x64db80\n0x64db9b"]
    BB5["Block 5\n0x64db9c\n0x64dbc7"]
    BB6["Block 6\n0x64dbc8\n0x64dbf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64daa8 | 0x64db03 | 23 |
| 1 | 0x64db04 | 0x64db13 | 4 |
| 2 | 0x64db14 | 0x64db5f | 19 |
| 3 | 0x64db60 | 0x64db7f | 8 |
| 4 | 0x64db80 | 0x64db9b | 7 |
| 5 | 0x64db9c | 0x64dbc7 | 11 |
| 6 | 0x64dbc8 | 0x64dbf7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScaleX | float |
| parameter | pString | GxtChar * |
| parameter | ScaleY | float |
| parameter | PixelsScrolled | float |
| parameter | PixelsDown | UInt32 * |
| parameter | bHeader | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrintCreditText["PrintCreditText"]
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> PrintCreditText
    None_callee[""]
    PrintCreditText -->|"call"| None_callee
    GetHeight_callee["GetHeight"]
    PrintCreditText -->|"call"| GetHeight_callee
    SetScale_callee["SetScale"]
    PrintCreditText -->|"call"| SetScale_callee
    CRGBA_callee["CRGBA"]
    PrintCreditText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    PrintCreditText -->|"call"| SetColor_callee
    PrintString_callee["PrintString"]
    PrintCreditText -->|"call"| PrintString_callee
    CRGBA_callee["CRGBA"]
    PrintCreditText -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    PrintCreditText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    PrintCreditText -->|"call"| SetColor_callee
    PrintString_callee["PrintString"]
    PrintCreditText -->|"call"| PrintString_callee
    None_callee[""]
    PrintCreditText -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderCredits` | `CCredits` | `0x6479c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x64dae0` | No | No |  |
| `GetHeight` | `CFont` | `0x32deb0` | `0x64daf4` | No | Yes | GetHeight |
| `SetScale` | `CFont` | `0x320440` | `0x64db18` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x64db30` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x64db38` | No | Yes | SetColor |
| `PrintString` | `CFont` | `0x329bc0` | `0x64db58` | No | Yes | PrintString |
| `CRGBA` | `CRGBA` | `0x327980` | `0x64db74` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x64db94` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x64db9c` | No | Yes | SetColor |
| `PrintString` | `CFont` | `0x329bc0` | `0x64dbc4` | No | Yes | PrintString |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x64dbd0` | No | No |  |

## Reference Graph

**Incoming:** 619 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b1e0` | — | — | INDIRECTION | No | Yes |
| `0x8db4a8` | — | — | DATA | No | Yes |
| `0x647aac` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647aec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647b10` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647b48` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647b6c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647ba4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647bc8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647bec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647c24` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647c48` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647c80` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647ca4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647cc8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647cec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647d24` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647d48` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647d80` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647da4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647ddc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647e00` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647e24` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647e48` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647e6c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647ea4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647ec8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647eec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647f10` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647f48` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647f6c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647fa4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647fc8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648000` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648024` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648048` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64806c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648090` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6480c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6480ec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648124` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648148` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64816c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648190` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6481c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6481ec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648224` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648248` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64826c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6482a4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6482c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648300` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648324` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648348` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64836c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6483a4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6483c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648400` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648424` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648448` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64846c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648490` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6484c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6484ec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648524` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648548` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64856c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6485a4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6485c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648600` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648624` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648648` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64866c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648690` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6486c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6486ec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648724` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648748` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648780` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6487a4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6487c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648800` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648824` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648848` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64886c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6488a4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6488c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6488ec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648910` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648934` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648958` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64897c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6489a0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6489c4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6489e8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648a0c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648a30` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648a54` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648a90` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648ab4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648ad8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648afc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648b20` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648b44` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648b68` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648b8c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648bb0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648bd4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648bf8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648c1c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648c40` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648c64` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648c9c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648cc0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648cf8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648d1c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648d58` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648d7c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648db4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648dd8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648e10` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648e4c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648e84` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648ea8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648ecc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648f04` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648f28` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648f60` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648f84` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648fa8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648fcc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648ff0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649014` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649038` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64905c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649080` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6490a4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6490c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6490ec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649110` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649134` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649158` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64917c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6491a0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6491c4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6491e8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64920c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649230` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649254` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649278` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64929c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6492c0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6492e4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649308` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64932c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649350` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649374` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649398` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6493bc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6493e0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649404` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649428` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64944c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649470` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649494` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6494b8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6494dc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649500` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649538` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64955c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649594` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6495b8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6495f0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649614` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64964c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649670` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6496a8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6496cc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6496f0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649714` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649738` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649770` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649794` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6497cc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6497f0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649814` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649858` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649890` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6498b4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6498ec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649910` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649948` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64996c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6499a4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6499c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649a00` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649a24` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649a5c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649a80` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649ab8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649adc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649b14` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649b38` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649b5c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649b80` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649bb8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649bdc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649c00` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649c24` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649c48` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649c6c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649c90` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649cb4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649cd8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649cfc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649d20` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649d44` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649d68` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649d8c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649db0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649dd4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649df8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649e30` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649e54` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649e8c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649eb0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649ed4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649f0c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649f30` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649f54` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649f78` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649f9c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649fc0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649ff8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a01c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a054` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a078` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a09c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a0d4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a0f8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a11c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a154` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a178` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a19c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a1d4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a1f8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a230` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a254` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a28c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a2c4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a2fc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a320` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a358` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a37c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a3a0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a3d8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a410` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a448` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a46c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a490` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a4b4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a4d8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a4fc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a534` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a558` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a57c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a5c0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a5f8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a624` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a660` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a684` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a6a8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a6cc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a6f0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a714` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a738` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a75c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a780` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a7a4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a7c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a7ec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a810` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a834` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a858` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a87c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a8a0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a8c4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a8e8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a90c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a930` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a954` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a978` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a99c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a9c0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a9e4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aa08` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aa2c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aa50` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aa74` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aa98` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aabc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aae0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ab04` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ab28` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ab4c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ab70` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ab94` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64abb8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64abdc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ac00` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ac38` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ac7c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64acb4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64acd8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ad10` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ad34` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ad58` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ad90` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64adb4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64add8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64adfc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ae20` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ae44` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ae68` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ae8c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aeb0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aed4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aef8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64af1c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64af40` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64af64` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64af88` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64afac` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64afd0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aff4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b018` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b03c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b060` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b084` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b0a8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b0cc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b0f0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b114` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b138` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b15c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b180` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b1a4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b1c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b1ec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b210` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b234` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b258` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b27c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b2a0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b2c4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b2e8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b30c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b330` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b354` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b378` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b39c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b3c0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b3e4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b408` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b42c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b450` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b474` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b498` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b4bc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b4e0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b504` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b528` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b54c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b570` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b594` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b5b8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b5dc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b600` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b624` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b648` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b66c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b690` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b6b4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b6d8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b6fc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b720` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b744` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b768` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b78c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b7b0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b7d4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b7f8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b81c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b840` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b864` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b888` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b8ac` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b8d0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b8f4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b918` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b93c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b974` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b998` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b9d0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b9f4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ba18` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ba50` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ba74` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ba98` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64babc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bae0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bb04` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bb28` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bb60` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bb84` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bba8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bbcc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bbf0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bc14` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bc38` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bc70` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bc94` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bcb8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bcdc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd00` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd24` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd48` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd6c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd90` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bdb4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bdd8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bdfc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64be20` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64be44` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64be68` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64be8c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64beb0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bed4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bef8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bf1c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bf40` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bf64` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bf88` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bfac` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bfd0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bff4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c018` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c03c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c060` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c084` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c0a8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c0cc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c0f0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c128` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c14c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c184` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c1a8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c1e0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c204` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c23c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c260` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c298` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c2bc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c2f4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c318` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c33c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c360` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c384` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c3a8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c3cc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c3f0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c414` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c438` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c45c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c480` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c4a4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c4c8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c4ec` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c510` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c534` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c558` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c57c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c5a0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c5c4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c5e8` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c60c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c630` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c654` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c678` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c69c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c6c0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c6e4` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c708` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c72c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c750` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c774` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c798` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c7bc` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c7e0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCredits`

```mermaid
classDiagram
    class CCredits {
        undefined ?
        Update()
        Start()
        Render()
        Stop()
        Render()
    }
    note "No inheritance relations found"
```

