# Function: `ObrInt3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9894` |
| **Signature** | `void ObrInt3(Int32 Num1, Int32 Num2, Int32 Num3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x5d9894` .. `0x5d9b4b` |

## Function Metadata

**Comment:**

obrstr.cpp:59
DWARF DIE: 9ff97b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d9894
 * Signature: void ObrInt3(Int32 Num1, Int32 Num2, Int32 Num3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: DebugAddText @ 0x329010 | CDebug
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 */

/* obrstr.cpp:59
   DWARF DIE: 9ff97b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ObrInt3(Int32 Num1,Int32 Num2,Int32 Num3)

{
  uint uVar1;
  bool bVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  
                    /* Begin: inline void IntToStr(Int32 InNum, char * pString)
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???] */
  bVar2 = Num1 < 0;
  if (bVar2) {
    Num1 = -Num1;
    obrstr[0] = '-';
  }
  uVar4 = (uint)bVar2;
  if (Num1 * 0x10000 < 0x90001) {
    uVar5 = 1;
LAB_005d991c:
    uVar8 = (ulong)(uVar5 & 0xffff);
    pcVar7 = obrstr + (int)(uVar4 + uVar5 + -1);
    do {
      uVar8 = uVar8 - 1;
      *pcVar7 = (char)Num1 + (char)(Num1 / 10) * -10 + '0';
      pcVar7 = pcVar7 + -1;
      Num1 = Num1 / 10;
    } while (uVar8 != 0);
  }
  else {
    uVar5 = 1;
    uVar8 = (ulong)(uint)Num1;
    do {
      uVar1 = (uint)uVar8 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar8 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if (0 < (int)uVar5) goto LAB_005d991c;
  }
  obrstr[(int)(uVar4 + uVar5)] = '\0';
  sVar3 = strlen(obrstr);
  obrstr[sVar3 + 2] = '\0';
  (obrstr + sVar3)[0] = ' ';
  (obrstr + sVar3)[1] = ' ';
  bVar2 = Num2 < 0;
  if (bVar2) {
                    /* Begin: inline void IntToStr(Int32 InNum, char * pString)
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???] */
    Num2 = -Num2;
    obrstr2[0] = '-';
  }
  uVar4 = (uint)bVar2;
  uVar8 = (ulong)(uint)Num2;
  if (Num2 * 0x10000 < 0x90001) {
    uVar5 = 1;
LAB_005d99f8:
    uVar6 = (ulong)(uVar5 & 0xffff);
    pcVar7 = obrstr2 + (int)(uVar4 + uVar5 + -1);
    do {
      uVar1 = (int)uVar8 / 10;
      uVar6 = uVar6 - 1;
      *pcVar7 = (char)uVar8 + (char)uVar1 * -10 + '0';
      uVar8 = (ulong)uVar1;
      pcVar7 = pcVar7 + -1;
    } while (uVar6 != 0);
  }
  else {
    uVar5 = 1;
    uVar6 = uVar8;
    do {
      uVar1 = (uint)uVar6 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar6 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if (0 < (int)uVar5) goto LAB_005d99f8;
  }
  obrstr2[(int)(uVar4 + uVar5)] = '\0';
  strcat(obrstr,obrstr2);
  sVar3 = strlen(obrstr);
  obrstr[sVar3 + 2] = '\0';
  (obrstr + sVar3)[0] = ' ';
  (obrstr + sVar3)[1] = ' ';
  bVar2 = Num3 < 0;
  if (bVar2) {
                    /* Begin: inline void IntToStr(Int32 InNum, char * pString)
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???] */
    Num3 = -Num3;
    obrstr2[0] = '-';
  }
  uVar4 = (uint)bVar2;
  uVar8 = (ulong)(uint)Num3;
  if (Num3 * 0x10000 < 0x90001) {
    uVar5 = 1;
  }
  else {
    uVar5 = 1;
    uVar6 = uVar8;
    do {
      uVar1 = (uint)uVar6 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar6 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if ((int)uVar5 < 1) goto LAB_005d9b1c;
  }
  uVar6 = (ulong)(uVar5 & 0xffff);
  pcVar7 = obrstr2 + (int)(uVar4 + uVar5 + -1);
  do {
    uVar1 = (int)uVar8 / 10;
    uVar6 = uVar6 - 1;
    *pcVar7 = (char)uVar8 + (char)uVar1 * -10 + '0';
    uVar8 = (ulong)uVar1;
    pcVar7 = pcVar7 + -1;
  } while (uVar6 != 0);
LAB_005d9b1c:
  obrstr2[(int)(uVar4 + uVar5)] = '\0';
  strcat(obrstr,obrstr2);
  CDebug::DebugAddText(obrstr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d98a4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000022c, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5d98a4` | **CAST** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| 2 | `0x5d98a8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000021a, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5d98a8` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| 4 | `0x5d98b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x5d98b0` | **CBRANCH** | `` | `(ram, 0x5d98bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d98c8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 7 | `0x5d98cc` | **COPY** | `(ram, 0xcc288c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 8 | `0x5d98d4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000002d, 4), (const, 0x10000, 4)` | Integer multiplication |
| 9 | `0x5d98d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5d98d4` | **MULTIEQUAL** | `(unique, 0x1000002d, 4)` | `(unique, 0x56900, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5d98d4` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5d98dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 13 | `0x5d98dc` | **CBRANCH** | `` | `(ram, 0x5d9918, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d98e4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x5d98ec` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000208, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5d98ec` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| 17 | `0x5d98f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 18 | `0x5d98f0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x5d98f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5d98f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5d98f4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x100000bf, 2), (const, 0x1, 2)` | Integer addition |
| 22 | `0x5d98f8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5d98fc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000020c, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x5d98fc` | **SUBPIECE** | `(unique, 0x100000bf, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x5d98fc` | **CAST** | `(unique, 0x1000020c, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 26 | `0x5d9904` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 27 | `0x5d9908` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 28 | `0x5d9908` | **CBRANCH** | `` | `(ram, 0x5d98f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5d9910` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x1000020e, 4)` | Signed integer less-than (<) |
| 30 | `0x5d9910` | **CBRANCH** | `` | `(ram, 0x5d991c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5d9910` | **CAST** | `(unique, 0x1000020e, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 32 | `0x5d9918` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x5d991c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5d9924` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 35 | `0x5d992c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x5d9930` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 37 | `0x5d9930` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5d9938` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000212, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x5d9938` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5d9938` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5d9938` | **CAST** | `(unique, 0x10000212, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 42 | `0x5d993c` | **COPY** | `(unique, 0x100001f0, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 43 | `0x5d993c` | **COPY** | `(unique, 0x10000200, 4)` | `(unique, 0x1000002d, 4)` | Direct copy/assignment of a value |
| 44 | `0x5d9940` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5d9940` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001f0, 8), (unique, 0x100001f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5d9940` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000200, 4), (unique, 0x10000204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5d9940` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5d9940` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5d994c` | **INT_SDIV** | `(unique, 0x100000dd, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Signed integer division |
| 50 | `0x5d9950` | **INT_ADD** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000c5, 1), (unique, 0x100000c6, 1)` | Integer addition |
| 51 | `0x5d9950` | **INT_MULT** | `(unique, 0x100000c6, 1)` | `(unique, 0x100000c7, 1), (const, 0xf6, 1)` | Integer multiplication |
| 52 | `0x5d9954` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x100000c3, 1), (const, 0x30, 1)` | Integer addition |
| 53 | `0x5d9958` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 54 | `0x5d995c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5d995c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 56 | `0x5d995c` | **SUBPIECE** | `(unique, 0x100000c5, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x5d995c` | **SUBPIECE** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000dd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x5d995c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d995c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d9964` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x5d9964` | **CBRANCH** | `` | `(ram, 0x5d9940, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5d9964` | **COPY** | `(unique, 0x100001f8, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 63 | `0x5d9964` | **COPY** | `(unique, 0x10000204, 4)` | `(unique, 0x100000dd, 4)` | Direct copy/assignment of a value |
| 64 | `0x5d9968` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5d9968` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5d9968` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5d9970` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 68 | `0x5d9978` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000216, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x5d9978` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000100, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5d9978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x5d9978` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d9978` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d9978` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5d9978` | **CAST** | `(unique, 0x10000216, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 75 | `0x5d997c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000108, 8)` | Direct function call |
| 76 | `0x5d997c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d997c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d997c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5d9984` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000110, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5d9984` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5d998c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000140, 8), (unique, 0x10000190, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5d998c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x5d998c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d998c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d998c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5d998c` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 87 | `0x5d9990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x20, 1)` | Store value to memory address |
| 88 | `0x5d9990` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d9990` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d9990` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5d9990` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5d9990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x20, 1)` | Store value to memory address |
| 93 | `0x5d9994` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 94 | `0x5d9994` | **CBRANCH** | `` | `(ram, 0x5d99b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5d99a4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 96 | `0x5d99a8` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 97 | `0x5d99b0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000059, 4), (const, 0x10000, 4)` | Integer multiplication |
| 98 | `0x5d99b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x5d99b0` | **MULTIEQUAL** | `(unique, 0x10000059, 4)` | `(register, 0x4008, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5d99b0` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5d99b8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 102 | `0x5d99b8` | **CBRANCH** | `` | `(ram, 0x5d99f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5d99c0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 104 | `0x5d99c8` | **COPY** | `(unique, 0x100001c8, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 105 | `0x5d99cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 106 | `0x5d99cc` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x5d99cc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100001c8, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5d99cc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5d99d0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x100000c9, 2), (const, 0x1, 2)` | Integer addition |
| 110 | `0x5d99d4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x5d99d8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000021e, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x5d99d8` | **SUBPIECE** | `(unique, 0x100000c9, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x5d99d8` | **CAST** | `(unique, 0x1000021e, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 114 | `0x5d99e0` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 115 | `0x5d99e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 116 | `0x5d99e4` | **CBRANCH** | `` | `(ram, 0x5d99cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5d99ec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x10000220, 4)` | Signed integer less-than (<) |
| 118 | `0x5d99ec` | **CBRANCH** | `` | `(ram, 0x5d99f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5d99ec` | **CAST** | `(unique, 0x10000220, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 120 | `0x5d99f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 121 | `0x5d99f8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5d9a00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 123 | `0x5d9a08` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 124 | `0x5d9a0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 125 | `0x5d9a0c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x5d9a14` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000224, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x5d9a14` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000160, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5d9a14` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5d9a14` | **CAST** | `(unique, 0x10000224, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 130 | `0x5d9a18` | **COPY** | `(unique, 0x100001e0, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 131 | `0x5d9a1c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5d9a1c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001e0, 8), (unique, 0x100001e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5d9a1c` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x5d9a1c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5d9a1c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5d9a1c` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5d9a28` | **INT_SDIV** | `(unique, 0x100000e5, 4)` | `(register, 0x40a0, 4), (const, 0xa, 4)` | Signed integer division |
| 138 | `0x5d9a2c` | **INT_ADD** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000cf, 1), (unique, 0x100000d0, 1)` | Integer addition |
| 139 | `0x5d9a2c` | **INT_MULT** | `(unique, 0x100000d0, 1)` | `(unique, 0x100000d1, 1), (const, 0xf6, 1)` | Integer multiplication |
| 140 | `0x5d9a30` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x100000cd, 1), (const, 0x30, 1)` | Integer addition |
| 141 | `0x5d9a34` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 142 | `0x5d9a38` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x5d9a38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 144 | `0x5d9a38` | **SUBPIECE** | `(unique, 0x100000cf, 1)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x5d9a38` | **SUBPIECE** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x5d9a38` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5d9a38` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5d9a3c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000e5, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x5d9a40` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x5d9a40` | **CBRANCH** | `` | `(ram, 0x5d9a1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 151 | `0x5d9a40` | **COPY** | `(unique, 0x100001e8, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 152 | `0x5d9a44` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5d9a44` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5d9a44` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5d9a4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 156 | `0x5d9a58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000228, 4)` | Sign-extend integer to a larger bit-width |
| 157 | `0x5d9a58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000168, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5d9a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x5d9a58` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d9a58` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d9a58` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5d9a58` | **CAST** | `(unique, 0x10000228, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 163 | `0x5d9a5c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000118, 8), (unique, 0x10000180, 8)` | Direct function call |
| 164 | `0x5d9a5c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d9a5c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5d9a5c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5d9a5c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5d9a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000120, 8)` | Direct function call |
| 169 | `0x5d9a64` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d9a64` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d9a64` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5d9a6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000128, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5d9a6c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5d9a74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000150, 8), (unique, 0x10000198, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x5d9a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 176 | `0x5d9a74` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5d9a74` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5d9a74` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5d9a74` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 180 | `0x5d9a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x20, 1)` | Store value to memory address |
| 181 | `0x5d9a78` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5d9a78` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5d9a78` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x5d9a78` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x5d9a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x20, 1)` | Store value to memory address |
| 186 | `0x5d9a7c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 187 | `0x5d9a7c` | **CBRANCH** | `` | `(ram, 0x5d9a90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5d9a84` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4010, 4)` | Two's complement negation (unary minus) |
| 189 | `0x5d9a88` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 190 | `0x5d9a90` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000086, 4), (const, 0x10000, 4)` | Integer multiplication |
| 191 | `0x5d9a90` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x5d9a90` | **MULTIEQUAL** | `(unique, 0x10000086, 4)` | `(register, 0x4010, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5d9a90` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5d9a98` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 195 | `0x5d9a98` | **CBRANCH** | `` | `(ram, 0x5d9ad4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x5d9aa0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 197 | `0x5d9aa8` | **COPY** | `(unique, 0x100001c0, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 198 | `0x5d9aac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 199 | `0x5d9aac` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x5d9aac` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100001c0, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5d9aac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5d9ab0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x100000d3, 2), (const, 0x1, 2)` | Integer addition |
| 203 | `0x5d9ab4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x5d9ab8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000230, 2)` | Sign-extend integer to a larger bit-width |
| 205 | `0x5d9ab8` | **SUBPIECE** | `(unique, 0x100000d3, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x5d9ab8` | **CAST** | `(unique, 0x10000230, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 207 | `0x5d9ac0` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 208 | `0x5d9ac4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 209 | `0x5d9ac4` | **CBRANCH** | `` | `(ram, 0x5d9aac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x5d9acc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000232, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 211 | `0x5d9acc` | **CBRANCH** | `` | `(ram, 0x5d9ad8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5d9acc` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 213 | `0x5d9ad4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 214 | `0x5d9ad8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 215 | `0x5d9ad8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5d9ae0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 217 | `0x5d9ae4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 218 | `0x5d9ae4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x5d9aec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000236, 4)` | Sign-extend integer to a larger bit-width |
| 220 | `0x5d9aec` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000170, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5d9aec` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5d9aec` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 223 | `0x5d9af0` | **COPY** | `(unique, 0x100001d0, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 224 | `0x5d9af4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5d9af4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001d0, 8), (unique, 0x100001d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5d9af4` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x5d9af4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5d9af4` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5d9af4` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5d9b00` | **INT_SDIV** | `(unique, 0x100000ed, 4)` | `(register, 0x4098, 4), (const, 0xa, 4)` | Signed integer division |
| 231 | `0x5d9b04` | **INT_ADD** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000d9, 1), (unique, 0x100000da, 1)` | Integer addition |
| 232 | `0x5d9b04` | **INT_MULT** | `(unique, 0x100000da, 1)` | `(unique, 0x100000db, 1), (const, 0xf6, 1)` | Integer multiplication |
| 233 | `0x5d9b08` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x100000d7, 1), (const, 0x30, 1)` | Integer addition |
| 234 | `0x5d9b0c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 235 | `0x5d9b10` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5d9b10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 237 | `0x5d9b10` | **SUBPIECE** | `(unique, 0x100000d9, 1)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x5d9b10` | **SUBPIECE** | `(unique, 0x100000db, 1)` | `(unique, 0x100000ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x5d9b10` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5d9b10` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5d9b14` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100000ed, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x5d9b18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 243 | `0x5d9b18` | **CBRANCH** | `` | `(ram, 0x5d9af4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5d9b18` | **COPY** | `(unique, 0x100001d8, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 245 | `0x5d9b1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 246 | `0x5d9b1c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5d9b1c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5d9b1c` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5d9b20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000023a, 4)` | Sign-extend integer to a larger bit-width |
| 250 | `0x5d9b20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000178, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x5d9b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 252 | `0x5d9b20` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5d9b20` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d9b20` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5d9b20` | **CAST** | `(unique, 0x1000023a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 256 | `0x5d9b34` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000130, 8), (unique, 0x10000188, 8)` | Direct function call |
| 257 | `0x5d9b34` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5d9b34` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d9b34` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5d9b34` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5d9b48` | **CALL** | `` | `(ram, 0x329010, 8), (unique, 0x10000138, 8)` | Direct function call |
| 262 | `0x5d9b48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 263 | `0x5d9b48` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d9b48` | **COPY** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1)` | Direct copy/assignment of a value |
| 265 | `0x5d9b48` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5d9b48` | **COPY** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1)` | Direct copy/assignment of a value |
| 267 | `0x5d9b48` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_2COMP | Two's complement negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SDIV | Signed integer division |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 56 | 83 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 172 | 199 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 289 | 316 | 27 |
| uVar1 | (unique, 0x100000e5, 4) | ? | — | 489 | 1353 | 864 |
| uVar1 | (unique, 0x100000ed, 4) | ? | — | 429 | 1355 | 926 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 30 | 1218 | 1188 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 139 | 1251 | 1112 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 259 | 1288 | 1029 |
| Num2 | (unique, 0x56900, 4) | ? | — | 146 | 1260 | 1114 |
| Num2 | (unique, 0x10000059, 4) | ? | — | 152 | 1479 | 1327 |
| Num2 | (register, 0x4008, 4) | ? | — | 139 | 1260 | 1121 |
| Num1 | (unique, 0x56900, 4) | ? | — | 557 | 1224 | 667 |
| Num1 | (unique, 0x1000002d, 4) | ? | — | 36 | 1474 | 1438 |
| Num1 | (unique, 0x10000200, 4) | ? | — | 1212 | 1472 | 260 |
| Num1 | (unique, 0x10000204, 4) | ? | — | 1212 | 1473 | 261 |
| Num1 | (register, 0x4000, 4) | ? | — | 1212 | 1351 | 139 |
| Num1 | (register, 0x4000, 4) | ? | — | 30 | 1224 | 1194 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 69 | 1476 | 1407 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 185 | 1481 | 1296 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 302 | 1486 | 1184 |
| uVar5 | (register, 0x4048, 4) | ? | — | 106 | 1232 | 1126 |
| uVar5 | (register, 0x4048, 4) | ? | — | 499 | 1232 | 733 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1229 | 1327 | 98 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1229 | 1234 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1231 | 1233 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 222 | 1269 | 1047 |
| uVar5 | (register, 0x4048, 4) | ? | — | 439 | 1269 | 830 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1266 | 1335 | 69 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1266 | 1271 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1268 | 1270 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 336 | 1306 | 970 |
| uVar5 | (register, 0x4048, 4) | ? | — | 379 | 1306 | 927 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1303 | 1343 | 40 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1303 | 1308 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1305 | 1307 | 2 |
| Num3 | (unique, 0x56900, 4) | ? | — | 263 | 1297 | 1034 |
| Num3 | (unique, 0x10000086, 4) | ? | — | 269 | 1484 | 1215 |
| Num3 | (register, 0x4010, 4) | ? | — | 259 | 1297 | 1038 |
| uVar6 | (unique, 0x100001c0, 8) | ? | — | 1088 | 1464 | 376 |
| uVar6 | (unique, 0x100001c8, 8) | ? | — | 1091 | 1465 | 374 |
| uVar6 | (register, 0x4050, 8) | ? | — | 484 | 1057 | 573 |
| uVar6 | (register, 0x4050, 8) | ? | — | 447 | 1057 | 610 |
| uVar6 | (register, 0x4050, 8) | ? | — | 484 | 1057 | 573 |
| uVar6 | (register, 0x4050, 8) | ? | — | 424 | 1054 | 630 |
| uVar6 | (register, 0x4050, 8) | ? | — | 387 | 1054 | 667 |
| uVar6 | (register, 0x4050, 8) | ? | — | 424 | 1054 | 630 |
| uVar6 | (register, 0x4058, 8) | ? | — | 1067 | 1091 | 24 |
| uVar6 | (register, 0x4058, 8) | ? | — | 197 | 1091 | 894 |
| uVar6 | (register, 0x4058, 8) | ? | — | 1072 | 1088 | 16 |
| uVar6 | (register, 0x4058, 8) | ? | — | 314 | 1088 | 774 |
| sVar3 | (register, 0x4000, 8) | ? | — | 119 | 1456 | 1337 |
| sVar3 | (register, 0x4000, 8) | ? | — | 239 | 1457 | 1218 |
| uVar4 | (register, 0x4040, 4) | ? | — | 106 | 1218 | 1112 |
| uVar4 | (register, 0x4040, 4) | ? | — | 222 | 1251 | 1029 |
| uVar4 | (register, 0x4040, 4) | ? | — | 336 | 1288 | 952 |
| pcVar7 | (unique, 0x100001d0, 8) | ? | — | 1109 | 1466 | 357 |
| pcVar7 | (unique, 0x100001d8, 8) | ? | — | 1109 | 1467 | 358 |
| pcVar7 | (unique, 0x100001e0, 8) | ? | — | 1113 | 1468 | 355 |
| pcVar7 | (unique, 0x100001e8, 8) | ? | — | 1113 | 1469 | 356 |
| pcVar7 | (unique, 0x100001f0, 8) | ? | — | 1117 | 1470 | 353 |
| pcVar7 | (unique, 0x100001f8, 8) | ? | — | 1117 | 1471 | 354 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 547 | 1117 | 570 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 487 | 1113 | 626 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 427 | 1109 | 682 |
| uVar8 | (register, 0x4050, 8) | ? | — | 544 | 1060 | 516 |
| uVar8 | (register, 0x4050, 8) | ? | — | 507 | 1060 | 553 |
| uVar8 | (register, 0x4050, 8) | ? | — | 544 | 1060 | 516 |
| uVar8 | (register, 0x4058, 8) | ? | — | 1062 | 1094 | 32 |
| uVar8 | (register, 0x4058, 8) | ? | — | 55 | 1094 | 1039 |
| uVar8 | (register, 0x4058, 8) | ? | — | 81 | 1094 | 1013 |
| uVar8 | (register, 0x4098, 8) | ? | — | 1187 | 1347 | 160 |
| uVar8 | (register, 0x4098, 8) | ? | — | 25 | 1464 | 1439 |
| uVar8 | (register, 0x4098, 8) | ? | — | 429 | 1190 | 761 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 1196 | 1339 | 143 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 26 | 1465 | 1439 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 489 | 1199 | 710 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Num2 | typedef Int32 sdword | 3 |
| Num1 | typedef Int32 sdword | 6 |
| Num3 | typedef Int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Num2 | (unique, 0x10000059, 4) | 0x5d99b0 | CAST@0x5d98a8, INT_MULT@0x5d99b0 |
| Num1 | (unique, 0x1000002d, 4) | 0x5d98d4 | INT_MULT@0x5d98d4, CAST@0x5d98ec, COPY@0x5d993c |
| Num1 | (register, 0x4000, 4) | 0x5d9940 | INT_SDIV@0x5d994c, SUBPIECE@0x5d995c |
| uVar5 | (register, 0x4048, 4) | 0x5d9968 | INT_ADD@0x5d9970 |
| uVar5 | (register, 0x4048, 4) | 0x5d991c | INT_ADD@0x5d9924, INT_AND@0x5d9930, MULTIEQUAL@0x5d9968 |
| uVar5 | (register, 0x4048, 4) | 0x5d98f0 | SUBPIECE@0x5d98fc |
| uVar5 | (register, 0x4048, 4) | 0x5d9a44 | INT_ADD@0x5d9a4c |
| uVar5 | (register, 0x4048, 4) | 0x5d99f8 | INT_ADD@0x5d9a00, INT_AND@0x5d9a0c, MULTIEQUAL@0x5d9a44 |
| uVar5 | (register, 0x4048, 4) | 0x5d99cc | SUBPIECE@0x5d99d8 |
| uVar5 | (register, 0x4048, 4) | 0x5d9b1c | INT_ADD@0x5d9b1c |
| uVar5 | (register, 0x4048, 4) | 0x5d9ad8 | INT_ADD@0x5d9ad8, INT_AND@0x5d9ae4, MULTIEQUAL@0x5d9b1c |
| uVar5 | (register, 0x4048, 4) | 0x5d9aac | SUBPIECE@0x5d9ab8 |
| Num3 | (unique, 0x10000086, 4) | 0x5d9a90 | CAST@0x5d98a4, INT_MULT@0x5d9a90 |
| uVar6 | (register, 0x4050, 8) | 0x5d9a1c | INT_SUB@0x5d9a34 |
| uVar6 | (register, 0x4050, 8) | 0x5d9af4 | INT_SUB@0x5d9b0c |
| uVar6 | (register, 0x4058, 8) | 0x5d99cc | SUBPIECE@0x5d99cc |
| uVar6 | (register, 0x4058, 8) | 0x5d9aac | SUBPIECE@0x5d9aac |
| pcVar7 | (register, 0x4060, 8) | 0x5d9940 | PTRADD@0x5d995c, STORE@0x5d995c |
| pcVar7 | (register, 0x4060, 8) | 0x5d9a1c | PTRADD@0x5d9a38, STORE@0x5d9a38 |
| pcVar7 | (register, 0x4060, 8) | 0x5d9af4 | PTRADD@0x5d9b10, STORE@0x5d9b10 |
| uVar8 | (register, 0x4050, 8) | 0x5d9940 | INT_SUB@0x5d9958 |
| uVar8 | (register, 0x4058, 8) | 0x5d98f0 | SUBPIECE@0x5d98f0 |
| uVar8 | (register, 0x4098, 8) | 0x5d9af4 | SUBPIECE@0x5d9af4, SUBPIECE@0x5d9b10 |
| uVar8 | (register, 0x40a0, 8) | 0x5d9a1c | SUBPIECE@0x5d9a1c, SUBPIECE@0x5d9a38 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 198

## Decompiler AST

Nodes: 565 | Edges: 564

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d9894 | — |
| block_1 | BlockNode | B1 | 0x5d98bc | — |
| block_2 | BlockNode | B2 | 0x5d98d4 | — |
| block_3 | BlockNode | B3 | 0x5d9918 | — |
| block_4 | BlockNode | B4 | 0x5d98e0 | — |
| block_5 | BlockNode | B5 | 0x5d98f0 | — |
| block_6 | BlockNode | B6 | 0x5d990c | — |
| block_7 | BlockNode | B7 | 0x5d991c | — |
| block_8 | BlockNode | B8 | 0x5d9940 | — |
| block_9 | BlockNode | B9 | 0x5d9968 | — |
| block_10 | BlockNode | B10 | 0x5d9998 | — |
| block_11 | BlockNode | B11 | 0x5d99b0 | — |
| block_12 | BlockNode | B12 | 0x5d99f4 | — |
| block_13 | BlockNode | B13 | 0x5d99bc | — |
| block_14 | BlockNode | B14 | 0x5d99cc | — |
| block_15 | BlockNode | B15 | 0x5d99e8 | — |
| block_16 | BlockNode | B16 | 0x5d99f8 | — |
| block_17 | BlockNode | B17 | 0x5d9a1c | — |
| block_18 | BlockNode | B18 | 0x5d9a44 | — |
| block_19 | BlockNode | B19 | 0x5d9a80 | — |
| block_20 | BlockNode | B20 | 0x5d9a90 | — |
| block_21 | BlockNode | B21 | 0x5d9ad4 | — |
| block_22 | BlockNode | B22 | 0x5d9a9c | — |
| block_23 | BlockNode | B23 | 0x5d9aac | — |
| block_24 | BlockNode | B24 | 0x5d9ac8 | — |
| block_25 | BlockNode | B25 | 0x5d9ad8 | — |
| block_26 | BlockNode | B26 | 0x5d9af4 | — |
| block_27 | BlockNode | B27 | 0x5d9b1c | — |
| stmt_0 | StmtNode | assignment | 0x5d98a4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d98a4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000022c, 4) (unique, 0x10000086, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d98a8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000021a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d98a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000021a, 4) (unique, 0x10000059, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d98b0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5d98b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x5d98bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d98c8 | 6 |
| expr_13 | ExprNode | (unique, 0x56900, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d98cc | 7 |
| expr_15 | ExprNode | (ram, 0xcc288c, 1) (const, 0x2d, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d98d4 | 8 |
| expr_17 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x1000002d, 4), (const, 0x10000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d98d4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d98d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002d, 4) (unique, 0x56900, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d98d4 | 11 |
| expr_23 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d98dc | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5d98dc | 13 |
| expr_27 | ExprNode | None (ram, 0x5d9918, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d98e4 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d98ec | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (unique, 0x10000208, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d98ec | 16 |
| expr_33 | ExprNode | (unique, 0x10000208, 4) (unique, 0x1000002d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d98f0 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d98f0 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d98f0 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d98f0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d98f4 | 21 |
| expr_43 | ExprNode | (unique, 0x7c800, 2) (unique, 0x100000bf, 2), (const, 0x1, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d98f8 | 22 |
| expr_45 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d98fc | 23 |
| expr_47 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x1000020c, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d98fc | 24 |
| expr_49 | ExprNode | (unique, 0x100000bf, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d98fc | 25 |
| expr_51 | ExprNode | (unique, 0x1000020c, 2) (unique, 0x7c800, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d9904 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d9908 | 27 |
| expr_55 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5d9908 | 28 |
| expr_57 | ExprNode | None (ram, 0x5d98f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d9910 | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x1000020e, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5d9910 | 30 |
| expr_61 | ExprNode | None (ram, 0x5d991c, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d9910 | 31 |
| expr_63 | ExprNode | (unique, 0x1000020e, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d9918 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d991c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d9924 | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d992c | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d9930 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d9930 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d9938 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000212, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d9938 | 39 |
| expr_79 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000f8, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x5d9938 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d9938 | 41 |
| expr_83 | ExprNode | (unique, 0x10000212, 4) (unique, 0x78c00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d993c | 42 |
| expr_85 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x22800, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d993c | 43 |
| expr_87 | ExprNode | (unique, 0x10000200, 4) (unique, 0x1000002d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d9940 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d9940 | 45 |
| expr_91 | ExprNode | (register, 0x4060, 8) (unique, 0x100001f0, 8), (unique, 0x100001f8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d9940 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (unique, 0x10000200, 4), (unique, 0x10000204, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d9940 | 47 |
| expr_95 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d9940 | 48 |
| expr_97 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d994c | 49 |
| expr_99 | ExprNode | (unique, 0x100000dd, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d9950 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100000c5, 1), (unique, 0x100000c6, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d9950 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x100000c7, 1), (const, 0xf6, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d9954 | 52 |
| expr_105 | ExprNode | (unique, 0x74800, 1) (unique, 0x100000c3, 1), (const, 0x30, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d9958 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d995c | 54 |
| expr_109 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_110 | StmtNode | store | 0x5d995c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d995c | 56 |
| expr_113 | ExprNode | (unique, 0x100000c5, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d995c | 57 |
| expr_115 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000dd, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d995c | 58 |
| expr_117 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x224, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d995c | 59 |
| expr_119 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x224, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d9964 | 60 |
| expr_121 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5d9964 | 61 |
| expr_123 | ExprNode | None (ram, 0x5d9940, 1), (unique, 0x31400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d9964 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4060, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d9964 | 63 |
| expr_127 | ExprNode | (unique, 0x10000204, 4) (unique, 0x100000dd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d9968 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d9968 | 65 |
| expr_131 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d9968 | 66 |
| expr_133 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d9970 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d9978 | 68 |
| expr_137 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000216, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d9978 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000100, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | store | 0x5d9978 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d9978 | 71 |
| expr_143 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d9978 | 72 |
| expr_145 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d9978 | 73 |
| expr_147 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d9978 | 74 |
| expr_149 | ExprNode | (unique, 0x10000216, 4) (unique, 0x23d00, 4) | — | — |
| stmt_150 | StmtNode | call | 0x5d997c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000108, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d997c | 76 |
| expr_153 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d997c | 77 |
| expr_155 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x77, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d997c | 78 |
| expr_157 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d9984 | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000110, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_160 | StmtNode | assignment | 0x5d9984 | 80 |
| expr_161 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d998c | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000140, 8), (unique, 0x10000190, 8), (const,... | — | — |
| stmt_164 | StmtNode | store | 0x5d998c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d998c | 83 |
| expr_167 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x85, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d998c | 84 |
| expr_169 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x85, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d998c | 85 |
| expr_171 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d998c | 86 |
| expr_173 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | store | 0x5d9990 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x20, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d9990 | 88 |
| expr_177 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x88, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d9990 | 89 |
| expr_179 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x88, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d9990 | 90 |
| expr_181 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d9990 | 91 |
| expr_183 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5d9990 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x20, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d9994 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5d9994 | 94 |
| expr_189 | ExprNode | None (ram, 0x5d99b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d99a4 | 95 |
| expr_191 | ExprNode | (unique, 0x56900, 4) (register, 0x4008, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d99a8 | 96 |
| expr_193 | ExprNode | (ram, 0xcc290c, 1) (const, 0x2d, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d99b0 | 97 |
| expr_195 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000059, 4), (const, 0x10000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d99b0 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d99b0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000059, 4) (register, 0x4008, 4), (unique, 0x56900, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d99b0 | 100 |
| expr_201 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d99b8 | 101 |
| expr_203 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x5d99b8 | 102 |
| expr_205 | ExprNode | None (ram, 0x5d99f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d99c0 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d99c8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001c8, 8) (register, 0x40a0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d99cc | 105 |
| expr_211 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d99cc | 106 |
| expr_213 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d99cc | 107 |
| expr_215 | ExprNode | (register, 0x4058, 8) (unique, 0x100001c8, 8), (register, 0x4058, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d99cc | 108 |
| expr_217 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d99d0 | 109 |
| expr_219 | ExprNode | (unique, 0x7c800, 2) (unique, 0x100000c9, 2), (const, 0x1, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d99d4 | 110 |
| expr_221 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d99d8 | 111 |
| expr_223 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x1000021e, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d99d8 | 112 |
| expr_225 | ExprNode | (unique, 0x100000c9, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d99d8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000021e, 2) (unique, 0x7c800, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d99e0 | 114 |
| expr_229 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d99e4 | 115 |
| expr_231 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x5d99e4 | 116 |
| expr_233 | ExprNode | None (ram, 0x5d99cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d99ec | 117 |
| expr_235 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x10000220, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5d99ec | 118 |
| expr_237 | ExprNode | None (ram, 0x5d99f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d99ec | 119 |
| expr_239 | ExprNode | (unique, 0x10000220, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d99f4 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d99f8 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d9a00 | 122 |
| expr_245 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d9a08 | 123 |
| expr_247 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d9a0c | 124 |
| expr_249 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d9a0c | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d9a14 | 126 |
| expr_253 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000224, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d9a14 | 127 |
| expr_255 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000160, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x5d9a14 | 128 |
| expr_257 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d9a14 | 129 |
| expr_259 | ExprNode | (unique, 0x10000224, 4) (unique, 0x78c00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d9a18 | 130 |
| expr_261 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x22800, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d9a1c | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d9a1c | 132 |
| expr_265 | ExprNode | (register, 0x4060, 8) (unique, 0x100001e0, 8), (unique, 0x100001e8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d9a1c | 133 |
| expr_267 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d9a1c | 134 |
| expr_269 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d9a1c | 135 |
| expr_271 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d9a1c | 136 |
| expr_273 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d9a28 | 137 |
| expr_275 | ExprNode | (unique, 0x100000e5, 4) (register, 0x40a0, 4), (const, 0xa, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d9a2c | 138 |
| expr_277 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x100000cf, 1), (unique, 0x100000d0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d9a2c | 139 |
| expr_279 | ExprNode | (unique, 0x100000d0, 1) (unique, 0x100000d1, 1), (const, 0xf6, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d9a30 | 140 |
| expr_281 | ExprNode | (unique, 0x74800, 1) (unique, 0x100000cd, 1), (const, 0x30, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d9a34 | 141 |
| expr_283 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d9a38 | 142 |
| expr_285 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_286 | StmtNode | store | 0x5d9a38 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d9a38 | 144 |
| expr_289 | ExprNode | (unique, 0x100000cf, 1) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d9a38 | 145 |
| expr_291 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100000e5, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d9a38 | 146 |
| expr_293 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x1e8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d9a38 | 147 |
| expr_295 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x1e8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d9a3c | 148 |
| expr_297 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000e5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d9a40 | 149 |
| expr_299 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x5d9a40 | 150 |
| expr_301 | ExprNode | None (ram, 0x5d9a1c, 1), (unique, 0x31400, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d9a40 | 151 |
| expr_303 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4060, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d9a44 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d9a44 | 153 |
| expr_307 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d9a44 | 154 |
| expr_309 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d9a4c | 155 |
| expr_311 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d9a58 | 156 |
| expr_313 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000228, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d9a58 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000168, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_316 | StmtNode | store | 0x5d9a58 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d9a58 | 159 |
| expr_319 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xea, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d9a58 | 160 |
| expr_321 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xea, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d9a58 | 161 |
| expr_323 | ExprNode | (unique, 0x10000168, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d9a58 | 162 |
| expr_325 | ExprNode | (unique, 0x10000228, 4) (unique, 0x23d00, 4) | — | — |
| stmt_326 | StmtNode | call | 0x5d9a5c | 163 |
| expr_327 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x10000118, 8), (unique, 0x10000180, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d9a5c | 164 |
| expr_329 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xec, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d9a5c | 165 |
| expr_331 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xec, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d9a5c | 166 |
| expr_333 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d9a5c | 167 |
| expr_335 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_336 | StmtNode | call | 0x5d9a64 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000120, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d9a64 | 169 |
| expr_339 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xef, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d9a64 | 170 |
| expr_341 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xef, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d9a64 | 171 |
| expr_343 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d9a6c | 172 |
| expr_345 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000128, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_346 | StmtNode | assignment | 0x5d9a6c | 173 |
| expr_347 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d9a74 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000150, 8), (unique, 0x10000198, 8), (const,... | — | — |
| stmt_350 | StmtNode | store | 0x5d9a74 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d9a74 | 176 |
| expr_353 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xfd, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d9a74 | 177 |
| expr_355 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xfd, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d9a74 | 178 |
| expr_357 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d9a74 | 179 |
| expr_359 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_360 | StmtNode | store | 0x5d9a78 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x20, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d9a78 | 181 |
| expr_363 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x100, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d9a78 | 182 |
| expr_365 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x100, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d9a78 | 183 |
| expr_367 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d9a78 | 184 |
| expr_369 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | store | 0x5d9a78 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x20, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d9a7c | 186 |
| expr_373 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x5d9a7c | 187 |
| expr_375 | ExprNode | None (ram, 0x5d9a90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d9a84 | 188 |
| expr_377 | ExprNode | (unique, 0x56900, 4) (register, 0x4010, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d9a88 | 189 |
| expr_379 | ExprNode | (ram, 0xcc290c, 1) (const, 0x2d, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d9a90 | 190 |
| expr_381 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000086, 4), (const, 0x10000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d9a90 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d9a90 | 192 |
| expr_385 | ExprNode | (unique, 0x10000086, 4) (register, 0x4010, 4), (unique, 0x56900, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d9a90 | 193 |
| expr_387 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d9a98 | 194 |
| expr_389 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x5d9a98 | 195 |
| expr_391 | ExprNode | None (ram, 0x5d9ad4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d9aa0 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d9aa8 | 197 |
| expr_395 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4098, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d9aac | 198 |
| expr_397 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d9aac | 199 |
| expr_399 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d9aac | 200 |
| expr_401 | ExprNode | (register, 0x4058, 8) (unique, 0x100001c0, 8), (register, 0x4058, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d9aac | 201 |
| expr_403 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d9ab0 | 202 |
| expr_405 | ExprNode | (unique, 0x7c800, 2) (unique, 0x100000d3, 2), (const, 0x1, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d9ab4 | 203 |
| expr_407 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d9ab8 | 204 |
| expr_409 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000230, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d9ab8 | 205 |
| expr_411 | ExprNode | (unique, 0x100000d3, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d9ab8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000230, 2) (unique, 0x7c800, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d9ac0 | 207 |
| expr_415 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d9ac4 | 208 |
| expr_417 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x5d9ac4 | 209 |
| expr_419 | ExprNode | None (ram, 0x5d9aac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d9acc | 210 |
| expr_421 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000232, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x5d9acc | 211 |
| expr_423 | ExprNode | None (ram, 0x5d9ad8, 1), (unique, 0x2800, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d9acc | 212 |
| expr_425 | ExprNode | (unique, 0x10000232, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d9ad4 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d9ad8 | 214 |
| expr_429 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d9ad8 | 215 |
| expr_431 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d9ae0 | 216 |
| expr_433 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d9ae4 | 217 |
| expr_435 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d9ae4 | 218 |
| expr_437 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d9aec | 219 |
| expr_439 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000236, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d9aec | 220 |
| expr_441 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000170, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_442 | StmtNode | assignment | 0x5d9aec | 221 |
| expr_443 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d9aec | 222 |
| expr_445 | ExprNode | (unique, 0x10000236, 4) (unique, 0x78c00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d9af0 | 223 |
| expr_447 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x22800, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d9af4 | 224 |
| expr_449 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d9af4 | 225 |
| expr_451 | ExprNode | (register, 0x4060, 8) (unique, 0x100001d0, 8), (unique, 0x100001d8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d9af4 | 226 |
| expr_453 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d9af4 | 227 |
| expr_455 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d9af4 | 228 |
| expr_457 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x5d9af4 | 229 |
| expr_459 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d9b00 | 230 |
| expr_461 | ExprNode | (unique, 0x100000ed, 4) (register, 0x4098, 4), (const, 0xa, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5d9b04 | 231 |
| expr_463 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x100000d9, 1), (unique, 0x100000da, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d9b04 | 232 |
| expr_465 | ExprNode | (unique, 0x100000da, 1) (unique, 0x100000db, 1), (const, 0xf6, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x5d9b08 | 233 |
| expr_467 | ExprNode | (unique, 0x74800, 1) (unique, 0x100000d7, 1), (const, 0x30, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x5d9b0c | 234 |
| expr_469 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5d9b10 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d98a4 | (register, 0x4098, 8) = int_zext((unique, 0x1000022c, 4)) | (register, 0x4098, 8) | (unique, 0x1000022c, 4) | inferred |
| 1 | 0x5d98a4 | (unique, 0x1000022c, 4) = cast((unique, 0x10000086, 4)) | (unique, 0x1000022c, 4) | (unique, 0x10000086, 4) | inferred |
| 2 | 0x5d98a8 | (register, 0x40a0, 8) = int_zext((unique, 0x1000021a, 4)) | (register, 0x40a0, 8) | (unique, 0x1000021a, 4) | inferred |
| 3 | 0x5d98a8 | (unique, 0x1000021a, 4) = cast((unique, 0x10000059, 4)) | (unique, 0x1000021a, 4) | (unique, 0x10000059, 4) | inferred |
| 4 | 0x5d98b0 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5d98b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d98bc, 1) |  | (ram, 0x5d98bc, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5d98c8 | (unique, 0x56900, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x56900, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x5d98cc | (ram, 0xcc288c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc288c, 1) | (const, 0x2d, 1) | inferred |
| 8 | 0x5d98d4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x1000002d, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x1000002d, 4), (const, 0x10000, 4) | inferred |
| 9 | 0x5d98d4 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 10 | 0x5d98d4 | (unique, 0x1000002d, 4) = phi((unique, 0x56900, 4), (register, 0x4000, 4)) | (unique, 0x1000002d, 4) | (unique, 0x56900, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x5d98d4 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 12 | 0x5d98dc | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 13 | 0x5d98dc | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9918, 1) |  | (ram, 0x5d9918, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x5d98e4 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x5d98ec | (register, 0x4058, 8) = int_zext((unique, 0x10000208, 4)) | (register, 0x4058, 8) | (unique, 0x10000208, 4) | inferred |
| 16 | 0x5d98ec | (unique, 0x10000208, 4) = cast((unique, 0x1000002d, 4)) | (unique, 0x10000208, 4) | (unique, 0x1000002d, 4) | inferred |
| 17 | 0x5d98f0 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 18 | 0x5d98f0 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 19 | 0x5d98f0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 20 | 0x5d98f0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 21 | 0x5d98f4 | (unique, 0x7c800, 2) = (unique, 0x100000bf, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x100000bf, 2), (const, 0x1, 2) | exact |
| 22 | 0x5d98f8 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 23 | 0x5d98fc | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000020c, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000020c, 2) | inferred |
| 24 | 0x5d98fc | (unique, 0x100000bf, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x100000bf, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 25 | 0x5d98fc | (unique, 0x1000020c, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x1000020c, 2) | (unique, 0x7c800, 2) | inferred |
| 26 | 0x5d9904 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 27 | 0x5d9908 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 28 | 0x5d9908 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d98f0, 1) |  | (ram, 0x5d98f0, 1), (unique, 0x1d00, 1) | inferred |
| 29 | 0x5d9910 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x1000020e, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x1000020e, 4) | inferred |
| 30 | 0x5d9910 | if ((unique, 0x2800, 1)) goto (ram, 0x5d991c, 1) |  | (ram, 0x5d991c, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x5d9910 | (unique, 0x1000020e, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x1000020e, 4) | (unique, 0x7cb00, 4) | inferred |
| 32 | 0x5d9918 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x5d991c | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 34 | 0x5d9924 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 35 | 0x5d992c | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 36 | 0x5d9930 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 37 | 0x5d9930 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 38 | 0x5d9938 | (unique, 0xb700, 8) = int_sext((unique, 0x10000212, 4)) | (unique, 0xb700, 8) | (unique, 0x10000212, 4) | inferred |
| 39 | 0x5d9938 | (unique, 0x22800, 8) = ptradd((unique, 0x100000f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100000f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 40 | 0x5d9938 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 41 | 0x5d9938 | (unique, 0x10000212, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000212, 4) | (unique, 0x78c00, 4) | inferred |
| 42 | 0x5d993c | (unique, 0x100001f0, 8) = copy((unique, 0x22800, 8)) | (unique, 0x100001f0, 8) | (unique, 0x22800, 8) | inferred |
| 43 | 0x5d993c | (unique, 0x10000200, 4) = copy((unique, 0x1000002d, 4)) | (unique, 0x10000200, 4) | (unique, 0x1000002d, 4) | inferred |
| 44 | 0x5d9940 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 45 | 0x5d9940 | (register, 0x4060, 8) = phi((unique, 0x100001f0, 8), (unique, 0x100001f8, 8)) | (register, 0x4060, 8) | (unique, 0x100001f0, 8), (unique, 0x100001f8, 8) | inferred |
| 46 | 0x5d9940 | (register, 0x4000, 4) = phi((unique, 0x10000200, 4), (unique, 0x10000204, 4)) | (register, 0x4000, 4) | (unique, 0x10000200, 4), (unique, 0x10000204, 4) | inferred |
| 47 | 0x5d9940 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 48 | 0x5d9940 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 49 | 0x5d994c | (unique, 0x100000dd, 4) = int_sdiv((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x100000dd, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 50 | 0x5d9950 | (unique, 0x100000c3, 1) = (unique, 0x100000c5, 1) + (unique, 0x100000c6, 1) | (unique, 0x100000c3, 1) | (unique, 0x100000c5, 1), (unique, 0x100000c6, 1) | exact |
| 51 | 0x5d9950 | (unique, 0x100000c6, 1) = int_mult((unique, 0x100000c7, 1), (const, 0xf6, 1)) | (unique, 0x100000c6, 1) | (unique, 0x100000c7, 1), (const, 0xf6, 1) | inferred |
| 52 | 0x5d9954 | (unique, 0x74800, 1) = (unique, 0x100000c3, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x100000c3, 1), (const, 0x30, 1) | exact |
| 53 | 0x5d9958 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 54 | 0x5d995c | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 55 | 0x5d995c | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 56 | 0x5d995c | (unique, 0x100000c5, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100000c5, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 57 | 0x5d995c | (unique, 0x100000c7, 1) = subpiece((unique, 0x100000dd, 4), (const, 0x0, 4)) | (unique, 0x100000c7, 1) | (unique, 0x100000dd, 4), (const, 0x0, 4) | inferred |
| 58 | 0x5d995c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x224, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x224, 4) | inferred |
| 59 | 0x5d995c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x224, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x224, 4) | inferred |
| 60 | 0x5d9964 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5d9964 | if ((unique, 0x31400, 1)) goto (ram, 0x5d9940, 1) |  | (ram, 0x5d9940, 1), (unique, 0x31400, 1) | inferred |
| 62 | 0x5d9964 | (unique, 0x100001f8, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001f8, 8) | (register, 0x4060, 8) | inferred |
| 63 | 0x5d9964 | (unique, 0x10000204, 4) = copy((unique, 0x100000dd, 4)) | (unique, 0x10000204, 4) | (unique, 0x100000dd, 4) | inferred |
| 64 | 0x5d9968 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 65 | 0x5d9968 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 66 | 0x5d9968 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 67 | 0x5d9970 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 68 | 0x5d9978 | (unique, 0xb700, 8) = int_sext((unique, 0x10000216, 4)) | (unique, 0xb700, 8) | (unique, 0x10000216, 4) | inferred |
| 69 | 0x5d9978 | (unique, 0xe300, 8) = ptradd((unique, 0x10000100, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000100, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 70 | 0x5d9978 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 71 | 0x5d9978 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x75, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x75, 4) | inferred |
| 72 | 0x5d9978 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x75, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x75, 4) | inferred |
| 73 | 0x5d9978 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 74 | 0x5d9978 | (unique, 0x10000216, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000216, 4) | (unique, 0x23d00, 4) | inferred |
| 75 | 0x5d997c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000108, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000108, 8) | inferred |
| 76 | 0x5d997c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x77, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x77, 4) | inferred |
| 77 | 0x5d997c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x77, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x77, 4) | inferred |
| 78 | 0x5d997c | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 79 | 0x5d9984 | (unique, 0x24100, 8) = ptradd((unique, 0x10000110, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000110, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 80 | 0x5d9984 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 81 | 0x5d998c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000140, 8), (unique, 0x10000190, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000140, 8), (unique, 0x10000190, 8), (const, 0x1, 8) | inferred |
| 82 | 0x5d998c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x5d998c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x85, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x85, 4) | inferred |
| 84 | 0x5d998c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x85, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x85, 4) | inferred |
| 85 | 0x5d998c | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 86 | 0x5d998c | (unique, 0x10000190, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 87 | 0x5d9990 | *((unique, 0x100001a0, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x20, 1) | exact |
| 88 | 0x5d9990 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x88, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x88, 4) | inferred |
| 89 | 0x5d9990 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x88, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x88, 4) | inferred |
| 90 | 0x5d9990 | (unique, 0x100001a0, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001a0, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 91 | 0x5d9990 | (unique, 0x100001a8, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001a8, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 92 | 0x5d9990 | *((unique, 0x100001a8, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x20, 1) | exact |
| 93 | 0x5d9994 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 94 | 0x5d9994 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d99b0, 1) |  | (ram, 0x5d99b0, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x5d99a4 | (unique, 0x56900, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x56900, 4) | (register, 0x4008, 4) | inferred |
| 96 | 0x5d99a8 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 97 | 0x5d99b0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000059, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000059, 4), (const, 0x10000, 4) | inferred |
| 98 | 0x5d99b0 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 99 | 0x5d99b0 | (unique, 0x10000059, 4) = phi((register, 0x4008, 4), (unique, 0x56900, 4)) | (unique, 0x10000059, 4) | (register, 0x4008, 4), (unique, 0x56900, 4) | inferred |
| 100 | 0x5d99b0 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 101 | 0x5d99b8 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 102 | 0x5d99b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d99f4, 1) |  | (ram, 0x5d99f4, 1), (unique, 0x2b00, 1) | inferred |
| 103 | 0x5d99c0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 104 | 0x5d99c8 | (unique, 0x100001c8, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100001c8, 8) | (register, 0x40a0, 8) | inferred |
| 105 | 0x5d99cc | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 106 | 0x5d99cc | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 107 | 0x5d99cc | (register, 0x4058, 8) = phi((unique, 0x100001c8, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100001c8, 8), (register, 0x4058, 8) | inferred |
| 108 | 0x5d99cc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 109 | 0x5d99d0 | (unique, 0x7c800, 2) = (unique, 0x100000c9, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x100000c9, 2), (const, 0x1, 2) | exact |
| 110 | 0x5d99d4 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 111 | 0x5d99d8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000021e, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000021e, 2) | inferred |
| 112 | 0x5d99d8 | (unique, 0x100000c9, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x100000c9, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 113 | 0x5d99d8 | (unique, 0x1000021e, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x1000021e, 2) | (unique, 0x7c800, 2) | inferred |
| 114 | 0x5d99e0 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 115 | 0x5d99e4 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 116 | 0x5d99e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d99cc, 1) |  | (ram, 0x5d99cc, 1), (unique, 0x1d00, 1) | inferred |
| 117 | 0x5d99ec | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x10000220, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x10000220, 4) | inferred |
| 118 | 0x5d99ec | if ((unique, 0x2800, 1)) goto (ram, 0x5d99f8, 1) |  | (ram, 0x5d99f8, 1), (unique, 0x2800, 1) | inferred |
| 119 | 0x5d99ec | (unique, 0x10000220, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000220, 4) | (unique, 0x7cb00, 4) | inferred |
| 120 | 0x5d99f4 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 121 | 0x5d99f8 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 122 | 0x5d9a00 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 123 | 0x5d9a08 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 124 | 0x5d9a0c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 125 | 0x5d9a0c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 126 | 0x5d9a14 | (unique, 0xb700, 8) = int_sext((unique, 0x10000224, 4)) | (unique, 0xb700, 8) | (unique, 0x10000224, 4) | inferred |
| 127 | 0x5d9a14 | (unique, 0x22800, 8) = ptradd((unique, 0x10000160, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x10000160, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 128 | 0x5d9a14 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 129 | 0x5d9a14 | (unique, 0x10000224, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000224, 4) | (unique, 0x78c00, 4) | inferred |
| 130 | 0x5d9a18 | (unique, 0x100001e0, 8) = copy((unique, 0x22800, 8)) | (unique, 0x100001e0, 8) | (unique, 0x22800, 8) | inferred |
| 131 | 0x5d9a1c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 132 | 0x5d9a1c | (register, 0x4060, 8) = phi((unique, 0x100001e0, 8), (unique, 0x100001e8, 8)) | (register, 0x4060, 8) | (unique, 0x100001e0, 8), (unique, 0x100001e8, 8) | inferred |
| 133 | 0x5d9a1c | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 134 | 0x5d9a1c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 135 | 0x5d9a1c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 136 | 0x5d9a1c | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 137 | 0x5d9a28 | (unique, 0x100000e5, 4) = int_sdiv((register, 0x40a0, 4), (const, 0xa, 4)) | (unique, 0x100000e5, 4) | (register, 0x40a0, 4), (const, 0xa, 4) | inferred |
| 138 | 0x5d9a2c | (unique, 0x100000cd, 1) = (unique, 0x100000cf, 1) + (unique, 0x100000d0, 1) | (unique, 0x100000cd, 1) | (unique, 0x100000cf, 1), (unique, 0x100000d0, 1) | exact |
| 139 | 0x5d9a2c | (unique, 0x100000d0, 1) = int_mult((unique, 0x100000d1, 1), (const, 0xf6, 1)) | (unique, 0x100000d0, 1) | (unique, 0x100000d1, 1), (const, 0xf6, 1) | inferred |
| 140 | 0x5d9a30 | (unique, 0x74800, 1) = (unique, 0x100000cd, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x100000cd, 1), (const, 0x30, 1) | exact |
| 141 | 0x5d9a34 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 142 | 0x5d9a38 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 143 | 0x5d9a38 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 144 | 0x5d9a38 | (unique, 0x100000cf, 1) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100000cf, 1) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 145 | 0x5d9a38 | (unique, 0x100000d1, 1) = subpiece((unique, 0x100000e5, 4), (const, 0x0, 4)) | (unique, 0x100000d1, 1) | (unique, 0x100000e5, 4), (const, 0x0, 4) | inferred |
| 146 | 0x5d9a38 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1e8, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1e8, 4) | inferred |
| 147 | 0x5d9a38 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1e8, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1e8, 4) | inferred |
| 148 | 0x5d9a3c | (register, 0x40a0, 8) = int_zext((unique, 0x100000e5, 4)) | (register, 0x40a0, 8) | (unique, 0x100000e5, 4) | inferred |
| 149 | 0x5d9a40 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5d9a40 | if ((unique, 0x31400, 1)) goto (ram, 0x5d9a1c, 1) |  | (ram, 0x5d9a1c, 1), (unique, 0x31400, 1) | inferred |
| 151 | 0x5d9a40 | (unique, 0x100001e8, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001e8, 8) | (register, 0x4060, 8) | inferred |
| 152 | 0x5d9a44 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 153 | 0x5d9a44 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 154 | 0x5d9a44 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 155 | 0x5d9a4c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 156 | 0x5d9a58 | (unique, 0xb700, 8) = int_sext((unique, 0x10000228, 4)) | (unique, 0xb700, 8) | (unique, 0x10000228, 4) | inferred |
| 157 | 0x5d9a58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000168, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000168, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 158 | 0x5d9a58 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 159 | 0x5d9a58 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xea, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xea, 4) | inferred |
| 160 | 0x5d9a58 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xea, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xea, 4) | inferred |
| 161 | 0x5d9a58 | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 162 | 0x5d9a58 | (unique, 0x10000228, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000228, 4) | (unique, 0x23d00, 4) | inferred |
| 163 | 0x5d9a5c | (ram, 0x319af0, 8)((unique, 0x10000118, 8), (unique, 0x10000180, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000118, 8), (unique, 0x10000180, 8) | inferred |
| 164 | 0x5d9a5c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xec, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xec, 4) | inferred |
| 165 | 0x5d9a5c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xec, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xec, 4) | inferred |
| 166 | 0x5d9a5c | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 167 | 0x5d9a5c | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 168 | 0x5d9a64 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000120, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000120, 8) | inferred |
| 169 | 0x5d9a64 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xef, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xef, 4) | inferred |
| 170 | 0x5d9a64 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xef, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xef, 4) | inferred |
| 171 | 0x5d9a64 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 172 | 0x5d9a6c | (unique, 0x24100, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000128, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 173 | 0x5d9a6c | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 174 | 0x5d9a74 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000150, 8), (unique, 0x10000198, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000150, 8), (unique, 0x10000198, 8), (const, 0x1, 8) | inferred |
| 175 | 0x5d9a74 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 176 | 0x5d9a74 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xfd, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xfd, 4) | inferred |
| 177 | 0x5d9a74 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xfd, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xfd, 4) | inferred |
| 178 | 0x5d9a74 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 179 | 0x5d9a74 | (unique, 0x10000198, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 180 | 0x5d9a78 | *((unique, 0x100001b0, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x20, 1) | exact |
| 181 | 0x5d9a78 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x100, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x100, 4) | inferred |
| 182 | 0x5d9a78 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x100, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x100, 4) | inferred |
| 183 | 0x5d9a78 | (unique, 0x100001b0, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001b0, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 184 | 0x5d9a78 | (unique, 0x100001b8, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001b8, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 185 | 0x5d9a78 | *((unique, 0x100001b8, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x20, 1) | exact |
| 186 | 0x5d9a7c | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 187 | 0x5d9a7c | if ((unique, 0x30c00, 1)) goto (ram, 0x5d9a90, 1) |  | (ram, 0x5d9a90, 1), (unique, 0x30c00, 1) | inferred |
| 188 | 0x5d9a84 | (unique, 0x56900, 4) = int_2comp((register, 0x4010, 4)) | (unique, 0x56900, 4) | (register, 0x4010, 4) | inferred |
| 189 | 0x5d9a88 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 190 | 0x5d9a90 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000086, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000086, 4), (const, 0x10000, 4) | inferred |
| 191 | 0x5d9a90 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 192 | 0x5d9a90 | (unique, 0x10000086, 4) = phi((register, 0x4010, 4), (unique, 0x56900, 4)) | (unique, 0x10000086, 4) | (register, 0x4010, 4), (unique, 0x56900, 4) | inferred |
| 193 | 0x5d9a90 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 194 | 0x5d9a98 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 195 | 0x5d9a98 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9ad4, 1) |  | (ram, 0x5d9ad4, 1), (unique, 0x2b00, 1) | inferred |
| 196 | 0x5d9aa0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 197 | 0x5d9aa8 | (unique, 0x100001c0, 8) = copy((register, 0x4098, 8)) | (unique, 0x100001c0, 8) | (register, 0x4098, 8) | inferred |
| 198 | 0x5d9aac | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 199 | 0x5d9aac | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 200 | 0x5d9aac | (register, 0x4058, 8) = phi((unique, 0x100001c0, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100001c0, 8), (register, 0x4058, 8) | inferred |
| 201 | 0x5d9aac | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 202 | 0x5d9ab0 | (unique, 0x7c800, 2) = (unique, 0x100000d3, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x100000d3, 2), (const, 0x1, 2) | exact |
| 203 | 0x5d9ab4 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 204 | 0x5d9ab8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000230, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000230, 2) | inferred |
| 205 | 0x5d9ab8 | (unique, 0x100000d3, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x100000d3, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 206 | 0x5d9ab8 | (unique, 0x10000230, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000230, 2) | (unique, 0x7c800, 2) | inferred |
| 207 | 0x5d9ac0 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 208 | 0x5d9ac4 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 209 | 0x5d9ac4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d9aac, 1) |  | (ram, 0x5d9aac, 1), (unique, 0x1d00, 1) | inferred |
| 210 | 0x5d9acc | (unique, 0x2800, 1) = int_sless((unique, 0x10000232, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x10000232, 4), (const, 0x1, 4) | inferred |
| 211 | 0x5d9acc | if ((unique, 0x2800, 1)) goto (ram, 0x5d9ad8, 1) |  | (ram, 0x5d9ad8, 1), (unique, 0x2800, 1) | inferred |
| 212 | 0x5d9acc | (unique, 0x10000232, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000232, 4) | (unique, 0x7cb00, 4) | inferred |
| 213 | 0x5d9ad4 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 214 | 0x5d9ad8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 215 | 0x5d9ad8 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 216 | 0x5d9ae0 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 217 | 0x5d9ae4 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 218 | 0x5d9ae4 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 219 | 0x5d9aec | (unique, 0xb700, 8) = int_sext((unique, 0x10000236, 4)) | (unique, 0xb700, 8) | (unique, 0x10000236, 4) | inferred |
| 220 | 0x5d9aec | (unique, 0x22800, 8) = ptradd((unique, 0x10000170, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x10000170, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 221 | 0x5d9aec | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 222 | 0x5d9aec | (unique, 0x10000236, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000236, 4) | (unique, 0x78c00, 4) | inferred |
| 223 | 0x5d9af0 | (unique, 0x100001d0, 8) = copy((unique, 0x22800, 8)) | (unique, 0x100001d0, 8) | (unique, 0x22800, 8) | inferred |
| 224 | 0x5d9af4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 225 | 0x5d9af4 | (register, 0x4060, 8) = phi((unique, 0x100001d0, 8), (unique, 0x100001d8, 8)) | (register, 0x4060, 8) | (unique, 0x100001d0, 8), (unique, 0x100001d8, 8) | inferred |
| 226 | 0x5d9af4 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 227 | 0x5d9af4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 228 | 0x5d9af4 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 229 | 0x5d9af4 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 230 | 0x5d9b00 | (unique, 0x100000ed, 4) = int_sdiv((register, 0x4098, 4), (const, 0xa, 4)) | (unique, 0x100000ed, 4) | (register, 0x4098, 4), (const, 0xa, 4) | inferred |
| 231 | 0x5d9b04 | (unique, 0x100000d7, 1) = (unique, 0x100000d9, 1) + (unique, 0x100000da, 1) | (unique, 0x100000d7, 1) | (unique, 0x100000d9, 1), (unique, 0x100000da, 1) | exact |
| 232 | 0x5d9b04 | (unique, 0x100000da, 1) = int_mult((unique, 0x100000db, 1), (const, 0xf6, 1)) | (unique, 0x100000da, 1) | (unique, 0x100000db, 1), (const, 0xf6, 1) | inferred |
| 233 | 0x5d9b08 | (unique, 0x74800, 1) = (unique, 0x100000d7, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x100000d7, 1), (const, 0x30, 1) | exact |
| 234 | 0x5d9b0c | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 235 | 0x5d9b10 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 236 | 0x5d9b10 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 237 | 0x5d9b10 | (unique, 0x100000d9, 1) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100000d9, 1) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 238 | 0x5d9b10 | (unique, 0x100000db, 1) = subpiece((unique, 0x100000ed, 4), (const, 0x0, 4)) | (unique, 0x100000db, 1) | (unique, 0x100000ed, 4), (const, 0x0, 4) | inferred |
| 239 | 0x5d9b10 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1ac, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1ac, 4) | inferred |
| 240 | 0x5d9b10 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1ac, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1ac, 4) | inferred |
| 241 | 0x5d9b14 | (register, 0x4098, 8) = int_zext((unique, 0x100000ed, 4)) | (register, 0x4098, 8) | (unique, 0x100000ed, 4) | inferred |
| 242 | 0x5d9b18 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5d9b18 | if ((unique, 0x31400, 1)) goto (ram, 0x5d9af4, 1) |  | (ram, 0x5d9af4, 1), (unique, 0x31400, 1) | inferred |
| 244 | 0x5d9b18 | (unique, 0x100001d8, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001d8, 8) | (register, 0x4060, 8) | inferred |
| 245 | 0x5d9b1c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 246 | 0x5d9b1c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 247 | 0x5d9b1c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 248 | 0x5d9b1c | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 249 | 0x5d9b20 | (unique, 0xb700, 8) = int_sext((unique, 0x1000023a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000023a, 4) | inferred |
| 250 | 0x5d9b20 | (unique, 0xe300, 8) = ptradd((unique, 0x10000178, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000178, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 251 | 0x5d9b20 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 252 | 0x5d9b20 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x15a, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x15a, 4) | inferred |
| 253 | 0x5d9b20 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x15a, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x15a, 4) | inferred |
| 254 | 0x5d9b20 | (unique, 0x10000178, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000178, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 255 | 0x5d9b20 | (unique, 0x1000023a, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000023a, 4) | (unique, 0x23d00, 4) | inferred |
| 256 | 0x5d9b34 | (ram, 0x319af0, 8)((unique, 0x10000130, 8), (unique, 0x10000188, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000130, 8), (unique, 0x10000188, 8) | inferred |
| 257 | 0x5d9b34 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x161, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x161, 4) | inferred |
| 258 | 0x5d9b34 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x161, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x161, 4) | inferred |
| 259 | 0x5d9b34 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 260 | 0x5d9b34 | (unique, 0x10000188, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000188, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 261 | 0x5d9b48 | (ram, 0x329010, 8)((unique, 0x10000138, 8)) |  | (ram, 0x329010, 8), (unique, 0x10000138, 8) | inferred |
| 262 | 0x5d9b48 | return  |  | (const, 0x0, 8) | inferred |
| 263 | 0x5d9b48 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x176, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x176, 4) | inferred |
| 264 | 0x5d9b48 | (ram, 0xcc288c, 1) = copy((ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1) | inferred |
| 265 | 0x5d9b48 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x176, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x176, 4) | inferred |
| 266 | 0x5d9b48 | (ram, 0xcc290c, 1) = copy((ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1) | inferred |
| 267 | 0x5d9b48 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9894\n0x5d98b0"]
    BB1["Block 1\n0x5d98bc\n0x5d98d0"]
    BB2["Block 2\n0x5d98d4\n0x5d98dc"]
    BB3["Block 3\n0x5d9918\n0x5d9918"]
    BB4["Block 4\n0x5d98e0\n0x5d98ec"]
    BB5["Block 5\n0x5d98f0\n0x5d9908"]
    BB6["Block 6\n0x5d990c\n0x5d9910"]
    BB7["Block 7\n0x5d991c\n0x5d993c"]
    BB8["Block 8\n0x5d9940\n0x5d9964"]
    BB9["Block 9\n0x5d9968\n0x5d9994"]
    BB10["Block 10\n0x5d9998\n0x5d99ac"]
    BB11["Block 11\n0x5d99b0\n0x5d99b8"]
    BB12["Block 12\n0x5d99f4\n0x5d99f4"]
    BB13["Block 13\n0x5d99bc\n0x5d99c8"]
    BB14["Block 14\n0x5d99cc\n0x5d99e4"]
    BB15["Block 15\n0x5d99e8\n0x5d99ec"]
    BB16["Block 16\n0x5d99f8\n0x5d9a18"]
    BB17["Block 17\n0x5d9a1c\n0x5d9a40"]
    BB18["Block 18\n0x5d9a44\n0x5d9a7c"]
    BB19["Block 19\n0x5d9a80\n0x5d9a8c"]
    BB20["Block 20\n0x5d9a90\n0x5d9a98"]
    BB21["Block 21\n0x5d9ad4\n0x5d9ad4"]
    BB22["Block 22\n0x5d9a9c\n0x5d9aa8"]
    BB23["Block 23\n0x5d9aac\n0x5d9ac4"]
    BB24["Block 24\n0x5d9ac8\n0x5d9acc"]
    BB25["Block 25\n0x5d9ad8\n0x5d9af0"]
    BB26["Block 26\n0x5d9af4\n0x5d9b18"]
    BB27["Block 27\n0x5d9b1c\n0x5d9b48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d9894 | 0x5d98b0 | 0 | 2 |
| 1 | 0x5d98bc | 0x5d98d0 | 1 | 1 |
| 2 | 0x5d98d4 | 0x5d98dc | 2 | 2 |
| 3 | 0x5d9918 | 0x5d9918 | 1 | 1 |
| 4 | 0x5d98e0 | 0x5d98ec | 1 | 1 |
| 5 | 0x5d98f0 | 0x5d9908 | 2 | 2 |
| 6 | 0x5d990c | 0x5d9910 | 1 | 2 |
| 7 | 0x5d991c | 0x5d993c | 2 | 1 |
| 8 | 0x5d9940 | 0x5d9964 | 2 | 2 |
| 9 | 0x5d9968 | 0x5d9994 | 2 | 2 |
| 10 | 0x5d9998 | 0x5d99ac | 1 | 1 |
| 11 | 0x5d99b0 | 0x5d99b8 | 2 | 2 |
| 12 | 0x5d99f4 | 0x5d99f4 | 1 | 1 |
| 13 | 0x5d99bc | 0x5d99c8 | 1 | 1 |
| 14 | 0x5d99cc | 0x5d99e4 | 2 | 2 |
| 15 | 0x5d99e8 | 0x5d99ec | 1 | 2 |
| 16 | 0x5d99f8 | 0x5d9a18 | 2 | 1 |
| 17 | 0x5d9a1c | 0x5d9a40 | 2 | 2 |
| 18 | 0x5d9a44 | 0x5d9a7c | 2 | 2 |
| 19 | 0x5d9a80 | 0x5d9a8c | 1 | 1 |
| 20 | 0x5d9a90 | 0x5d9a98 | 2 | 2 |
| 21 | 0x5d9ad4 | 0x5d9ad4 | 1 | 1 |
| 22 | 0x5d9a9c | 0x5d9aa8 | 1 | 1 |
| 23 | 0x5d9aac | 0x5d9ac4 | 2 | 2 |
| 24 | 0x5d9ac8 | 0x5d9acc | 1 | 2 |
| 25 | 0x5d9ad8 | 0x5d9af0 | 2 | 1 |
| 26 | 0x5d9af4 | 0x5d9b18 | 2 | 2 |
| 27 | 0x5d9b1c | 0x5d9b48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9894\n0x5d98b3"]
    BB1["Block 1\n0x5d98b4\n0x5d98bb"]
    BB2["Block 2\n0x5d98bc\n0x5d98d3"]
    BB3["Block 3\n0x5d98d4\n0x5d98df"]
    BB4["Block 4\n0x5d98e0\n0x5d98ef"]
    BB5["Block 5\n0x5d98f0\n0x5d990b"]
    BB6["Block 6\n0x5d990c\n0x5d9913"]
    BB7["Block 7\n0x5d9914\n0x5d9917"]
    BB8["Block 8\n0x5d9918\n0x5d991b"]
    BB9["Block 9\n0x5d991c\n0x5d993f"]
    BB10["Block 10\n0x5d9940\n0x5d9967"]
    BB11["Block 11\n0x5d9968\n0x5d9997"]
    BB12["Block 12\n0x5d9998\n0x5d99af"]
    BB13["Block 13\n0x5d99b0\n0x5d99bb"]
    BB14["Block 14\n0x5d99bc\n0x5d99cb"]
    BB15["Block 15\n0x5d99cc\n0x5d99e7"]
    BB16["Block 16\n0x5d99e8\n0x5d99ef"]
    BB17["Block 17\n0x5d99f0\n0x5d99f3"]
    BB18["Block 18\n0x5d99f4\n0x5d99f7"]
    BB19["Block 19\n0x5d99f8\n0x5d9a1b"]
    BB20["Block 20\n0x5d9a1c\n0x5d9a43"]
    BB21["Block 21\n0x5d9a44\n0x5d9a7f"]
    BB22["Block 22\n0x5d9a80\n0x5d9a8f"]
    BB23["Block 23\n0x5d9a90\n0x5d9a9b"]
    BB24["Block 24\n0x5d9a9c\n0x5d9aab"]
    BB25["Block 25\n0x5d9aac\n0x5d9ac7"]
    BB26["Block 26\n0x5d9ac8\n0x5d9acf"]
    BB27["Block 27\n0x5d9ad0\n0x5d9ad3"]
    BB28["Block 28\n0x5d9ad4\n0x5d9ad7"]
    BB29["Block 29\n0x5d9ad8\n0x5d9af3"]
    BB30["Block 30\n0x5d9af4\n0x5d9b1b"]
    BB31["Block 31\n0x5d9b1c\n0x5d9b4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d9894 | 0x5d98b3 | 8 |
| 1 | 0x5d98b4 | 0x5d98bb | 2 |
| 2 | 0x5d98bc | 0x5d98d3 | 6 |
| 3 | 0x5d98d4 | 0x5d98df | 3 |
| 4 | 0x5d98e0 | 0x5d98ef | 4 |
| 5 | 0x5d98f0 | 0x5d990b | 7 |
| 6 | 0x5d990c | 0x5d9913 | 2 |
| 7 | 0x5d9914 | 0x5d9917 | 1 |
| 8 | 0x5d9918 | 0x5d991b | 1 |
| 9 | 0x5d991c | 0x5d993f | 9 |
| 10 | 0x5d9940 | 0x5d9967 | 10 |
| 11 | 0x5d9968 | 0x5d9997 | 12 |
| 12 | 0x5d9998 | 0x5d99af | 6 |
| 13 | 0x5d99b0 | 0x5d99bb | 3 |
| 14 | 0x5d99bc | 0x5d99cb | 4 |
| 15 | 0x5d99cc | 0x5d99e7 | 7 |
| 16 | 0x5d99e8 | 0x5d99ef | 2 |
| 17 | 0x5d99f0 | 0x5d99f3 | 1 |
| 18 | 0x5d99f4 | 0x5d99f7 | 1 |
| 19 | 0x5d99f8 | 0x5d9a1b | 9 |
| 20 | 0x5d9a1c | 0x5d9a43 | 10 |
| 21 | 0x5d9a44 | 0x5d9a7f | 15 |
| 22 | 0x5d9a80 | 0x5d9a8f | 4 |
| 23 | 0x5d9a90 | 0x5d9a9b | 3 |
| 24 | 0x5d9a9c | 0x5d9aab | 4 |
| 25 | 0x5d9aac | 0x5d9ac7 | 7 |
| 26 | 0x5d9ac8 | 0x5d9acf | 2 |
| 27 | 0x5d9ad0 | 0x5d9ad3 | 1 |
| 28 | 0x5d9ad4 | 0x5d9ad7 | 1 |
| 29 | 0x5d9ad8 | 0x5d9af3 | 7 |
| 30 | 0x5d9af4 | 0x5d9b1b | 10 |
| 31 | 0x5d9b1c | 0x5d9b4b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 17 |
| 11 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 20 | 25 |
| 25 | 26 |
| 20 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Num2 | typedef Int32 sdword |
| parameter | Num1 | typedef Int32 sdword |
| parameter | Num3 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001b0, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x329010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ObrInt3["ObrInt3"]
    strlen_callee["strlen"]
    ObrInt3 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt3 -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ObrInt3 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt3 -->|"call"| strcat_callee
    DebugAddText_callee["DebugAddText"]
    ObrInt3 -->|"call"| DebugAddText_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d997c` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d9a5c` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d9a64` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d9b34` | No | Yes | strcat |
| `DebugAddText` | `CDebug` | `0x329010` | `0x5d9b48` | No | Yes | DebugAddText |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878988` | — | — | INDIRECTION | No | Yes |
| `0x8d06f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ObrInt3 | — | WRITE | Yes | Yes |
