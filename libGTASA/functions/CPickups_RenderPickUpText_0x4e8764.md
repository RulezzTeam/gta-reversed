# Function: `RenderPickUpText`

> **Qualified Name:** `CPickups::RenderPickUpText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8764` |
| **Signature** | `void RenderPickUpText(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x4e8764` .. `0x4e88f7` |

## Function Metadata

**Comment:**

pickups.cpp:2533
DWARF DIE: 5c404f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e8764
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RenderPickUpText(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: GxtChar * * | GxtChar
 * TYPE: uint | uint
 * TYPE: short | short
 */

/* pickups.cpp:2533
   DWARF DIE: 5c404f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::RenderPickUpText(void)

{
  uint uVar1;
  GxtChar *pOriginalString;
  short sVar2;
  GxtChar **ppGVar3;
  CRGBA aCStack_68 [2];
  
                    /* Unresolved local var: Int16 Index@[???]
                       Unresolved local var: GxtChar * StringToPrint@[???]
                       Unresolved local var: CPickupMessage * pPickUpMsg@[???] */
  uVar1 = (uint)NumMessages;
  if (NumMessages != 0) {
    sVar2 = 0;
    ppGVar3 = &aMessages[0].pGxtString;
    do {
      if (*(UInt32 *)((long)ppGVar3 + -4) == 0) {
        pOriginalString = *ppGVar3;
        if (pOriginalString != (GxtChar *)0x0) {
          if ((*(byte *)(ppGVar3 + -1) >> 1 & 1) != 0) {
            CMessages::InsertNumberInString(pOriginalString,0,0,0,0,0,0,gGxtString);
            pOriginalString = gGxtString;
          }
          goto LAB_004e8834;
        }
      }
      else {
        sprintf(gString,"$%d",*(UInt32 *)((long)ppGVar3 + -4));
        AsciiToGxtChar((Char *)gString,gGxtString);
        pOriginalString = gGxtString;
LAB_004e8834:
        CFont::SetProportional('\x01');
        CFont::SetBackground('\0','\0');
        uVar1 = NEON_fminnm(*(float *)(ppGVar3 + -2) / 30.0,(float)(RsGlobal.screenWidth / 0x280));
        CFont::SetScale((float)(float16)ZEXT416(uVar1));
        CFont::SetOrientation('\0');
        CFont::SetCentreSize((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
        CRGBA::CRGBA(aCStack_68,*(UInt8 *)((long)ppGVar3 + -0xc),*(UInt8 *)((long)ppGVar3 + -0xb),
                     *(UInt8 *)((long)ppGVar3 + -10),*(UInt8 *)((long)ppGVar3 + -9));
        CFont::SetColor((RwRGBA)SUB84(aCStack_68,0));
        CFont::SetFontStyle('\x03');
        CFont::PrintString(((CPickupMessage *)(ppGVar3 + -4))->ScreenX,
                           *(float *)((long)ppGVar3 + -0x1c),pOriginalString);
        uVar1 = (uint)NumMessages;
      }
      sVar2 = sVar2 + 1;
      ppGVar3 = ppGVar3 + 5;
    } while ((int)sVar2 < (int)uVar1);
    NumMessages = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8790` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xa97468, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4e8794` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa97468, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x4e8794` | **CBRANCH** | `` | `(ram, 0x4e88d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4e87ac` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e87c0` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 5 | `0x4e87cc` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xa971e8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e87cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e87d4` | **BRANCH** | `` | `(ram, 0x4e8810, 1)` | Unconditional jump to target address |
| 8 | `0x4e87d8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 9 | `0x4e87dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x4e87dc` | **CBRANCH** | `` | `(ram, 0x4e88bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4e87e0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 12 | `0x4e87e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4e87e0` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 14 | `0x4e87e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x4e87e4` | **CBRANCH** | `` | `(ram, 0x4e8834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4e87e4` | **INT_RIGHT** | `(unique, 0x1000009c, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x4e87e4` | **INT_AND** | `(unique, 0x1000009d, 1)` | `(unique, 0x1000009c, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x4e87e4` | **COPY** | `(unique, 0x10000119, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 19 | `0x4e8808` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x40b0, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 20 | `0x4e8808` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4e8808` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4e8808` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e880c` | **BRANCH** | `` | `(ram, 0x4e8830, 1)` | Unconditional jump to target address |
| 24 | `0x4e880c` | **COPY** | `(unique, 0x10000129, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 25 | `0x4e8810` | **INT_ADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 26 | `0x4e8810` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 27 | `0x4e8810` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4e8810` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4e8810` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(register, 0x40c0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4e8810` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4e8810` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4e8810` | **CAST** | `(unique, 0x10000139, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 33 | `0x4e8810` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 34 | `0x4e8814` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x4e8814` | **CBRANCH** | `` | `(ram, 0x4e87d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4e8820` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100000b9, 8), (unique, 0x100000a9, 8),...` | Direct function call |
| 37 | `0x4e8820` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4e8820` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4e8820` | **COPY** | `(unique, 0x100000a9, 8)` | `(const, 0x83e1e4, 8)` | Direct copy/assignment of a value |
| 40 | `0x4e8820` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4e882c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000151, 8), (unique, 0x100000d1, 8)` | Direct function call |
| 42 | `0x4e882c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4e882c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4e882c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4e882c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e882c` | **COPY** | `(unique, 0x10000121, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 47 | `0x4e882c` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 48 | `0x4e8834` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000119, 8), (unique, 0x10000121, 8), (unique, 0x10000129...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4e8834` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4e8834` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4e8838` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 52 | `0x4e8838` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4e8838` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4e8844` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 55 | `0x4e8844` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4e8844` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4e884c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 58 | `0x4e884c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4e884c` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x4e885c` | **INT_SDIV** | `(unique, 0x1000009e, 4)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Signed integer division |
| 61 | `0x4e8860` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000009e, 4)` | P-code operation |
| 62 | `0x4e8864` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point division |
| 63 | `0x4e8868` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x4e8868` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(register, 0x5000, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4e886c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 66 | `0x4e886c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000161, 16)` | P-code operation |
| 67 | `0x4e886c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4e886c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4e886c` | **CAST** | `(unique, 0x10000161, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 70 | `0x4e8874` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 71 | `0x4e8874` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4e8874` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4e887c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 74 | `0x4e887c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000171, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x4e887c` | **CAST** | `(unique, 0x10000171, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 76 | `0x4e8880` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 77 | `0x4e8880` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000175, 16)` | P-code operation |
| 78 | `0x4e8880` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4e8880` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4e8880` | **CAST** | `(unique, 0x10000175, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 81 | `0x4e8884` | **INT_ADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 82 | `0x4e8884` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 83 | `0x4e8884` | **CAST** | `(unique, 0x10000185, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 84 | `0x4e8884` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 85 | `0x4e8888` | **INT_ADD** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 86 | `0x4e8888` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 87 | `0x4e8888` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 88 | `0x4e8888` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 89 | `0x4e888c` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0xfffffffffffffff5, 8)` | Integer addition |
| 90 | `0x4e888c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 91 | `0x4e888c` | **CAST** | `(unique, 0x100001a5, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 92 | `0x4e888c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 93 | `0x4e8890` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 94 | `0x4e8890` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 95 | `0x4e8890` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 96 | `0x4e8890` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 97 | `0x4e8894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4e8898` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4d400, 1), (uniq...` | Direct function call |
| 99 | `0x4e8898` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4e8898` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4e889c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4e88a0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 103 | `0x4e88a0` | **SUBPIECE** | `(unique, 0x100001c5, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x4e88a0` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4e88a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4e88a0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| 107 | `0x4e88a8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x3, 1)` | Direct function call |
| 108 | `0x4e88a8` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e88a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e88ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 111 | `0x4e88ac` | **INT_ADD** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 112 | `0x4e88ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x4e88ac` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4e88ac` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4e88ac` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 116 | `0x4e88ac` | **CAST** | `(unique, 0x100001d1, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 117 | `0x4e88ac` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 118 | `0x4e88b4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 119 | `0x4e88b4` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4e88b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4e88b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xa97468, 2)` | Zero-extend integer to a larger bit-width |
| 122 | `0x4e88bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4e88bc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40c0, 2), (const, 0x1, 2)` | Integer addition |
| 124 | `0x4e88bc` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4e88bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4e88c0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 127 | `0x4e88c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4e88cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x100001e1, 4)` | Signed integer less-than (<) |
| 129 | `0x4e88cc` | **CBRANCH** | `` | `(ram, 0x4e8810, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4e88cc` | **CAST** | `(unique, 0x100001e1, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 131 | `0x4e88d0` | **COPY** | `(ram, 0xa97468, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 132 | `0x4e88d4` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4e88d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4e88f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x4e88f4` | **COPY** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2)` | Direct copy/assignment of a value |
| 136 | `0x4e88f4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SDIV | Signed integer division |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppGVar3 | (unique, 0x23700, 8) | ? | — | 836 | 1376 | 540 |
| ppGVar3 | (unique, 0x23700, 8) | ? | — | 836 | 1382 | 546 |
| ppGVar3 | (register, 0x40d8, 8) | ? | — | 297 | 1406 | 1109 |
| uVar1 | (register, 0x4040, 4) | ? | — | 1118 | 1408 | 290 |
| uVar1 | (register, 0x4040, 4) | ? | — | 213 | 1118 | 905 |
| uVar1 | (register, 0x4040, 4) | ? | — | 1118 | 1119 | 1 |
| uVar1 | (register, 0x4040, 4) | ? | — | 47 | 1119 | 1072 |
| uVar1 | (register, 0x5000, 4) | ? | — | 141 | 852 | 711 |
| sVar2 | (unique, 0x22f00, 2) | ? | — | 222 | 1332 | 1110 |
| sVar2 | (register, 0x40c0, 2) | ? | — | 1331 | 1332 | 1 |
| sVar2 | (register, 0x40c0, 2) | ? | — | 1332 | 1333 | 1 |
| pOriginalString | (unique, 0x10000119, 8) | ? | — | 822 | 1384 | 562 |
| pOriginalString | (unique, 0x10000121, 8) | ? | — | 822 | 1385 | 563 |
| pOriginalString | (unique, 0x10000129, 8) | ? | — | 822 | 1386 | 564 |
| pOriginalString | (register, 0x40b0, 8) | ? | — | 210 | 822 | 612 |
| pOriginalString | (register, 0x40b0, 8) | ? | — | 297 | 1384 | 1087 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppGVar3 | (register, 0x40d8, 8) | 0x4e8810 | CAST@0x4e8810, LOAD@0x4e87d8, PTRADD@0x4e87e0, PTRADD@0x4e884c, CAST@0x4e8884, CAST@0x4... |
| uVar1 | (register, 0x4040, 4) | 0x4e88bc | MULTIEQUAL@0x4e8810, CAST@0x4e88cc |
| uVar1 | (register, 0x4040, 4) | 0x4e8810 | MULTIEQUAL@0x4e88bc |
| sVar2 | (register, 0x40c0, 2) | 0x4e8810 | INT_ADD@0x4e88bc |
| pOriginalString | (register, 0x40b0, 8) | 0x4e8834 | CALL@0x4e88b4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 46

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e8764 | — |
| block_1 | BlockNode | B1 | 0x4e8798 | — |
| block_2 | BlockNode | B2 | 0x4e8810 | — |
| block_3 | BlockNode | B3 | 0x4e87d8 | — |
| block_4 | BlockNode | B4 | 0x4e87e0 | — |
| block_5 | BlockNode | B5 | 0x4e87e8 | — |
| block_6 | BlockNode | B6 | 0x4e8818 | — |
| block_7 | BlockNode | B7 | 0x4e8834 | — |
| block_8 | BlockNode | B8 | 0x4e88bc | — |
| block_9 | BlockNode | B9 | 0x4e88d0 | — |
| block_10 | BlockNode | B10 | 0x4e88d4 | — |
| stmt_0 | StmtNode | assignment | 0x4e8790 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (ram, 0xa97468, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e8794 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xa97468, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x4e8794 | 2 |
| expr_5 | ExprNode | None (ram, 0x4e88d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e87ac | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e87c0 | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 2) (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e87cc | 5 |
| expr_11 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xa971e8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e87cc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b1, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4e87d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4e8810, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4e87d8 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e87dc | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4e87dc | 10 |
| expr_21 | ExprNode | None (ram, 0x4e88bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4e87e0 | 11 |
| expr_23 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e87e0 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_26 | StmtNode | assignment | 0x4e87e0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000149, 8) (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e87e4 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009d, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4e87e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x4e8834, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e87e4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x4d400, 1), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e87e4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x1000009c, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e87e4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000119, 8) (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4e8808 | 19 |
| expr_39 | ExprNode | None (ram, 0x326000, 8), (register, 0x40b0, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_40 | StmtNode | assignment | 0x4e8808 | 20 |
| expr_41 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x143, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e8808 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x143, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e8808 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4e880c | 23 |
| expr_47 | ExprNode | None (ram, 0x4e8830, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e880c | 24 |
| expr_49 | ExprNode | (unique, 0x10000129, 8) (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e8810 | 25 |
| expr_51 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4e8810 | 26 |
| expr_53 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e8810 | 27 |
| expr_55 | ExprNode | (register, 0x40d8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e8810 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e8810 | 29 |
| expr_59 | ExprNode | (register, 0x40c0, 2) (register, 0x40c0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e8810 | 30 |
| expr_61 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e8810 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e8810 | 32 |
| expr_65 | ExprNode | (unique, 0x10000139, 8) (register, 0x40d8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e8810 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000141, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e8814 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4e8814 | 35 |
| expr_71 | ExprNode | None (ram, 0x4e87d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4e8820 | 36 |
| expr_73 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100000b9, 8), (unique, 0x100000a9, 8), (u... | — | — |
| stmt_74 | StmtNode | assignment | 0x4e8820 | 37 |
| expr_75 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x61, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e8820 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x61, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e8820 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a9, 8) (const, 0x83e1e4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e8820 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x4e882c | 41 |
| expr_83 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000151, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e882c | 42 |
| expr_85 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e882c | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e882c | 44 |
| expr_89 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e882c | 45 |
| expr_91 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e882c | 46 |
| expr_93 | ExprNode | (unique, 0x10000121, 8) (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e882c | 47 |
| expr_95 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e8834 | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000119, 8), (unique, 0x10000121, 8), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x4e8834 | 49 |
| expr_99 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e8834 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_102 | StmtNode | call | 0x4e8838 | 51 |
| expr_103 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e8838 | 52 |
| expr_105 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x69, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e8838 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x69, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4e8844 | 54 |
| expr_109 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e8844 | 55 |
| expr_111 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e8844 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | load | 0x4e884c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e884c | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_118 | StmtNode | assignment | 0x4e884c | 59 |
| expr_119 | ExprNode | (unique, 0x10000159, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e885c | 60 |
| expr_121 | ExprNode | (unique, 0x1000009e, 4) (ram, 0xd9b328, 4), (const, 0x280, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e8860 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (unique, 0x1000009e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e8864 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41f00000, 4) | — | — |
| stmt_126 | StmtNode | call | 0x4e8868 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5... | — | — |
| stmt_128 | StmtNode | assignment | 0x4e8868 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 16) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | call | 0x4e886c | 65 |
| expr_131 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e886c | 66 |
| expr_133 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000161, 16) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e886c | 67 |
| expr_135 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x8f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e886c | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e886c | 69 |
| expr_139 | ExprNode | (unique, 0x10000161, 16) (register, 0x5000, 16) | — | — |
| stmt_140 | StmtNode | call | 0x4e8874 | 70 |
| expr_141 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e8874 | 71 |
| expr_143 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x93, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e8874 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x93, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e887c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e887c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 16) (unique, 0x10000171, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e887c | 75 |
| expr_151 | ExprNode | (unique, 0x10000171, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4e8880 | 76 |
| expr_153 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e8880 | 77 |
| expr_155 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000175, 16) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e8880 | 78 |
| expr_157 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e8880 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e8880 | 80 |
| expr_161 | ExprNode | (unique, 0x10000175, 16) (register, 0x5000, 16) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e8884 | 81 |
| expr_163 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4e8884 | 82 |
| expr_165 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e8884 | 83 |
| expr_167 | ExprNode | (unique, 0x10000185, 8) (register, 0x40d8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e8884 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e8888 | 85 |
| expr_171 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4e8888 | 86 |
| expr_173 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e8888 | 87 |
| expr_175 | ExprNode | (unique, 0x10000195, 8) (register, 0x40d8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e8888 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e888c | 89 |
| expr_179 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0xfffffffffffffff5, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4e888c | 90 |
| expr_181 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e888c | 91 |
| expr_183 | ExprNode | (unique, 0x100001a5, 8) (register, 0x40d8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e888c | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e8890 | 93 |
| expr_187 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4e8890 | 94 |
| expr_189 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e8890 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b5, 8) (register, 0x40d8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e8890 | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e8894 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_196 | StmtNode | call | 0x4e8898 | 98 |
| expr_197 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4d400, 1), (unique,... | — | — |
| stmt_198 | StmtNode | assignment | 0x4e8898 | 99 |
| expr_199 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xb5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e8898 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e889c | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_204 | StmtNode | call | 0x4e88a0 | 102 |
| expr_205 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e88a0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001c5, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e88a0 | 104 |
| expr_209 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xbe, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e88a0 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbe, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e88a0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (unique, 0x100001c5, 4) | — | — |
| stmt_214 | StmtNode | call | 0x4e88a8 | 107 |
| expr_215 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x3, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e88a8 | 108 |
| expr_217 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xc3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e88a8 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc3, 4) | — | — |
| stmt_220 | StmtNode | load | 0x4e88ac | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e88ac | 111 |
| expr_223 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0xffffffffffffffe4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4e88ac | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e88ac | 113 |
| expr_227 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_228 | StmtNode | assignment | 0x4e88ac | 114 |
| expr_229 | ExprNode | (unique, 0x10000111, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e88ac | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e88ac | 116 |
| expr_233 | ExprNode | (unique, 0x100001d1, 8) (register, 0x40d8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e88ac | 117 |
| expr_235 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_236 | StmtNode | call | 0x4e88b4 | 118 |
| expr_237 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_238 | StmtNode | assignment | 0x4e88b4 | 119 |
| expr_239 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xd2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e88b4 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e88b8 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 4) (ram, 0xa97468, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e88bc | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e88bc | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 2) (register, 0x40c0, 2), (const, 0x1, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e88bc | 124 |
| expr_249 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e88bc | 125 |
| expr_251 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e88c0 | 126 |
| expr_253 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x22f00, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e88c8 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e88cc | 128 |
| expr_257 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (unique, 0x100001e1, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4e88cc | 129 |
| expr_259 | ExprNode | None (ram, 0x4e8810, 1), (unique, 0x2400, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e88cc | 130 |
| expr_261 | ExprNode | (unique, 0x100001e1, 4) (register, 0x4040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e88d0 | 131 |
| expr_263 | ExprNode | (ram, 0xa97468, 2) (const, 0x0, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e88d4 | 132 |
| expr_265 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e88d4 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_268 | StmtNode | return | 0x4e88f4 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e88f4 | 135 |
| expr_271 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e88f4 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e8790 | (register, 0x4040, 4) = int_zext((ram, 0xa97468, 2)) | (register, 0x4040, 4) | (ram, 0xa97468, 2) | inferred |
| 1 | 0x4e8794 | (unique, 0x31500, 1) = int_notequal((ram, 0xa97468, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xa97468, 2), (const, 0x0, 2) | inferred |
| 2 | 0x4e8794 | if ((unique, 0x31500, 1)) goto (ram, 0x4e88d4, 1) |  | (ram, 0x4e88d4, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4e87ac | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 4 | 0x4e87c0 | (register, 0x40c0, 2) = copy((const, 0x0, 2)) | (register, 0x40c0, 2) | (const, 0x0, 2) | inferred |
| 5 | 0x4e87cc | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xa971e8, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xa971e8, 8) | inferred |
| 6 | 0x4e87cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b1, 8), (const, 0x20, 8) | inferred |
| 7 | 0x4e87d4 | branch((ram, 0x4e8810, 1)) |  | (ram, 0x4e8810, 1) | inferred |
| 8 | 0x4e87d8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 9 | 0x4e87dc | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4e87dc | if ((unique, 0x31600, 1)) goto (ram, 0x4e88bc, 1) |  | (ram, 0x4e88bc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x4e87e0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 12 | 0x4e87e0 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4e87e0 | (unique, 0x10000149, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000149, 8) | (unique, 0xcb00, 8) | inferred |
| 14 | 0x4e87e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009d, 1), (const, 0x0, 1) | inferred |
| 15 | 0x4e87e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e8834, 1) |  | (ram, 0x4e8834, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4e87e4 | (unique, 0x1000009c, 1) = int_right((unique, 0x4d400, 1), (const, 0x1, 4)) | (unique, 0x1000009c, 1) | (unique, 0x4d400, 1), (const, 0x1, 4) | inferred |
| 17 | 0x4e87e4 | (unique, 0x1000009d, 1) = int_and((unique, 0x1000009c, 1), (const, 0x1, 1)) | (unique, 0x1000009d, 1) | (unique, 0x1000009c, 1), (const, 0x1, 1) | inferred |
| 18 | 0x4e87e4 | (unique, 0x10000119, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000119, 8) | (register, 0x40b0, 8) | inferred |
| 19 | 0x4e8808 | (ram, 0x326000, 8)((register, 0x40b0, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x100000c9, 8)) |  | (ram, 0x326000, 8), (register, 0x40b0, 8), (const, 0x0, 4), (const,... | inferred |
| 20 | 0x4e8808 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x143, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x143, 4) | inferred |
| 21 | 0x4e8808 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x143, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x143, 4) | inferred |
| 22 | 0x4e8808 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 23 | 0x4e880c | branch((ram, 0x4e8830, 1)) |  | (ram, 0x4e8830, 1) | inferred |
| 24 | 0x4e880c | (unique, 0x10000129, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000129, 8) | (register, 0x4098, 8) | inferred |
| 25 | 0x4e8810 | (unique, 0x10000141, 8) = (unique, 0x10000139, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 26 | 0x4e8810 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 27 | 0x4e8810 | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x4e8810 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 29 | 0x4e8810 | (register, 0x40c0, 2) = phi((register, 0x40c0, 2), (unique, 0x22f00, 2)) | (register, 0x40c0, 2) | (register, 0x40c0, 2), (unique, 0x22f00, 2) | inferred |
| 30 | 0x4e8810 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 31 | 0x4e8810 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 32 | 0x4e8810 | (unique, 0x10000139, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000139, 8) | (register, 0x40d8, 8) | inferred |
| 33 | 0x4e8810 | (unique, 0xcb00, 8) = cast((unique, 0x10000141, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000141, 8) | inferred |
| 34 | 0x4e8814 | (unique, 0x31500, 1) = int_equal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 35 | 0x4e8814 | if ((unique, 0x31500, 1)) goto (ram, 0x4e87d8, 1) |  | (ram, 0x4e87d8, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x4e8820 | (ram, 0x32ef30, 8)((unique, 0x100000b9, 8), (unique, 0x100000a9, 8), (unique, 0x49100, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100000b9, 8), (unique, 0x100000a9, 8... | inferred |
| 37 | 0x4e8820 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x61, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x61, 4) | inferred |
| 38 | 0x4e8820 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x61, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x61, 4) | inferred |
| 39 | 0x4e8820 | (unique, 0x100000a9, 8) = copy((const, 0x83e1e4, 8)) | (unique, 0x100000a9, 8) | (const, 0x83e1e4, 8) | inferred |
| 40 | 0x4e8820 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 41 | 0x4e882c | (ram, 0x325eb0, 8)((unique, 0x10000151, 8), (unique, 0x100000d1, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000151, 8), (unique, 0x100000d1, 8) | inferred |
| 42 | 0x4e882c | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x65, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x65, 4) | inferred |
| 43 | 0x4e882c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x65, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x65, 4) | inferred |
| 44 | 0x4e882c | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 45 | 0x4e882c | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 46 | 0x4e882c | (unique, 0x10000121, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000121, 8) | (register, 0x4098, 8) | inferred |
| 47 | 0x4e882c | (unique, 0x10000151, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000c1, 8) | inferred |
| 48 | 0x4e8834 | (register, 0x40b0, 8) = phi((unique, 0x10000119, 8), (unique, 0x10000121, 8), (unique, 0x10000129, 8)) | (register, 0x40b0, 8) | (unique, 0x10000119, 8), (unique, 0x10000121, 8), (unique, 0x100001... | inferred |
| 49 | 0x4e8834 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 50 | 0x4e8834 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 51 | 0x4e8838 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 52 | 0x4e8838 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x69, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x69, 4) | inferred |
| 53 | 0x4e8838 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x69, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x69, 4) | inferred |
| 54 | 0x4e8844 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 55 | 0x4e8844 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x6f, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x6f, 4) | inferred |
| 56 | 0x4e8844 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6f, 4) | inferred |
| 57 | 0x4e884c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 58 | 0x4e884c | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4e884c | (unique, 0x10000159, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000159, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x4e885c | (unique, 0x1000009e, 4) = int_sdiv((ram, 0xd9b328, 4), (const, 0x280, 4)) | (unique, 0x1000009e, 4) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 61 | 0x4e8860 | (register, 0x5020, 4) = int2float((unique, 0x1000009e, 4)) | (register, 0x5020, 4) | (unique, 0x1000009e, 4) | inferred |
| 62 | 0x4e8864 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 63 | 0x4e8868 | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x4e8868 | (register, 0x5000, 16) = int_zext((register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5000, 4) | inferred |
| 65 | 0x4e886c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 66 | 0x4e886c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000161, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000161, 16) | inferred |
| 67 | 0x4e886c | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x8f, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x8f, 4) | inferred |
| 68 | 0x4e886c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8f, 4) | inferred |
| 69 | 0x4e886c | (unique, 0x10000161, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000161, 16) | (register, 0x5000, 16) | inferred |
| 70 | 0x4e8874 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 71 | 0x4e8874 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x93, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x93, 4) | inferred |
| 72 | 0x4e8874 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x93, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x93, 4) | inferred |
| 73 | 0x4e887c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 74 | 0x4e887c | (register, 0x5000, 16) = int_zext((unique, 0x10000171, 4)) | (register, 0x5000, 16) | (unique, 0x10000171, 4) | inferred |
| 75 | 0x4e887c | (unique, 0x10000171, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000171, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x4e8880 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 77 | 0x4e8880 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000175, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000175, 16) | inferred |
| 78 | 0x4e8880 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xa0, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xa0, 4) | inferred |
| 79 | 0x4e8880 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 80 | 0x4e8880 | (unique, 0x10000175, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000175, 16) | (register, 0x5000, 16) | inferred |
| 81 | 0x4e8884 | (unique, 0x1000018d, 8) = (unique, 0x10000185, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 82 | 0x4e8884 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 83 | 0x4e8884 | (unique, 0x10000185, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000185, 8) | (register, 0x40d8, 8) | inferred |
| 84 | 0x4e8884 | (unique, 0xcb00, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000018d, 8) | inferred |
| 85 | 0x4e8888 | (unique, 0x1000019d, 8) = (unique, 0x10000195, 8) + (const, 0xfffffffffffffff6, 8) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 86 | 0x4e8888 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 87 | 0x4e8888 | (unique, 0x10000195, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000195, 8) | (register, 0x40d8, 8) | inferred |
| 88 | 0x4e8888 | (unique, 0xcb00, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019d, 8) | inferred |
| 89 | 0x4e888c | (unique, 0x100001ad, 8) = (unique, 0x100001a5, 8) + (const, 0xfffffffffffffff5, 8) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0xfffffffffffffff5, 8) | exact |
| 90 | 0x4e888c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 91 | 0x4e888c | (unique, 0x100001a5, 8) = cast((register, 0x40d8, 8)) | (unique, 0x100001a5, 8) | (register, 0x40d8, 8) | inferred |
| 92 | 0x4e888c | (unique, 0xcb00, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ad, 8) | inferred |
| 93 | 0x4e8890 | (unique, 0x100001bd, 8) = (unique, 0x100001b5, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 94 | 0x4e8890 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 95 | 0x4e8890 | (unique, 0x100001b5, 8) = cast((register, 0x40d8, 8)) | (unique, 0x100001b5, 8) | (register, 0x40d8, 8) | inferred |
| 96 | 0x4e8890 | (unique, 0xcb00, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001bd, 8) | inferred |
| 97 | 0x4e8894 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 98 | 0x4e8898 | (ram, 0x327980, 8)((unique, 0x23700, 8), (unique, 0x4d400, 1), (unique, 0x4d400, 1), (unique, 0x4d400, 1), (unique, 0x4d400, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4d400, 1), (un... | inferred |
| 99 | 0x4e8898 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xb5, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xb5, 4) | inferred |
| 100 | 0x4e8898 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb5, 4) | inferred |
| 101 | 0x4e889c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 102 | 0x4e88a0 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 103 | 0x4e88a0 | (unique, 0x100001c5, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001c5, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 104 | 0x4e88a0 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xbe, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xbe, 4) | inferred |
| 105 | 0x4e88a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbe, 4) | inferred |
| 106 | 0x4e88a0 | (register, 0x4000, 4) = cast((unique, 0x100001c5, 4)) | (register, 0x4000, 4) | (unique, 0x100001c5, 4) | inferred |
| 107 | 0x4e88a8 | (ram, 0x3200a0, 8)((const, 0x3, 1)) |  | (ram, 0x3200a0, 8), (const, 0x3, 1) | inferred |
| 108 | 0x4e88a8 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xc3, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xc3, 4) | inferred |
| 109 | 0x4e88a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc3, 4) | inferred |
| 110 | 0x4e88ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 111 | 0x4e88ac | (unique, 0x100001d9, 8) = (unique, 0x100001d1, 8) + (const, 0xffffffffffffffe4, 8) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0xffffffffffffffe4, 8) | exact |
| 112 | 0x4e88ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x4e88ac | (unique, 0x100001c9, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0x100001c9, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 114 | 0x4e88ac | (unique, 0x10000111, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4e88ac | (unique, 0xef00, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c9, 8) | inferred |
| 116 | 0x4e88ac | (unique, 0x100001d1, 8) = cast((register, 0x40d8, 8)) | (unique, 0x100001d1, 8) | (register, 0x40d8, 8) | inferred |
| 117 | 0x4e88ac | (unique, 0x1a2300, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d9, 8) | inferred |
| 118 | 0x4e88b4 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x40b0, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 119 | 0x4e88b4 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xd2, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xd2, 4) | inferred |
| 120 | 0x4e88b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd2, 4) | inferred |
| 121 | 0x4e88b8 | (register, 0x4040, 4) = int_zext((ram, 0xa97468, 2)) | (register, 0x4040, 4) | (ram, 0xa97468, 2) | inferred |
| 122 | 0x4e88bc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 123 | 0x4e88bc | (unique, 0x22f00, 2) = (register, 0x40c0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40c0, 2), (const, 0x1, 2) | exact |
| 124 | 0x4e88bc | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 125 | 0x4e88bc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 126 | 0x4e88c0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x22f00, 2)) | (unique, 0x7cb00, 4) | (unique, 0x22f00, 2) | inferred |
| 127 | 0x4e88c8 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 128 | 0x4e88cc | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x100001e1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x100001e1, 4) | inferred |
| 129 | 0x4e88cc | if ((unique, 0x2400, 1)) goto (ram, 0x4e8810, 1) |  | (ram, 0x4e8810, 1), (unique, 0x2400, 1) | inferred |
| 130 | 0x4e88cc | (unique, 0x100001e1, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001e1, 4) | (register, 0x4040, 4) | inferred |
| 131 | 0x4e88d0 | (ram, 0xa97468, 2) = copy((const, 0x0, 2)) | (ram, 0xa97468, 2) | (const, 0x0, 2) | inferred |
| 132 | 0x4e88d4 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 133 | 0x4e88d4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 134 | 0x4e88f4 | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x4e88f4 | (ram, 0xa97468, 2) = copy((ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2) | inferred |
| 136 | 0x4e88f4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8764\n0x4e8794"]
    BB1["Block 1\n0x4e8798\n0x4e87d4"]
    BB2["Block 2\n0x4e8810\n0x4e8814"]
    BB3["Block 3\n0x4e87d8\n0x4e87dc"]
    BB4["Block 4\n0x4e87e0\n0x4e87e4"]
    BB5["Block 5\n0x4e87e8\n0x4e880c"]
    BB6["Block 6\n0x4e8818\n0x4e882c"]
    BB7["Block 7\n0x4e8834\n0x4e88b8"]
    BB8["Block 8\n0x4e88bc\n0x4e88cc"]
    BB9["Block 9\n0x4e88d0\n0x4e88d0"]
    BB10["Block 10\n0x4e88d4\n0x4e88f4"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8764 | 0x4e8794 | 0 | 2 |
| 1 | 0x4e8798 | 0x4e87d4 | 1 | 1 |
| 2 | 0x4e8810 | 0x4e8814 | 2 | 2 |
| 3 | 0x4e87d8 | 0x4e87dc | 1 | 2 |
| 4 | 0x4e87e0 | 0x4e87e4 | 1 | 2 |
| 5 | 0x4e87e8 | 0x4e880c | 1 | 1 |
| 6 | 0x4e8818 | 0x4e882c | 1 | 1 |
| 7 | 0x4e8834 | 0x4e88b8 | 3 | 1 |
| 8 | 0x4e88bc | 0x4e88cc | 2 | 2 |
| 9 | 0x4e88d0 | 0x4e88d0 | 1 | 1 |
| 10 | 0x4e88d4 | 0x4e88f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8764\n0x4e8797"]
    BB1["Block 1\n0x4e8798\n0x4e87d7"]
    BB2["Block 2\n0x4e87d8\n0x4e87df"]
    BB3["Block 3\n0x4e87e0\n0x4e87e7"]
    BB4["Block 4\n0x4e87e8\n0x4e880f"]
    BB5["Block 5\n0x4e8810\n0x4e8817"]
    BB6["Block 6\n0x4e8818\n0x4e881f"]
    BB7["Block 7\n0x4e8820\n0x4e882f"]
    BB8["Block 8\n0x4e8830\n0x4e8833"]
    BB9["Block 9\n0x4e8834\n0x4e88bb"]
    BB10["Block 10\n0x4e88bc\n0x4e88cf"]
    BB11["Block 11\n0x4e88d0\n0x4e88d3"]
    BB12["Block 12\n0x4e88d4\n0x4e88f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e8764 | 0x4e8797 | 13 |
| 1 | 0x4e8798 | 0x4e87d7 | 16 |
| 2 | 0x4e87d8 | 0x4e87df | 2 |
| 3 | 0x4e87e0 | 0x4e87e7 | 2 |
| 4 | 0x4e87e8 | 0x4e880f | 10 |
| 5 | 0x4e8810 | 0x4e8817 | 2 |
| 6 | 0x4e8818 | 0x4e881f | 2 |
| 7 | 0x4e8820 | 0x4e882f | 4 |
| 8 | 0x4e8830 | 0x4e8833 | 1 |
| 9 | 0x4e8834 | 0x4e88bb | 34 |
| 10 | 0x4e88bc | 0x4e88cf | 5 |
| 11 | 0x4e88d0 | 0x4e88d3 | 1 |
| 12 | 0x4e88d4 | 0x4e88f7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326000, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderPickUpText["RenderPickUpText"]
    RenderPickUpText_caller["RenderPickUpText"]
    RenderPickUpText_caller --> RenderPickUpText
    InsertNumberInString_callee["InsertNumberInString"]
    RenderPickUpText -->|"call"| InsertNumberInString_callee
    sprintf_callee["sprintf"]
    RenderPickUpText -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    RenderPickUpText -->|"call"| AsciiToGxtChar_callee
    SetProportional_callee["SetProportional"]
    RenderPickUpText -->|"call"| SetProportional_callee
    SetBackground_callee["SetBackground"]
    RenderPickUpText -->|"call"| SetBackground_callee
    None_callee[""]
    RenderPickUpText -->|"call"| None_callee
    SetScale_callee["SetScale"]
    RenderPickUpText -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    RenderPickUpText -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    RenderPickUpText -->|"call"| SetCentreSize_callee
    CRGBA_callee["CRGBA"]
    RenderPickUpText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    RenderPickUpText -->|"call"| SetColor_callee
    SetFontStyle_callee["SetFontStyle"]
    RenderPickUpText -->|"call"| SetFontStyle_callee
    PrintString_callee["PrintString"]
    RenderPickUpText -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderPickUpText` | `CPickups` | `0x31f850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x4e8808` | No | Yes | InsertNumberInString |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4e8820` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4e882c` | No | Yes | AsciiToGxtChar |
| `SetProportional` | `CFont` | `0x3248c0` | `0x4e8838` | No | Yes | SetProportional |
| `SetBackground` | `CFont` | `0x31f520` | `0x4e8844` | No | Yes | SetBackground |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4e8868` | No | No |  |
| `SetScale` | `CFont` | `0x320440` | `0x4e886c` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4e8874` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x4e8880` | No | Yes | SetCentreSize |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4e8898` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4e88a0` | No | Yes | SetColor |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x4e88a8` | No | Yes | SetFontStyle |
| `PrintString` | `CFont` | `0x329bc0` | `0x4e88b4` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940cd8` | — | — | DATA | No | Yes |
| `0x31f85c` | CPickups::RenderPickUpText | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872638` | — | — | INDIRECTION | No | Yes |
| `0x8b79e8` | — | — | DATA | No | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

