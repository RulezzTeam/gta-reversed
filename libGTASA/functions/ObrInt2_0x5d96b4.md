# Function: `ObrInt2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d96b4` |
| **Signature** | `void ObrInt2(Int32 Num1, Int32 Num2)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x5d96b4` .. `0x5d9893` |

## Function Metadata

**Comment:**

obrstr.cpp:50
DWARF DIE: 9ff8dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d96b4
 * Signature: void ObrInt2(Int32 Num1, Int32 Num2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: DebugAddText @ 0x329010 | CDebug
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* obrstr.cpp:50
   DWARF DIE: 9ff8dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ObrInt2(Int32 Num1,Int32 Num2)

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
LAB_005d9738:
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
    if (0 < (int)uVar5) goto LAB_005d9738;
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
  }
  else {
    uVar5 = 1;
    uVar6 = uVar8;
    do {
      uVar1 = (uint)uVar6 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar6 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if ((int)uVar5 < 1) goto LAB_005d9860;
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
LAB_005d9860:
  obrstr2[(int)(uVar4 + uVar5)] = '\0';
  strcat(obrstr,obrstr2);
  CDebug::DebugAddText(obrstr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d96c4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000154, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5d96c4` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| 2 | `0x5d96cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3 | `0x5d96cc` | **CBRANCH** | `` | `(ram, 0x5d96d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d96e4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 5 | `0x5d96e8` | **COPY** | `(ram, 0xcc288c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 6 | `0x5d96f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000001b, 4), (const, 0x10000, 4)` | Integer multiplication |
| 7 | `0x5d96f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5d96f0` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x56900, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d96f0` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d96f8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 11 | `0x5d96f8` | **CBRANCH** | `` | `(ram, 0x5d9734, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d9700` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x5d9708` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000142, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5d9708` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| 15 | `0x5d970c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16 | `0x5d970c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x5d970c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5d970c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5d9710` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000007c, 2), (const, 0x1, 2)` | Integer addition |
| 20 | `0x5d9714` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x5d9718` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000146, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x5d9718` | **SUBPIECE** | `(unique, 0x1000007c, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x5d9718` | **CAST** | `(unique, 0x10000146, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 24 | `0x5d9720` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 25 | `0x5d9724` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 26 | `0x5d9724` | **CBRANCH** | `` | `(ram, 0x5d970c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5d972c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x10000148, 4)` | Signed integer less-than (<) |
| 28 | `0x5d972c` | **CBRANCH** | `` | `(ram, 0x5d9738, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5d972c` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 30 | `0x5d9734` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x5d9738` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5d9740` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 33 | `0x5d9748` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x5d974c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 35 | `0x5d974c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x5d9754` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000014c, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x5d9754` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000a2, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5d9754` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5d9754` | **CAST** | `(unique, 0x1000014c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 40 | `0x5d9758` | **COPY** | `(unique, 0x1000012a, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 41 | `0x5d9758` | **COPY** | `(unique, 0x1000013a, 4)` | `(unique, 0x1000001b, 4)` | Direct copy/assignment of a value |
| 42 | `0x5d975c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5d975c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000012a, 8), (unique, 0x10000132, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5d975c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5d975c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5d975c` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5d9768` | **INT_SDIV** | `(unique, 0x10000090, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Signed integer division |
| 48 | `0x5d976c` | **INT_ADD** | `(unique, 0x10000080, 1)` | `(unique, 0x10000082, 1), (unique, 0x10000083, 1)` | Integer addition |
| 49 | `0x5d976c` | **INT_MULT** | `(unique, 0x10000083, 1)` | `(unique, 0x10000084, 1), (const, 0xf6, 1)` | Integer multiplication |
| 50 | `0x5d9770` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000080, 1), (const, 0x30, 1)` | Integer addition |
| 51 | `0x5d9774` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 52 | `0x5d9778` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5d9778` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 54 | `0x5d9778` | **SUBPIECE** | `(unique, 0x10000082, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x5d9778` | **SUBPIECE** | `(unique, 0x10000084, 1)` | `(unique, 0x10000090, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x5d9778` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d9778` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d9780` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x5d9780` | **CBRANCH** | `` | `(ram, 0x5d975c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5d9780` | **COPY** | `(unique, 0x10000132, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 61 | `0x5d9780` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| 62 | `0x5d9784` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5d9784` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5d9784` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5d978c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 66 | `0x5d9794` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000150, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x5d9794` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5d9794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x5d9794` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d9794` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d9794` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5d9794` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 73 | `0x5d9798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 74 | `0x5d9798` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d9798` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d9798` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5d97a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ba, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5d97a0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5d97a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d2, 8), (unique, 0x100000fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5d97a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x5d97a8` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d97a8` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d97a8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5d97a8` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 85 | `0x5d97ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x20, 1)` | Store value to memory address |
| 86 | `0x5d97ac` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d97ac` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d97ac` | **PTRADD** | `(unique, 0x10000102, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5d97ac` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5d97ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x20, 1)` | Store value to memory address |
| 91 | `0x5d97b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 92 | `0x5d97b0` | **CBRANCH** | `` | `(ram, 0x5d97cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5d97c0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 94 | `0x5d97c4` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 95 | `0x5d97cc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000047, 4), (const, 0x10000, 4)` | Integer multiplication |
| 96 | `0x5d97cc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x5d97cc` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(register, 0x4008, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5d97cc` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5d97d4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 100 | `0x5d97d4` | **CBRANCH** | `` | `(ram, 0x5d9810, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5d97dc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 102 | `0x5d97e4` | **COPY** | `(unique, 0x10000112, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 103 | `0x5d97e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 104 | `0x5d97e8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x5d97e8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000112, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5d97e8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5d97ec` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000086, 2), (const, 0x1, 2)` | Integer addition |
| 108 | `0x5d97f0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x5d97f4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000158, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x5d97f4` | **SUBPIECE** | `(unique, 0x10000086, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x5d97f4` | **CAST** | `(unique, 0x10000158, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 112 | `0x5d97fc` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 113 | `0x5d9800` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 114 | `0x5d9800` | **CBRANCH** | `` | `(ram, 0x5d97e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5d9808` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000015a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 116 | `0x5d9808` | **CBRANCH** | `` | `(ram, 0x5d9814, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5d9808` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 118 | `0x5d9810` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 119 | `0x5d9814` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5d981c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 121 | `0x5d9824` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 122 | `0x5d9828` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 123 | `0x5d9828` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 124 | `0x5d9830` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000015e, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x5d9830` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000e2, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5d9830` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5d9830` | **CAST** | `(unique, 0x1000015e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 128 | `0x5d9834` | **COPY** | `(unique, 0x1000011a, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 129 | `0x5d9838` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5d9838` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000011a, 8), (unique, 0x10000122, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5d9838` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x5d9838` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5d9838` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5d9838` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5d9844` | **INT_SDIV** | `(unique, 0x10000098, 4)` | `(register, 0x4098, 4), (const, 0xa, 4)` | Signed integer division |
| 136 | `0x5d9848` | **INT_ADD** | `(unique, 0x1000008a, 1)` | `(unique, 0x1000008c, 1), (unique, 0x1000008d, 1)` | Integer addition |
| 137 | `0x5d9848` | **INT_MULT** | `(unique, 0x1000008d, 1)` | `(unique, 0x1000008e, 1), (const, 0xf6, 1)` | Integer multiplication |
| 138 | `0x5d984c` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x1000008a, 1), (const, 0x30, 1)` | Integer addition |
| 139 | `0x5d9850` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 140 | `0x5d9854` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x5d9854` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 142 | `0x5d9854` | **SUBPIECE** | `(unique, 0x1000008c, 1)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x5d9854` | **SUBPIECE** | `(unique, 0x1000008e, 1)` | `(unique, 0x10000098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x5d9854` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d9854` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d9858` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000098, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x5d985c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x5d985c` | **CBRANCH** | `` | `(ram, 0x5d9838, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5d985c` | **COPY** | `(unique, 0x10000122, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 150 | `0x5d9860` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5d9860` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5d9860` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5d9868` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 154 | `0x5d9870` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000162, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x5d9870` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ea, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x5d9870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x5d9870` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d9870` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d9870` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5d9870` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 161 | `0x5d987c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100000c2, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 162 | `0x5d987c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d987c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d987c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5d987c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5d9890` | **CALL** | `` | `(ram, 0x329010, 8), (unique, 0x100000ca, 8)` | Direct function call |
| 167 | `0x5d9890` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x5d9890` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d9890` | **COPY** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1)` | Direct copy/assignment of a value |
| 170 | `0x5d9890` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d9890` | **COPY** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1)` | Direct copy/assignment of a value |
| 172 | `0x5d9890` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |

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
| uVar6 | (unique, 0x10000112, 8) | ? | — | 729 | 966 | 237 |
| uVar6 | (register, 0x4050, 8) | ? | — | 304 | 707 | 403 |
| uVar6 | (register, 0x4050, 8) | ? | — | 267 | 707 | 440 |
| uVar6 | (register, 0x4050, 8) | ? | — | 304 | 707 | 403 |
| uVar6 | (register, 0x4058, 8) | ? | — | 717 | 729 | 12 |
| uVar6 | (register, 0x4058, 8) | ? | — | 193 | 729 | 536 |
| pcVar7 | (unique, 0x1000011a, 8) | ? | — | 743 | 967 | 224 |
| pcVar7 | (unique, 0x10000122, 8) | ? | — | 743 | 968 | 225 |
| pcVar7 | (unique, 0x1000012a, 8) | ? | — | 747 | 969 | 222 |
| pcVar7 | (unique, 0x10000132, 8) | ? | — | 747 | 970 | 223 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 367 | 747 | 380 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 307 | 743 | 436 |
| Num2 | (unique, 0x56900, 4) | ? | — | 142 | 855 | 713 |
| Num2 | (unique, 0x10000047, 4) | ? | — | 148 | 978 | 830 |
| Num2 | (register, 0x4008, 4) | ? | — | 135 | 855 | 720 |
| uVar4 | (register, 0x4040, 4) | ? | — | 102 | 813 | 711 |
| uVar4 | (register, 0x4040, 4) | ? | — | 218 | 846 | 628 |
| Num1 | (unique, 0x56900, 4) | ? | — | 377 | 819 | 442 |
| Num1 | (unique, 0x1000001b, 4) | ? | — | 32 | 973 | 941 |
| Num1 | (unique, 0x1000013a, 4) | ? | — | 808 | 971 | 163 |
| Num1 | (unique, 0x1000013e, 4) | ? | — | 808 | 972 | 164 |
| Num1 | (register, 0x4000, 4) | ? | — | 808 | 900 | 92 |
| Num1 | (register, 0x4000, 4) | ? | — | 26 | 819 | 793 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 65 | 975 | 910 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 181 | 980 | 799 |
| uVar5 | (register, 0x4048, 4) | ? | — | 102 | 827 | 725 |
| uVar5 | (register, 0x4048, 4) | ? | — | 319 | 827 | 508 |
| uVar5 | (register, 0x4048, 4) | ? | — | 824 | 884 | 60 |
| uVar5 | (register, 0x4048, 4) | ? | — | 824 | 829 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 826 | 828 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 218 | 864 | 646 |
| uVar5 | (register, 0x4048, 4) | ? | — | 259 | 864 | 605 |
| uVar5 | (register, 0x4048, 4) | ? | — | 861 | 892 | 31 |
| uVar5 | (register, 0x4048, 4) | ? | — | 861 | 866 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 863 | 865 | 2 |
| uVar8 | (register, 0x4050, 8) | ? | — | 364 | 710 | 346 |
| uVar8 | (register, 0x4050, 8) | ? | — | 327 | 710 | 383 |
| uVar8 | (register, 0x4050, 8) | ? | — | 364 | 710 | 346 |
| uVar8 | (register, 0x4058, 8) | ? | — | 712 | 732 | 20 |
| uVar8 | (register, 0x4058, 8) | ? | — | 51 | 732 | 681 |
| uVar8 | (register, 0x4058, 8) | ? | — | 77 | 732 | 655 |
| uVar8 | (register, 0x4098, 8) | ? | — | 795 | 896 | 101 |
| uVar8 | (register, 0x4098, 8) | ? | — | 22 | 966 | 944 |
| uVar8 | (register, 0x4098, 8) | ? | — | 309 | 798 | 489 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 26 | 813 | 787 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 135 | 846 | 711 |
| sVar3 | (register, 0x4000, 8) | ? | — | 115 | 962 | 847 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 52 | 79 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 168 | 195 | 27 |
| uVar1 | (unique, 0x10000098, 4) | ? | — | 309 | 902 | 593 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Num2 | typedef Int32 sdword | 3 |
| Num1 | typedef Int32 sdword | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4050, 8) | 0x5d9838 | INT_SUB@0x5d9850 |
| uVar6 | (register, 0x4058, 8) | 0x5d97e8 | SUBPIECE@0x5d97e8 |
| pcVar7 | (register, 0x4060, 8) | 0x5d975c | PTRADD@0x5d9778, STORE@0x5d9778 |
| pcVar7 | (register, 0x4060, 8) | 0x5d9838 | PTRADD@0x5d9854, STORE@0x5d9854 |
| Num2 | (unique, 0x10000047, 4) | 0x5d97cc | CAST@0x5d96c4, INT_MULT@0x5d97cc |
| Num1 | (unique, 0x1000001b, 4) | 0x5d96f0 | INT_MULT@0x5d96f0, CAST@0x5d9708, COPY@0x5d9758 |
| Num1 | (register, 0x4000, 4) | 0x5d975c | INT_SDIV@0x5d9768, SUBPIECE@0x5d9778 |
| uVar5 | (register, 0x4048, 4) | 0x5d9784 | INT_ADD@0x5d978c |
| uVar5 | (register, 0x4048, 4) | 0x5d9738 | INT_ADD@0x5d9740, INT_AND@0x5d974c, MULTIEQUAL@0x5d9784 |
| uVar5 | (register, 0x4048, 4) | 0x5d970c | SUBPIECE@0x5d9718 |
| uVar5 | (register, 0x4048, 4) | 0x5d9860 | INT_ADD@0x5d9868 |
| uVar5 | (register, 0x4048, 4) | 0x5d9814 | INT_ADD@0x5d981c, INT_AND@0x5d9828, MULTIEQUAL@0x5d9860 |
| uVar5 | (register, 0x4048, 4) | 0x5d97e8 | SUBPIECE@0x5d97f4 |
| uVar8 | (register, 0x4050, 8) | 0x5d975c | INT_SUB@0x5d9774 |
| uVar8 | (register, 0x4058, 8) | 0x5d970c | SUBPIECE@0x5d970c |
| uVar8 | (register, 0x4098, 8) | 0x5d9838 | SUBPIECE@0x5d9838, SUBPIECE@0x5d9854 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 130

## Decompiler AST

Nodes: 366 | Edges: 365

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d96b4 | — |
| block_1 | BlockNode | B1 | 0x5d96d8 | — |
| block_2 | BlockNode | B2 | 0x5d96f0 | — |
| block_3 | BlockNode | B3 | 0x5d9734 | — |
| block_4 | BlockNode | B4 | 0x5d96fc | — |
| block_5 | BlockNode | B5 | 0x5d970c | — |
| block_6 | BlockNode | B6 | 0x5d9728 | — |
| block_7 | BlockNode | B7 | 0x5d9738 | — |
| block_8 | BlockNode | B8 | 0x5d975c | — |
| block_9 | BlockNode | B9 | 0x5d9784 | — |
| block_10 | BlockNode | B10 | 0x5d97b4 | — |
| block_11 | BlockNode | B11 | 0x5d97cc | — |
| block_12 | BlockNode | B12 | 0x5d9810 | — |
| block_13 | BlockNode | B13 | 0x5d97d8 | — |
| block_14 | BlockNode | B14 | 0x5d97e8 | — |
| block_15 | BlockNode | B15 | 0x5d9804 | — |
| block_16 | BlockNode | B16 | 0x5d9814 | — |
| block_17 | BlockNode | B17 | 0x5d9838 | — |
| block_18 | BlockNode | B18 | 0x5d9860 | — |
| stmt_0 | StmtNode | assignment | 0x5d96c4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000154, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d96c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000154, 4) (unique, 0x10000047, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d96cc | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5d96cc | 3 |
| expr_7 | ExprNode | None (ram, 0x5d96d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d96e4 | 4 |
| expr_9 | ExprNode | (unique, 0x56900, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d96e8 | 5 |
| expr_11 | ExprNode | (ram, 0xcc288c, 1) (const, 0x2d, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d96f0 | 6 |
| expr_13 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x1000001b, 4), (const, 0x10000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d96f0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d96f0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 4) (unique, 0x56900, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d96f0 | 9 |
| expr_19 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d96f8 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5d96f8 | 11 |
| expr_23 | ExprNode | None (ram, 0x5d9734, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d9700 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d9708 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x10000142, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d9708 | 14 |
| expr_29 | ExprNode | (unique, 0x10000142, 4) (unique, 0x1000001b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d970c | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d970c | 16 |
| expr_33 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d970c | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d970c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d9710 | 19 |
| expr_39 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000007c, 2), (const, 0x1, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d9714 | 20 |
| expr_41 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d9718 | 21 |
| expr_43 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000146, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d9718 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007c, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d9718 | 23 |
| expr_47 | ExprNode | (unique, 0x10000146, 2) (unique, 0x7c800, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d9720 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d9724 | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5d9724 | 26 |
| expr_53 | ExprNode | None (ram, 0x5d970c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d972c | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x10000148, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5d972c | 28 |
| expr_57 | ExprNode | None (ram, 0x5d9738, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d972c | 29 |
| expr_59 | ExprNode | (unique, 0x10000148, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d9734 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d9738 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d9740 | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d9748 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d974c | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d974c | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d9754 | 36 |
| expr_73 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000014c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d9754 | 37 |
| expr_75 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000a2, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | assignment | 0x5d9754 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d9754 | 39 |
| expr_79 | ExprNode | (unique, 0x1000014c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d9758 | 40 |
| expr_81 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x22800, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d9758 | 41 |
| expr_83 | ExprNode | (unique, 0x1000013a, 4) (unique, 0x1000001b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d975c | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d975c | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (unique, 0x1000012a, 8), (unique, 0x10000132, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d975c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (unique, 0x1000013a, 4), (unique, 0x1000013e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d975c | 45 |
| expr_91 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d975c | 46 |
| expr_93 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d9768 | 47 |
| expr_95 | ExprNode | (unique, 0x10000090, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d976c | 48 |
| expr_97 | ExprNode | (unique, 0x10000080, 1) (unique, 0x10000082, 1), (unique, 0x10000083, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d976c | 49 |
| expr_99 | ExprNode | (unique, 0x10000083, 1) (unique, 0x10000084, 1), (const, 0xf6, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d9770 | 50 |
| expr_101 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000080, 1), (const, 0x30, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d9774 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d9778 | 52 |
| expr_105 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_106 | StmtNode | store | 0x5d9778 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d9778 | 54 |
| expr_109 | ExprNode | (unique, 0x10000082, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d9778 | 55 |
| expr_111 | ExprNode | (unique, 0x10000084, 1) (unique, 0x10000090, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d9778 | 56 |
| expr_113 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x170, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d9778 | 57 |
| expr_115 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x170, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d9780 | 58 |
| expr_117 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5d9780 | 59 |
| expr_119 | ExprNode | None (ram, 0x5d975c, 1), (unique, 0x31400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d9780 | 60 |
| expr_121 | ExprNode | (unique, 0x10000132, 8) (register, 0x4060, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d9780 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x10000090, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d9784 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d9784 | 63 |
| expr_127 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d9784 | 64 |
| expr_129 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d978c | 65 |
| expr_131 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d9794 | 66 |
| expr_133 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000150, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d9794 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | store | 0x5d9794 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d9794 | 69 |
| expr_139 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x71, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d9794 | 70 |
| expr_141 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x71, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d9794 | 71 |
| expr_143 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d9794 | 72 |
| expr_145 | ExprNode | (unique, 0x10000150, 4) (unique, 0x23d00, 4) | — | — |
| stmt_146 | StmtNode | call | 0x5d9798 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d9798 | 74 |
| expr_149 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d9798 | 75 |
| expr_151 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x73, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d9798 | 76 |
| expr_153 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d97a0 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ba, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x5d97a0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d97a8 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d2, 8), (unique, 0x100000fa, 8), (const,... | — | — |
| stmt_160 | StmtNode | store | 0x5d97a8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d97a8 | 81 |
| expr_163 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x81, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d97a8 | 82 |
| expr_165 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x81, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d97a8 | 83 |
| expr_167 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d97a8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | store | 0x5d97ac | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x20, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d97ac | 86 |
| expr_173 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x84, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d97ac | 87 |
| expr_175 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x84, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d97ac | 88 |
| expr_177 | ExprNode | (unique, 0x10000102, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d97ac | 89 |
| expr_179 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | store | 0x5d97ac | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x20, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d97b0 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5d97b0 | 92 |
| expr_185 | ExprNode | None (ram, 0x5d97cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d97c0 | 93 |
| expr_187 | ExprNode | (unique, 0x56900, 4) (register, 0x4008, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d97c4 | 94 |
| expr_189 | ExprNode | (ram, 0xcc290c, 1) (const, 0x2d, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d97cc | 95 |
| expr_191 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000047, 4), (const, 0x10000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d97cc | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d97cc | 97 |
| expr_195 | ExprNode | (unique, 0x10000047, 4) (register, 0x4008, 4), (unique, 0x56900, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d97cc | 98 |
| expr_197 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d97d4 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5d97d4 | 100 |
| expr_201 | ExprNode | None (ram, 0x5d9810, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d97dc | 101 |
| expr_203 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d97e4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000112, 8) (register, 0x4098, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d97e8 | 103 |
| expr_207 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d97e8 | 104 |
| expr_209 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d97e8 | 105 |
| expr_211 | ExprNode | (register, 0x4058, 8) (unique, 0x10000112, 8), (register, 0x4058, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d97e8 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d97ec | 107 |
| expr_215 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000086, 2), (const, 0x1, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d97f0 | 108 |
| expr_217 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d97f4 | 109 |
| expr_219 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000158, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d97f4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000086, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d97f4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000158, 2) (unique, 0x7c800, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d97fc | 112 |
| expr_225 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d9800 | 113 |
| expr_227 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x5d9800 | 114 |
| expr_229 | ExprNode | None (ram, 0x5d97e8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d9808 | 115 |
| expr_231 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000015a, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x5d9808 | 116 |
| expr_233 | ExprNode | None (ram, 0x5d9814, 1), (unique, 0x2800, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d9808 | 117 |
| expr_235 | ExprNode | (unique, 0x1000015a, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d9810 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d9814 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d981c | 120 |
| expr_241 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d9824 | 121 |
| expr_243 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d9828 | 122 |
| expr_245 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d9828 | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d9830 | 124 |
| expr_249 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000015e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d9830 | 125 |
| expr_251 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000e2, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_252 | StmtNode | assignment | 0x5d9830 | 126 |
| expr_253 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d9830 | 127 |
| expr_255 | ExprNode | (unique, 0x1000015e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d9834 | 128 |
| expr_257 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x22800, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d9838 | 129 |
| expr_259 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d9838 | 130 |
| expr_261 | ExprNode | (register, 0x4060, 8) (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d9838 | 131 |
| expr_263 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d9838 | 132 |
| expr_265 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d9838 | 133 |
| expr_267 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d9838 | 134 |
| expr_269 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d9844 | 135 |
| expr_271 | ExprNode | (unique, 0x10000098, 4) (register, 0x4098, 4), (const, 0xa, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d9848 | 136 |
| expr_273 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x1000008c, 1), (unique, 0x1000008d, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d9848 | 137 |
| expr_275 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x1000008e, 1), (const, 0xf6, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d984c | 138 |
| expr_277 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000008a, 1), (const, 0x30, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d9850 | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d9854 | 140 |
| expr_281 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_282 | StmtNode | store | 0x5d9854 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d9854 | 142 |
| expr_285 | ExprNode | (unique, 0x1000008c, 1) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d9854 | 143 |
| expr_287 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x10000098, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d9854 | 144 |
| expr_289 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x134, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d9854 | 145 |
| expr_291 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x134, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d9858 | 146 |
| expr_293 | ExprNode | (register, 0x4098, 8) (unique, 0x10000098, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d985c | 147 |
| expr_295 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x5d985c | 148 |
| expr_297 | ExprNode | None (ram, 0x5d9838, 1), (unique, 0x31400, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d985c | 149 |
| expr_299 | ExprNode | (unique, 0x10000122, 8) (register, 0x4060, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d9860 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d9860 | 151 |
| expr_303 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d9860 | 152 |
| expr_305 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d9868 | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d9870 | 154 |
| expr_309 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000162, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d9870 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ea, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_312 | StmtNode | store | 0x5d9870 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d9870 | 157 |
| expr_315 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xe5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d9870 | 158 |
| expr_317 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xe5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d9870 | 159 |
| expr_319 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d9870 | 160 |
| expr_321 | ExprNode | (unique, 0x10000162, 4) (unique, 0x23d00, 4) | — | — |
| stmt_322 | StmtNode | call | 0x5d987c | 161 |
| expr_323 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100000c2, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d987c | 162 |
| expr_325 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xea, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d987c | 163 |
| expr_327 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xea, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d987c | 164 |
| expr_329 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d987c | 165 |
| expr_331 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_332 | StmtNode | call | 0x5d9890 | 166 |
| expr_333 | ExprNode | None (ram, 0x329010, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_334 | StmtNode | return | 0x5d9890 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d9890 | 168 |
| expr_337 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xfb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d9890 | 169 |
| expr_339 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d9890 | 170 |
| expr_341 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xfb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d9890 | 171 |
| expr_343 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d9890 | 172 |
| expr_345 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d96c4 | (register, 0x4098, 8) = int_zext((unique, 0x10000154, 4)) | (register, 0x4098, 8) | (unique, 0x10000154, 4) | inferred |
| 1 | 0x5d96c4 | (unique, 0x10000154, 4) = cast((unique, 0x10000047, 4)) | (unique, 0x10000154, 4) | (unique, 0x10000047, 4) | inferred |
| 2 | 0x5d96cc | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5d96cc | if ((unique, 0x30c00, 1)) goto (ram, 0x5d96d8, 1) |  | (ram, 0x5d96d8, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x5d96e4 | (unique, 0x56900, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x56900, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x5d96e8 | (ram, 0xcc288c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc288c, 1) | (const, 0x2d, 1) | inferred |
| 6 | 0x5d96f0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x1000001b, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x1000001b, 4), (const, 0x10000, 4) | inferred |
| 7 | 0x5d96f0 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 8 | 0x5d96f0 | (unique, 0x1000001b, 4) = phi((unique, 0x56900, 4), (register, 0x4000, 4)) | (unique, 0x1000001b, 4) | (unique, 0x56900, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x5d96f0 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 10 | 0x5d96f8 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 11 | 0x5d96f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9734, 1) |  | (ram, 0x5d9734, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x5d9700 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x5d9708 | (register, 0x4058, 8) = int_zext((unique, 0x10000142, 4)) | (register, 0x4058, 8) | (unique, 0x10000142, 4) | inferred |
| 14 | 0x5d9708 | (unique, 0x10000142, 4) = cast((unique, 0x1000001b, 4)) | (unique, 0x10000142, 4) | (unique, 0x1000001b, 4) | inferred |
| 15 | 0x5d970c | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 16 | 0x5d970c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 17 | 0x5d970c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 18 | 0x5d970c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 19 | 0x5d9710 | (unique, 0x7c800, 2) = (unique, 0x1000007c, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x1000007c, 2), (const, 0x1, 2) | exact |
| 20 | 0x5d9714 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 21 | 0x5d9718 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000146, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000146, 2) | inferred |
| 22 | 0x5d9718 | (unique, 0x1000007c, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x1000007c, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5d9718 | (unique, 0x10000146, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000146, 2) | (unique, 0x7c800, 2) | inferred |
| 24 | 0x5d9720 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 25 | 0x5d9724 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 26 | 0x5d9724 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d970c, 1) |  | (ram, 0x5d970c, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x5d972c | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x10000148, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x10000148, 4) | inferred |
| 28 | 0x5d972c | if ((unique, 0x2800, 1)) goto (ram, 0x5d9738, 1) |  | (ram, 0x5d9738, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x5d972c | (unique, 0x10000148, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000148, 4) | (unique, 0x7cb00, 4) | inferred |
| 30 | 0x5d9734 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 31 | 0x5d9738 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 32 | 0x5d9740 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 33 | 0x5d9748 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 34 | 0x5d974c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 35 | 0x5d974c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 36 | 0x5d9754 | (unique, 0xb700, 8) = int_sext((unique, 0x1000014c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000014c, 4) | inferred |
| 37 | 0x5d9754 | (unique, 0x22800, 8) = ptradd((unique, 0x100000a2, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100000a2, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 38 | 0x5d9754 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 39 | 0x5d9754 | (unique, 0x1000014c, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000014c, 4) | (unique, 0x78c00, 4) | inferred |
| 40 | 0x5d9758 | (unique, 0x1000012a, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000012a, 8) | (unique, 0x22800, 8) | inferred |
| 41 | 0x5d9758 | (unique, 0x1000013a, 4) = copy((unique, 0x1000001b, 4)) | (unique, 0x1000013a, 4) | (unique, 0x1000001b, 4) | inferred |
| 42 | 0x5d975c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 43 | 0x5d975c | (register, 0x4060, 8) = phi((unique, 0x1000012a, 8), (unique, 0x10000132, 8)) | (register, 0x4060, 8) | (unique, 0x1000012a, 8), (unique, 0x10000132, 8) | inferred |
| 44 | 0x5d975c | (register, 0x4000, 4) = phi((unique, 0x1000013a, 4), (unique, 0x1000013e, 4)) | (register, 0x4000, 4) | (unique, 0x1000013a, 4), (unique, 0x1000013e, 4) | inferred |
| 45 | 0x5d975c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 46 | 0x5d975c | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 47 | 0x5d9768 | (unique, 0x10000090, 4) = int_sdiv((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x10000090, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 48 | 0x5d976c | (unique, 0x10000080, 1) = (unique, 0x10000082, 1) + (unique, 0x10000083, 1) | (unique, 0x10000080, 1) | (unique, 0x10000082, 1), (unique, 0x10000083, 1) | exact |
| 49 | 0x5d976c | (unique, 0x10000083, 1) = int_mult((unique, 0x10000084, 1), (const, 0xf6, 1)) | (unique, 0x10000083, 1) | (unique, 0x10000084, 1), (const, 0xf6, 1) | inferred |
| 50 | 0x5d9770 | (unique, 0x74800, 1) = (unique, 0x10000080, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x10000080, 1), (const, 0x30, 1) | exact |
| 51 | 0x5d9774 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 52 | 0x5d9778 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 53 | 0x5d9778 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 54 | 0x5d9778 | (unique, 0x10000082, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000082, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 55 | 0x5d9778 | (unique, 0x10000084, 1) = subpiece((unique, 0x10000090, 4), (const, 0x0, 4)) | (unique, 0x10000084, 1) | (unique, 0x10000090, 4), (const, 0x0, 4) | inferred |
| 56 | 0x5d9778 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x170, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x170, 4) | inferred |
| 57 | 0x5d9778 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x170, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x170, 4) | inferred |
| 58 | 0x5d9780 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5d9780 | if ((unique, 0x31400, 1)) goto (ram, 0x5d975c, 1) |  | (ram, 0x5d975c, 1), (unique, 0x31400, 1) | inferred |
| 60 | 0x5d9780 | (unique, 0x10000132, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000132, 8) | (register, 0x4060, 8) | inferred |
| 61 | 0x5d9780 | (unique, 0x1000013e, 4) = copy((unique, 0x10000090, 4)) | (unique, 0x1000013e, 4) | (unique, 0x10000090, 4) | inferred |
| 62 | 0x5d9784 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 63 | 0x5d9784 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 64 | 0x5d9784 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 65 | 0x5d978c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 66 | 0x5d9794 | (unique, 0xb700, 8) = int_sext((unique, 0x10000150, 4)) | (unique, 0xb700, 8) | (unique, 0x10000150, 4) | inferred |
| 67 | 0x5d9794 | (unique, 0xe300, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 68 | 0x5d9794 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 69 | 0x5d9794 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x71, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x71, 4) | inferred |
| 70 | 0x5d9794 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x71, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x71, 4) | inferred |
| 71 | 0x5d9794 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 72 | 0x5d9794 | (unique, 0x10000150, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000150, 4) | (unique, 0x23d00, 4) | inferred |
| 73 | 0x5d9798 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100000b2, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100000b2, 8) | inferred |
| 74 | 0x5d9798 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x73, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x73, 4) | inferred |
| 75 | 0x5d9798 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x73, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x73, 4) | inferred |
| 76 | 0x5d9798 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 77 | 0x5d97a0 | (unique, 0x24100, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ba, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 78 | 0x5d97a0 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 79 | 0x5d97a8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d2, 8), (unique, 0x100000fa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d2, 8), (unique, 0x100000fa, 8), (const, 0x1, 8) | inferred |
| 80 | 0x5d97a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 81 | 0x5d97a8 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x81, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x81, 4) | inferred |
| 82 | 0x5d97a8 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x81, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x81, 4) | inferred |
| 83 | 0x5d97a8 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 84 | 0x5d97a8 | (unique, 0x100000fa, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 85 | 0x5d97ac | *((unique, 0x10000102, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x20, 1) | exact |
| 86 | 0x5d97ac | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x84, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x84, 4) | inferred |
| 87 | 0x5d97ac | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x84, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x84, 4) | inferred |
| 88 | 0x5d97ac | (unique, 0x10000102, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000102, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 89 | 0x5d97ac | (unique, 0x1000010a, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000010a, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 90 | 0x5d97ac | *((unique, 0x1000010a, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x20, 1) | exact |
| 91 | 0x5d97b0 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 92 | 0x5d97b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d97cc, 1) |  | (ram, 0x5d97cc, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x5d97c0 | (unique, 0x56900, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x56900, 4) | (register, 0x4008, 4) | inferred |
| 94 | 0x5d97c4 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 95 | 0x5d97cc | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000047, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000047, 4), (const, 0x10000, 4) | inferred |
| 96 | 0x5d97cc | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 97 | 0x5d97cc | (unique, 0x10000047, 4) = phi((register, 0x4008, 4), (unique, 0x56900, 4)) | (unique, 0x10000047, 4) | (register, 0x4008, 4), (unique, 0x56900, 4) | inferred |
| 98 | 0x5d97cc | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 99 | 0x5d97d4 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 100 | 0x5d97d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9810, 1) |  | (ram, 0x5d9810, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x5d97dc | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 102 | 0x5d97e4 | (unique, 0x10000112, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000112, 8) | (register, 0x4098, 8) | inferred |
| 103 | 0x5d97e8 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 104 | 0x5d97e8 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 105 | 0x5d97e8 | (register, 0x4058, 8) = phi((unique, 0x10000112, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000112, 8), (register, 0x4058, 8) | inferred |
| 106 | 0x5d97e8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 107 | 0x5d97ec | (unique, 0x7c800, 2) = (unique, 0x10000086, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000086, 2), (const, 0x1, 2) | exact |
| 108 | 0x5d97f0 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 109 | 0x5d97f4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000158, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000158, 2) | inferred |
| 110 | 0x5d97f4 | (unique, 0x10000086, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000086, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 111 | 0x5d97f4 | (unique, 0x10000158, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000158, 2) | (unique, 0x7c800, 2) | inferred |
| 112 | 0x5d97fc | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 113 | 0x5d9800 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 114 | 0x5d9800 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d97e8, 1) |  | (ram, 0x5d97e8, 1), (unique, 0x1d00, 1) | inferred |
| 115 | 0x5d9808 | (unique, 0x2800, 1) = int_sless((unique, 0x1000015a, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x1000015a, 4), (const, 0x1, 4) | inferred |
| 116 | 0x5d9808 | if ((unique, 0x2800, 1)) goto (ram, 0x5d9814, 1) |  | (ram, 0x5d9814, 1), (unique, 0x2800, 1) | inferred |
| 117 | 0x5d9808 | (unique, 0x1000015a, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x1000015a, 4) | (unique, 0x7cb00, 4) | inferred |
| 118 | 0x5d9810 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 119 | 0x5d9814 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 120 | 0x5d981c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 121 | 0x5d9824 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 122 | 0x5d9828 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 123 | 0x5d9828 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 124 | 0x5d9830 | (unique, 0xb700, 8) = int_sext((unique, 0x1000015e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000015e, 4) | inferred |
| 125 | 0x5d9830 | (unique, 0x22800, 8) = ptradd((unique, 0x100000e2, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100000e2, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 126 | 0x5d9830 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 127 | 0x5d9830 | (unique, 0x1000015e, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000015e, 4) | (unique, 0x78c00, 4) | inferred |
| 128 | 0x5d9834 | (unique, 0x1000011a, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000011a, 8) | (unique, 0x22800, 8) | inferred |
| 129 | 0x5d9838 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 130 | 0x5d9838 | (register, 0x4060, 8) = phi((unique, 0x1000011a, 8), (unique, 0x10000122, 8)) | (register, 0x4060, 8) | (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | inferred |
| 131 | 0x5d9838 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 132 | 0x5d9838 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 133 | 0x5d9838 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 134 | 0x5d9838 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 135 | 0x5d9844 | (unique, 0x10000098, 4) = int_sdiv((register, 0x4098, 4), (const, 0xa, 4)) | (unique, 0x10000098, 4) | (register, 0x4098, 4), (const, 0xa, 4) | inferred |
| 136 | 0x5d9848 | (unique, 0x1000008a, 1) = (unique, 0x1000008c, 1) + (unique, 0x1000008d, 1) | (unique, 0x1000008a, 1) | (unique, 0x1000008c, 1), (unique, 0x1000008d, 1) | exact |
| 137 | 0x5d9848 | (unique, 0x1000008d, 1) = int_mult((unique, 0x1000008e, 1), (const, 0xf6, 1)) | (unique, 0x1000008d, 1) | (unique, 0x1000008e, 1), (const, 0xf6, 1) | inferred |
| 138 | 0x5d984c | (unique, 0x74800, 1) = (unique, 0x1000008a, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x1000008a, 1), (const, 0x30, 1) | exact |
| 139 | 0x5d9850 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 140 | 0x5d9854 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 141 | 0x5d9854 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 142 | 0x5d9854 | (unique, 0x1000008c, 1) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000008c, 1) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 143 | 0x5d9854 | (unique, 0x1000008e, 1) = subpiece((unique, 0x10000098, 4), (const, 0x0, 4)) | (unique, 0x1000008e, 1) | (unique, 0x10000098, 4), (const, 0x0, 4) | inferred |
| 144 | 0x5d9854 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x134, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x134, 4) | inferred |
| 145 | 0x5d9854 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x134, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x134, 4) | inferred |
| 146 | 0x5d9858 | (register, 0x4098, 8) = int_zext((unique, 0x10000098, 4)) | (register, 0x4098, 8) | (unique, 0x10000098, 4) | inferred |
| 147 | 0x5d985c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5d985c | if ((unique, 0x31400, 1)) goto (ram, 0x5d9838, 1) |  | (ram, 0x5d9838, 1), (unique, 0x31400, 1) | inferred |
| 149 | 0x5d985c | (unique, 0x10000122, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000122, 8) | (register, 0x4060, 8) | inferred |
| 150 | 0x5d9860 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 151 | 0x5d9860 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 152 | 0x5d9860 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 153 | 0x5d9868 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 154 | 0x5d9870 | (unique, 0xb700, 8) = int_sext((unique, 0x10000162, 4)) | (unique, 0xb700, 8) | (unique, 0x10000162, 4) | inferred |
| 155 | 0x5d9870 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ea, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ea, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 156 | 0x5d9870 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 157 | 0x5d9870 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xe5, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xe5, 4) | inferred |
| 158 | 0x5d9870 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xe5, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xe5, 4) | inferred |
| 159 | 0x5d9870 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 160 | 0x5d9870 | (unique, 0x10000162, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000162, 4) | (unique, 0x23d00, 4) | inferred |
| 161 | 0x5d987c | (ram, 0x319af0, 8)((unique, 0x100000c2, 8), (unique, 0x100000f2, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100000c2, 8), (unique, 0x100000f2, 8) | inferred |
| 162 | 0x5d987c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xea, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xea, 4) | inferred |
| 163 | 0x5d987c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xea, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xea, 4) | inferred |
| 164 | 0x5d987c | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 165 | 0x5d987c | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 166 | 0x5d9890 | (ram, 0x329010, 8)((unique, 0x100000ca, 8)) |  | (ram, 0x329010, 8), (unique, 0x100000ca, 8) | inferred |
| 167 | 0x5d9890 | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x5d9890 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xfb, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xfb, 4) | inferred |
| 169 | 0x5d9890 | (ram, 0xcc288c, 1) = copy((ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1) | inferred |
| 170 | 0x5d9890 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xfb, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xfb, 4) | inferred |
| 171 | 0x5d9890 | (ram, 0xcc290c, 1) = copy((ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1) | inferred |
| 172 | 0x5d9890 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5d96b4\n0x5d96cc"]
    BB1["Block 1\n0x5d96d8\n0x5d96ec"]
    BB2["Block 2\n0x5d96f0\n0x5d96f8"]
    BB3["Block 3\n0x5d9734\n0x5d9734"]
    BB4["Block 4\n0x5d96fc\n0x5d9708"]
    BB5["Block 5\n0x5d970c\n0x5d9724"]
    BB6["Block 6\n0x5d9728\n0x5d972c"]
    BB7["Block 7\n0x5d9738\n0x5d9758"]
    BB8["Block 8\n0x5d975c\n0x5d9780"]
    BB9["Block 9\n0x5d9784\n0x5d97b0"]
    BB10["Block 10\n0x5d97b4\n0x5d97c8"]
    BB11["Block 11\n0x5d97cc\n0x5d97d4"]
    BB12["Block 12\n0x5d9810\n0x5d9810"]
    BB13["Block 13\n0x5d97d8\n0x5d97e4"]
    BB14["Block 14\n0x5d97e8\n0x5d9800"]
    BB15["Block 15\n0x5d9804\n0x5d9808"]
    BB16["Block 16\n0x5d9814\n0x5d9834"]
    BB17["Block 17\n0x5d9838\n0x5d985c"]
    BB18["Block 18\n0x5d9860\n0x5d9890"]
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
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d96b4 | 0x5d96cc | 0 | 2 |
| 1 | 0x5d96d8 | 0x5d96ec | 1 | 1 |
| 2 | 0x5d96f0 | 0x5d96f8 | 2 | 2 |
| 3 | 0x5d9734 | 0x5d9734 | 1 | 1 |
| 4 | 0x5d96fc | 0x5d9708 | 1 | 1 |
| 5 | 0x5d970c | 0x5d9724 | 2 | 2 |
| 6 | 0x5d9728 | 0x5d972c | 1 | 2 |
| 7 | 0x5d9738 | 0x5d9758 | 2 | 1 |
| 8 | 0x5d975c | 0x5d9780 | 2 | 2 |
| 9 | 0x5d9784 | 0x5d97b0 | 2 | 2 |
| 10 | 0x5d97b4 | 0x5d97c8 | 1 | 1 |
| 11 | 0x5d97cc | 0x5d97d4 | 2 | 2 |
| 12 | 0x5d9810 | 0x5d9810 | 1 | 1 |
| 13 | 0x5d97d8 | 0x5d97e4 | 1 | 1 |
| 14 | 0x5d97e8 | 0x5d9800 | 2 | 2 |
| 15 | 0x5d9804 | 0x5d9808 | 1 | 2 |
| 16 | 0x5d9814 | 0x5d9834 | 2 | 1 |
| 17 | 0x5d9838 | 0x5d985c | 2 | 2 |
| 18 | 0x5d9860 | 0x5d9890 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5d96b4\n0x5d96cf"]
    BB1["Block 1\n0x5d96d0\n0x5d96d7"]
    BB2["Block 2\n0x5d96d8\n0x5d96ef"]
    BB3["Block 3\n0x5d96f0\n0x5d96fb"]
    BB4["Block 4\n0x5d96fc\n0x5d970b"]
    BB5["Block 5\n0x5d970c\n0x5d9727"]
    BB6["Block 6\n0x5d9728\n0x5d972f"]
    BB7["Block 7\n0x5d9730\n0x5d9733"]
    BB8["Block 8\n0x5d9734\n0x5d9737"]
    BB9["Block 9\n0x5d9738\n0x5d975b"]
    BB10["Block 10\n0x5d975c\n0x5d9783"]
    BB11["Block 11\n0x5d9784\n0x5d97b3"]
    BB12["Block 12\n0x5d97b4\n0x5d97cb"]
    BB13["Block 13\n0x5d97cc\n0x5d97d7"]
    BB14["Block 14\n0x5d97d8\n0x5d97e7"]
    BB15["Block 15\n0x5d97e8\n0x5d9803"]
    BB16["Block 16\n0x5d9804\n0x5d980b"]
    BB17["Block 17\n0x5d980c\n0x5d980f"]
    BB18["Block 18\n0x5d9810\n0x5d9813"]
    BB19["Block 19\n0x5d9814\n0x5d9837"]
    BB20["Block 20\n0x5d9838\n0x5d985f"]
    BB21["Block 21\n0x5d9860\n0x5d9893"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d96b4 | 0x5d96cf | 7 |
| 1 | 0x5d96d0 | 0x5d96d7 | 2 |
| 2 | 0x5d96d8 | 0x5d96ef | 6 |
| 3 | 0x5d96f0 | 0x5d96fb | 3 |
| 4 | 0x5d96fc | 0x5d970b | 4 |
| 5 | 0x5d970c | 0x5d9727 | 7 |
| 6 | 0x5d9728 | 0x5d972f | 2 |
| 7 | 0x5d9730 | 0x5d9733 | 1 |
| 8 | 0x5d9734 | 0x5d9737 | 1 |
| 9 | 0x5d9738 | 0x5d975b | 9 |
| 10 | 0x5d975c | 0x5d9783 | 10 |
| 11 | 0x5d9784 | 0x5d97b3 | 12 |
| 12 | 0x5d97b4 | 0x5d97cb | 6 |
| 13 | 0x5d97cc | 0x5d97d7 | 3 |
| 14 | 0x5d97d8 | 0x5d97e7 | 4 |
| 15 | 0x5d97e8 | 0x5d9803 | 7 |
| 16 | 0x5d9804 | 0x5d980b | 2 |
| 17 | 0x5d980c | 0x5d980f | 1 |
| 18 | 0x5d9810 | 0x5d9813 | 1 |
| 19 | 0x5d9814 | 0x5d9837 | 9 |
| 20 | 0x5d9838 | 0x5d985f | 10 |
| 21 | 0x5d9860 | 0x5d9893 | 13 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Num2 | typedef Int32 sdword |
| parameter | Num1 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x329010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ObrInt2["ObrInt2"]
    strlen_callee["strlen"]
    ObrInt2 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt2 -->|"call"| strcat_callee
    DebugAddText_callee["DebugAddText"]
    ObrInt2 -->|"call"| DebugAddText_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d9798` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d987c` | No | Yes | strcat |
| `DebugAddText` | `CDebug` | `0x329010` | `0x5d9890` | No | Yes | DebugAddText |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878980` | — | — | INDIRECTION | No | Yes |
| `0x8d06d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ObrInt2 | — | WRITE | Yes | Yes |
