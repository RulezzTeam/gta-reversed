# Function: `SecuromStateDisplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80bb28` |
| **Signature** | `void SecuromStateDisplay(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x80bb28` .. `0x80bd83` |

## Function Metadata

**Comment:**

protCheck.cpp:65
DWARF DIE: 1359752
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80bb28
 * Signature: void SecuromStateDisplay(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* protCheck.cpp:65
   DWARF DIE: 1359752
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SecuromStateDisplay(void)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  GxtChar aGStack_378 [256];
  CRGBA aCStack_178 [2];
  CRGBA aCStack_170 [2];
  Char aCStack_168 [256];
  long local_68;
  
                    /* Unresolved local var: GxtChar[256] output_string@[DW_OP_breg31(sp): +8]
                       Unresolved local var: char[256] Str@[DW_OP_breg31(sp): +536]
                       Unresolved local var: UInt32 i@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  CRGBA::CRGBA(aCStack_170,200,200,200,0xff);
  CFont::SetColor((RwRGBA)SUB84(aCStack_170,0));
  CFont::SetFontStyle('\x01');
  CFont::SetScale((float)(float16)ZEXT416(0x3f4ccccd));
  CFont::SetEdge('\x02');
  CRGBA::CRGBA(aCStack_178,'\0','\0','\0',0xff);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_178,0));
  CFont::SetProportional('\x01');
  CFont::SetWrapx((float)(float16)ZEXT416(0x44200000));
  CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
  CFont::SetOrientation('\x01');
  lVar2 = 0;
  uVar3 = 0x8c;
  do {
    if (triggerDisplay[lVar2] != 0) {
      sprintf((char *)aCStack_168,"Trigger: %d",(int)lVar2);
      AsciiToGxtChar(aCStack_168,aGStack_378);
      CFont::PrintString(30.0,(float)uVar3,aGStack_378);
      triggerDisplay[lVar2] = triggerDisplay[lVar2] - 1;
    }
    if (triggerDisplay[lVar2 + 0x10] != 0) {
      sprintf((char *)aCStack_168,"Trigger: %d",(int)lVar2 + 0x10);
      AsciiToGxtChar(aCStack_168,aGStack_378);
      CFont::PrintString(160.0,(float)uVar3,aGStack_378);
      triggerDisplay[lVar2 + 0x10] = triggerDisplay[lVar2 + 0x10] - 1;
    }
    lVar2 = lVar2 + 1;
    uVar3 = uVar3 + 0xc;
  } while (lVar2 != 0x10);
  lVar2 = 0;
  uVar3 = 0x8c;
  do {
    if (trapDisplay[lVar2] != 0) {
      sprintf((char *)aCStack_168,"Trap: %d",(int)lVar2);
      AsciiToGxtChar(aCStack_168,aGStack_378);
      CFont::PrintString(350.0,(float)uVar3,aGStack_378);
      trapDisplay[lVar2] = trapDisplay[lVar2] - 1;
    }
    if (trapDisplay[lVar2 + 0x10] != 0) {
      sprintf((char *)aCStack_168,"Trap: %d",(int)lVar2 + 0x10);
      AsciiToGxtChar(aCStack_168,aGStack_378);
      CFont::PrintString(450.0,(float)uVar3,aGStack_378);
      trapDisplay[lVar2 + 0x10] = trapDisplay[lVar2 + 0x10] - 1;
    }
    lVar2 = lVar2 + 1;
    uVar3 = uVar3 + 0xc;
  } while (lVar2 != 0x10);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80bb48` | **CALLOTHER** | `(unique, 0x100000d8, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x80bb4c` | **INT_ADD** | `(unique, 0x10000369, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x80bb4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x80bb4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000369, 8)` | Type cast without changing bit representation |
| 4 | `0x80bb50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x80bb68` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc8, 1), (const, 0...` | Direct function call |
| 6 | `0x80bb68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x80bb6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x80bb70` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x80bb70` | **SUBPIECE** | `(unique, 0x10000371, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x80bb70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x80bb70` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| 12 | `0x80bb78` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 13 | `0x80bb78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x80bb80` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f4ccccd, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x80bb84` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 16 | `0x80bb84` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000375, 16)` | P-code operation |
| 17 | `0x80bb84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x80bb84` | **CAST** | `(unique, 0x10000375, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 19 | `0x80bb8c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 20 | `0x80bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x80bb90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x80bba4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 23 | `0x80bba4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x80bba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x80bbac` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 26 | `0x80bbac` | **SUBPIECE** | `(unique, 0x10000385, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x80bbac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x80bbac` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| 29 | `0x80bbb4` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 30 | `0x80bbb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x80bbbc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x44200000, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x80bbc0` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 33 | `0x80bbc0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000389, 16)` | P-code operation |
| 34 | `0x80bbc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x80bbc0` | **CAST** | `(unique, 0x10000389, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 36 | `0x80bbc4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 37 | `0x80bbc8` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 38 | `0x80bbc8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000399, 16)` | P-code operation |
| 39 | `0x80bbc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x80bbc8` | **CAST** | `(unique, 0x10000399, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 41 | `0x80bbd0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 42 | `0x80bbd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x80bbe8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x80bbec` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| 45 | `0x80bbf8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x80bbf8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x80bbf8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x80bbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x80bbf8` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xe3dcc0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x80bbf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x80bbfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x80bbfc` | **CBRANCH** | `` | `(ram, 0x80bc3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x80bbfc` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x80bc00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x80bc0c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100003a9, 8), (unique, 0x10000159, 8),...` | Direct function call |
| 56 | `0x80bc0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x80bc0c` | **COPY** | `(unique, 0x10000159, 8)` | `(const, 0x8666f7, 8)` | Direct copy/assignment of a value |
| 58 | `0x80bc0c` | **CAST** | `(unique, 0x100003a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x80bc10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x80bc14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc88, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x80bc18` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x80bc18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x80bc1c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000134, 8)` | P-code operation |
| 64 | `0x80bc1c` | **INT_ZEXT** | `(unique, 0x10000134, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x80bc20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc88, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x80bc28` | **CALL** | `` | `(ram, 0x329bc0, 8), (const, 0x41f00000, 4), (register, 0x5020, 4), (u...` | Direct function call |
| 67 | `0x80bc28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x80bc30` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x80bc30` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xe3dcc0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x80bc30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000181, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x80bc34` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 72 | `0x80bc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 73 | `0x80bc38` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xe3dcc0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x80bc38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000189, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x80bc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x80bc40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x80bc40` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xe3dcc0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x80bc40` | **INT_ADD** | `(unique, 0x10000309, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 79 | `0x80bc40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (unique, 0x10000309, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x80bc44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x80bc44` | **CBRANCH** | `` | `(ram, 0x80bc80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x80bc48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x10, 4)` | Integer addition |
| 83 | `0x80bc4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x80bc54` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100003b1, 8), (unique, 0x10000161, 8),...` | Direct function call |
| 85 | `0x80bc54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x80bc54` | **COPY** | `(unique, 0x10000161, 8)` | `(const, 0x8666f7, 8)` | Direct copy/assignment of a value |
| 87 | `0x80bc54` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x80bc58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x80bc5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc88, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x80bc60` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 91 | `0x80bc60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x80bc64` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000013c, 8)` | P-code operation |
| 93 | `0x80bc64` | **INT_ZEXT** | `(unique, 0x1000013c, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x80bc68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc88, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x80bc70` | **CALL** | `` | `(ram, 0x329bc0, 8), (const, 0x43200000, 4), (register, 0x5020, 4), (u...` | Direct function call |
| 96 | `0x80bc70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x80bc74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x80bc74` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xe3dcc0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x80bc74` | **INT_ADD** | `(unique, 0x10000319, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 100 | `0x80bc74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a1, 8), (unique, 0x10000319, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x80bc78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 102 | `0x80bc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 103 | `0x80bc7c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xe3dcc0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x80bc7c` | **INT_ADD** | `(unique, 0x10000329, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 105 | `0x80bc7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b1, 8), (unique, 0x10000329, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x80bc80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 107 | `0x80bc80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x80bc84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 109 | `0x80bc88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0xc, 4)` | Integer addition |
| 110 | `0x80bc8c` | **CBRANCH** | `` | `(ram, 0x80bbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x80bcac` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 112 | `0x80bcb0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| 113 | `0x80bcb8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 114 | `0x80bcb8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x80bcb8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x80bcb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x80bcb8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0xe3dd40, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x80bcb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c1, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x80bcbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x80bcbc` | **CBRANCH** | `` | `(ram, 0x80bcfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x80bcbc` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x80bcc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x80bccc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100003b9, 8), (unique, 0x10000169, 8),...` | Direct function call |
| 124 | `0x80bccc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x80bccc` | **COPY** | `(unique, 0x10000169, 8)` | `(const, 0x866703, 8)` | Direct copy/assignment of a value |
| 126 | `0x80bccc` | **CAST** | `(unique, 0x100003b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 127 | `0x80bcd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x80bcd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc88, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x80bcd8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 130 | `0x80bcd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x80bcdc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000144, 8)` | P-code operation |
| 132 | `0x80bcdc` | **INT_ZEXT** | `(unique, 0x10000144, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x80bce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc88, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x80bce8` | **CALL** | `` | `(ram, 0x329bc0, 8), (const, 0x43af0000, 4), (register, 0x5020, 4), (u...` | Direct function call |
| 135 | `0x80bce8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x80bcf0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 137 | `0x80bcf0` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xe3dd40, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x80bcf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c9, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x80bcf4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 140 | `0x80bcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 141 | `0x80bcf8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0xe3dd40, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x80bcf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d1, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x80bcfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x80bd00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x80bd00` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xe3dd40, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x80bd00` | **INT_ADD** | `(unique, 0x10000339, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 147 | `0x80bd00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d9, 8), (unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x80bd04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x80bd04` | **CBRANCH** | `` | `(ram, 0x80bd40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x80bd08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x10, 4)` | Integer addition |
| 151 | `0x80bd0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x80bd14` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100003c1, 8), (unique, 0x10000171, 8),...` | Direct function call |
| 153 | `0x80bd14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x80bd14` | **COPY** | `(unique, 0x10000171, 8)` | `(const, 0x866703, 8)` | Direct copy/assignment of a value |
| 155 | `0x80bd14` | **CAST** | `(unique, 0x100003c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x80bd18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x80bd1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc88, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x80bd20` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 159 | `0x80bd20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x80bd24` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000014c, 8)` | P-code operation |
| 161 | `0x80bd24` | **INT_ZEXT** | `(unique, 0x1000014c, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 162 | `0x80bd28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc88, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x80bd30` | **CALL** | `` | `(ram, 0x329bc0, 8), (const, 0x43e10000, 4), (register, 0x5020, 4), (u...` | Direct function call |
| 164 | `0x80bd30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x80bd34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x80bd34` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xe3dd40, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x80bd34` | **INT_ADD** | `(unique, 0x10000349, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 168 | `0x80bd34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001e9, 8), (unique, 0x10000349, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x80bd38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 170 | `0x80bd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 171 | `0x80bd3c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xe3dd40, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x80bd3c` | **INT_ADD** | `(unique, 0x10000359, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 173 | `0x80bd3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f9, 8), (unique, 0x10000359, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x80bd40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 175 | `0x80bd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x80bd44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 177 | `0x80bd48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0xc, 4)` | Integer addition |
| 178 | `0x80bd4c` | **CBRANCH** | `` | `(ram, 0x80bcb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x80bd50` | **INT_ADD** | `(unique, 0x100003c9, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 180 | `0x80bd50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x80bd50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 182 | `0x80bd58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 183 | `0x80bd5c` | **CBRANCH** | `` | `(ram, 0x80bd80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x80bd7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x80bd80` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 186 | `0x80bd80` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 187 | `0x80bd80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 317 | 1802 | 1485 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 509 | 1807 | 1298 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 317 | 1805 | 1488 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 1802 | 1803 | 1 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 509 | 1810 | 1301 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 1807 | 1808 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 300 | 1252 | 952 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 492 | 1251 | 759 |
| lVar2 | (register, 0x4098, 8) | ? | — | 300 | 2236 | 1936 |
| lVar2 | (register, 0x4098, 8) | ? | — | 144 | 1252 | 1108 |
| lVar2 | (register, 0x4098, 8) | ? | — | 492 | 2242 | 1750 |
| lVar2 | (register, 0x4098, 8) | ? | — | 341 | 1251 | 910 |
| lVar1 | (unique, 0x100000d8, 8) | ? | — | 39 | 632 | 593 |
| local_68 | (register, 0x4040, 8) | ? | — | 40 | 1811 | 1771 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1811 | 1812 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1812 | 1813 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1813 | 1814 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1814 | 1815 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1815 | 1816 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1816 | 1817 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1817 | 1818 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1818 | 1819 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1819 | 1820 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1820 | 1821 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1821 | 1839 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1822 | 1840 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1822 | 1823 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1823 | 1824 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1824 | 1840 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1825 | 1840 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1825 | 1826 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1826 | 1827 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1827 | 1838 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1836 | 1839 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1828 | 1837 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1828 | 1829 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1829 | 1830 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1830 | 1837 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1831 | 1837 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1831 | 1832 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1832 | 1833 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1833 | 1835 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 523 | 1836 | 1313 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1834 | 1834 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40b0, 4) | 0x80bbf8 | INT_ZEXT@0x80bc1c, INT_ZEXT@0x80bc64, INT_ADD@0x80bc88 |
| uVar3 | (register, 0x40b0, 4) | 0x80bcb8 | INT_ZEXT@0x80bcdc, INT_ZEXT@0x80bd24, INT_ADD@0x80bd48 |
| lVar2 | (register, 0x4098, 8) | 0x80bbf8 | PTRADD@0x80bbf8, SUBPIECE@0x80bbfc, PTRADD@0x80bc30, PTRADD@0x80bc38, INT_ADD@0x80bc40,... |
| lVar2 | (register, 0x4098, 8) | 0x80bcb8 | PTRADD@0x80bcb8, SUBPIECE@0x80bcbc, PTRADD@0x80bcf0, PTRADD@0x80bcf8, INT_ADD@0x80bd00,... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x80bbf8 | INDIRECT@0x80bc0c, MULTIEQUAL@0x80bc3c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x80bc3c | INDIRECT@0x80bc54, MULTIEQUAL@0x80bc80 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x80bc80 | MULTIEQUAL@0x80bbf8, MULTIEQUAL@0x80bcb8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x80bcb8 | INDIRECT@0x80bccc, MULTIEQUAL@0x80bcfc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x80bcfc | INDIRECT@0x80bd14, MULTIEQUAL@0x80bd40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x80bd40 | MULTIEQUAL@0x80bcb8, INT_EQUAL@0x80bd58, INDIRECT@0x80bd80 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 115

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80bb28 | — |
| block_1 | BlockNode | B1 | 0x80bbf8 | — |
| block_2 | BlockNode | B2 | 0x80bc00 | — |
| block_3 | BlockNode | B3 | 0x80bc3c | — |
| block_4 | BlockNode | B4 | 0x80bc48 | — |
| block_5 | BlockNode | B5 | 0x80bc80 | — |
| block_6 | BlockNode | B6 | 0x80bc90 | — |
| block_7 | BlockNode | B7 | 0x80bcb8 | — |
| block_8 | BlockNode | B8 | 0x80bcc0 | — |
| block_9 | BlockNode | B9 | 0x80bcfc | — |
| block_10 | BlockNode | B10 | 0x80bd08 | — |
| block_11 | BlockNode | B11 | 0x80bd40 | — |
| block_12 | BlockNode | B12 | 0x80bd50 | — |
| block_13 | BlockNode | B13 | 0x80bd80 | — |
| block_14 | BlockNode | B14 | 0x80bd60 | — |
| stmt_0 | StmtNode | call | 0x80bb48 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d8, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x80bb4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000369, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x80bb4c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x80bb4c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000369, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x80bb50 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_10 | StmtNode | call | 0x80bb68 | 5 |
| expr_11 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc8, 1), (const, 0xc8... | — | — |
| stmt_12 | StmtNode | assignment | 0x80bb68 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80bb6c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_16 | StmtNode | call | 0x80bb70 | 8 |
| expr_17 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80bb70 | 9 |
| expr_19 | ExprNode | (unique, 0x10000371, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x80bb70 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80bb70 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x10000371, 4) | — | — |
| stmt_24 | StmtNode | call | 0x80bb78 | 12 |
| expr_25 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x80bb78 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x80bb80 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 16) (const, 0x3f4ccccd, 4) | — | — |
| stmt_30 | StmtNode | call | 0x80bb84 | 15 |
| expr_31 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x80bb84 | 16 |
| expr_33 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000375, 16) | — | — |
| stmt_34 | StmtNode | assignment | 0x80bb84 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x80bb84 | 18 |
| expr_37 | ExprNode | (unique, 0x10000375, 16) (register, 0x5000, 16) | — | — |
| stmt_38 | StmtNode | call | 0x80bb8c | 19 |
| expr_39 | ExprNode | None (ram, 0x319c70, 8), (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x80bb8c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x80bb90 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_44 | StmtNode | call | 0x80bba4 | 22 |
| expr_45 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x80bba4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x64, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x80bba8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_50 | StmtNode | call | 0x80bbac | 25 |
| expr_51 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x80bbac | 26 |
| expr_53 | ExprNode | (unique, 0x10000385, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80bbac | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x80bbac | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (unique, 0x10000385, 4) | — | — |
| stmt_58 | StmtNode | call | 0x80bbb4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x80bbb4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x70, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x80bbbc | 31 |
| expr_63 | ExprNode | (register, 0x5000, 16) (const, 0x44200000, 4) | — | — |
| stmt_64 | StmtNode | call | 0x80bbc0 | 32 |
| expr_65 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x80bbc0 | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000389, 16) | — | — |
| stmt_68 | StmtNode | assignment | 0x80bbc0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80bbc0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000389, 16) (register, 0x5000, 16) | — | — |
| stmt_72 | StmtNode | assignment | 0x80bbc4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x80bbc8 | 37 |
| expr_75 | ExprNode | None (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x80bbc8 | 38 |
| expr_77 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000399, 16) | — | — |
| stmt_78 | StmtNode | assignment | 0x80bbc8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x81, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x80bbc8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000399, 16) (register, 0x5000, 16) | — | — |
| stmt_82 | StmtNode | call | 0x80bbd0 | 41 |
| expr_83 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x80bbd0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x84, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80bbe8 | 43 |
| expr_87 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x80bbec | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 4) (const, 0x8c, 4) | — | — |
| stmt_90 | StmtNode | load | 0x80bbf8 | 45 |
| expr_91 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x80bbf8 | 46 |
| expr_93 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x80bbf8 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x80bbf8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x80bbf8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000179, 8) (const, 0x0, 8), (const, 0xe3dcc0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x80bbf8 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000179, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x80bbfc | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x80bbfc | 52 |
| expr_105 | ExprNode | None (ram, 0x80bc3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x80bbfc | 53 |
| expr_107 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x80bc00 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_110 | StmtNode | call | 0x80bc0c | 55 |
| expr_111 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100003a9, 8), (unique, 0x10000159, 8), (r... | — | — |
| stmt_112 | StmtNode | assignment | 0x80bc0c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x80bc0c | 57 |
| expr_115 | ExprNode | (unique, 0x10000159, 8) (const, 0x8666f7, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x80bc0c | 58 |
| expr_117 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x80bc10 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x80bc14 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | — | — |
| stmt_122 | StmtNode | call | 0x80bc18 | 61 |
| expr_123 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x80bc18 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x80bc1c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (unique, 0x10000134, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x80bc1c | 64 |
| expr_129 | ExprNode | (unique, 0x10000134, 8) (register, 0x40b0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x80bc20 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | — | — |
| stmt_132 | StmtNode | call | 0x80bc28 | 66 |
| expr_133 | ExprNode | None (ram, 0x329bc0, 8), (const, 0x41f00000, 4), (register, 0x5020, 4), (uniq... | — | — |
| stmt_134 | StmtNode | assignment | 0x80bc28 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | — | — |
| stmt_136 | StmtNode | load | 0x80bc30 | 68 |
| expr_137 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x80bc30 | 69 |
| expr_139 | ExprNode | (unique, 0x10000181, 8) (const, 0x0, 8), (const, 0xe3dcc0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x80bc30 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000181, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x80bc34 | 71 |
| expr_143 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | store | 0x80bc38 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x80bc38 | 73 |
| expr_147 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0xe3dcc0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x80bc38 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000189, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x80bc3c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | load | 0x80bc40 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x80bc40 | 77 |
| expr_155 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0xe3dcc0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x80bc40 | 78 |
| expr_157 | ExprNode | (unique, 0x10000309, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x80bc40 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (unique, 0x10000309, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x80bc44 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x80bc44 | 81 |
| expr_163 | ExprNode | None (ram, 0x80bc80, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x80bc48 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x10, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x80bc4c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_168 | StmtNode | call | 0x80bc54 | 84 |
| expr_169 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100003b1, 8), (unique, 0x10000161, 8), (u... | — | — |
| stmt_170 | StmtNode | assignment | 0x80bc54 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x80bc54 | 86 |
| expr_173 | ExprNode | (unique, 0x10000161, 8) (const, 0x8666f7, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x80bc54 | 87 |
| expr_175 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x80bc58 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x80bc5c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | — | — |
| stmt_180 | StmtNode | call | 0x80bc60 | 90 |
| expr_181 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x80bc60 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x80bc64 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (unique, 0x1000013c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x80bc64 | 93 |
| expr_187 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40b0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x80bc68 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | — | — |
| stmt_190 | StmtNode | call | 0x80bc70 | 95 |
| expr_191 | ExprNode | None (ram, 0x329bc0, 8), (const, 0x43200000, 4), (register, 0x5020, 4), (uniq... | — | — |
| stmt_192 | StmtNode | assignment | 0x80bc70 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x121, 4) | — | — |
| stmt_194 | StmtNode | load | 0x80bc74 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x80bc74 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a1, 8) (const, 0x0, 8), (const, 0xe3dcc0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x80bc74 | 99 |
| expr_199 | ExprNode | (unique, 0x10000319, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x80bc74 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a1, 8), (unique, 0x10000319, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x80bc78 | 101 |
| expr_203 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | store | 0x80bc7c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x80bc7c | 103 |
| expr_207 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0xe3dcc0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x80bc7c | 104 |
| expr_209 | ExprNode | (unique, 0x10000329, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x80bc7c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b1, 8), (unique, 0x10000329, 8), (const,... | — | — |
| stmt_212 | StmtNode | assignment | 0x80bc80 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x80bc80 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x80bc84 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x80bc88 | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0xc, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x80bc8c | 110 |
| expr_221 | ExprNode | None (ram, 0x80bbf8, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x80bcac | 111 |
| expr_223 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x80bcb0 | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 4) (const, 0x8c, 4) | — | — |
| stmt_226 | StmtNode | load | 0x80bcb8 | 113 |
| expr_227 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x80bcb8 | 114 |
| expr_229 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x80bcb8 | 115 |
| expr_231 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x80bcb8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x80bcb8 | 117 |
| expr_235 | ExprNode | (unique, 0x100001c1, 8) (const, 0x0, 8), (const, 0xe3dd40, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x80bcb8 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c1, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x80bcbc | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x80bcbc | 120 |
| expr_241 | ExprNode | None (ram, 0x80bcfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x80bcbc | 121 |
| expr_243 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x80bcc0 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_246 | StmtNode | call | 0x80bccc | 123 |
| expr_247 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100003b9, 8), (unique, 0x10000169, 8), (r... | — | — |
| stmt_248 | StmtNode | assignment | 0x80bccc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x170, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x80bccc | 125 |
| expr_251 | ExprNode | (unique, 0x10000169, 8) (const, 0x866703, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x80bccc | 126 |
| expr_253 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x80bcd0 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x80bcd4 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | — | — |
| stmt_258 | StmtNode | call | 0x80bcd8 | 129 |
| expr_259 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x80bcd8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x180, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x80bcdc | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (unique, 0x10000144, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x80bcdc | 132 |
| expr_265 | ExprNode | (unique, 0x10000144, 8) (register, 0x40b0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x80bce0 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | — | — |
| stmt_268 | StmtNode | call | 0x80bce8 | 134 |
| expr_269 | ExprNode | None (ram, 0x329bc0, 8), (const, 0x43af0000, 4), (register, 0x5020, 4), (uniq... | — | — |
| stmt_270 | StmtNode | assignment | 0x80bce8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x192, 4) | — | — |
| stmt_272 | StmtNode | load | 0x80bcf0 | 136 |
| expr_273 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x80bcf0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001c9, 8) (const, 0x0, 8), (const, 0xe3dd40, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x80bcf0 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c9, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x80bcf4 | 139 |
| expr_279 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | store | 0x80bcf8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x80bcf8 | 141 |
| expr_283 | ExprNode | (unique, 0x100001d1, 8) (const, 0x0, 8), (const, 0xe3dd40, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x80bcf8 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d1, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x80bcfc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | load | 0x80bd00 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x80bd00 | 145 |
| expr_291 | ExprNode | (unique, 0x100001d9, 8) (const, 0x0, 8), (const, 0xe3dd40, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x80bd00 | 146 |
| expr_293 | ExprNode | (unique, 0x10000339, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x80bd00 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d9, 8), (unique, 0x10000339, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x80bd04 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x80bd04 | 149 |
| expr_299 | ExprNode | None (ram, 0x80bd40, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x80bd08 | 150 |
| expr_301 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x10, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x80bd0c | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_304 | StmtNode | call | 0x80bd14 | 152 |
| expr_305 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100003c1, 8), (unique, 0x10000171, 8), (u... | — | — |
| stmt_306 | StmtNode | assignment | 0x80bd14 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x80bd14 | 154 |
| expr_309 | ExprNode | (unique, 0x10000171, 8) (const, 0x866703, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x80bd14 | 155 |
| expr_311 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x80bd18 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x80bd1c | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | — | — |
| stmt_316 | StmtNode | call | 0x80bd20 | 158 |
| expr_317 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x80bd20 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x80bd24 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (unique, 0x1000014c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x80bd24 | 161 |
| expr_323 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40b0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x80bd28 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | — | — |
| stmt_326 | StmtNode | call | 0x80bd30 | 163 |
| expr_327 | ExprNode | None (ram, 0x329bc0, 8), (const, 0x43e10000, 4), (register, 0x5020, 4), (uniq... | — | — |
| stmt_328 | StmtNode | assignment | 0x80bd30 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4) | — | — |
| stmt_330 | StmtNode | load | 0x80bd34 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x80bd34 | 166 |
| expr_333 | ExprNode | (unique, 0x100001e9, 8) (const, 0x0, 8), (const, 0xe3dd40, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x80bd34 | 167 |
| expr_335 | ExprNode | (unique, 0x10000349, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x80bd34 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e9, 8), (unique, 0x10000349, 8), (const,... | — | — |
| stmt_338 | StmtNode | assignment | 0x80bd38 | 169 |
| expr_339 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | store | 0x80bd3c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x80bd3c | 171 |
| expr_343 | ExprNode | (unique, 0x100001f9, 8) (const, 0x0, 8), (const, 0xe3dd40, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x80bd3c | 172 |
| expr_345 | ExprNode | (unique, 0x10000359, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x80bd3c | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f9, 8), (unique, 0x10000359, 8), (const,... | — | — |
| stmt_348 | StmtNode | assignment | 0x80bd40 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x80bd40 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x80bd44 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x80bd48 | 177 |
| expr_355 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0xc, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x80bd4c | 178 |
| expr_357 | ExprNode | None (ram, 0x80bcb8, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x80bd50 | 179 |
| expr_359 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_360 | StmtNode | load | 0x80bd50 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x80bd50 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c9, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x80bd58 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x80bd5c | 183 |
| expr_367 | ExprNode | None (ram, 0x80bd80, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | return | 0x80bd7c | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | call | 0x80bd80 | 185 |
| expr_371 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_372 | StmtNode | return | 0x80bd80 | 186 |
| expr_373 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x80bd80 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x241, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80bb48 | (unique, 0x100000d8, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000d8, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x80bb4c | (unique, 0x10000369, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x10000369, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 2 | 0x80bb4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x80bb4c | (unique, 0xc200, 8) = cast((unique, 0x10000369, 8)) | (unique, 0xc200, 8) | (unique, 0x10000369, 8) | inferred |
| 4 | 0x80bb50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 5 | 0x80bb68 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xc8, 1), (const, 0xc8, 1), (const, 0xc8, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc8, 1), (const,... | inferred |
| 6 | 0x80bb68 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3a, 4) | inferred |
| 7 | 0x80bb6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 8 | 0x80bb70 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x80bb70 | (unique, 0x10000371, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000371, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 10 | 0x80bb70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | inferred |
| 11 | 0x80bb70 | (register, 0x4000, 4) = cast((unique, 0x10000371, 4)) | (register, 0x4000, 4) | (unique, 0x10000371, 4) | inferred |
| 12 | 0x80bb78 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 13 | 0x80bb78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | inferred |
| 14 | 0x80bb80 | (register, 0x5000, 16) = int_zext((const, 0x3f4ccccd, 4)) | (register, 0x5000, 16) | (const, 0x3f4ccccd, 4) | inferred |
| 15 | 0x80bb84 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 16 | 0x80bb84 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000375, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000375, 16) | inferred |
| 17 | 0x80bb84 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4f, 4) | inferred |
| 18 | 0x80bb84 | (unique, 0x10000375, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000375, 16) | (register, 0x5000, 16) | inferred |
| 19 | 0x80bb8c | (ram, 0x319c70, 8)((const, 0x2, 1)) |  | (ram, 0x319c70, 8), (const, 0x2, 1) | inferred |
| 20 | 0x80bb8c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x52, 4) | inferred |
| 21 | 0x80bb90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 22 | 0x80bba4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 23 | 0x80bba4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x64, 4) | inferred |
| 24 | 0x80bba8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 25 | 0x80bbac | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x80bbac | (unique, 0x10000385, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000385, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 27 | 0x80bbac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6d, 4) | inferred |
| 28 | 0x80bbac | (register, 0x4000, 4) = cast((unique, 0x10000385, 4)) | (register, 0x4000, 4) | (unique, 0x10000385, 4) | inferred |
| 29 | 0x80bbb4 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 30 | 0x80bbb4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x70, 4) | inferred |
| 31 | 0x80bbbc | (register, 0x5000, 16) = int_zext((const, 0x44200000, 4)) | (register, 0x5000, 16) | (const, 0x44200000, 4) | inferred |
| 32 | 0x80bbc0 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 33 | 0x80bbc0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000389, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000389, 16) | inferred |
| 34 | 0x80bbc0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | inferred |
| 35 | 0x80bbc0 | (unique, 0x10000389, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000389, 16) | (register, 0x5000, 16) | inferred |
| 36 | 0x80bbc4 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 37 | 0x80bbc8 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 38 | 0x80bbc8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000399, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000399, 16) | inferred |
| 39 | 0x80bbc8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x81, 4) | inferred |
| 40 | 0x80bbc8 | (unique, 0x10000399, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000399, 16) | (register, 0x5000, 16) | inferred |
| 41 | 0x80bbd0 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 42 | 0x80bbd0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x84, 4) | inferred |
| 43 | 0x80bbe8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x80bbec | (register, 0x40b0, 4) = copy((const, 0x8c, 4)) | (register, 0x40b0, 4) | (const, 0x8c, 4) | inferred |
| 45 | 0x80bbf8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x80bbf8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x80bbf8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 48 | 0x80bbf8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 49 | 0x80bbf8 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dcc0, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xe3dcc0, 8) | inferred |
| 50 | 0x80bbf8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 51 | 0x80bbfc | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x80bbfc | if ((unique, 0x31500, 1)) goto (ram, 0x80bc3c, 1) |  | (ram, 0x80bc3c, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x80bbfc | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 54 | 0x80bc00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 55 | 0x80bc0c | (ram, 0x32ef30, 8)((unique, 0x100003a9, 8), (unique, 0x10000159, 8), (register, 0x4098, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100003a9, 8), (unique, 0x10000159, 8... | inferred |
| 56 | 0x80bc0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | inferred |
| 57 | 0x80bc0c | (unique, 0x10000159, 8) = copy((const, 0x8666f7, 8)) | (unique, 0x10000159, 8) | (const, 0x8666f7, 8) | inferred |
| 58 | 0x80bc0c | (unique, 0x100003a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a9, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x80bc10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 60 | 0x80bc14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | inferred |
| 61 | 0x80bc18 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x80bc18 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc0, 4) | inferred |
| 63 | 0x80bc1c | (register, 0x5020, 4) = int2float((unique, 0x10000134, 8)) | (register, 0x5020, 4) | (unique, 0x10000134, 8) | inferred |
| 64 | 0x80bc1c | (unique, 0x10000134, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x10000134, 8) | (register, 0x40b0, 4) | inferred |
| 65 | 0x80bc20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | inferred |
| 66 | 0x80bc28 | (ram, 0x329bc0, 8)((const, 0x41f00000, 4), (register, 0x5020, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (const, 0x41f00000, 4), (register, 0x5020, 4), ... | inferred |
| 67 | 0x80bc28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | inferred |
| 68 | 0x80bc30 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x80bc30 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dcc0, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xe3dcc0, 8) | inferred |
| 70 | 0x80bc30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000181, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000181, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 71 | 0x80bc34 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 72 | 0x80bc38 | *((unique, 0xe300, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | exact |
| 73 | 0x80bc38 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dcc0, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xe3dcc0, 8) | inferred |
| 74 | 0x80bc38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000189, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000189, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 75 | 0x80bc3c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 76 | 0x80bc40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x80bc40 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dcc0, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xe3dcc0, 8) | inferred |
| 78 | 0x80bc40 | (unique, 0x10000309, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x10000309, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 79 | 0x80bc40 | (unique, 0xc000, 8) = ptradd((unique, 0x10000191, 8), (unique, 0x10000309, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (unique, 0x10000309, 8), (const, 0x4, 8) | inferred |
| 80 | 0x80bc44 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x80bc44 | if ((unique, 0x31500, 1)) goto (ram, 0x80bc80, 1) |  | (ram, 0x80bc80, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x80bc48 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x10, 4) | exact |
| 83 | 0x80bc4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 84 | 0x80bc54 | (ram, 0x32ef30, 8)((unique, 0x100003b1, 8), (unique, 0x10000161, 8), (unique, 0x22f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100003b1, 8), (unique, 0x10000161, 8... | inferred |
| 85 | 0x80bc54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xff, 4) | inferred |
| 86 | 0x80bc54 | (unique, 0x10000161, 8) = copy((const, 0x8666f7, 8)) | (unique, 0x10000161, 8) | (const, 0x8666f7, 8) | inferred |
| 87 | 0x80bc54 | (unique, 0x100003b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b1, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x80bc58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 89 | 0x80bc5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | inferred |
| 90 | 0x80bc60 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x80bc60 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10f, 4) | inferred |
| 92 | 0x80bc64 | (register, 0x5020, 4) = int2float((unique, 0x1000013c, 8)) | (register, 0x5020, 4) | (unique, 0x1000013c, 8) | inferred |
| 93 | 0x80bc64 | (unique, 0x1000013c, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x1000013c, 8) | (register, 0x40b0, 4) | inferred |
| 94 | 0x80bc68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | inferred |
| 95 | 0x80bc70 | (ram, 0x329bc0, 8)((const, 0x43200000, 4), (register, 0x5020, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (const, 0x43200000, 4), (register, 0x5020, 4), ... | inferred |
| 96 | 0x80bc70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x121, 4) | inferred |
| 97 | 0x80bc74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x80bc74 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dcc0, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xe3dcc0, 8) | inferred |
| 99 | 0x80bc74 | (unique, 0x10000319, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x10000319, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 100 | 0x80bc74 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a1, 8), (unique, 0x10000319, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a1, 8), (unique, 0x10000319, 8), (const, 0x4, 8) | inferred |
| 101 | 0x80bc78 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 102 | 0x80bc7c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 103 | 0x80bc7c | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dcc0, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0xe3dcc0, 8) | inferred |
| 104 | 0x80bc7c | (unique, 0x10000329, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x10000329, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 105 | 0x80bc7c | (unique, 0xc000, 8) = ptradd((unique, 0x100001b1, 8), (unique, 0x10000329, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b1, 8), (unique, 0x10000329, 8), (const, 0x4, 8) | inferred |
| 106 | 0x80bc80 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 107 | 0x80bc80 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 108 | 0x80bc84 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 109 | 0x80bc88 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0xc, 4) | exact |
| 110 | 0x80bc8c | if ((register, 0x108, 1)) goto (ram, 0x80bbf8, 1) |  | (ram, 0x80bbf8, 1), (register, 0x108, 1) | inferred |
| 111 | 0x80bcac | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 112 | 0x80bcb0 | (register, 0x40b0, 4) = copy((const, 0x8c, 4)) | (register, 0x40b0, 4) | (const, 0x8c, 4) | inferred |
| 113 | 0x80bcb8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 114 | 0x80bcb8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x80bcb8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 116 | 0x80bcb8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 117 | 0x80bcb8 | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dd40, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0xe3dd40, 8) | inferred |
| 118 | 0x80bcb8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c1, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 119 | 0x80bcbc | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x80bcbc | if ((unique, 0x31500, 1)) goto (ram, 0x80bcfc, 1) |  | (ram, 0x80bcfc, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x80bcbc | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 122 | 0x80bcc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 123 | 0x80bccc | (ram, 0x32ef30, 8)((unique, 0x100003b9, 8), (unique, 0x10000169, 8), (register, 0x4098, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100003b9, 8), (unique, 0x10000169, 8... | inferred |
| 124 | 0x80bccc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x170, 4) | inferred |
| 125 | 0x80bccc | (unique, 0x10000169, 8) = copy((const, 0x866703, 8)) | (unique, 0x10000169, 8) | (const, 0x866703, 8) | inferred |
| 126 | 0x80bccc | (unique, 0x100003b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b9, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x80bcd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 128 | 0x80bcd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | inferred |
| 129 | 0x80bcd8 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x80bcd8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x180, 4) | inferred |
| 131 | 0x80bcdc | (register, 0x5020, 4) = int2float((unique, 0x10000144, 8)) | (register, 0x5020, 4) | (unique, 0x10000144, 8) | inferred |
| 132 | 0x80bcdc | (unique, 0x10000144, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x10000144, 8) | (register, 0x40b0, 4) | inferred |
| 133 | 0x80bce0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | inferred |
| 134 | 0x80bce8 | (ram, 0x329bc0, 8)((const, 0x43af0000, 4), (register, 0x5020, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (const, 0x43af0000, 4), (register, 0x5020, 4), ... | inferred |
| 135 | 0x80bce8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x192, 4) | inferred |
| 136 | 0x80bcf0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 137 | 0x80bcf0 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dd40, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xe3dd40, 8) | inferred |
| 138 | 0x80bcf0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c9, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c9, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 139 | 0x80bcf4 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 140 | 0x80bcf8 | *((unique, 0xe300, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | exact |
| 141 | 0x80bcf8 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dd40, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0xe3dd40, 8) | inferred |
| 142 | 0x80bcf8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d1, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 143 | 0x80bcfc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 144 | 0x80bd00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x80bd00 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dd40, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0xe3dd40, 8) | inferred |
| 146 | 0x80bd00 | (unique, 0x10000339, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x10000339, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 147 | 0x80bd00 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d9, 8), (unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d9, 8), (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 148 | 0x80bd04 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 149 | 0x80bd04 | if ((unique, 0x31500, 1)) goto (ram, 0x80bd40, 1) |  | (ram, 0x80bd40, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x80bd08 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x10, 4) | exact |
| 151 | 0x80bd0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 152 | 0x80bd14 | (ram, 0x32ef30, 8)((unique, 0x100003c1, 8), (unique, 0x10000171, 8), (unique, 0x22f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100003c1, 8), (unique, 0x10000171, 8... | inferred |
| 153 | 0x80bd14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4) | inferred |
| 154 | 0x80bd14 | (unique, 0x10000171, 8) = copy((const, 0x866703, 8)) | (unique, 0x10000171, 8) | (const, 0x866703, 8) | inferred |
| 155 | 0x80bd14 | (unique, 0x100003c1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c1, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x80bd18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 157 | 0x80bd1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | inferred |
| 158 | 0x80bd20 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x80bd20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4) | inferred |
| 160 | 0x80bd24 | (register, 0x5020, 4) = int2float((unique, 0x1000014c, 8)) | (register, 0x5020, 4) | (unique, 0x1000014c, 8) | inferred |
| 161 | 0x80bd24 | (unique, 0x1000014c, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x1000014c, 8) | (register, 0x40b0, 4) | inferred |
| 162 | 0x80bd28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc88, 8) | inferred |
| 163 | 0x80bd30 | (ram, 0x329bc0, 8)((const, 0x43e10000, 4), (register, 0x5020, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (const, 0x43e10000, 4), (register, 0x5020, 4), ... | inferred |
| 164 | 0x80bd30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4) | inferred |
| 165 | 0x80bd34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x80bd34 | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dd40, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xe3dd40, 8) | inferred |
| 167 | 0x80bd34 | (unique, 0x10000349, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x10000349, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 168 | 0x80bd34 | (unique, 0xc000, 8) = ptradd((unique, 0x100001e9, 8), (unique, 0x10000349, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e9, 8), (unique, 0x10000349, 8), (const, 0x4, 8) | inferred |
| 169 | 0x80bd38 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 170 | 0x80bd3c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 171 | 0x80bd3c | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0xe3dd40, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0xe3dd40, 8) | inferred |
| 172 | 0x80bd3c | (unique, 0x10000359, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x10000359, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 173 | 0x80bd3c | (unique, 0xc000, 8) = ptradd((unique, 0x100001f9, 8), (unique, 0x10000359, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f9, 8), (unique, 0x10000359, 8), (const, 0x4, 8) | inferred |
| 174 | 0x80bd40 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 175 | 0x80bd40 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 176 | 0x80bd44 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 177 | 0x80bd48 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0xc, 4) | exact |
| 178 | 0x80bd4c | if ((register, 0x108, 1)) goto (ram, 0x80bcb8, 1) |  | (ram, 0x80bcb8, 1), (register, 0x108, 1) | inferred |
| 179 | 0x80bd50 | (unique, 0x100003c9, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x100003c9, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 180 | 0x80bd50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x80bd50 | (unique, 0xc200, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c9, 8) | inferred |
| 182 | 0x80bd58 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 183 | 0x80bd5c | if ((register, 0x108, 1)) goto (ram, 0x80bd80, 1) |  | (ram, 0x80bd80, 1), (register, 0x108, 1) | inferred |
| 184 | 0x80bd7c | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x80bd80 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 186 | 0x80bd80 | return  |  | (const, 0x1, 4) | inferred |
| 187 | 0x80bd80 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x241, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x80bb28\n0x80bbf4"]
    BB1["Block 1\n0x80bbf8\n0x80bbfc"]
    BB2["Block 2\n0x80bc00\n0x80bc38"]
    BB3["Block 3\n0x80bc3c\n0x80bc44"]
    BB4["Block 4\n0x80bc48\n0x80bc7c"]
    BB5["Block 5\n0x80bc80\n0x80bc8c"]
    BB6["Block 6\n0x80bc90\n0x80bcb4"]
    BB7["Block 7\n0x80bcb8\n0x80bcbc"]
    BB8["Block 8\n0x80bcc0\n0x80bcf8"]
    BB9["Block 9\n0x80bcfc\n0x80bd04"]
    BB10["Block 10\n0x80bd08\n0x80bd3c"]
    BB11["Block 11\n0x80bd40\n0x80bd4c"]
    BB12["Block 12\n0x80bd50\n0x80bd5c"]
    BB13["Block 13\n0x80bd80\n0x80bd80"]
    BB14["Block 14\n0x80bd60\n0x80bd7c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80bb28 | 0x80bbf4 | 0 | 1 |
| 1 | 0x80bbf8 | 0x80bbfc | 2 | 2 |
| 2 | 0x80bc00 | 0x80bc38 | 1 | 1 |
| 3 | 0x80bc3c | 0x80bc44 | 2 | 2 |
| 4 | 0x80bc48 | 0x80bc7c | 1 | 1 |
| 5 | 0x80bc80 | 0x80bc8c | 2 | 2 |
| 6 | 0x80bc90 | 0x80bcb4 | 1 | 1 |
| 7 | 0x80bcb8 | 0x80bcbc | 2 | 2 |
| 8 | 0x80bcc0 | 0x80bcf8 | 1 | 1 |
| 9 | 0x80bcfc | 0x80bd04 | 2 | 2 |
| 10 | 0x80bd08 | 0x80bd3c | 1 | 1 |
| 11 | 0x80bd40 | 0x80bd4c | 2 | 2 |
| 12 | 0x80bd50 | 0x80bd5c | 1 | 2 |
| 13 | 0x80bd80 | 0x80bd80 | 1 | 0 |
| 14 | 0x80bd60 | 0x80bd7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x80bb28\n0x80bbf7"]
    BB1["Block 1\n0x80bbf8\n0x80bbff"]
    BB2["Block 2\n0x80bc00\n0x80bc0b"]
    BB3["Block 3\n0x80bc0c\n0x80bc3b"]
    BB4["Block 4\n0x80bc3c\n0x80bc47"]
    BB5["Block 5\n0x80bc48\n0x80bc53"]
    BB6["Block 6\n0x80bc54\n0x80bc7f"]
    BB7["Block 7\n0x80bc80\n0x80bc8f"]
    BB8["Block 8\n0x80bc90\n0x80bcb7"]
    BB9["Block 9\n0x80bcb8\n0x80bcbf"]
    BB10["Block 10\n0x80bcc0\n0x80bccb"]
    BB11["Block 11\n0x80bccc\n0x80bcfb"]
    BB12["Block 12\n0x80bcfc\n0x80bd07"]
    BB13["Block 13\n0x80bd08\n0x80bd13"]
    BB14["Block 14\n0x80bd14\n0x80bd3f"]
    BB15["Block 15\n0x80bd40\n0x80bd4f"]
    BB16["Block 16\n0x80bd50\n0x80bd5f"]
    BB17["Block 17\n0x80bd60\n0x80bd7f"]
    BB18["Block 18\n0x80bd80\n0x80bd83"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80bb28 | 0x80bbf7 | 52 |
| 1 | 0x80bbf8 | 0x80bbff | 2 |
| 2 | 0x80bc00 | 0x80bc0b | 3 |
| 3 | 0x80bc0c | 0x80bc3b | 12 |
| 4 | 0x80bc3c | 0x80bc47 | 3 |
| 5 | 0x80bc48 | 0x80bc53 | 3 |
| 6 | 0x80bc54 | 0x80bc7f | 11 |
| 7 | 0x80bc80 | 0x80bc8f | 4 |
| 8 | 0x80bc90 | 0x80bcb7 | 10 |
| 9 | 0x80bcb8 | 0x80bcbf | 2 |
| 10 | 0x80bcc0 | 0x80bccb | 3 |
| 11 | 0x80bccc | 0x80bcfb | 12 |
| 12 | 0x80bcfc | 0x80bd07 | 3 |
| 13 | 0x80bd08 | 0x80bd13 | 3 |
| 14 | 0x80bd14 | 0x80bd3f | 11 |
| 15 | 0x80bd40 | 0x80bd4f | 4 |
| 16 | 0x80bd50 | 0x80bd5f | 4 |
| 17 | 0x80bd60 | 0x80bd7f | 8 |
| 18 | 0x80bd80 | 0x80bd83 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |

## Call Graph

```mermaid
flowchart LR
    SecuromStateDisplay["SecuromStateDisplay"]
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> SecuromStateDisplay
    None_callee[""]
    SecuromStateDisplay -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    SecuromStateDisplay -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    SecuromStateDisplay -->|"call"| SetColor_callee
    SetFontStyle_callee["SetFontStyle"]
    SecuromStateDisplay -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    SecuromStateDisplay -->|"call"| SetScale_callee
    SetEdge_callee["SetEdge"]
    SecuromStateDisplay -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    SecuromStateDisplay -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    SecuromStateDisplay -->|"call"| SetDropColor_callee
    SetProportional_callee["SetProportional"]
    SecuromStateDisplay -->|"call"| SetProportional_callee
    SetWrapx_callee["SetWrapx"]
    SecuromStateDisplay -->|"call"| SetWrapx_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    SecuromStateDisplay -->|"call"| SetRightJustifyWrap_callee
    SetOrientation_callee["SetOrientation"]
    SecuromStateDisplay -->|"call"| SetOrientation_callee
    sprintf_callee["sprintf"]
    SecuromStateDisplay -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    SecuromStateDisplay -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    SecuromStateDisplay -->|"call"| PrintString_callee
    sprintf_callee["sprintf"]
    SecuromStateDisplay -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    SecuromStateDisplay -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    SecuromStateDisplay -->|"call"| PrintString_callee
    sprintf_callee["sprintf"]
    SecuromStateDisplay -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    SecuromStateDisplay -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    SecuromStateDisplay -->|"call"| PrintString_callee
    sprintf_callee["sprintf"]
    SecuromStateDisplay -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    SecuromStateDisplay -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    SecuromStateDisplay -->|"call"| PrintString_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SecuromStateDisplay -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SecuromStateDisplay` | `—` | `0x327a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x80bb48` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x80bb68` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x80bb70` | No | Yes | SetColor |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x80bb78` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x80bb84` | No | Yes | SetScale |
| `SetEdge` | `CFont` | `0x319c70` | `0x80bb8c` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x80bba4` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x80bbac` | No | Yes | SetDropColor |
| `SetProportional` | `CFont` | `0x3248c0` | `0x80bbb4` | No | Yes | SetProportional |
| `SetWrapx` | `CFont` | `0x32a390` | `0x80bbc0` | No | Yes | SetWrapx |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x80bbc8` | No | Yes | SetRightJustifyWrap |
| `SetOrientation` | `CFont` | `0x32f160` | `0x80bbd0` | No | Yes | SetOrientation |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x80bc0c` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x80bc18` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x80bc28` | No | Yes | PrintString |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x80bc54` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x80bc60` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x80bc70` | No | Yes | PrintString |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x80bccc` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x80bcd8` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x80bce8` | No | Yes | PrintString |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x80bd14` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x80bd20` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x80bd30` | No | Yes | PrintString |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x80bd80` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944dc8` | — | — | DATA | No | Yes |
| `0x327a3c` | SecuromStateDisplay | — | COMPUTED_CALL | Yes | Yes |
| `0x887e20` | — | — | INDIRECTION | No | Yes |
| `0x910e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | SecuromStateDisplay | — | WRITE | Yes | Yes |
