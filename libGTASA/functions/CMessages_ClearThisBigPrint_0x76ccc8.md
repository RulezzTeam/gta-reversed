# Function: `ClearThisBigPrint`

> **Qualified Name:** `CMessages::ClearThisBigPrint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ccc8` |
| **Signature** | `void ClearThisBigPrint(GxtChar * pText)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x76ccc8` .. `0x76cef7` |

## Function Metadata

**Comment:**

messages.cpp:1271
DWARF DIE: 10ae974
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ccc8
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearThisBigPrint(GxtChar * pText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* messages.cpp:1271
   DWARF DIE: 10ae974
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::ClearThisBigPrint(GxtChar *pText)

{
  bool bVar1;
  GxtChar **ppGVar2;
  bool bVar3;
  uint32 uVar4;
  bool bVar5;
  short sVar6;
  long lVar7;
  short sVar8;
  GxtChar *pGVar9;
  GxtChar GVar10;
  GxtChar *pGVar11;
  short sVar12;
  
LAB_0076cd00:
  sVar8 = 0;
  bVar3 = false;
  sVar6 = 0;
  do {
    sVar12 = sVar6;
    ppGVar2 = &BIGMessages[sVar8][sVar12].pMessage;
    bVar1 = true;
    do {
      if (!(bool)((sVar8 < 8 && sVar12 < 4) & bVar1)) {
        if (bVar1) goto LAB_0076ce30;
        if (sVar12 != 0) {
          *ppGVar2 = (GxtChar *)0x0;
          sVar6 = sVar12;
          if (sVar12 < 3) goto LAB_0076cdd8;
          goto LAB_0076ce20;
        }
        pGVar9 = BIGMessages[sVar8][1].pMessage;
        BIGMessages[sVar8][0].pMessage = (GxtChar *)0x0;
        if (pGVar9 == (GxtChar *)0x0) {
          lVar7 = 0;
        }
        else {
          memcpy(BIGMessages + sVar8,BIGMessages[sVar8] + 1,0x48);
          if (BIGMessages[sVar8][2].pMessage == (GxtChar *)0x0) {
            lVar7 = 1;
          }
          else {
            memcpy(BIGMessages[sVar8] + 1,BIGMessages[sVar8] + 2,0x48);
            if (BIGMessages[sVar8][3].pMessage == (GxtChar *)0x0) {
              lVar7 = 2;
            }
            else {
              memcpy(BIGMessages[sVar8] + 2,BIGMessages[sVar8] + 3,0x48);
              lVar7 = 3;
            }
          }
        }
        uVar4 = CTimer::m_snTimeInMilliseconds;
        BIGMessages[sVar8][lVar7].pMessage = (GxtChar *)0x0;
        BIGMessages[sVar8][0].WhenStarted = uVar4;
        if (!bVar3) {
          return;
        }
        goto LAB_0076cd00;
      }
      pGVar9 = *ppGVar2;
      if (pGVar9 == (GxtChar *)0x0) break;
      GVar10 = *pText;
      bVar5 = false;
      pGVar11 = pText;
      while ((!bVar5 && (*pGVar9 == GVar10))) {
        pGVar11 = pGVar11 + 1;
        GVar10 = *pGVar11;
        bVar5 = false;
        pGVar9 = pGVar9 + 1;
        if ((GVar10 == 0) && (bVar5 = *pGVar9 == 0, bVar5)) {
          bVar3 = true;
        }
      }
      bVar1 = false;
    } while (bVar5);
    if (sVar12 == 3) {
      sVar8 = sVar8 + 1;
    }
    sVar6 = 0;
    if (sVar12 != 3) {
      sVar6 = sVar12 + 1;
    }
  } while( true );
  while( true ) {
    memcpy(BIGMessages[sVar8] + sVar12,BIGMessages[sVar8] + (long)sVar12 + 1,0x48);
    sVar6 = sVar12 + 1;
    bVar1 = 1 < sVar12;
    sVar12 = sVar6;
    if (bVar1) break;
LAB_0076cdd8:
    sVar6 = sVar12;
    if (BIGMessages[sVar8][(long)sVar12 + 1].pMessage == (GxtChar *)0x0) break;
  }
LAB_0076ce20:
  BIGMessages[sVar8][sVar6].pMessage = (GxtChar *)0x0;
LAB_0076ce30:
  if (!bVar3) {
    return;
  }
  goto LAB_0076cd00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76cd00` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x76cd00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x76cd04` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x76cd08` | **COPY** | `(unique, 0x10000063, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x76cd0c` | **BRANCH** | `` | `(ram, 0x76cd24, 1)` | Unconditional jump to target address |
| 5 | `0x76cd0c` | **COPY** | `(unique, 0x10000416, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 6 | `0x76cd10` | **MULTIEQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000005d, 1), (unique, 0x1000005f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x76cd18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 8 | `0x76cd1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x76cd1c` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x76cd1c` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 11 | `0x76cd20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 12 | `0x76cd20` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 13 | `0x76cd20` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x76cd20` | **BOOL_NEGATE** | `(unique, 0x10000051, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 15 | `0x76cd20` | **COPY** | `(unique, 0x10000418, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 16 | `0x76cd20` | **COPY** | `(unique, 0x1000041a, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 17 | `0x76cd24` | **MULTIEQUAL** | `(unique, 0x1000041c, 2)` | `(unique, 0x10000416, 2), (unique, 0x10000418, 2), (unique, 0x1000041a...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x76cd24` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x76cd24` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x10000063, 1), (unique, 0x1000005e, 1), (unique, 0x1000005e...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x76cd24` | **COPY** | `(register, 0x40a0, 2)` | `(unique, 0x1000041c, 2)` | Direct copy/assignment of a value |
| 21 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x76cd2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x76cd34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40a0, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x76cd3c` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(register, 0x4048, 2), (const, 0x8, 2)` | Signed integer less-than (<) |
| 38 | `0x76cd48` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(register, 0x40a0, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 39 | `0x76cd4c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x76cd4c` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000076, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x76cd4c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x76cd4c` | **PTRADD** | `(unique, 0x10000350, 8)` | `(unique, 0x10000216, 8), (register, 0x4048, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x76cd4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000350, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x76cd50` | **BOOL_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x5600, 1), (unique, 0x5600, 1)` | Boolean AND |
| 45 | `0x76cd54` | **COPY** | `(unique, 0x10000055, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x76cd58` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x1000004f, 1), (unique, 0x10000053, 1)` | Bitwise AND |
| 47 | `0x76cd58` | **MULTIEQUAL** | `(unique, 0x10000053, 1)` | `(unique, 0x10000055, 1), (unique, 0x10000054, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x76cd58` | **MULTIEQUAL** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000062, 1), (unique, 0x1000005f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x76cd5c` | **BOOL_NEGATE** | `(unique, 0x10000052, 1)` | `(unique, 0x10000426, 1)` | Boolean NOT (logical negation) |
| 50 | `0x76cd5c` | **CAST** | `(unique, 0x10000426, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 51 | `0x76cd60` | **CBRANCH** | `` | `(ram, 0x76cdc0, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 52 | `0x76cd64` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 53 | `0x76cd68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x76cd68` | **CBRANCH** | `` | `(ram, 0x76cd10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x76cd6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 56 | `0x76cd70` | **COPY** | `(unique, 0x10000042, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x76cd78` | **BRANCH** | `` | `(ram, 0x76cd8c, 1)` | Unconditional jump to target address |
| 58 | `0x76cd78` | **COPY** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x76cd7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 60 | `0x76cd80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 61 | `0x76cd88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x76cd88` | **COPY** | `(unique, 0x10000061, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x76cd8c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x76cd8c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000040e, 8), (register, 0x4068, 8), (register, 0x4068, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x76cd8c` | **MULTIEQUAL** | `(unique, 0x1000003b, 1)` | `(unique, 0x10000042, 1), (unique, 0x1000003f, 1), (register, 0x108, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x76cd8c` | **MULTIEQUAL** | `(unique, 0x1000005f, 1)` | `(unique, 0x1000005d, 1), (unique, 0x1000005f, 1), (unique, 0x1000005f...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x76cd8c` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2), (unique, 0x4a700, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x76cd90` | **CBRANCH** | `` | `(ram, 0x76cdb4, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 69 | `0x76cd90` | **BOOL_NEGATE** | `(unique, 0x10000057, 1)` | `(unique, 0x1000003b, 1)` | Boolean NOT (logical negation) |
| 70 | `0x76cd94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 71 | `0x76cd98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4060, 2)` | Integer equality comparison (==) |
| 72 | `0x76cd9c` | **CBRANCH** | `` | `(ram, 0x76cdb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x76cda0` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 74 | `0x76cda0` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x76cda4` | **COPY** | `(unique, 0x1000003f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x76cda8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x76cdac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 78 | `0x76cdac` | **CBRANCH** | `` | `(ram, 0x76cd8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x76cdb4` | **COPY** | `(unique, 0x10000054, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x76cdb8` | **CBRANCH** | `` | `(ram, 0x76cd58, 1), (unique, 0x1000003b, 1)` | Conditional branch based on boolean condition |
| 81 | `0x76cdc0` | **CBRANCH** | `` | `(ram, 0x76ce30, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| 82 | `0x76cdc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 83 | `0x76cdc8` | **CBRANCH** | `` | `(ram, 0x76ce3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x76cdd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x76cdd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x76cdd4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 87 | `0x76cdd4` | **CBRANCH** | `` | `(ram, 0x76ce1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x76cdd4` | **COPY** | `(unique, 0x1000041e, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 89 | `0x76cdd4` | **COPY** | `(unique, 0x10000422, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 90 | `0x76cdd8` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(unique, 0x1000041e, 2), (unique, 0x10000420, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x76cdd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x76cdd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x76cdd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x76cdd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x76cde8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x76cde8` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x76cde8` | **PTRADD** | `(unique, 0x10000236, 8)` | `(unique, 0x10000086, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x76cde8` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x76cde8` | **INT_ADD** | `(unique, 0x10000360, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 100 | `0x76cde8` | **PTRADD** | `(unique, 0x10000368, 8)` | `(unique, 0x1000023e, 8), (unique, 0x10000360, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x76cde8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x76cdec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x76cdec` | **CBRANCH** | `` | `(ram, 0x76ce1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x76cdec` | **COPY** | `(unique, 0x10000424, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 105 | `0x76cdf0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x76cdf4` | **PTRADD** | `(unique, 0x10000176, 8)` | `(unique, 0x10000066, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x76cdf4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x76cdf4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000017e, 8), (register, 0x4040, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x76cdf8` | **PTRADD** | `(unique, 0x10000196, 8)` | `(unique, 0x10000066, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x76cdf8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x76cdf8` | **INT_ADD** | `(unique, 0x10000380, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 112 | `0x76cdf8` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x1000019e, 8), (unique, 0x10000380, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x76ce00` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 114 | `0x76ce00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x76ce04` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 116 | `0x76ce14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (register, 0x40a0, 2)` | Signed integer less-than (<) |
| 117 | `0x76ce14` | **CBRANCH** | `` | `(ram, 0x76cdd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x76ce14` | **COPY** | `(unique, 0x10000420, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 119 | `0x76ce20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x76ce20` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000422, 2), (unique, 0x10000424, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x76ce20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x76ce2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x76ce2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x76ce2c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x76ce2c` | **PTRADD** | `(unique, 0x10000256, 8)` | `(unique, 0x10000096, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x76ce2c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x76ce2c` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x76ce2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x76ce30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x76ce34` | **CBRANCH** | `` | `(ram, 0x76cd00, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 131 | `0x76ce34` | **BOOL_NEGATE** | `(unique, 0x10000064, 1)` | `(unique, 0x1000005d, 1)` | Boolean NOT (logical negation) |
| 132 | `0x76ce40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x76ce40` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x76ce40` | **PTRADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x100000e6, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x76ce40` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x76ce40` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000276, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x76ce40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x76ce44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 139 | `0x76ce44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x76ce44` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x76ce44` | **PTRADD** | `(unique, 0x10000286, 8)` | `(unique, 0x100000a6, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x76ce44` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x76ce44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x76ce48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x76ce48` | **CBRANCH** | `` | `(ram, 0x76cea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x76ce4c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x76ce4c` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000006e, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x76ce50` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x76ce50` | **PTRADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x100000d6, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x76ce50` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x76ce50` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002a6, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x76ce60` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 153 | `0x76ce60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x76ce64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x76ce64` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x76ce64` | **PTRADD** | `(unique, 0x100002b6, 8)` | `(unique, 0x10000106, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x76ce64` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x76ce64` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100002be, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x76ce64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x76ce68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 161 | `0x76ce68` | **CBRANCH** | `` | `(ram, 0x76ceb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x76ce70` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x76ce70` | **PTRADD** | `(unique, 0x100002ce, 8)` | `(unique, 0x100000f6, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x76ce70` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x76ce70` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002d6, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x76ce80` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 167 | `0x76ce80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x76ce84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x76ce84` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x76ce84` | **PTRADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x10000126, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x76ce84` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x76ce84` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002ee, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x76ce84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x76ce88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 175 | `0x76ce88` | **CBRANCH** | `` | `(ram, 0x76ceb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x76ce90` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x76ce90` | **PTRADD** | `(unique, 0x100002fe, 8)` | `(unique, 0x10000116, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x76ce90` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x76ce90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000306, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x76ce9c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 181 | `0x76ce9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x76cea0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 183 | `0x76cea4` | **BRANCH** | `` | `(ram, 0x76cebc, 1)` | Unconditional jump to target address |
| 184 | `0x76cea8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 185 | `0x76ceac` | **BRANCH** | `` | `(ram, 0x76cebc, 1)` | Unconditional jump to target address |
| 186 | `0x76ceb0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 187 | `0x76ceb4` | **BRANCH** | `` | `(ram, 0x76cebc, 1)` | Unconditional jump to target address |
| 188 | `0x76ceb8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 189 | `0x76cebc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x76cebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x76cebc` | **COPY** | `(unique, 0x1000040a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 192 | `0x76cecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 193 | `0x76cecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x76cecc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x76cecc` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(unique, 0x100000b6, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x76cecc` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x76cecc` | **PTRADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000326, 8), (register, 0x4040, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x76cecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x76ced0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000040a, 4)` | Store value to memory address |
| 200 | `0x76ced0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x76ced0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x76ced0` | **PTRADD** | `(unique, 0x10000336, 8)` | `(unique, 0x100000c6, 8), (register, 0x40d8, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x76ced0` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x76ced0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x76ced8` | **CBRANCH** | `` | `(ram, 0x76cd00, 1), (unique, 0x10000409, 1)` | Conditional branch based on boolean condition |
| 206 | `0x76ced8` | **BOOL_NEGATE** | `(unique, 0x10000409, 1)` | `(unique, 0x1000005d, 1)` | Boolean NOT (logical negation) |
| 207 | `0x76cedc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 208 | `0x76cef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x76cef4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 210 | `0x76cef4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 211 | `0x76cef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_AND | Boolean AND |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar6 | (unique, 0x22f00, 2) | ? | — | 1251 | 1454 | 203 |
| sVar6 | (unique, 0x10000416, 2) | ? | — | 1246 | 1449 | 203 |
| sVar6 | (unique, 0x10000418, 2) | ? | — | 1246 | 1450 | 204 |
| sVar6 | (unique, 0x1000041a, 2) | ? | — | 1246 | 1451 | 205 |
| sVar6 | (unique, 0x1000041c, 2) | ? | — | 1246 | 1452 | 206 |
| sVar6 | (unique, 0x10000422, 2) | ? | — | 1251 | 1455 | 204 |
| sVar6 | (unique, 0x10000424, 2) | ? | — | 1251 | 1456 | 205 |
| sVar6 | (register, 0x4040, 2) | ? | — | 300 | 1251 | 951 |
| bVar5 | (unique, 0x1000003b, 1) | ? | — | 192 | 1270 | 1078 |
| bVar5 | (unique, 0x1000003f, 1) | ? | — | 1088 | 1092 | 4 |
| bVar5 | (unique, 0x10000042, 1) | ? | — | 1088 | 1095 | 7 |
| bVar5 | (register, 0x108, 1) | ? | — | 177 | 1088 | 911 |
| sVar8 | (unique, 0x34700, 2) | ? | — | 1258 | 1259 | 1 |
| sVar8 | (unique, 0x34700, 2) | ? | — | 1259 | 1260 | 1 |
| sVar8 | (register, 0x4048, 2) | ? | — | 81 | 1443 | 1362 |
| sVar8 | (register, 0x4048, 2) | ? | — | 1258 | 1262 | 4 |
| lVar7 | (register, 0x4040, 8) | ? | — | 869 | 1421 | 552 |
| lVar7 | (register, 0x4040, 8) | ? | — | 413 | 869 | 456 |
| lVar7 | (register, 0x4040, 8) | ? | — | 431 | 869 | 438 |
| lVar7 | (register, 0x4040, 8) | ? | — | 432 | 869 | 437 |
| lVar7 | (register, 0x4040, 8) | ? | — | 434 | 869 | 435 |
| GVar10 | (unique, 0x4a500, 2) | ? | — | 126 | 1303 | 1177 |
| GVar10 | (unique, 0x4a700, 2) | ? | — | 155 | 1303 | 1148 |
| GVar10 | (register, 0x4060, 2) | ? | — | 147 | 1303 | 1156 |
| pGVar9 | (unique, 0x23700, 8) | ? | — | 170 | 1334 | 1164 |
| pGVar9 | (register, 0x4048, 8) | ? | — | 356 | 360 | 4 |
| pGVar9 | (register, 0x4058, 8) | ? | — | 137 | 1334 | 1197 |
| pGVar9 | (register, 0x4058, 8) | ? | — | 122 | 923 | 801 |
| sVar12 | (unique, 0x1000041e, 2) | ? | — | 1247 | 1453 | 206 |
| sVar12 | (unique, 0x10000420, 2) | ? | — | 1247 | 1454 | 207 |
| sVar12 | (register, 0x40a0, 2) | ? | — | 296 | 1456 | 1160 |
| sVar12 | (register, 0x40a0, 2) | ? | — | 78 | 1455 | 1377 |
| pGVar11 | (unique, 0x1000040e, 8) | ? | — | 958 | 1448 | 490 |
| pGVar11 | (register, 0x4068, 8) | ? | — | 958 | 1333 | 375 |
| pGVar11 | (register, 0x4068, 8) | ? | — | 155 | 1333 | 1178 |
| pText | (register, 0x4000, 8) | ? | — | 126 | 1448 | 1322 |
| ppGVar2 | (unique, 0x23700, 8) | ? | — | 122 | 1402 | 1280 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 296 | 297 | 1 |
| bVar1 | (unique, 0x10000053, 1) | ? | — | 227 | 1265 | 1038 |
| bVar1 | (unique, 0x10000054, 1) | ? | — | 1265 | 1266 | 1 |
| bVar1 | (unique, 0x10000055, 1) | ? | — | 1265 | 1267 | 2 |
| uVar4 | (unique, 0x1000040a, 4) | ? | — | 426 | 1447 | 1021 |
| bVar3 | (unique, 0x1000005d, 1) | ? | — | 1276 | 1428 | 152 |
| bVar3 | (unique, 0x1000005e, 1) | ? | — | 1277 | 1281 | 4 |
| bVar3 | (unique, 0x1000005f, 1) | ? | — | 1276 | 1278 | 2 |
| bVar3 | (unique, 0x10000061, 1) | ? | — | 1278 | 1280 | 2 |
| bVar3 | (unique, 0x10000062, 1) | ? | — | 1276 | 1281 | 5 |
| bVar3 | (unique, 0x10000063, 1) | ? | — | 1281 | 1282 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar6 | (unique, 0x1000041c, 2) | 0x76cd24 | COPY@0x76cd24 |
| sVar6 | (register, 0x4040, 2) | 0x76ce20 | INT_SEXT@0x76ce20 |
| bVar5 | (unique, 0x1000003b, 1) | 0x76cd8c | BOOL_NEGATE@0x76cd90, CBRANCH@0x76cdb8 |
| sVar8 | (unique, 0x34700, 2) | 0x76cd1c | MULTIEQUAL@0x76cd24, MULTIEQUAL@0x76cd24 |
| sVar8 | (register, 0x4048, 2) | 0x76cd24 | INT_SLESS@0x76cd3c, INT_SEXT@0x76cd2c, INT_SEXT@0x76cd2c, INT_SEXT@0x76cd2c, INT_SEXT@0... |
| lVar7 | (register, 0x4040, 8) | 0x76cebc | PTRADD@0x76cecc |
| GVar10 | (register, 0x4060, 2) | 0x76cd8c | INT_EQUAL@0x76cd98 |
| pGVar9 | (register, 0x4058, 8) | 0x76cd8c | LOAD@0x76cd94, PTRADD@0x76cda8 |
| sVar12 | (register, 0x40a0, 2) | 0x76cdd8 | INT_SEXT@0x76cdd8, COPY@0x76cdec, INT_SEXT@0x76cdd8, INT_SEXT@0x76cdd8, INT_ADD@0x76ce0... |
| pGVar11 | (register, 0x4068, 8) | 0x76cd8c | PTRADD@0x76cda0 |
| bVar1 | (unique, 0x10000053, 1) | 0x76cd58 | INT_AND@0x76cd58, CBRANCH@0x76cdc0 |
| bVar3 | (unique, 0x1000005d, 1) | 0x76cd58 | BOOL_NEGATE@0x76ce34, BOOL_NEGATE@0x76ced8, MULTIEQUAL@0x76cd8c, MULTIEQUAL@0x76cd10 |
| bVar3 | (unique, 0x1000005e, 1) | 0x76cd10 | MULTIEQUAL@0x76cd24, MULTIEQUAL@0x76cd24 |
| bVar3 | (unique, 0x1000005f, 1) | 0x76cd8c | MULTIEQUAL@0x76cd58, MULTIEQUAL@0x76cd8c, MULTIEQUAL@0x76cd8c, MULTIEQUAL@0x76cd10 |
| bVar3 | (unique, 0x10000062, 1) | 0x76cd24 | MULTIEQUAL@0x76cd58 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 150

## Decompiler AST

Nodes: 458 | Edges: 457

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ccc8 | — |
| block_1 | BlockNode | B1 | 0x76cd00 | — |
| block_2 | BlockNode | B2 | 0x76cd24 | — |
| block_3 | BlockNode | B3 | 0x76cd58 | — |
| block_4 | BlockNode | B4 | 0x76cdc0 | — |
| block_5 | BlockNode | B5 | 0x76cdc4 | — |
| block_6 | BlockNode | B6 | 0x76cdcc | — |
| block_7 | BlockNode | B7 | 0x76cdd8 | — |
| block_8 | BlockNode | B8 | 0x76cdf0 | — |
| block_9 | BlockNode | B9 | 0x76ce20 | — |
| block_10 | BlockNode | B10 | 0x76ce30 | — |
| block_11 | BlockNode | B11 | 0x76cedc | — |
| block_12 | BlockNode | B12 | 0x76ce3c | — |
| block_13 | BlockNode | B13 | 0x76cea8 | — |
| block_14 | BlockNode | B14 | 0x76ce4c | — |
| block_15 | BlockNode | B15 | 0x76ceb0 | — |
| block_16 | BlockNode | B16 | 0x76ce6c | — |
| block_17 | BlockNode | B17 | 0x76ceb8 | — |
| block_18 | BlockNode | B18 | 0x76ce8c | — |
| block_19 | BlockNode | B19 | 0x76cebc | — |
| block_20 | BlockNode | B20 | 0x76cedc | — |
| block_21 | BlockNode | B21 | 0x76cd64 | — |
| block_22 | BlockNode | B22 | 0x76cd6c | — |
| block_23 | BlockNode | B23 | 0x76cd8c | — |
| block_24 | BlockNode | B24 | 0x76cd94 | — |
| block_25 | BlockNode | B25 | 0x76cda0 | — |
| block_26 | BlockNode | B26 | 0x76cd7c | — |
| block_27 | BlockNode | B27 | 0x76cd88 | — |
| block_28 | BlockNode | B28 | 0x76cdb4 | — |
| block_29 | BlockNode | B29 | 0x76cd10 | — |
| block_30 | BlockNode | B30 | 0x76cd1c | — |
| block_31 | BlockNode | B31 | 0x76cd1c | — |
| block_32 | BlockNode | B32 | 0x76cd20 | — |
| stmt_0 | StmtNode | assignment | 0x76cd00 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x76cd00 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76cd04 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x76cd08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000063, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x76cd0c | 4 |
| expr_9 | ExprNode | None (ram, 0x76cd24, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x76cd0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000416, 2) (register, 0x40a0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x76cd10 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x1000005d, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x76cd18 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 2), (const, 0x3, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x76cd1c | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x76cd1c | 9 |
| expr_19 | ExprNode | (unique, 0x34700, 2) (register, 0x4048, 2), (unique, 0x34700, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x76cd1c | 10 |
| expr_21 | ExprNode | (unique, 0x34700, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x76cd20 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (unique, 0x10000051, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x76cd20 | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x76cd20 | 13 |
| expr_27 | ExprNode | (unique, 0x3c500, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x76cd20 | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 1) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x76cd20 | 15 |
| expr_31 | ExprNode | (unique, 0x10000418, 2) (unique, 0x3c500, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x76cd20 | 16 |
| expr_33 | ExprNode | (unique, 0x1000041a, 2) (unique, 0x3c500, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x76cd24 | 17 |
| expr_35 | ExprNode | (unique, 0x1000041c, 2) (unique, 0x10000416, 2), (unique, 0x10000418, 2), (un... | — | — |
| stmt_36 | StmtNode | assignment | 0x76cd24 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x34700, 2), (unique, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x76cd24 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000063, 1), (unique, 0x1000005e, 1), (un... | — | — |
| stmt_40 | StmtNode | assignment | 0x76cd24 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 2) (unique, 0x1000041c, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x76cd2c | 21 |
| expr_43 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x76cd2c | 22 |
| expr_45 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x76cd2c | 23 |
| expr_47 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x76cd2c | 24 |
| expr_49 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x76cd2c | 25 |
| expr_51 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x76cd2c | 26 |
| expr_53 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x76cd2c | 27 |
| expr_55 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x76cd2c | 28 |
| expr_57 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x76cd2c | 29 |
| expr_59 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x76cd2c | 30 |
| expr_61 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x76cd2c | 31 |
| expr_63 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x76cd2c | 32 |
| expr_65 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x76cd2c | 33 |
| expr_67 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x76cd2c | 34 |
| expr_69 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x76cd2c | 35 |
| expr_71 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x76cd34 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x40a0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x76cd3c | 37 |
| expr_75 | ExprNode | (unique, 0x5600, 1) (register, 0x4048, 2), (const, 0x8, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x76cd48 | 38 |
| expr_77 | ExprNode | (unique, 0x5600, 1) (register, 0x40a0, 2), (const, 0x4, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x76cd4c | 39 |
| expr_79 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76cd4c | 40 |
| expr_81 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000076, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x76cd4c | 41 |
| expr_83 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76cd4c | 42 |
| expr_85 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000216, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x76cd4c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000350, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76cd50 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x5600, 1), (unique, 0x5600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x76cd54 | 45 |
| expr_91 | ExprNode | (unique, 0x10000055, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x76cd58 | 46 |
| expr_93 | ExprNode | (unique, 0x24900, 1) (unique, 0x1000004f, 1), (unique, 0x10000053, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x76cd58 | 47 |
| expr_95 | ExprNode | (unique, 0x10000053, 1) (unique, 0x10000055, 1), (unique, 0x10000054, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x76cd58 | 48 |
| expr_97 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x10000062, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x76cd5c | 49 |
| expr_99 | ExprNode | (unique, 0x10000052, 1) (unique, 0x10000426, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x76cd5c | 50 |
| expr_101 | ExprNode | (unique, 0x10000426, 1) (unique, 0x24900, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x76cd60 | 51 |
| expr_103 | ExprNode | None (ram, 0x76cdc0, 1), (unique, 0x10000052, 1) | — | — |
| stmt_104 | StmtNode | load | 0x76cd64 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76cd68 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x76cd68 | 54 |
| expr_109 | ExprNode | None (ram, 0x76cd10, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x76cd6c | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76cd70 | 56 |
| expr_113 | ExprNode | (unique, 0x10000042, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x76cd78 | 57 |
| expr_115 | ExprNode | None (ram, 0x76cd8c, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x76cd78 | 58 |
| expr_117 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | load | 0x76cd7c | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76cd80 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x76cd88 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x76cd88 | 62 |
| expr_125 | ExprNode | (unique, 0x10000061, 1) (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x76cd8c | 63 |
| expr_127 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x76cd8c | 64 |
| expr_129 | ExprNode | (register, 0x4068, 8) (unique, 0x1000040e, 8), (register, 0x4068, 8), (regist... | — | — |
| stmt_130 | StmtNode | assignment | 0x76cd8c | 65 |
| expr_131 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x10000042, 1), (unique, 0x1000003f, 1), (re... | — | — |
| stmt_132 | StmtNode | assignment | 0x76cd8c | 66 |
| expr_133 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x1000005d, 1), (unique, 0x1000005f, 1), (un... | — | — |
| stmt_134 | StmtNode | assignment | 0x76cd8c | 67 |
| expr_135 | ExprNode | (register, 0x4060, 2) (unique, 0x4a500, 2), (unique, 0x4a700, 2), (unique, 0x... | — | — |
| stmt_136 | StmtNode | branch | 0x76cd90 | 68 |
| expr_137 | ExprNode | None (ram, 0x76cdb4, 1), (unique, 0x10000057, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x76cd90 | 69 |
| expr_139 | ExprNode | (unique, 0x10000057, 1) (unique, 0x1000003b, 1) | — | — |
| stmt_140 | StmtNode | load | 0x76cd94 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76cd98 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4060, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x76cd9c | 72 |
| expr_145 | ExprNode | None (ram, 0x76cdb4, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x76cda0 | 73 |
| expr_147 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76cda0 | 74 |
| expr_149 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76cda4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000003f, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x76cda8 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76cdac | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a700, 2), (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x76cdac | 78 |
| expr_157 | ExprNode | None (ram, 0x76cd8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x76cdb4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000054, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x76cdb8 | 80 |
| expr_161 | ExprNode | None (ram, 0x76cd58, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x76cdc0 | 81 |
| expr_163 | ExprNode | None (ram, 0x76ce30, 1), (unique, 0x10000053, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x76cdc8 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 2), (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x76cdc8 | 83 |
| expr_167 | ExprNode | None (ram, 0x76ce3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | store | 0x76cdd0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76cdd0 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x76cdd4 | 86 |
| expr_173 | ExprNode | (unique, 0x2800, 1) (register, 0x40a0, 2), (const, 0x3, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x76cdd4 | 87 |
| expr_175 | ExprNode | None (ram, 0x76ce1c, 1), (unique, 0x2800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x76cdd4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000041e, 2) (register, 0x40a0, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x76cdd4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000422, 2) (register, 0x40a0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x76cdd8 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 2) (unique, 0x1000041e, 2), (unique, 0x10000420, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x76cdd8 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76cdd8 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x76cdd8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x76cdd8 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 2) | — | — |
| stmt_190 | StmtNode | load | 0x76cde8 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76cde8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x76cde8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000086, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x76cde8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76cde8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000360, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x76cde8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000368, 8) (unique, 0x1000023e, 8), (unique, 0x10000360, 8), (co... | — | — |
| stmt_202 | StmtNode | assignment | 0x76cde8 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x76cdec | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x76cdec | 103 |
| expr_207 | ExprNode | None (ram, 0x76ce1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x76cdec | 104 |
| expr_209 | ExprNode | (unique, 0x10000424, 2) (register, 0x40a0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x76cdf0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x76cdf4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000066, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x76cdf4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x76cdf4 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017e, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_218 | StmtNode | assignment | 0x76cdf8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000066, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_220 | StmtNode | assignment | 0x76cdf8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x76cdf8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000380, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x76cdf8 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 8) (unique, 0x1000019e, 8), (unique, 0x10000380, 8), (cons... | — | — |
| stmt_226 | StmtNode | call | 0x76ce00 | 113 |
| expr_227 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_228 | StmtNode | assignment | 0x76ce00 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x76ce04 | 115 |
| expr_231 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x76ce14 | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (register, 0x40a0, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x76ce14 | 117 |
| expr_235 | ExprNode | None (ram, 0x76cdd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x76ce14 | 118 |
| expr_237 | ExprNode | (unique, 0x10000420, 2) (unique, 0x22f00, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x76ce20 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x76ce20 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 2) (unique, 0x10000422, 2), (unique, 0x10000424, 2), (uniq... | — | — |
| stmt_242 | StmtNode | assignment | 0x76ce20 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | store | 0x76ce2c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76ce2c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x133, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x76ce2c | 124 |
| expr_249 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x76ce2c | 125 |
| expr_251 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000096, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x76ce2c | 126 |
| expr_253 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x76ce2c | 127 |
| expr_255 | ExprNode | (unique, 0x10000390, 8) (unique, 0x1000025e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_256 | StmtNode | assignment | 0x76ce2c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000390, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x76ce30 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x76ce34 | 130 |
| expr_261 | ExprNode | None (ram, 0x76cd00, 1), (unique, 0x10000064, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x76ce34 | 131 |
| expr_263 | ExprNode | (unique, 0x10000064, 1) (unique, 0x1000005d, 1) | — | — |
| stmt_264 | StmtNode | load | 0x76ce40 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76ce40 | 133 |
| expr_267 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x76ce40 | 134 |
| expr_269 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100000e6, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x76ce40 | 135 |
| expr_271 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x76ce40 | 136 |
| expr_273 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000276, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_274 | StmtNode | assignment | 0x76ce40 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a0, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | store | 0x76ce44 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x76ce44 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x167, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x76ce44 | 140 |
| expr_281 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x76ce44 | 141 |
| expr_283 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100000a6, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x76ce44 | 142 |
| expr_285 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x76ce44 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028e, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x76ce48 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x76ce48 | 145 |
| expr_291 | ExprNode | None (ram, 0x76cea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x76ce4c | 146 |
| expr_293 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x76ce4c | 147 |
| expr_295 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000006e, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x76ce50 | 148 |
| expr_297 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76ce50 | 149 |
| expr_299 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100000d6, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x76ce50 | 150 |
| expr_301 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x76ce50 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a6, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_304 | StmtNode | call | 0x76ce60 | 152 |
| expr_305 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_306 | StmtNode | assignment | 0x76ce60 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x177, 4) | — | — |
| stmt_308 | StmtNode | load | 0x76ce64 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x76ce64 | 155 |
| expr_311 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x76ce64 | 156 |
| expr_313 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x10000106, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x76ce64 | 157 |
| expr_315 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76ce64 | 158 |
| expr_317 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100002be, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_318 | StmtNode | assignment | 0x76ce64 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c0, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x76ce68 | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x76ce68 | 161 |
| expr_323 | ExprNode | None (ram, 0x76ceb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x76ce70 | 162 |
| expr_325 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x76ce70 | 163 |
| expr_327 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100000f6, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x76ce70 | 164 |
| expr_329 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x76ce70 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d6, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_332 | StmtNode | call | 0x76ce80 | 166 |
| expr_333 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_334 | StmtNode | assignment | 0x76ce80 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x189, 4) | — | — |
| stmt_336 | StmtNode | load | 0x76ce84 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x76ce84 | 169 |
| expr_339 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76ce84 | 170 |
| expr_341 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x10000126, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_342 | StmtNode | assignment | 0x76ce84 | 171 |
| expr_343 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x76ce84 | 172 |
| expr_345 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100002ee, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_346 | StmtNode | assignment | 0x76ce84 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d8, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x76ce88 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x76ce88 | 175 |
| expr_351 | ExprNode | None (ram, 0x76ceb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x76ce90 | 176 |
| expr_353 | ExprNode | (unique, 0x10000116, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x76ce90 | 177 |
| expr_355 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x10000116, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x76ce90 | 178 |
| expr_357 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x76ce90 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000306, 8), (const, 0x3, 8), (const, 0x48, 8) | — | — |
| stmt_360 | StmtNode | call | 0x76ce9c | 180 |
| expr_361 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_362 | StmtNode | assignment | 0x76ce9c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x76cea0 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x76cea4 | 183 |
| expr_367 | ExprNode | None (ram, 0x76cebc, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x76cea8 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x76ceac | 185 |
| expr_371 | ExprNode | None (ram, 0x76cebc, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x76ceb0 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x76ceb4 | 187 |
| expr_375 | ExprNode | None (ram, 0x76cebc, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x76ceb8 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x76cebc | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_380 | StmtNode | assignment | 0x76cebc | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_382 | StmtNode | assignment | 0x76cebc | 191 |
| expr_383 | ExprNode | (unique, 0x1000040a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_384 | StmtNode | store | 0x76cecc | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x76cecc | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76cecc | 194 |
| expr_389 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x76cecc | 195 |
| expr_391 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x100000b6, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x76cecc | 196 |
| expr_393 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x76cecc | 197 |
| expr_395 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000326, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x76cecc | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f0, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | store | 0x76ced0 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000040a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x76ced0 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1aa, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x76ced0 | 201 |
| expr_403 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x76ced0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100000c6, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x76ced0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x76ced0 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033e, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x76ced8 | 205 |
| expr_411 | ExprNode | None (ram, 0x76cd00, 1), (unique, 0x10000409, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x76ced8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000409, 1) (unique, 0x1000005d, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x76cedc | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_416 | StmtNode | return | 0x76cef4 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x76cef4 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x76cef4 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | return | 0x76cef4 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76cd00 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x76cd00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 2 | 0x76cd04 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x76cd08 | (unique, 0x10000063, 1) = copy((const, 0x0, 1)) | (unique, 0x10000063, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x76cd0c | branch((ram, 0x76cd24, 1)) |  | (ram, 0x76cd24, 1) | inferred |
| 5 | 0x76cd0c | (unique, 0x10000416, 2) = copy((register, 0x40a0, 2)) | (unique, 0x10000416, 2) | (register, 0x40a0, 2) | inferred |
| 6 | 0x76cd10 | (unique, 0x1000005e, 1) = phi((unique, 0x1000005d, 1), (unique, 0x1000005f, 1)) | (unique, 0x1000005e, 1) | (unique, 0x1000005d, 1), (unique, 0x1000005f, 1) | inferred |
| 7 | 0x76cd18 | (register, 0x108, 1) = int_equal((register, 0x40a0, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (register, 0x40a0, 2), (const, 0x3, 2) | inferred |
| 8 | 0x76cd1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x76cd1c | (unique, 0x34700, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4048, 2), (unique, 0x34700, 2) | inferred |
| 10 | 0x76cd1c | (unique, 0x34700, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 11 | 0x76cd20 | if ((unique, 0x10000051, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000051, 1) | inferred |
| 12 | 0x76cd20 | (unique, 0x3c500, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 13 | 0x76cd20 | (unique, 0x3c500, 2) = copy((const, 0x0, 2)) | (unique, 0x3c500, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x76cd20 | (unique, 0x10000051, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000051, 1) | (register, 0x108, 1) | inferred |
| 15 | 0x76cd20 | (unique, 0x10000418, 2) = copy((unique, 0x3c500, 2)) | (unique, 0x10000418, 2) | (unique, 0x3c500, 2) | inferred |
| 16 | 0x76cd20 | (unique, 0x1000041a, 2) = copy((unique, 0x3c500, 2)) | (unique, 0x1000041a, 2) | (unique, 0x3c500, 2) | inferred |
| 17 | 0x76cd24 | (unique, 0x1000041c, 2) = phi((unique, 0x10000416, 2), (unique, 0x10000418, 2), (unique, 0x1000041a, 2)) | (unique, 0x1000041c, 2) | (unique, 0x10000416, 2), (unique, 0x10000418, 2), (unique, 0x100004... | inferred |
| 18 | 0x76cd24 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2), (unique, 0x34700, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x34700, 2), (unique, 0x34700, 2) | inferred |
| 19 | 0x76cd24 | (unique, 0x10000062, 1) = phi((unique, 0x10000063, 1), (unique, 0x1000005e, 1), (unique, 0x1000005e, 1)) | (unique, 0x10000062, 1) | (unique, 0x10000063, 1), (unique, 0x1000005e, 1), (unique, 0x100000... | inferred |
| 20 | 0x76cd24 | (register, 0x40a0, 2) = copy((unique, 0x1000041c, 2)) | (register, 0x40a0, 2) | (unique, 0x1000041c, 2) | inferred |
| 21 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 22 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 23 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 24 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 25 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 26 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 27 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 28 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 29 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 30 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 31 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 32 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 33 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 34 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 35 | 0x76cd2c | (register, 0x40d8, 8) = int_sext((register, 0x4048, 2)) | (register, 0x40d8, 8) | (register, 0x4048, 2) | inferred |
| 36 | 0x76cd34 | (register, 0x4048, 8) = int_sext((register, 0x40a0, 2)) | (register, 0x4048, 8) | (register, 0x40a0, 2) | inferred |
| 37 | 0x76cd3c | (unique, 0x5600, 1) = int_sless((register, 0x4048, 2), (const, 0x8, 2)) | (unique, 0x5600, 1) | (register, 0x4048, 2), (const, 0x8, 2) | inferred |
| 38 | 0x76cd48 | (unique, 0x5600, 1) = int_sless((register, 0x40a0, 2), (const, 0x4, 2)) | (unique, 0x5600, 1) | (register, 0x40a0, 2), (const, 0x4, 2) | inferred |
| 39 | 0x76cd4c | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 40 | 0x76cd4c | (unique, 0x1000020e, 8) = ptradd((unique, 0x10000076, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000076, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 41 | 0x76cd4c | (unique, 0x10000216, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 42 | 0x76cd4c | (unique, 0x10000350, 8) = ptradd((unique, 0x10000216, 8), (register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000216, 8), (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 43 | 0x76cd4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000350, 8), (const, 0x8, 8) | inferred |
| 44 | 0x76cd50 | (unique, 0x1000004f, 1) = bool_and((unique, 0x5600, 1), (unique, 0x5600, 1)) | (unique, 0x1000004f, 1) | (unique, 0x5600, 1), (unique, 0x5600, 1) | inferred |
| 45 | 0x76cd54 | (unique, 0x10000055, 1) = copy((const, 0x1, 1)) | (unique, 0x10000055, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x76cd58 | (unique, 0x24900, 1) = int_and((unique, 0x1000004f, 1), (unique, 0x10000053, 1)) | (unique, 0x24900, 1) | (unique, 0x1000004f, 1), (unique, 0x10000053, 1) | inferred |
| 47 | 0x76cd58 | (unique, 0x10000053, 1) = phi((unique, 0x10000055, 1), (unique, 0x10000054, 1)) | (unique, 0x10000053, 1) | (unique, 0x10000055, 1), (unique, 0x10000054, 1) | inferred |
| 48 | 0x76cd58 | (unique, 0x1000005d, 1) = phi((unique, 0x10000062, 1), (unique, 0x1000005f, 1)) | (unique, 0x1000005d, 1) | (unique, 0x10000062, 1), (unique, 0x1000005f, 1) | inferred |
| 49 | 0x76cd5c | (unique, 0x10000052, 1) = bool_negate((unique, 0x10000426, 1)) | (unique, 0x10000052, 1) | (unique, 0x10000426, 1) | inferred |
| 50 | 0x76cd5c | (unique, 0x10000426, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10000426, 1) | (unique, 0x24900, 1) | inferred |
| 51 | 0x76cd60 | if ((unique, 0x10000052, 1)) goto (ram, 0x76cdc0, 1) |  | (ram, 0x76cdc0, 1), (unique, 0x10000052, 1) | inferred |
| 52 | 0x76cd64 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 53 | 0x76cd68 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 54 | 0x76cd68 | if ((unique, 0x31600, 1)) goto (ram, 0x76cd10, 1) |  | (ram, 0x76cd10, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x76cd6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 56 | 0x76cd70 | (unique, 0x10000042, 1) = copy((const, 0x0, 1)) | (unique, 0x10000042, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x76cd78 | branch((ram, 0x76cd8c, 1)) |  | (ram, 0x76cd8c, 1) | inferred |
| 58 | 0x76cd78 | (unique, 0x1000040e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x76cd7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 60 | 0x76cd80 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 61 | 0x76cd88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x76cd88 | (unique, 0x10000061, 1) = copy((const, 0x1, 1)) | (unique, 0x10000061, 1) | (const, 0x1, 1) | inferred |
| 63 | 0x76cd8c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 64 | 0x76cd8c | (register, 0x4068, 8) = phi((unique, 0x1000040e, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x1000040e, 8), (register, 0x4068, 8), (register, 0x4068, ... | inferred |
| 65 | 0x76cd8c | (unique, 0x1000003b, 1) = phi((unique, 0x10000042, 1), (unique, 0x1000003f, 1), (register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000003b, 1) | (unique, 0x10000042, 1), (unique, 0x1000003f, 1), (register, 0x108,... | inferred |
| 66 | 0x76cd8c | (unique, 0x1000005f, 1) = phi((unique, 0x1000005d, 1), (unique, 0x1000005f, 1), (unique, 0x1000005f, 1), (unique, 0x10000061, 1)) | (unique, 0x1000005f, 1) | (unique, 0x1000005d, 1), (unique, 0x1000005f, 1), (unique, 0x100000... | inferred |
| 67 | 0x76cd8c | (register, 0x4060, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a700, 2), (unique, 0x4a700, 2), (unique, 0x4a700, 2)) | (register, 0x4060, 2) | (unique, 0x4a500, 2), (unique, 0x4a700, 2), (unique, 0x4a700, 2), (... | inferred |
| 68 | 0x76cd90 | if ((unique, 0x10000057, 1)) goto (ram, 0x76cdb4, 1) |  | (ram, 0x76cdb4, 1), (unique, 0x10000057, 1) | inferred |
| 69 | 0x76cd90 | (unique, 0x10000057, 1) = bool_negate((unique, 0x1000003b, 1)) | (unique, 0x10000057, 1) | (unique, 0x1000003b, 1) | inferred |
| 70 | 0x76cd94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 71 | 0x76cd98 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4060, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4060, 2) | inferred |
| 72 | 0x76cd9c | if ((register, 0x108, 1)) goto (ram, 0x76cdb4, 1) |  | (ram, 0x76cdb4, 1), (register, 0x108, 1) | inferred |
| 73 | 0x76cda0 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 74 | 0x76cda0 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 75 | 0x76cda4 | (unique, 0x1000003f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003f, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x76cda8 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 77 | 0x76cdac | (unique, 0x31300, 1) = int_equal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 78 | 0x76cdac | if ((unique, 0x31300, 1)) goto (ram, 0x76cd8c, 1) |  | (ram, 0x76cd8c, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x76cdb4 | (unique, 0x10000054, 1) = copy((const, 0x0, 1)) | (unique, 0x10000054, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x76cdb8 | if ((unique, 0x1000003b, 1)) goto (ram, 0x76cd58, 1) |  | (ram, 0x76cd58, 1), (unique, 0x1000003b, 1) | inferred |
| 81 | 0x76cdc0 | if ((unique, 0x10000053, 1)) goto (ram, 0x76ce30, 1) |  | (ram, 0x76ce30, 1), (unique, 0x10000053, 1) | inferred |
| 82 | 0x76cdc8 | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x40a0, 2), (const, 0x0, 2) | inferred |
| 83 | 0x76cdc8 | if ((unique, 0x31500, 1)) goto (ram, 0x76ce3c, 1) |  | (ram, 0x76ce3c, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x76cdd0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 85 | 0x76cdd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 86 | 0x76cdd4 | (unique, 0x2800, 1) = int_sless((register, 0x40a0, 2), (const, 0x3, 2)) | (unique, 0x2800, 1) | (register, 0x40a0, 2), (const, 0x3, 2) | inferred |
| 87 | 0x76cdd4 | if ((unique, 0x2800, 1)) goto (ram, 0x76ce1c, 1) |  | (ram, 0x76ce1c, 1), (unique, 0x2800, 1) | inferred |
| 88 | 0x76cdd4 | (unique, 0x1000041e, 2) = copy((register, 0x40a0, 2)) | (unique, 0x1000041e, 2) | (register, 0x40a0, 2) | inferred |
| 89 | 0x76cdd4 | (unique, 0x10000422, 2) = copy((register, 0x40a0, 2)) | (unique, 0x10000422, 2) | (register, 0x40a0, 2) | inferred |
| 90 | 0x76cdd8 | (register, 0x40a0, 2) = phi((unique, 0x1000041e, 2), (unique, 0x10000420, 2)) | (register, 0x40a0, 2) | (unique, 0x1000041e, 2), (unique, 0x10000420, 2) | inferred |
| 91 | 0x76cdd8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 92 | 0x76cdd8 | (register, 0x4040, 8) = int_sext((register, 0x40a0, 2)) | (register, 0x4040, 8) | (register, 0x40a0, 2) | inferred |
| 93 | 0x76cdd8 | (register, 0x4040, 8) = int_sext((register, 0x40a0, 2)) | (register, 0x4040, 8) | (register, 0x40a0, 2) | inferred |
| 94 | 0x76cdd8 | (register, 0x4040, 8) = int_sext((register, 0x40a0, 2)) | (register, 0x4040, 8) | (register, 0x40a0, 2) | inferred |
| 95 | 0x76cde8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x76cde8 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 97 | 0x76cde8 | (unique, 0x10000236, 8) = ptradd((unique, 0x10000086, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000086, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 98 | 0x76cde8 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 99 | 0x76cde8 | (unique, 0x10000360, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000360, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 100 | 0x76cde8 | (unique, 0x10000368, 8) = ptradd((unique, 0x1000023e, 8), (unique, 0x10000360, 8), (const, 0x48, 8)) | (unique, 0x10000368, 8) | (unique, 0x1000023e, 8), (unique, 0x10000360, 8), (const, 0x48, 8) | inferred |
| 101 | 0x76cde8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 102 | 0x76cdec | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 103 | 0x76cdec | if ((unique, 0x31600, 1)) goto (ram, 0x76ce1c, 1) |  | (ram, 0x76ce1c, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x76cdec | (unique, 0x10000424, 2) = copy((register, 0x40a0, 2)) | (unique, 0x10000424, 2) | (register, 0x40a0, 2) | inferred |
| 105 | 0x76cdf0 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 106 | 0x76cdf4 | (unique, 0x10000176, 8) = ptradd((unique, 0x10000066, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000066, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 107 | 0x76cdf4 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 108 | 0x76cdf4 | (register, 0x4000, 8) = ptradd((unique, 0x1000017e, 8), (register, 0x4040, 8), (const, 0x48, 8)) | (register, 0x4000, 8) | (unique, 0x1000017e, 8), (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 109 | 0x76cdf8 | (unique, 0x10000196, 8) = ptradd((unique, 0x10000066, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000066, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 110 | 0x76cdf8 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 111 | 0x76cdf8 | (unique, 0x10000380, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000380, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 112 | 0x76cdf8 | (register, 0x4008, 8) = ptradd((unique, 0x1000019e, 8), (unique, 0x10000380, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (unique, 0x1000019e, 8), (unique, 0x10000380, 8), (const, 0x48, 8) | inferred |
| 113 | 0x76ce00 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 114 | 0x76ce00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 115 | 0x76ce04 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 116 | 0x76ce14 | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (register, 0x40a0, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (register, 0x40a0, 2) | inferred |
| 117 | 0x76ce14 | if ((unique, 0x2400, 1)) goto (ram, 0x76cdd8, 1) |  | (ram, 0x76cdd8, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x76ce14 | (unique, 0x10000420, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x10000420, 2) | (unique, 0x22f00, 2) | inferred |
| 119 | 0x76ce20 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 120 | 0x76ce20 | (register, 0x4040, 2) = phi((unique, 0x10000422, 2), (unique, 0x10000424, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (unique, 0x10000422, 2), (unique, 0x10000424, 2), (unique, 0x22f00, 2) | inferred |
| 121 | 0x76ce20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 122 | 0x76ce2c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 123 | 0x76ce2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x133, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x133, 4) | inferred |
| 124 | 0x76ce2c | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 125 | 0x76ce2c | (unique, 0x10000256, 8) = ptradd((unique, 0x10000096, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000096, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 126 | 0x76ce2c | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 127 | 0x76ce2c | (unique, 0x10000390, 8) = ptradd((unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x10000390, 8) | (unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 128 | 0x76ce2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000390, 8), (const, 0x8, 8) | inferred |
| 129 | 0x76ce30 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 130 | 0x76ce34 | if ((unique, 0x10000064, 1)) goto (ram, 0x76cd00, 1) |  | (ram, 0x76cd00, 1), (unique, 0x10000064, 1) | inferred |
| 131 | 0x76ce34 | (unique, 0x10000064, 1) = bool_negate((unique, 0x1000005d, 1)) | (unique, 0x10000064, 1) | (unique, 0x1000005d, 1) | inferred |
| 132 | 0x76ce40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x76ce40 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 134 | 0x76ce40 | (unique, 0x1000026e, 8) = ptradd((unique, 0x100000e6, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100000e6, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 135 | 0x76ce40 | (unique, 0x10000276, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 136 | 0x76ce40 | (unique, 0x100003a0, 8) = ptradd((unique, 0x10000276, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000276, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 137 | 0x76ce40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a0, 8), (const, 0x8, 8) | inferred |
| 138 | 0x76ce44 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 139 | 0x76ce44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x167, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x167, 4) | inferred |
| 140 | 0x76ce44 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 141 | 0x76ce44 | (unique, 0x10000286, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x10000286, 8) | (unique, 0x100000a6, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 142 | 0x76ce44 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 143 | 0x76ce44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028e, 8), (const, 0x8, 8) | inferred |
| 144 | 0x76ce48 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 145 | 0x76ce48 | if ((unique, 0x31600, 1)) goto (ram, 0x76cea8, 1) |  | (ram, 0x76cea8, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x76ce4c | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 147 | 0x76ce4c | (register, 0x40a8, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (register, 0x40a8, 8) | (unique, 0x1000006e, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 148 | 0x76ce50 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 149 | 0x76ce50 | (unique, 0x1000029e, 8) = ptradd((unique, 0x100000d6, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100000d6, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 150 | 0x76ce50 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 151 | 0x76ce50 | (unique, 0x23700, 8) = ptradd((unique, 0x100002a6, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a6, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 152 | 0x76ce60 | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (unique, 0x23700, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (c... | inferred |
| 153 | 0x76ce60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 154 | 0x76ce64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x76ce64 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 156 | 0x76ce64 | (unique, 0x100002b6, 8) = ptradd((unique, 0x10000106, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x100002b6, 8) | (unique, 0x10000106, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 157 | 0x76ce64 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 158 | 0x76ce64 | (unique, 0x100003c0, 8) = ptradd((unique, 0x100002be, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100002be, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 159 | 0x76ce64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c0, 8), (const, 0x8, 8) | inferred |
| 160 | 0x76ce68 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x76ce68 | if ((unique, 0x31600, 1)) goto (ram, 0x76ceb0, 1) |  | (ram, 0x76ceb0, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x76ce70 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 163 | 0x76ce70 | (unique, 0x100002ce, 8) = ptradd((unique, 0x100000f6, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100000f6, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 164 | 0x76ce70 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 165 | 0x76ce70 | (unique, 0x23700, 8) = ptradd((unique, 0x100002d6, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d6, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 166 | 0x76ce80 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 167 | 0x76ce80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x189, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x189, 4) | inferred |
| 168 | 0x76ce84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x76ce84 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 170 | 0x76ce84 | (unique, 0x100002e6, 8) = ptradd((unique, 0x10000126, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x100002e6, 8) | (unique, 0x10000126, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 171 | 0x76ce84 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 172 | 0x76ce84 | (unique, 0x100003d8, 8) = ptradd((unique, 0x100002ee, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100002ee, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 173 | 0x76ce84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d8, 8), (const, 0x8, 8) | inferred |
| 174 | 0x76ce88 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x76ce88 | if ((unique, 0x31600, 1)) goto (ram, 0x76ceb8, 1) |  | (ram, 0x76ceb8, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x76ce90 | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 177 | 0x76ce90 | (unique, 0x100002fe, 8) = ptradd((unique, 0x10000116, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x100002fe, 8) | (unique, 0x10000116, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 178 | 0x76ce90 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 179 | 0x76ce90 | (unique, 0x23700, 8) = ptradd((unique, 0x10000306, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (unique, 0x10000306, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 180 | 0x76ce9c | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 181 | 0x76ce9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 182 | 0x76cea0 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 183 | 0x76cea4 | branch((ram, 0x76cebc, 1)) |  | (ram, 0x76cebc, 1) | inferred |
| 184 | 0x76cea8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 185 | 0x76ceac | branch((ram, 0x76cebc, 1)) |  | (ram, 0x76cebc, 1) | inferred |
| 186 | 0x76ceb0 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 187 | 0x76ceb4 | branch((ram, 0x76cebc, 1)) |  | (ram, 0x76cebc, 1) | inferred |
| 188 | 0x76ceb8 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 189 | 0x76cebc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 190 | 0x76cebc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 191 | 0x76cebc | (unique, 0x1000040a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000040a, 4) | (ram, 0xcdc558, 4) | inferred |
| 192 | 0x76cecc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 193 | 0x76cecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 194 | 0x76cecc | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 195 | 0x76cecc | (unique, 0x1000031e, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x1000031e, 8) | (unique, 0x100000b6, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 196 | 0x76cecc | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 197 | 0x76cecc | (unique, 0x100003f0, 8) = ptradd((unique, 0x10000326, 8), (register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000326, 8), (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 198 | 0x76cecc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f0, 8), (const, 0x8, 8) | inferred |
| 199 | 0x76ced0 | *((unique, 0xc000, 8)) = (unique, 0x1000040a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000040a, 4) | exact |
| 200 | 0x76ced0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 201 | 0x76ced0 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 202 | 0x76ced0 | (unique, 0x10000336, 8) = ptradd((unique, 0x100000c6, 8), (register, 0x40d8, 8), (const, 0x120, 8)) | (unique, 0x10000336, 8) | (unique, 0x100000c6, 8), (register, 0x40d8, 8), (const, 0x120, 8) | inferred |
| 203 | 0x76ced0 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 204 | 0x76ced0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033e, 8), (const, 0x18, 8) | inferred |
| 205 | 0x76ced8 | if ((unique, 0x10000409, 1)) goto (ram, 0x76cd00, 1) |  | (ram, 0x76cd00, 1), (unique, 0x10000409, 1) | inferred |
| 206 | 0x76ced8 | (unique, 0x10000409, 1) = bool_negate((unique, 0x1000005d, 1)) | (unique, 0x10000409, 1) | (unique, 0x1000005d, 1) | inferred |
| 207 | 0x76cedc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 208 | 0x76cef4 | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x76cef4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 210 | 0x76cef4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 211 | 0x76cef4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x76ccc8\n0x76ccfc"]
    BB1["Block 1\n0x76cd00\n0x76cd0c"]
    BB2["Block 2\n0x76cd24\n0x76cd54"]
    BB3["Block 3\n0x76cd58\n0x76cd60"]
    BB4["Block 4\n0x76cdc0\n0x76cdc0"]
    BB5["Block 5\n0x76cdc4\n0x76cdc8"]
    BB6["Block 6\n0x76cdcc\n0x76cdd4"]
    BB7["Block 7\n0x76cdd8\n0x76cdec"]
    BB8["Block 8\n0x76cdf0\n0x76ce14"]
    BB9["Block 9\n0x76ce20\n0x76ce2c"]
    BB10["Block 10\n0x76ce30\n0x76ce34"]
    BB11["Block 11\n0x76cedc\n0x76cef4"]
    BB12["Block 12\n0x76ce3c\n0x76ce48"]
    BB13["Block 13\n0x76cea8\n0x76ceac"]
    BB14["Block 14\n0x76ce4c\n0x76ce68"]
    BB15["Block 15\n0x76ceb0\n0x76ceb4"]
    BB16["Block 16\n0x76ce6c\n0x76ce88"]
    BB17["Block 17\n0x76ceb8\n0x76ceb8"]
    BB18["Block 18\n0x76ce8c\n0x76cea4"]
    BB19["Block 19\n0x76cebc\n0x76ced8"]
    BB20["Block 20\n0x76cedc\n0x76cef4"]
    BB21["Block 21\n0x76cd64\n0x76cd68"]
    BB22["Block 22\n0x76cd6c\n0x76cd78"]
    BB23["Block 23\n0x76cd8c\n0x76cd90"]
    BB24["Block 24\n0x76cd94\n0x76cd9c"]
    BB25["Block 25\n0x76cda0\n0x76cdac"]
    BB26["Block 26\n0x76cd7c\n0x76cdb0"]
    BB27["Block 27\n0x76cd88\n0x76cd88"]
    BB28["Block 28\n0x76cdb4\n0x76cdb8"]
    BB29["Block 29\n0x76cd10\n0x76cd1c"]
    BB30["Block 30\n0x76cd1c\n0x76cd1c"]
    BB31["Block 31\n0x76cd1c\n0x76cd20"]
    BB32["Block 32\n0x76cd20\n0x76cd20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB7
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB29
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB23
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB23
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB23
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB3
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB2
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ccc8 | 0x76ccfc | 0 | 1 |
| 1 | 0x76cd00 | 0x76cd0c | 3 | 1 |
| 2 | 0x76cd24 | 0x76cd54 | 3 | 1 |
| 3 | 0x76cd58 | 0x76cd60 | 2 | 2 |
| 4 | 0x76cdc0 | 0x76cdc0 | 1 | 2 |
| 5 | 0x76cdc4 | 0x76cdc8 | 1 | 2 |
| 6 | 0x76cdcc | 0x76cdd4 | 1 | 2 |
| 7 | 0x76cdd8 | 0x76cdec | 2 | 2 |
| 8 | 0x76cdf0 | 0x76ce14 | 1 | 2 |
| 9 | 0x76ce20 | 0x76ce2c | 3 | 1 |
| 10 | 0x76ce30 | 0x76ce34 | 2 | 2 |
| 11 | 0x76cedc | 0x76cef4 | 1 | 0 |
| 12 | 0x76ce3c | 0x76ce48 | 1 | 2 |
| 13 | 0x76cea8 | 0x76ceac | 1 | 1 |
| 14 | 0x76ce4c | 0x76ce68 | 1 | 2 |
| 15 | 0x76ceb0 | 0x76ceb4 | 1 | 1 |
| 16 | 0x76ce6c | 0x76ce88 | 1 | 2 |
| 17 | 0x76ceb8 | 0x76ceb8 | 1 | 1 |
| 18 | 0x76ce8c | 0x76cea4 | 1 | 1 |
| 19 | 0x76cebc | 0x76ced8 | 4 | 2 |
| 20 | 0x76cedc | 0x76cef4 | 1 | 0 |
| 21 | 0x76cd64 | 0x76cd68 | 1 | 2 |
| 22 | 0x76cd6c | 0x76cd78 | 1 | 1 |
| 23 | 0x76cd8c | 0x76cd90 | 4 | 2 |
| 24 | 0x76cd94 | 0x76cd9c | 1 | 2 |
| 25 | 0x76cda0 | 0x76cdac | 1 | 2 |
| 26 | 0x76cd7c | 0x76cdb0 | 1 | 2 |
| 27 | 0x76cd88 | 0x76cd88 | 1 | 1 |
| 28 | 0x76cdb4 | 0x76cdb8 | 2 | 2 |
| 29 | 0x76cd10 | 0x76cd1c | 2 | 2 |
| 30 | 0x76cd1c | 0x76cd1c | 1 | 1 |
| 31 | 0x76cd1c | 0x76cd20 | 2 | 2 |
| 32 | 0x76cd20 | 0x76cd20 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x76ccc8\n0x76ccff"]
    BB1["Block 1\n0x76cd00\n0x76cd0f"]
    BB2["Block 2\n0x76cd10\n0x76cd23"]
    BB3["Block 3\n0x76cd24\n0x76cd57"]
    BB4["Block 4\n0x76cd58\n0x76cd63"]
    BB5["Block 5\n0x76cd64\n0x76cd6b"]
    BB6["Block 6\n0x76cd6c\n0x76cd7b"]
    BB7["Block 7\n0x76cd7c\n0x76cd8b"]
    BB8["Block 8\n0x76cd8c\n0x76cd93"]
    BB9["Block 9\n0x76cd94\n0x76cd9f"]
    BB10["Block 10\n0x76cda0\n0x76cdaf"]
    BB11["Block 11\n0x76cdb0\n0x76cdb3"]
    BB12["Block 12\n0x76cdb4\n0x76cdbb"]
    BB13["Block 13\n0x76cdbc\n0x76cdbf"]
    BB14["Block 14\n0x76cdc0\n0x76cdc3"]
    BB15["Block 15\n0x76cdc4\n0x76cdcb"]
    BB16["Block 16\n0x76cdcc\n0x76cdd7"]
    BB17["Block 17\n0x76cdd8\n0x76cdef"]
    BB18["Block 18\n0x76cdf0\n0x76ce17"]
    BB19["Block 19\n0x76ce18\n0x76ce1b"]
    BB20["Block 20\n0x76ce1c\n0x76ce1f"]
    BB21["Block 21\n0x76ce20\n0x76ce2f"]
    BB22["Block 22\n0x76ce30\n0x76ce37"]
    BB23["Block 23\n0x76ce38\n0x76ce3b"]
    BB24["Block 24\n0x76ce3c\n0x76ce4b"]
    BB25["Block 25\n0x76ce4c\n0x76ce6b"]
    BB26["Block 26\n0x76ce6c\n0x76ce8b"]
    BB27["Block 27\n0x76ce8c\n0x76cea7"]
    BB28["Block 28\n0x76cea8\n0x76ceaf"]
    BB29["Block 29\n0x76ceb0\n0x76ceb7"]
    BB30["Block 30\n0x76ceb8\n0x76cebb"]
    BB31["Block 31\n0x76cebc\n0x76cedb"]
    BB32["Block 32\n0x76cedc\n0x76cef7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB7
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB2
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB1
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB1
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ccc8 | 0x76ccff | 14 |
| 1 | 0x76cd00 | 0x76cd0f | 4 |
| 2 | 0x76cd10 | 0x76cd23 | 5 |
| 3 | 0x76cd24 | 0x76cd57 | 13 |
| 4 | 0x76cd58 | 0x76cd63 | 3 |
| 5 | 0x76cd64 | 0x76cd6b | 2 |
| 6 | 0x76cd6c | 0x76cd7b | 4 |
| 7 | 0x76cd7c | 0x76cd8b | 4 |
| 8 | 0x76cd8c | 0x76cd93 | 2 |
| 9 | 0x76cd94 | 0x76cd9f | 3 |
| 10 | 0x76cda0 | 0x76cdaf | 4 |
| 11 | 0x76cdb0 | 0x76cdb3 | 1 |
| 12 | 0x76cdb4 | 0x76cdbb | 2 |
| 13 | 0x76cdbc | 0x76cdbf | 1 |
| 14 | 0x76cdc0 | 0x76cdc3 | 1 |
| 15 | 0x76cdc4 | 0x76cdcb | 2 |
| 16 | 0x76cdcc | 0x76cdd7 | 3 |
| 17 | 0x76cdd8 | 0x76cdef | 6 |
| 18 | 0x76cdf0 | 0x76ce17 | 10 |
| 19 | 0x76ce18 | 0x76ce1b | 1 |
| 20 | 0x76ce1c | 0x76ce1f | 1 |
| 21 | 0x76ce20 | 0x76ce2f | 4 |
| 22 | 0x76ce30 | 0x76ce37 | 2 |
| 23 | 0x76ce38 | 0x76ce3b | 1 |
| 24 | 0x76ce3c | 0x76ce4b | 4 |
| 25 | 0x76ce4c | 0x76ce6b | 8 |
| 26 | 0x76ce6c | 0x76ce8b | 8 |
| 27 | 0x76ce8c | 0x76cea7 | 7 |
| 28 | 0x76cea8 | 0x76ceaf | 2 |
| 29 | 0x76ceb0 | 0x76ceb7 | 2 |
| 30 | 0x76ceb8 | 0x76cebb | 1 |
| 31 | 0x76cebc | 0x76cedb | 8 |
| 32 | 0x76cedc | 0x76cef7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 4 | 10 |
| 5 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 12 | 19 |
| 4 | 20 |
| 3 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 23 | 28 |
| 21 | 29 |
| 31 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pText | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearThisBigPrint["ClearThisBigPrint"]
    ClearThisBigPrintNow_caller["ClearThisBigPrintNow"]
    ClearThisBigPrintNow_caller --> ClearThisBigPrint
    ClearThisBigPrint_caller["ClearThisBigPrint"]
    ClearThisBigPrint_caller --> ClearThisBigPrint
    memcpy_callee["memcpy"]
    ClearThisBigPrint -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ClearThisBigPrint -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ClearThisBigPrint -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ClearThisBigPrint -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearThisBigPrintNow` | `CMessages` | `0x76cef8` |
| `ClearThisBigPrint` | `CMessages` | `0x3301b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76ce00` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76ce60` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76ce80` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76ce9c` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949188` | — | — | DATA | No | Yes |
| `0x3301bc` | CMessages::ClearThisBigPrint | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x8847a0` | — | — | INDIRECTION | No | Yes |
| `0x902248` | — | — | DATA | No | Yes |
| `0x76cf24` | CMessages::ClearThisBigPrintNow | CMessages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMessages::ClearThisBigPrint | CMessages | WRITE | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

