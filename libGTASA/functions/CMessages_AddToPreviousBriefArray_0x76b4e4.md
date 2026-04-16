# Function: `AddToPreviousBriefArray`

> **Qualified Name:** `CMessages::AddToPreviousBriefArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b4e4` |
| **Signature** | `void AddToPreviousBriefArray(char * Label, GxtChar * pText, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6, GxtChar * pShortText)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x76b4e4` .. `0x76b677` |

## Function Metadata

**Comment:**

messages.cpp:583
DWARF DIE: 10adaef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76b4e4
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddToPreviousBriefArray(char * Label, GxtChar * pText, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6, GxtChar * pShortText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CPreviousMessage * | CPreviousMessage
 * TYPE: undefined8 | undefined8
 */

/* messages.cpp:583
   DWARF DIE: 10adaef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::AddToPreviousBriefArray
               (char *Label,GxtChar *pText,Int32 NumToInsert,Int32 NumToInsert2,Int32 NumToInsert3,
               Int32 NumToInsert4,Int32 NumToInsert5,Int32 NumToInsert6,GxtChar *pShortText)

{
  uint uVar1;
  Int32 IVar2;
  Int32 IVar3;
  Int32 IVar4;
  Int32 IVar5;
  Int32 IVar6;
  ushort uVar7;
  int iVar8;
  long lVar9;
  CPreviousMessage *pCVar10;
  GxtChar *pGVar11;
  undefined8 uVar12;
  GxtChar *pGVar13;
  
                    /* Unresolved local var: UInt16 NumberOfPreviousBriefs@[???]
                       Unresolved local var: Int16 copy_loop@[???] */
  uVar7 = 0;
  do {
    uVar1 = (uint)uVar7;
    if (PreviousBriefs[uVar1].pMessage == (GxtChar *)0x0) {
      if (uVar1 == 0) goto LAB_0076b624;
      goto LAB_0076b5e0;
    }
    if (((((PreviousBriefs[uVar1].NumberToInsert == NumToInsert) &&
          (PreviousBriefs[uVar1].NumberToInsert2 == NumToInsert2)) &&
         (PreviousBriefs[uVar1].NumberToInsert3 == NumToInsert3)) &&
        ((PreviousBriefs[uVar1].NumberToInsert4 == NumToInsert4 &&
         (PreviousBriefs[uVar1].NumberToInsert5 == NumToInsert5)))) &&
       ((PreviousBriefs[uVar1].pMessage == pText &&
        ((PreviousBriefs[uVar1].NumberToInsert6 == NumToInsert6 &&
         (PreviousBriefs[uVar1].pShortMessage == pShortText)))))) {
      return;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x14);
  if (uVar7 == 0x14) {
    iVar8 = 0x12;
  }
  else {
LAB_0076b5e0:
    iVar8 = (int)(short)(uVar7 - 1);
    if (iVar8 < 0) goto LAB_0076b624;
  }
  lVar9 = (long)iVar8 + 1;
  pCVar10 = PreviousBriefs + lVar9;
  do {
    IVar2 = pCVar10[-1].NumberToInsert4;
    IVar3 = pCVar10[-1].NumberToInsert;
    IVar4 = pCVar10[-1].NumberToInsert2;
    pGVar11 = pCVar10[-1].pShortMessage;
    IVar5 = pCVar10[-1].NumberToInsert5;
    IVar6 = pCVar10[-1].NumberToInsert6;
    pGVar13 = pCVar10[-1].pMessage;
    uVar12 = *(undefined8 *)pCVar10[-1].TextLabel;
    lVar9 = lVar9 + -1;
    pCVar10->NumberToInsert3 = pCVar10[-1].NumberToInsert3;
    pCVar10->NumberToInsert4 = IVar2;
    pCVar10->NumberToInsert = IVar3;
    pCVar10->NumberToInsert2 = IVar4;
    pCVar10->pShortMessage = pGVar11;
    pCVar10->NumberToInsert5 = IVar5;
    pCVar10->NumberToInsert6 = IVar6;
    pCVar10->pMessage = pGVar13;
    *(undefined8 *)pCVar10->TextLabel = uVar12;
    pCVar10 = pCVar10 + -1;
  } while (0 < lVar9);
LAB_0076b624:
  if (Label == (char *)0x0) {
    PreviousBriefs[0].TextLabel[0] = '\0';
  }
  else {
    strncpy(PreviousBriefs[0].TextLabel,Label,8);
  }
  PreviousBriefs[0].pShortMessage = pShortText;
  PreviousBriefs[0].NumberToInsert6 = NumToInsert6;
  PreviousBriefs[0].NumberToInsert5 = NumToInsert5;
  PreviousBriefs[0].NumberToInsert4 = NumToInsert4;
  PreviousBriefs[0].NumberToInsert3 = NumToInsert3;
  PreviousBriefs[0].NumberToInsert2 = NumToInsert2;
  PreviousBriefs[0].NumberToInsert = NumToInsert;
  PreviousBriefs[0].pMessage = pText;
  PreviousBriefs[0].TextLabel[7] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b52c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x76b534` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x76b534` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x76b534` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x76b534` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x76b534` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x76b534` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x76b534` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x76b534` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x76b534` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x76b534` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x76b53c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x76b53c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76b53c` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000009d, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x76b53c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76b540` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x76b540` | **CBRANCH** | `` | `(ram, 0x76b5dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x76b548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x76b548` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76b548` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000ad, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x76b548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76b54c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 22 | `0x76b550` | **CBRANCH** | `` | `(ram, 0x76b5bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x76b558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x76b558` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x76b558` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000bd, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76b558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76b55c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer equality comparison (==) |
| 28 | `0x76b560` | **CBRANCH** | `` | `(ram, 0x76b5bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x76b568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x76b568` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76b568` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100000cd, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x76b568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76b56c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 34 | `0x76b570` | **CBRANCH** | `` | `(ram, 0x76b5bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x76b578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x76b578` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76b578` | **PTRADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100000dd, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x76b578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76b57c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | Integer equality comparison (==) |
| 40 | `0x76b580` | **CBRANCH** | `` | `(ram, 0x76b5bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x76b588` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x76b588` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x76b588` | **PTRADD** | `(unique, 0x10000215, 8)` | `(unique, 0x100000ed, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x76b588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000215, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x76b58c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4030, 4)` | Integer equality comparison (==) |
| 46 | `0x76b590` | **CBRANCH** | `` | `(ram, 0x76b5bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x76b594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 48 | `0x76b598` | **CBRANCH** | `` | `(ram, 0x76b5bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x76b5a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x76b5a0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x76b5a0` | **PTRADD** | `(unique, 0x10000225, 8)` | `(unique, 0x100000fd, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x76b5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76b5a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4038, 4)` | Integer equality comparison (==) |
| 54 | `0x76b5a8` | **CBRANCH** | `` | `(ram, 0x76b5bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x76b5b0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x76b5b0` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x76b5b0` | **PTRADD** | `(unique, 0x10000235, 8)` | `(unique, 0x1000010d, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x76b5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x76b5b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (stack, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x76b5b8` | **CBRANCH** | `` | `(ram, 0x76b65c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x76b5bc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 62 | `0x76b5c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 63 | `0x76b5c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 2), (const, 0x14, 2)` | Integer equality comparison (==) |
| 64 | `0x76b5c8` | **CBRANCH** | `` | `(ram, 0x76b534, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 65 | `0x76b5d0` | **CBRANCH** | `` | `(ram, 0x76b5e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x76b5d4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 67 | `0x76b5d8` | **BRANCH** | `` | `(ram, 0x76b5f0, 1)` | Unconditional jump to target address |
| 68 | `0x76b5dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x76b5dc` | **CBRANCH** | `` | `(ram, 0x76b624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x76b5e0` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x22f00, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x76b5e4` | **INT_SUB** | `(unique, 0x7c800, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer subtraction |
| 72 | `0x76b5e8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000396, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x76b5e8` | **CAST** | `(unique, 0x10000396, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 74 | `0x76b5ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x7cb00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 75 | `0x76b5ec` | **CBRANCH** | `` | `(ram, 0x76b624, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x76b5f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x76b5f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x76b5f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x76b5fc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x76b5fc` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000008d, 8), (unique, 0x23700, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x76b5fc` | **COPY** | `(unique, 0x10000386, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 82 | `0x76b600` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 83 | `0x76b600` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x76b600` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000386, 8), (unique, 0x1000038e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x76b600` | **MULTIEQUAL** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1), (ram, 0xda04c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x76b600` | **MULTIEQUAL** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1), (ram, 0xda04cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x76b600` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x76b600` | **MULTIEQUAL** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4), (ram, 0xda04d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x76b600` | **MULTIEQUAL** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4), (ram, 0xda04dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x76b600` | **MULTIEQUAL** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4), (ram, 0xda04e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x76b600` | **MULTIEQUAL** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4), (ram, 0xda04e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x76b600` | **MULTIEQUAL** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4), (ram, 0xda04e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x76b600` | **MULTIEQUAL** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4), (ram, 0xda04ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x76b600` | **MULTIEQUAL** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8), (ram, 0xda04f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x76b600` | **PTRADD** | `(unique, 0x10000276, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x76b600` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000276, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x76b600` | **PTRADD** | `(unique, 0x100002de, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x76b600` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x76b600` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x76b600` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x76b600` | **LOAD** | `(unique, 0x100002fe, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 102 | `0x76b600` | **LOAD** | `(unique, 0x10000302, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 103 | `0x76b600` | **PTRADD** | `(unique, 0x10000316, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x76b600` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x76b600` | **PTRADD** | `(unique, 0x10000326, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x76b600` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x76b600` | **LOAD** | `(unique, 0x10000336, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 108 | `0x76b600` | **LOAD** | `(unique, 0x1000033a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 109 | `0x76b600` | **PTRADD** | `(unique, 0x1000034e, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x76b600` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x76b600` | **PTRADD** | `(unique, 0x1000035e, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x76b600` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x76b600` | **LOAD** | `(unique, 0x1000036e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 114 | `0x76b600` | **LOAD** | `(unique, 0x10000372, 4)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 115 | `0x76b604` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 116 | `0x76b604` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000398, 8)` | Load value from memory address |
| 117 | `0x76b604` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x76b604` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x76b604` | **PTRADD** | `(unique, 0x10000296, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x76b604` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x76b604` | **CAST** | `(unique, 0x10000398, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 122 | `0x76b608` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 123 | `0x76b60c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x76b610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000306, 8), (unique, 0x100002fe, 4)` | Store value to memory address |
| 125 | `0x76b610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8), (unique, 0x10000336, 4)` | Store value to memory address |
| 126 | `0x76b610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5028, 8)` | Store value to memory address |
| 127 | `0x76b610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000376, 8), (unique, 0x1000036e, 4)` | Store value to memory address |
| 128 | `0x76b610` | **INDIRECT** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x76b610` | **INDIRECT** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x76b610` | **INDIRECT** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x76b610` | **INDIRECT** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x76b610` | **INDIRECT** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x76b610` | **INDIRECT** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x76b610` | **INDIRECT** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x76b610` | **INDIRECT** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x76b610` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x76b610` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x76b610` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x76b610` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x76b610` | **INDIRECT** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x76b610` | **INDIRECT** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x76b610` | **INDIRECT** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x76b610` | **INDIRECT** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x76b610` | **INDIRECT** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x76b610` | **INDIRECT** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x76b610` | **INDIRECT** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x76b610` | **INDIRECT** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x76b610` | **INDIRECT** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x76b610` | **INDIRECT** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x76b610` | **INDIRECT** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x76b610` | **INDIRECT** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x76b610` | **INDIRECT** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x76b610` | **INDIRECT** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x76b610` | **INDIRECT** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x76b610` | **INDIRECT** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x76b610` | **INDIRECT** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x76b610` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x76b610` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x76b610` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x76b610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x10000302, 4)` | Store value to memory address |
| 172 | `0x76b610` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x76b610` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x76b610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000346, 8), (unique, 0x1000033a, 4)` | Store value to memory address |
| 175 | `0x76b610` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x76b610` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4050, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x76b610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8), (unique, 0x10000372, 4)` | Store value to memory address |
| 178 | `0x76b618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5048, 8)` | Store value to memory address |
| 179 | `0x76b618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8), (register, 0x5040, 8)` | Store value to memory address |
| 180 | `0x76b618` | **INDIRECT** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x76b618` | **INDIRECT** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x76b618` | **INDIRECT** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x76b618` | **INDIRECT** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x76b618` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x76b618` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76b618` | **INDIRECT** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x76b618` | **INDIRECT** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76b618` | **INDIRECT** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x76b618` | **INDIRECT** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x76b618` | **INDIRECT** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x76b618` | **INDIRECT** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76b618` | **INDIRECT** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x76b618` | **INDIRECT** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x76b618` | **INDIRECT** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x76b618` | **INDIRECT** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x76b618` | **INDIRECT** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x76b618` | **INDIRECT** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x76b618` | **INDIRECT** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x76b618` | **INDIRECT** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x76b618` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x76b618` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x76b618` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 203 | `0x76b620` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 204 | `0x76b620` | **CBRANCH** | `` | `(ram, 0x76b600, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 205 | `0x76b620` | **COPY** | `(unique, 0x1000038e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 206 | `0x76b624` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 207 | `0x76b624` | **CBRANCH** | `` | `(ram, 0x76b640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 208 | `0x76b624` | **MULTIEQUAL** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1), (ram, 0xda04c8, 1), (ram, 0xda04c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x76b624` | **MULTIEQUAL** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1), (ram, 0xda04cf, 1), (ram, 0xda04cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x76b624` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x76b624` | **MULTIEQUAL** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4), (ram, 0xda04d8, 4), (ram, 0xda04d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x76b624` | **MULTIEQUAL** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4), (ram, 0xda04dc, 4), (ram, 0xda04dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x76b624` | **MULTIEQUAL** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4), (ram, 0xda04e0, 4), (ram, 0xda04e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x76b624` | **MULTIEQUAL** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4), (ram, 0xda04e4, 4), (ram, 0xda04e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x76b624` | **MULTIEQUAL** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4), (ram, 0xda04e8, 4), (ram, 0xda04e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x76b624` | **MULTIEQUAL** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4), (ram, 0xda04ec, 4), (ram, 0xda04ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x76b624` | **MULTIEQUAL** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8), (ram, 0xda04f0, 8), (ram, 0xda04f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x76b638` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100003a8, 8), (register, 0x4000, 8), (...` | Direct function call |
| 219 | `0x76b638` | **INDIRECT** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x76b638` | **INDIRECT** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x76b638` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x76b638` | **INDIRECT** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x76b638` | **INDIRECT** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x76b638` | **INDIRECT** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x76b638` | **INDIRECT** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x76b638` | **INDIRECT** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x76b638` | **INDIRECT** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x76b638` | **INDIRECT** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x76b638` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x76b638` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x76b63c` | **BRANCH** | `` | `(ram, 0x76b644, 1)` | Unconditional jump to target address |
| 232 | `0x76b640` | **COPY** | `(ram, 0xda04c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 233 | `0x76b644` | **MULTIEQUAL** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1), (ram, 0xda04c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x76b65c` | **COPY** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1)` | Direct copy/assignment of a value |
| 235 | `0x76b65c` | **COPY** | `(ram, 0xda04cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 236 | `0x76b65c` | **COPY** | `(ram, 0xda04d0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 237 | `0x76b65c` | **COPY** | `(ram, 0xda04d8, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 238 | `0x76b65c` | **COPY** | `(ram, 0xda04dc, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 239 | `0x76b65c` | **COPY** | `(ram, 0xda04e0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 240 | `0x76b65c` | **COPY** | `(ram, 0xda04e4, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 241 | `0x76b65c` | **COPY** | `(ram, 0xda04e8, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 242 | `0x76b65c` | **COPY** | `(ram, 0xda04ec, 4)` | `(register, 0x4038, 4)` | Direct copy/assignment of a value |
| 243 | `0x76b65c` | **COPY** | `(ram, 0xda04f0, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 244 | `0x76b674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x76b674` | **COPY** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1)` | Direct copy/assignment of a value |
| 246 | `0x76b674` | **COPY** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1)` | Direct copy/assignment of a value |
| 247 | `0x76b674` | **COPY** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8)` | Direct copy/assignment of a value |
| 248 | `0x76b674` | **COPY** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4)` | Direct copy/assignment of a value |
| 249 | `0x76b674` | **COPY** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4)` | Direct copy/assignment of a value |
| 250 | `0x76b674` | **COPY** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4)` | Direct copy/assignment of a value |
| 251 | `0x76b674` | **COPY** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4)` | Direct copy/assignment of a value |
| 252 | `0x76b674` | **COPY** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4)` | Direct copy/assignment of a value |
| 253 | `0x76b674` | **COPY** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4)` | Direct copy/assignment of a value |
| 254 | `0x76b674` | **COPY** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8)` | Direct copy/assignment of a value |
| 255 | `0x76b674` | **COPY** | `(ram, 0xda04c8, 1)` | `(ram, 0xda04c8, 1)` | Direct copy/assignment of a value |
| 256 | `0x76b674` | **COPY** | `(ram, 0xda04cf, 1)` | `(ram, 0xda04cf, 1)` | Direct copy/assignment of a value |
| 257 | `0x76b674` | **COPY** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8)` | Direct copy/assignment of a value |
| 258 | `0x76b674` | **COPY** | `(ram, 0xda04d8, 4)` | `(ram, 0xda04d8, 4)` | Direct copy/assignment of a value |
| 259 | `0x76b674` | **COPY** | `(ram, 0xda04dc, 4)` | `(ram, 0xda04dc, 4)` | Direct copy/assignment of a value |
| 260 | `0x76b674` | **COPY** | `(ram, 0xda04e0, 4)` | `(ram, 0xda04e0, 4)` | Direct copy/assignment of a value |
| 261 | `0x76b674` | **COPY** | `(ram, 0xda04e4, 4)` | `(ram, 0xda04e4, 4)` | Direct copy/assignment of a value |
| 262 | `0x76b674` | **COPY** | `(ram, 0xda04e8, 4)` | `(ram, 0xda04e8, 4)` | Direct copy/assignment of a value |
| 263 | `0x76b674` | **COPY** | `(ram, 0xda04ec, 4)` | `(ram, 0xda04ec, 4)` | Direct copy/assignment of a value |
| 264 | `0x76b674` | **COPY** | `(ram, 0xda04f0, 8)` | `(ram, 0xda04f0, 8)` | Direct copy/assignment of a value |
| 265 | `0x76b674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 58 | 1140 | 1082 |
| IVar2 | (unique, 0x10000302, 4) | ? | — | 1146 | 1149 | 3 |
| IVar3 | (unique, 0x10000336, 4) | ? | — | 370 | 1154 | 784 |
| IVar4 | (unique, 0x1000033a, 4) | ? | — | 1155 | 1158 | 3 |
| IVar5 | (unique, 0x1000036e, 4) | ? | — | 376 | 1163 | 787 |
| pText | (register, 0x4008, 8) | ? | — | 152 | 952 | 800 |
| Label | (register, 0x4000, 8) | ? | — | 263 | 271 | 8 |
| NumToInsert2 | (register, 0x4018, 4) | ? | — | 93 | 976 | 883 |
| NumToInsert | (register, 0x4010, 4) | ? | — | 77 | 964 | 887 |
| IVar6 | (unique, 0x10000372, 4) | ? | — | 1164 | 1167 | 3 |
| NumToInsert4 | (register, 0x4028, 4) | ? | — | 125 | 1000 | 875 |
| NumToInsert3 | (register, 0x4020, 4) | ? | — | 109 | 988 | 879 |
| uVar7 | (unique, 0x22f00, 2) | ? | — | 199 | 914 | 715 |
| uVar7 | (register, 0x4048, 2) | ? | — | 344 | 913 | 569 |
| uVar7 | (register, 0x4048, 2) | ? | — | 58 | 914 | 856 |
| uVar7 | (register, 0x4048, 2) | ? | — | 914 | 915 | 1 |
| NumToInsert6 | (register, 0x4038, 4) | ? | — | 168 | 1024 | 856 |
| iVar8 | (unique, 0x7cb00, 4) | ? | — | 349 | 854 | 505 |
| iVar8 | (register, 0x4048, 4) | ? | — | 215 | 854 | 639 |
| iVar8 | (register, 0x4048, 4) | ? | — | 854 | 855 | 1 |
| NumToInsert5 | (register, 0x4030, 4) | ? | — | 141 | 1012 | 871 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 219 | 1084 | 865 |
| lVar9 | (register, 0x4048, 8) | ? | — | 240 | 673 | 433 |
| lVar9 | (register, 0x4048, 8) | ? | — | 240 | 673 | 433 |
| pCVar10 | (unique, 0x10000386, 8) | ? | — | 681 | 1168 | 487 |
| pCVar10 | (unique, 0x1000038e, 8) | ? | — | 681 | 1169 | 488 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 681 | 1166 | 485 |
| pGVar11 | (register, 0x5028, 8) | ? | — | 372 | 375 | 3 |
| pShortText | (stack, 0x0, 8) | ? | — | 183 | 1036 | 853 |
| uVar12 | (register, 0x5040, 8) | ? | — | 379 | 382 | 3 |
| pGVar13 | (register, 0x5048, 8) | ? | — | 378 | 381 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | GxtChar * | 1 |
| Label | char * | 1 |
| NumToInsert2 | typedef Int32 sdword | 1 |
| NumToInsert | typedef Int32 sdword | 1 |
| NumToInsert4 | typedef Int32 sdword | 1 |
| NumToInsert3 | typedef Int32 sdword | 1 |
| NumToInsert6 | typedef Int32 sdword | 1 |
| NumToInsert5 | typedef Int32 sdword | 1 |
| pShortText | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4048, 2) | 0x76b5e0 | INT_SUB@0x76b5e4 |
| uVar7 | (register, 0x4048, 2) | 0x76b534 | INT_ZEXT@0x76b534, INT_ADD@0x76b5bc, MULTIEQUAL@0x76b5e0 |
| iVar8 | (register, 0x4048, 4) | 0x76b5f0 | INT_SEXT@0x76b5f0 |
| lVar9 | (register, 0x4048, 8) | 0x76b600 | INT_ADD@0x76b608 |
| pCVar10 | (register, 0x4050, 8) | 0x76b600 | PTRADD@0x76b600, PTRADD@0x76b600, PTRADD@0x76b600, PTRADD@0x76b600, PTRADD@0x76b600, PT... |

### SSA Def-Use Graph

Nodes: 31 | Edges: 96

## Decompiler AST

Nodes: 555 | Edges: 554

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76b4e4 | — |
| block_1 | BlockNode | B1 | 0x76b534 | — |
| block_2 | BlockNode | B2 | 0x76b5dc | — |
| block_3 | BlockNode | B3 | 0x76b544 | — |
| block_4 | BlockNode | B4 | 0x76b554 | — |
| block_5 | BlockNode | B5 | 0x76b564 | — |
| block_6 | BlockNode | B6 | 0x76b574 | — |
| block_7 | BlockNode | B7 | 0x76b584 | — |
| block_8 | BlockNode | B8 | 0x76b594 | — |
| block_9 | BlockNode | B9 | 0x76b59c | — |
| block_10 | BlockNode | B10 | 0x76b5ac | — |
| block_11 | BlockNode | B11 | 0x76b65c | — |
| block_12 | BlockNode | B12 | 0x76b5bc | — |
| block_13 | BlockNode | B13 | 0x76b5cc | — |
| block_14 | BlockNode | B14 | 0x76b5e0 | — |
| block_15 | BlockNode | B15 | 0x76b5d4 | — |
| block_16 | BlockNode | B16 | 0x76b5f0 | — |
| block_17 | BlockNode | B17 | 0x76b600 | — |
| block_18 | BlockNode | B18 | 0x76b624 | — |
| block_19 | BlockNode | B19 | 0x76b640 | — |
| block_20 | BlockNode | B20 | 0x76b628 | — |
| block_21 | BlockNode | B21 | 0x76b644 | — |
| stmt_0 | StmtNode | assignment | 0x76b52c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x76b534 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x76b534 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x22f00, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x76b534 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76b534 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x76b534 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76b534 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76b534 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76b534 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76b534 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76b534 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | load | 0x76b53c | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76b53c | 12 |
| expr_25 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76b53c | 13 |
| expr_27 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000009d, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x76b53c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76b540 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x76b540 | 16 |
| expr_33 | ExprNode | None (ram, 0x76b5dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x76b548 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76b548 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76b548 | 19 |
| expr_39 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000ad, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x76b548 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76b54c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x76b550 | 22 |
| expr_45 | ExprNode | None (ram, 0x76b5bc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x76b558 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76b558 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76b558 | 25 |
| expr_51 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000bd, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x76b558 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76b55c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x76b560 | 28 |
| expr_57 | ExprNode | None (ram, 0x76b5bc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x76b568 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76b568 | 30 |
| expr_61 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76b568 | 31 |
| expr_63 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100000cd, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x76b568 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76b56c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4020, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x76b570 | 34 |
| expr_69 | ExprNode | None (ram, 0x76b5bc, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x76b578 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76b578 | 36 |
| expr_73 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76b578 | 37 |
| expr_75 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000dd, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x76b578 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (const, 0x1c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76b57c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4028, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x76b580 | 40 |
| expr_81 | ExprNode | None (ram, 0x76b5bc, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x76b588 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76b588 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76b588 | 43 |
| expr_87 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100000ed, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x76b588 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000215, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76b58c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4030, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x76b590 | 46 |
| expr_93 | ExprNode | None (ram, 0x76b5bc, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x76b594 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x76b598 | 48 |
| expr_97 | ExprNode | None (ram, 0x76b5bc, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x76b5a0 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76b5a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76b5a0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100000fd, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x76b5a0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8), (const, 0x24, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76b5a4 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4038, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x76b5a8 | 54 |
| expr_109 | ExprNode | None (ram, 0x76b5bc, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x76b5b0 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76b5b0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x76b5b0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000010d, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x76b5b0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000235, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76b5b4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (stack, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x76b5b8 | 60 |
| expr_121 | ExprNode | None (ram, 0x76b65c, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x76b5bc | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x76b5c4 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x14, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x76b5c4 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 2), (const, 0x14, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x76b5c8 | 64 |
| expr_129 | ExprNode | None (ram, 0x76b534, 1), (register, 0x105, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x76b5d0 | 65 |
| expr_131 | ExprNode | None (ram, 0x76b5e0, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x76b5d4 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (const, 0x12, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x76b5d8 | 67 |
| expr_135 | ExprNode | None (ram, 0x76b5f0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x76b5dc | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x76b5dc | 69 |
| expr_139 | ExprNode | None (ram, 0x76b624, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x76b5e0 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 2) (unique, 0x22f00, 2), (register, 0x4048, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x76b5e4 | 71 |
| expr_143 | ExprNode | (unique, 0x7c800, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x76b5e8 | 72 |
| expr_145 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000396, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x76b5e8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000396, 2) (unique, 0x7c800, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x76b5ec | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x7cb00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x76b5ec | 75 |
| expr_151 | ExprNode | None (ram, 0x76b624, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x76b5f0 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76b5f0 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76b5f4 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76b5fc | 79 |
| expr_159 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76b5fc | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (unique, 0x1000008d, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_162 | StmtNode | assignment | 0x76b5fc | 81 |
| expr_163 | ExprNode | (unique, 0x10000386, 8) (register, 0x4050, 8) | — | — |
| stmt_164 | StmtNode | load | 0x76b600 | 82 |
| expr_165 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76b600 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76b600 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (unique, 0x10000386, 8), (unique, 0x1000038e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76b600 | 85 |
| expr_171 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1), (ram, 0xda04c8, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x76b600 | 86 |
| expr_173 | ExprNode | (ram, 0xda04cf, 1) (ram, 0xda04cf, 1), (ram, 0xda04cf, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x76b600 | 87 |
| expr_175 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x76b600 | 88 |
| expr_177 | ExprNode | (ram, 0xda04d8, 4) (ram, 0xda04d8, 4), (ram, 0xda04d8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76b600 | 89 |
| expr_179 | ExprNode | (ram, 0xda04dc, 4) (ram, 0xda04dc, 4), (ram, 0xda04dc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x76b600 | 90 |
| expr_181 | ExprNode | (ram, 0xda04e0, 4) (ram, 0xda04e0, 4), (ram, 0xda04e0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x76b600 | 91 |
| expr_183 | ExprNode | (ram, 0xda04e4, 4) (ram, 0xda04e4, 4), (ram, 0xda04e4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76b600 | 92 |
| expr_185 | ExprNode | (ram, 0xda04e8, 4) (ram, 0xda04e8, 4), (ram, 0xda04e8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76b600 | 93 |
| expr_187 | ExprNode | (ram, 0xda04ec, 4) (ram, 0xda04ec, 4), (ram, 0xda04ec, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76b600 | 94 |
| expr_189 | ExprNode | (ram, 0xda04f0, 8) (ram, 0xda04f0, 8), (ram, 0xda04f0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76b600 | 95 |
| expr_191 | ExprNode | (unique, 0x10000276, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_192 | StmtNode | assignment | 0x76b600 | 96 |
| expr_193 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000276, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x76b600 | 97 |
| expr_195 | ExprNode | (unique, 0x100002de, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_196 | StmtNode | assignment | 0x76b600 | 98 |
| expr_197 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76b600 | 99 |
| expr_199 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_200 | StmtNode | assignment | 0x76b600 | 100 |
| expr_201 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x1c, 8) | — | — |
| stmt_202 | StmtNode | load | 0x76b600 | 101 |
| expr_203 | ExprNode | (unique, 0x100002fe, 4) (const, 0x1b1, 4), (unique, 0x100002e6, 8) | — | — |
| stmt_204 | StmtNode | load | 0x76b600 | 102 |
| expr_205 | ExprNode | (unique, 0x10000302, 4) (const, 0x1b1, 4), (unique, 0x100002f6, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76b600 | 103 |
| expr_207 | ExprNode | (unique, 0x10000316, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_208 | StmtNode | assignment | 0x76b600 | 104 |
| expr_209 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76b600 | 105 |
| expr_211 | ExprNode | (unique, 0x10000326, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_212 | StmtNode | assignment | 0x76b600 | 106 |
| expr_213 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x14, 8) | — | — |
| stmt_214 | StmtNode | load | 0x76b600 | 107 |
| expr_215 | ExprNode | (unique, 0x10000336, 4) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_216 | StmtNode | load | 0x76b600 | 108 |
| expr_217 | ExprNode | (unique, 0x1000033a, 4) (const, 0x1b1, 4), (unique, 0x1000032e, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x76b600 | 109 |
| expr_219 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_220 | StmtNode | assignment | 0x76b600 | 110 |
| expr_221 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x76b600 | 111 |
| expr_223 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x76b600 | 112 |
| expr_225 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x24, 8) | — | — |
| stmt_226 | StmtNode | load | 0x76b600 | 113 |
| expr_227 | ExprNode | (unique, 0x1000036e, 4) (const, 0x1b1, 4), (unique, 0x10000356, 8) | — | — |
| stmt_228 | StmtNode | load | 0x76b600 | 114 |
| expr_229 | ExprNode | (unique, 0x10000372, 4) (const, 0x1b1, 4), (unique, 0x10000366, 8) | — | — |
| stmt_230 | StmtNode | load | 0x76b604 | 115 |
| expr_231 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_232 | StmtNode | load | 0x76b604 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000398, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x76b604 | 117 |
| expr_235 | ExprNode | (unique, 0x10000286, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76b604 | 118 |
| expr_237 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_238 | StmtNode | assignment | 0x76b604 | 119 |
| expr_239 | ExprNode | (unique, 0x10000296, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_240 | StmtNode | assignment | 0x76b604 | 120 |
| expr_241 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000296, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x76b604 | 121 |
| expr_243 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000286, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x76b608 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76b60c | 123 |
| expr_247 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_248 | StmtNode | store | 0x76b610 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000306, 8), (unique, 0x100002fe, 4) | — | — |
| stmt_250 | StmtNode | store | 0x76b610 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033e, 8), (unique, 0x10000336, 4) | — | — |
| stmt_252 | StmtNode | store | 0x76b610 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5028, 8) | — | — |
| stmt_254 | StmtNode | store | 0x76b610 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000376, 8), (unique, 0x1000036e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x76b610 | 128 |
| expr_257 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1), (const, 0x171, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x76b610 | 129 |
| expr_259 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1), (const, 0x172, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x76b610 | 130 |
| expr_261 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1), (const, 0x177, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x76b610 | 131 |
| expr_263 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1), (const, 0x178, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x76b610 | 132 |
| expr_265 | ExprNode | (ram, 0xda04cf, 1) (ram, 0xda04cf, 1), (const, 0x171, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x76b610 | 133 |
| expr_267 | ExprNode | (ram, 0xda04cf, 1) (ram, 0xda04cf, 1), (const, 0x172, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x76b610 | 134 |
| expr_269 | ExprNode | (ram, 0xda04cf, 1) (ram, 0xda04cf, 1), (const, 0x177, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x76b610 | 135 |
| expr_271 | ExprNode | (ram, 0xda04cf, 1) (ram, 0xda04cf, 1), (const, 0x178, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x76b610 | 136 |
| expr_273 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x171, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x76b610 | 137 |
| expr_275 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x172, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x76b610 | 138 |
| expr_277 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x177, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x76b610 | 139 |
| expr_279 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x178, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x76b610 | 140 |
| expr_281 | ExprNode | (ram, 0xda04d8, 4) (ram, 0xda04d8, 4), (const, 0x171, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x76b610 | 141 |
| expr_283 | ExprNode | (ram, 0xda04d8, 4) (ram, 0xda04d8, 4), (const, 0x172, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x76b610 | 142 |
| expr_285 | ExprNode | (ram, 0xda04d8, 4) (ram, 0xda04d8, 4), (const, 0x177, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x76b610 | 143 |
| expr_287 | ExprNode | (ram, 0xda04d8, 4) (ram, 0xda04d8, 4), (const, 0x178, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x76b610 | 144 |
| expr_289 | ExprNode | (ram, 0xda04dc, 4) (ram, 0xda04dc, 4), (const, 0x171, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x76b610 | 145 |
| expr_291 | ExprNode | (ram, 0xda04dc, 4) (ram, 0xda04dc, 4), (const, 0x172, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x76b610 | 146 |
| expr_293 | ExprNode | (ram, 0xda04dc, 4) (ram, 0xda04dc, 4), (const, 0x177, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x76b610 | 147 |
| expr_295 | ExprNode | (ram, 0xda04dc, 4) (ram, 0xda04dc, 4), (const, 0x178, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x76b610 | 148 |
| expr_297 | ExprNode | (ram, 0xda04e0, 4) (ram, 0xda04e0, 4), (const, 0x171, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x76b610 | 149 |
| expr_299 | ExprNode | (ram, 0xda04e0, 4) (ram, 0xda04e0, 4), (const, 0x172, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76b610 | 150 |
| expr_301 | ExprNode | (ram, 0xda04e0, 4) (ram, 0xda04e0, 4), (const, 0x177, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76b610 | 151 |
| expr_303 | ExprNode | (ram, 0xda04e0, 4) (ram, 0xda04e0, 4), (const, 0x178, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76b610 | 152 |
| expr_305 | ExprNode | (ram, 0xda04e4, 4) (ram, 0xda04e4, 4), (const, 0x171, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x76b610 | 153 |
| expr_307 | ExprNode | (ram, 0xda04e4, 4) (ram, 0xda04e4, 4), (const, 0x172, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x76b610 | 154 |
| expr_309 | ExprNode | (ram, 0xda04e4, 4) (ram, 0xda04e4, 4), (const, 0x177, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x76b610 | 155 |
| expr_311 | ExprNode | (ram, 0xda04e4, 4) (ram, 0xda04e4, 4), (const, 0x178, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x76b610 | 156 |
| expr_313 | ExprNode | (ram, 0xda04e8, 4) (ram, 0xda04e8, 4), (const, 0x171, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x76b610 | 157 |
| expr_315 | ExprNode | (ram, 0xda04e8, 4) (ram, 0xda04e8, 4), (const, 0x172, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x76b610 | 158 |
| expr_317 | ExprNode | (ram, 0xda04e8, 4) (ram, 0xda04e8, 4), (const, 0x177, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x76b610 | 159 |
| expr_319 | ExprNode | (ram, 0xda04e8, 4) (ram, 0xda04e8, 4), (const, 0x178, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x76b610 | 160 |
| expr_321 | ExprNode | (ram, 0xda04ec, 4) (ram, 0xda04ec, 4), (const, 0x171, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x76b610 | 161 |
| expr_323 | ExprNode | (ram, 0xda04ec, 4) (ram, 0xda04ec, 4), (const, 0x172, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x76b610 | 162 |
| expr_325 | ExprNode | (ram, 0xda04ec, 4) (ram, 0xda04ec, 4), (const, 0x177, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x76b610 | 163 |
| expr_327 | ExprNode | (ram, 0xda04ec, 4) (ram, 0xda04ec, 4), (const, 0x178, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x76b610 | 164 |
| expr_329 | ExprNode | (ram, 0xda04f0, 8) (ram, 0xda04f0, 8), (const, 0x171, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x76b610 | 165 |
| expr_331 | ExprNode | (ram, 0xda04f0, 8) (ram, 0xda04f0, 8), (const, 0x172, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x76b610 | 166 |
| expr_333 | ExprNode | (ram, 0xda04f0, 8) (ram, 0xda04f0, 8), (const, 0x177, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x76b610 | 167 |
| expr_335 | ExprNode | (ram, 0xda04f0, 8) (ram, 0xda04f0, 8), (const, 0x178, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x76b610 | 168 |
| expr_337 | ExprNode | (unique, 0x10000021, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x76b610 | 169 |
| expr_339 | ExprNode | (unique, 0x10000306, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76b610 | 170 |
| expr_341 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4050, 8), (const, 0x1c, 8) | — | — |
| stmt_342 | StmtNode | store | 0x76b610 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x10000302, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x76b610 | 172 |
| expr_345 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x76b610 | 173 |
| expr_347 | ExprNode | (unique, 0x10000346, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_348 | StmtNode | store | 0x76b610 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000346, 8), (unique, 0x1000033a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x76b610 | 175 |
| expr_351 | ExprNode | (unique, 0x10000376, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x76b610 | 176 |
| expr_353 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4050, 8), (const, 0x24, 8) | — | — |
| stmt_354 | StmtNode | store | 0x76b610 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037e, 8), (unique, 0x10000372, 4) | — | — |
| stmt_356 | StmtNode | store | 0x76b618 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5048, 8) | — | — |
| stmt_358 | StmtNode | store | 0x76b618 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a0, 8), (register, 0x5040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x76b618 | 180 |
| expr_361 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1), (const, 0x17d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x76b618 | 181 |
| expr_363 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1), (const, 0x17e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x76b618 | 182 |
| expr_365 | ExprNode | (ram, 0xda04cf, 1) (ram, 0xda04cf, 1), (const, 0x17d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x76b618 | 183 |
| expr_367 | ExprNode | (ram, 0xda04cf, 1) (ram, 0xda04cf, 1), (const, 0x17e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x76b618 | 184 |
| expr_369 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x17d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76b618 | 185 |
| expr_371 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x17e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76b618 | 186 |
| expr_373 | ExprNode | (ram, 0xda04d8, 4) (ram, 0xda04d8, 4), (const, 0x17d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76b618 | 187 |
| expr_375 | ExprNode | (ram, 0xda04d8, 4) (ram, 0xda04d8, 4), (const, 0x17e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76b618 | 188 |
| expr_377 | ExprNode | (ram, 0xda04dc, 4) (ram, 0xda04dc, 4), (const, 0x17d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76b618 | 189 |
| expr_379 | ExprNode | (ram, 0xda04dc, 4) (ram, 0xda04dc, 4), (const, 0x17e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76b618 | 190 |
| expr_381 | ExprNode | (ram, 0xda04e0, 4) (ram, 0xda04e0, 4), (const, 0x17d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76b618 | 191 |
| expr_383 | ExprNode | (ram, 0xda04e0, 4) (ram, 0xda04e0, 4), (const, 0x17e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76b618 | 192 |
| expr_385 | ExprNode | (ram, 0xda04e4, 4) (ram, 0xda04e4, 4), (const, 0x17d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x76b618 | 193 |
| expr_387 | ExprNode | (ram, 0xda04e4, 4) (ram, 0xda04e4, 4), (const, 0x17e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76b618 | 194 |
| expr_389 | ExprNode | (ram, 0xda04e8, 4) (ram, 0xda04e8, 4), (const, 0x17d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x76b618 | 195 |
| expr_391 | ExprNode | (ram, 0xda04e8, 4) (ram, 0xda04e8, 4), (const, 0x17e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x76b618 | 196 |
| expr_393 | ExprNode | (ram, 0xda04ec, 4) (ram, 0xda04ec, 4), (const, 0x17d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x76b618 | 197 |
| expr_395 | ExprNode | (ram, 0xda04ec, 4) (ram, 0xda04ec, 4), (const, 0x17e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x76b618 | 198 |
| expr_397 | ExprNode | (ram, 0xda04f0, 8) (ram, 0xda04f0, 8), (const, 0x17d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x76b618 | 199 |
| expr_399 | ExprNode | (ram, 0xda04f0, 8) (ram, 0xda04f0, 8), (const, 0x17e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x76b618 | 200 |
| expr_401 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x76b618 | 201 |
| expr_403 | ExprNode | (unique, 0x10000031, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x76b618 | 202 |
| expr_405 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x76b620 | 203 |
| expr_407 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x76b620 | 204 |
| expr_409 | ExprNode | None (ram, 0x76b600, 1), (unique, 0x2800, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x76b620 | 205 |
| expr_411 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4058, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x76b624 | 206 |
| expr_413 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x76b624 | 207 |
| expr_415 | ExprNode | None (ram, 0x76b640, 1), (unique, 0x31600, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x76b624 | 208 |
| expr_417 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1), (ram, 0xda04c8, 1), (ram, 0xda04c8, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x76b624 | 209 |
| expr_419 | ExprNode | (ram, 0xda04cf, 1) (ram, 0xda04cf, 1), (ram, 0xda04cf, 1), (ram, 0xda04cf, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x76b624 | 210 |
| expr_421 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x76b624 | 211 |
| expr_423 | ExprNode | (ram, 0xda04d8, 4) (ram, 0xda04d8, 4), (ram, 0xda04d8, 4), (ram, 0xda04d8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x76b624 | 212 |
| expr_425 | ExprNode | (ram, 0xda04dc, 4) (ram, 0xda04dc, 4), (ram, 0xda04dc, 4), (ram, 0xda04dc, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x76b624 | 213 |
| expr_427 | ExprNode | (ram, 0xda04e0, 4) (ram, 0xda04e0, 4), (ram, 0xda04e0, 4), (ram, 0xda04e0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x76b624 | 214 |
| expr_429 | ExprNode | (ram, 0xda04e4, 4) (ram, 0xda04e4, 4), (ram, 0xda04e4, 4), (ram, 0xda04e4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x76b624 | 215 |
| expr_431 | ExprNode | (ram, 0xda04e8, 4) (ram, 0xda04e8, 4), (ram, 0xda04e8, 4), (ram, 0xda04e8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x76b624 | 216 |
| expr_433 | ExprNode | (ram, 0xda04ec, 4) (ram, 0xda04ec, 4), (ram, 0xda04ec, 4), (ram, 0xda04ec, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x76b624 | 217 |
| expr_435 | ExprNode | (ram, 0xda04f0, 8) (ram, 0xda04f0, 8), (ram, 0xda04f0, 8), (ram, 0xda04f0, 8) | — | — |
| stmt_436 | StmtNode | call | 0x76b638 | 218 |
| expr_437 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x100003a8, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_438 | StmtNode | assignment | 0x76b638 | 219 |
| expr_439 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1), (const, 0x10f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x76b638 | 220 |
| expr_441 | ExprNode | (ram, 0xda04cf, 1) (ram, 0xda04cf, 1), (const, 0x10f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x76b638 | 221 |
| expr_443 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x10f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x76b638 | 222 |
| expr_445 | ExprNode | (ram, 0xda04d8, 4) (ram, 0xda04d8, 4), (const, 0x10f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x76b638 | 223 |
| expr_447 | ExprNode | (ram, 0xda04dc, 4) (ram, 0xda04dc, 4), (const, 0x10f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x76b638 | 224 |
| expr_449 | ExprNode | (ram, 0xda04e0, 4) (ram, 0xda04e0, 4), (const, 0x10f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x76b638 | 225 |
| expr_451 | ExprNode | (ram, 0xda04e4, 4) (ram, 0xda04e4, 4), (const, 0x10f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x76b638 | 226 |
| expr_453 | ExprNode | (ram, 0xda04e8, 4) (ram, 0xda04e8, 4), (const, 0x10f, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76b638 | 227 |
| expr_455 | ExprNode | (ram, 0xda04ec, 4) (ram, 0xda04ec, 4), (const, 0x10f, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x76b638 | 228 |
| expr_457 | ExprNode | (ram, 0xda04f0, 8) (ram, 0xda04f0, 8), (const, 0x10f, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x76b638 | 229 |
| expr_459 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x76b638 | 230 |
| expr_461 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000095, 8), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x76b63c | 231 |
| expr_463 | ExprNode | None (ram, 0x76b644, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x76b640 | 232 |
| expr_465 | ExprNode | (ram, 0xda04c8, 1) (const, 0x0, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x76b644 | 233 |
| expr_467 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1), (ram, 0xda04c8, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x76b65c | 234 |
| expr_469 | ExprNode | (ram, 0xda04c8, 1) (ram, 0xda04c8, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x76b65c | 235 |
| expr_471 | ExprNode | (ram, 0xda04cf, 1) (const, 0x0, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x76b65c | 236 |
| expr_473 | ExprNode | (ram, 0xda04d0, 8) (register, 0x4008, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x76b65c | 237 |
| expr_475 | ExprNode | (ram, 0xda04d8, 4) (register, 0x4010, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x76b65c | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76b52c | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x76b534 | (unique, 0x24300, 4) = int_zext((register, 0x4048, 2)) | (unique, 0x24300, 4) | (register, 0x4048, 2) | inferred |
| 2 | 0x76b534 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x22f00, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x22f00, 2) | inferred |
| 3 | 0x76b534 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x76b534 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x76b534 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x76b534 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 7 | 0x76b534 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 8 | 0x76b534 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 9 | 0x76b534 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 10 | 0x76b534 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 11 | 0x76b53c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x76b53c | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 13 | 0x76b53c | (unique, 0x100001c5, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000009d, 8), (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 14 | 0x76b53c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x76b540 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 16 | 0x76b540 | if ((unique, 0x31600, 1)) goto (ram, 0x76b5dc, 1) |  | (ram, 0x76b5dc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x76b548 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x76b548 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 19 | 0x76b548 | (unique, 0x100001d5, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000ad, 8), (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 20 | 0x76b548 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x10, 8) | inferred |
| 21 | 0x76b54c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 22 | 0x76b550 | if ((register, 0x108, 1)) goto (ram, 0x76b5bc, 1) |  | (ram, 0x76b5bc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x76b558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x76b558 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 25 | 0x76b558 | (unique, 0x100001e5, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000bd, 8), (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 26 | 0x76b558 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8), (const, 0x14, 8) | inferred |
| 27 | 0x76b55c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 28 | 0x76b560 | if ((register, 0x108, 1)) goto (ram, 0x76b5bc, 1) |  | (ram, 0x76b5bc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x76b568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x76b568 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 31 | 0x76b568 | (unique, 0x100001f5, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100000cd, 8), (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 32 | 0x76b568 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x18, 8) | inferred |
| 33 | 0x76b56c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 34 | 0x76b570 | if ((register, 0x108, 1)) goto (ram, 0x76b5bc, 1) |  | (ram, 0x76b5bc, 1), (register, 0x108, 1) | inferred |
| 35 | 0x76b578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x76b578 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 37 | 0x76b578 | (unique, 0x10000205, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000dd, 8), (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 38 | 0x76b578 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (const, 0x1c, 8) | inferred |
| 39 | 0x76b57c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4028, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4028, 4) | inferred |
| 40 | 0x76b580 | if ((register, 0x108, 1)) goto (ram, 0x76b5bc, 1) |  | (ram, 0x76b5bc, 1), (register, 0x108, 1) | inferred |
| 41 | 0x76b588 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x76b588 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 43 | 0x76b588 | (unique, 0x10000215, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x10000215, 8) | (unique, 0x100000ed, 8), (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 44 | 0x76b588 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000215, 8), (const, 0x20, 8) | inferred |
| 45 | 0x76b58c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4030, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4030, 4) | inferred |
| 46 | 0x76b590 | if ((register, 0x108, 1)) goto (ram, 0x76b5bc, 1) |  | (ram, 0x76b5bc, 1), (register, 0x108, 1) | inferred |
| 47 | 0x76b594 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x76b598 | if ((register, 0x108, 1)) goto (ram, 0x76b5bc, 1) |  | (ram, 0x76b5bc, 1), (register, 0x108, 1) | inferred |
| 49 | 0x76b5a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x76b5a0 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 51 | 0x76b5a0 | (unique, 0x10000225, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x10000225, 8) | (unique, 0x100000fd, 8), (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 52 | 0x76b5a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8), (const, 0x24, 8) | inferred |
| 53 | 0x76b5a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4038, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4038, 4) | inferred |
| 54 | 0x76b5a8 | if ((register, 0x108, 1)) goto (ram, 0x76b5bc, 1) |  | (ram, 0x76b5bc, 1), (register, 0x108, 1) | inferred |
| 55 | 0x76b5b0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x76b5b0 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 57 | 0x76b5b0 | (unique, 0x10000235, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000010d, 8), (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 58 | 0x76b5b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8), (const, 0x28, 8) | inferred |
| 59 | 0x76b5b4 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (stack, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (stack, 0x0, 8) | inferred |
| 60 | 0x76b5b8 | if ((register, 0x108, 1)) goto (ram, 0x76b65c, 1) |  | (ram, 0x76b65c, 1), (register, 0x108, 1) | inferred |
| 61 | 0x76b5bc | (unique, 0x22f00, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 62 | 0x76b5c4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x14, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x14, 2) | inferred |
| 63 | 0x76b5c4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 2), (const, 0x14, 2)) | (register, 0x108, 1) | (unique, 0x22f00, 2), (const, 0x14, 2) | inferred |
| 64 | 0x76b5c8 | if ((register, 0x105, 1)) goto (ram, 0x76b534, 1) |  | (ram, 0x76b534, 1), (register, 0x105, 1) | inferred |
| 65 | 0x76b5d0 | if ((register, 0x108, 1)) goto (ram, 0x76b5e0, 1) |  | (ram, 0x76b5e0, 1), (register, 0x108, 1) | inferred |
| 66 | 0x76b5d4 | (register, 0x4048, 4) = copy((const, 0x12, 4)) | (register, 0x4048, 4) | (const, 0x12, 4) | inferred |
| 67 | 0x76b5d8 | branch((ram, 0x76b5f0, 1)) |  | (ram, 0x76b5f0, 1) | inferred |
| 68 | 0x76b5dc | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 69 | 0x76b5dc | if ((unique, 0x31500, 1)) goto (ram, 0x76b624, 1) |  | (ram, 0x76b624, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x76b5e0 | (register, 0x4048, 2) = phi((unique, 0x22f00, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (unique, 0x22f00, 2), (register, 0x4048, 2) | inferred |
| 71 | 0x76b5e4 | (unique, 0x7c800, 2) = (register, 0x4048, 2) - (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 72 | 0x76b5e8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000396, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000396, 2) | inferred |
| 73 | 0x76b5e8 | (unique, 0x10000396, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000396, 2) | (unique, 0x7c800, 2) | inferred |
| 74 | 0x76b5ec | (unique, 0x30c00, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x7cb00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x76b5ec | if ((unique, 0x30c00, 1)) goto (ram, 0x76b624, 1) |  | (ram, 0x76b624, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x76b5f0 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 77 | 0x76b5f0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 78 | 0x76b5f4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 79 | 0x76b5fc | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 80 | 0x76b5fc | (register, 0x4050, 8) = ptradd((unique, 0x1000008d, 8), (unique, 0x23700, 8), (const, 0x30, 8)) | (register, 0x4050, 8) | (unique, 0x1000008d, 8), (unique, 0x23700, 8), (const, 0x30, 8) | inferred |
| 81 | 0x76b5fc | (unique, 0x10000386, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000386, 8) | (register, 0x4050, 8) | inferred |
| 82 | 0x76b600 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 83 | 0x76b600 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 84 | 0x76b600 | (register, 0x4050, 8) = phi((unique, 0x10000386, 8), (unique, 0x1000038e, 8)) | (register, 0x4050, 8) | (unique, 0x10000386, 8), (unique, 0x1000038e, 8) | inferred |
| 85 | 0x76b600 | (ram, 0xda04c8, 1) = phi((ram, 0xda04c8, 1), (ram, 0xda04c8, 1)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1), (ram, 0xda04c8, 1) | inferred |
| 86 | 0x76b600 | (ram, 0xda04cf, 1) = phi((ram, 0xda04cf, 1), (ram, 0xda04cf, 1)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1), (ram, 0xda04cf, 1) | inferred |
| 87 | 0x76b600 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 88 | 0x76b600 | (ram, 0xda04d8, 4) = phi((ram, 0xda04d8, 4), (ram, 0xda04d8, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4), (ram, 0xda04d8, 4) | inferred |
| 89 | 0x76b600 | (ram, 0xda04dc, 4) = phi((ram, 0xda04dc, 4), (ram, 0xda04dc, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4), (ram, 0xda04dc, 4) | inferred |
| 90 | 0x76b600 | (ram, 0xda04e0, 4) = phi((ram, 0xda04e0, 4), (ram, 0xda04e0, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4), (ram, 0xda04e0, 4) | inferred |
| 91 | 0x76b600 | (ram, 0xda04e4, 4) = phi((ram, 0xda04e4, 4), (ram, 0xda04e4, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4), (ram, 0xda04e4, 4) | inferred |
| 92 | 0x76b600 | (ram, 0xda04e8, 4) = phi((ram, 0xda04e8, 4), (ram, 0xda04e8, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4), (ram, 0xda04e8, 4) | inferred |
| 93 | 0x76b600 | (ram, 0xda04ec, 4) = phi((ram, 0xda04ec, 4), (ram, 0xda04ec, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4), (ram, 0xda04ec, 4) | inferred |
| 94 | 0x76b600 | (ram, 0xda04f0, 8) = phi((ram, 0xda04f0, 8), (ram, 0xda04f0, 8)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8), (ram, 0xda04f0, 8) | inferred |
| 95 | 0x76b600 | (unique, 0x10000276, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)) | (unique, 0x10000276, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30... | inferred |
| 96 | 0x76b600 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x28, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000276, 8), (const, 0x28, 8) | inferred |
| 97 | 0x76b600 | (unique, 0x100002de, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)) | (unique, 0x100002de, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30... | inferred |
| 98 | 0x76b600 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x18, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x18, 8) | inferred |
| 99 | 0x76b600 | (unique, 0x100002ee, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)) | (unique, 0x100002ee, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30... | inferred |
| 100 | 0x76b600 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x1c, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x1c, 8) | inferred |
| 101 | 0x76b600 | (unique, 0x100002fe, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002fe, 4) | (const, 0x1b1, 4), (unique, 0x100002e6, 8) | exact |
| 102 | 0x76b600 | (unique, 0x10000302, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000302, 4) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 103 | 0x76b600 | (unique, 0x10000316, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)) | (unique, 0x10000316, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30... | inferred |
| 104 | 0x76b600 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x10, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x10, 8) | inferred |
| 105 | 0x76b600 | (unique, 0x10000326, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)) | (unique, 0x10000326, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30... | inferred |
| 106 | 0x76b600 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x14, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x14, 8) | inferred |
| 107 | 0x76b600 | (unique, 0x10000336, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000336, 4) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 108 | 0x76b600 | (unique, 0x1000033a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000033a, 4) | (const, 0x1b1, 4), (unique, 0x1000032e, 8) | exact |
| 109 | 0x76b600 | (unique, 0x1000034e, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)) | (unique, 0x1000034e, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30... | inferred |
| 110 | 0x76b600 | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x20, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x20, 8) | inferred |
| 111 | 0x76b600 | (unique, 0x1000035e, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)) | (unique, 0x1000035e, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30... | inferred |
| 112 | 0x76b600 | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x24, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x24, 8) | inferred |
| 113 | 0x76b600 | (unique, 0x1000036e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000036e, 4) | (const, 0x1b1, 4), (unique, 0x10000356, 8) | exact |
| 114 | 0x76b600 | (unique, 0x10000372, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000372, 4) | (const, 0x1b1, 4), (unique, 0x10000366, 8) | exact |
| 115 | 0x76b604 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 116 | 0x76b604 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000398, 8) | exact |
| 117 | 0x76b604 | (unique, 0x10000286, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 118 | 0x76b604 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30... | inferred |
| 119 | 0x76b604 | (unique, 0x10000296, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)) | (unique, 0x10000296, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30... | inferred |
| 120 | 0x76b604 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 121 | 0x76b604 | (unique, 0x10000398, 8) = cast((unique, 0x10000286, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000286, 8) | inferred |
| 122 | 0x76b608 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 123 | 0x76b60c | (register, 0x4058, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x30... | inferred |
| 124 | 0x76b610 | *((unique, 0x10000306, 8)) = (unique, 0x100002fe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000306, 8), (unique, 0x100002fe, 4) | exact |
| 125 | 0x76b610 | *((unique, 0x1000033e, 8)) = (unique, 0x10000336, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033e, 8), (unique, 0x10000336, 4) | exact |
| 126 | 0x76b610 | *((unique, 0x10000021, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5028, 8) | exact |
| 127 | 0x76b610 | *((unique, 0x10000376, 8)) = (unique, 0x1000036e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000376, 8), (unique, 0x1000036e, 4) | exact |
| 128 | 0x76b610 | (ram, 0xda04c8, 1) = indirect((ram, 0xda04c8, 1), (const, 0x171, 4)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1), (const, 0x171, 4) | inferred |
| 129 | 0x76b610 | (ram, 0xda04c8, 1) = indirect((ram, 0xda04c8, 1), (const, 0x172, 4)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1), (const, 0x172, 4) | inferred |
| 130 | 0x76b610 | (ram, 0xda04c8, 1) = indirect((ram, 0xda04c8, 1), (const, 0x177, 4)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1), (const, 0x177, 4) | inferred |
| 131 | 0x76b610 | (ram, 0xda04c8, 1) = indirect((ram, 0xda04c8, 1), (const, 0x178, 4)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1), (const, 0x178, 4) | inferred |
| 132 | 0x76b610 | (ram, 0xda04cf, 1) = indirect((ram, 0xda04cf, 1), (const, 0x171, 4)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1), (const, 0x171, 4) | inferred |
| 133 | 0x76b610 | (ram, 0xda04cf, 1) = indirect((ram, 0xda04cf, 1), (const, 0x172, 4)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1), (const, 0x172, 4) | inferred |
| 134 | 0x76b610 | (ram, 0xda04cf, 1) = indirect((ram, 0xda04cf, 1), (const, 0x177, 4)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1), (const, 0x177, 4) | inferred |
| 135 | 0x76b610 | (ram, 0xda04cf, 1) = indirect((ram, 0xda04cf, 1), (const, 0x178, 4)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1), (const, 0x178, 4) | inferred |
| 136 | 0x76b610 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x171, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x171, 4) | inferred |
| 137 | 0x76b610 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x172, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x172, 4) | inferred |
| 138 | 0x76b610 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x177, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x177, 4) | inferred |
| 139 | 0x76b610 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x178, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x178, 4) | inferred |
| 140 | 0x76b610 | (ram, 0xda04d8, 4) = indirect((ram, 0xda04d8, 4), (const, 0x171, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4), (const, 0x171, 4) | inferred |
| 141 | 0x76b610 | (ram, 0xda04d8, 4) = indirect((ram, 0xda04d8, 4), (const, 0x172, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4), (const, 0x172, 4) | inferred |
| 142 | 0x76b610 | (ram, 0xda04d8, 4) = indirect((ram, 0xda04d8, 4), (const, 0x177, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4), (const, 0x177, 4) | inferred |
| 143 | 0x76b610 | (ram, 0xda04d8, 4) = indirect((ram, 0xda04d8, 4), (const, 0x178, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4), (const, 0x178, 4) | inferred |
| 144 | 0x76b610 | (ram, 0xda04dc, 4) = indirect((ram, 0xda04dc, 4), (const, 0x171, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4), (const, 0x171, 4) | inferred |
| 145 | 0x76b610 | (ram, 0xda04dc, 4) = indirect((ram, 0xda04dc, 4), (const, 0x172, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4), (const, 0x172, 4) | inferred |
| 146 | 0x76b610 | (ram, 0xda04dc, 4) = indirect((ram, 0xda04dc, 4), (const, 0x177, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4), (const, 0x177, 4) | inferred |
| 147 | 0x76b610 | (ram, 0xda04dc, 4) = indirect((ram, 0xda04dc, 4), (const, 0x178, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4), (const, 0x178, 4) | inferred |
| 148 | 0x76b610 | (ram, 0xda04e0, 4) = indirect((ram, 0xda04e0, 4), (const, 0x171, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4), (const, 0x171, 4) | inferred |
| 149 | 0x76b610 | (ram, 0xda04e0, 4) = indirect((ram, 0xda04e0, 4), (const, 0x172, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4), (const, 0x172, 4) | inferred |
| 150 | 0x76b610 | (ram, 0xda04e0, 4) = indirect((ram, 0xda04e0, 4), (const, 0x177, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4), (const, 0x177, 4) | inferred |
| 151 | 0x76b610 | (ram, 0xda04e0, 4) = indirect((ram, 0xda04e0, 4), (const, 0x178, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4), (const, 0x178, 4) | inferred |
| 152 | 0x76b610 | (ram, 0xda04e4, 4) = indirect((ram, 0xda04e4, 4), (const, 0x171, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4), (const, 0x171, 4) | inferred |
| 153 | 0x76b610 | (ram, 0xda04e4, 4) = indirect((ram, 0xda04e4, 4), (const, 0x172, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4), (const, 0x172, 4) | inferred |
| 154 | 0x76b610 | (ram, 0xda04e4, 4) = indirect((ram, 0xda04e4, 4), (const, 0x177, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4), (const, 0x177, 4) | inferred |
| 155 | 0x76b610 | (ram, 0xda04e4, 4) = indirect((ram, 0xda04e4, 4), (const, 0x178, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4), (const, 0x178, 4) | inferred |
| 156 | 0x76b610 | (ram, 0xda04e8, 4) = indirect((ram, 0xda04e8, 4), (const, 0x171, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4), (const, 0x171, 4) | inferred |
| 157 | 0x76b610 | (ram, 0xda04e8, 4) = indirect((ram, 0xda04e8, 4), (const, 0x172, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4), (const, 0x172, 4) | inferred |
| 158 | 0x76b610 | (ram, 0xda04e8, 4) = indirect((ram, 0xda04e8, 4), (const, 0x177, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4), (const, 0x177, 4) | inferred |
| 159 | 0x76b610 | (ram, 0xda04e8, 4) = indirect((ram, 0xda04e8, 4), (const, 0x178, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4), (const, 0x178, 4) | inferred |
| 160 | 0x76b610 | (ram, 0xda04ec, 4) = indirect((ram, 0xda04ec, 4), (const, 0x171, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4), (const, 0x171, 4) | inferred |
| 161 | 0x76b610 | (ram, 0xda04ec, 4) = indirect((ram, 0xda04ec, 4), (const, 0x172, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4), (const, 0x172, 4) | inferred |
| 162 | 0x76b610 | (ram, 0xda04ec, 4) = indirect((ram, 0xda04ec, 4), (const, 0x177, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4), (const, 0x177, 4) | inferred |
| 163 | 0x76b610 | (ram, 0xda04ec, 4) = indirect((ram, 0xda04ec, 4), (const, 0x178, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4), (const, 0x178, 4) | inferred |
| 164 | 0x76b610 | (ram, 0xda04f0, 8) = indirect((ram, 0xda04f0, 8), (const, 0x171, 4)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8), (const, 0x171, 4) | inferred |
| 165 | 0x76b610 | (ram, 0xda04f0, 8) = indirect((ram, 0xda04f0, 8), (const, 0x172, 4)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8), (const, 0x172, 4) | inferred |
| 166 | 0x76b610 | (ram, 0xda04f0, 8) = indirect((ram, 0xda04f0, 8), (const, 0x177, 4)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8), (const, 0x177, 4) | inferred |
| 167 | 0x76b610 | (ram, 0xda04f0, 8) = indirect((ram, 0xda04f0, 8), (const, 0x178, 4)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8), (const, 0x178, 4) | inferred |
| 168 | 0x76b610 | (unique, 0x10000021, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000021, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 169 | 0x76b610 | (unique, 0x10000306, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x10000306, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 170 | 0x76b610 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x1000030e, 8) | (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 171 | 0x76b610 | *((unique, 0x1000030e, 8)) = (unique, 0x10000302, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x10000302, 4) | exact |
| 172 | 0x76b610 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x1000033e, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 173 | 0x76b610 | (unique, 0x10000346, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000346, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 174 | 0x76b610 | *((unique, 0x10000346, 8)) = (unique, 0x1000033a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000346, 8), (unique, 0x1000033a, 4) | exact |
| 175 | 0x76b610 | (unique, 0x10000376, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x10000376, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 176 | 0x76b610 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4050, 8), (const, 0x24, 8)) | (unique, 0x1000037e, 8) | (register, 0x4050, 8), (const, 0x24, 8) | inferred |
| 177 | 0x76b610 | *((unique, 0x1000037e, 8)) = (unique, 0x10000372, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037e, 8), (unique, 0x10000372, 4) | exact |
| 178 | 0x76b618 | *((unique, 0x10000031, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5048, 8) | exact |
| 179 | 0x76b618 | *((unique, 0x100003a0, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a0, 8), (register, 0x5040, 8) | exact |
| 180 | 0x76b618 | (ram, 0xda04c8, 1) = indirect((ram, 0xda04c8, 1), (const, 0x17d, 4)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1), (const, 0x17d, 4) | inferred |
| 181 | 0x76b618 | (ram, 0xda04c8, 1) = indirect((ram, 0xda04c8, 1), (const, 0x17e, 4)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1), (const, 0x17e, 4) | inferred |
| 182 | 0x76b618 | (ram, 0xda04cf, 1) = indirect((ram, 0xda04cf, 1), (const, 0x17d, 4)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1), (const, 0x17d, 4) | inferred |
| 183 | 0x76b618 | (ram, 0xda04cf, 1) = indirect((ram, 0xda04cf, 1), (const, 0x17e, 4)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1), (const, 0x17e, 4) | inferred |
| 184 | 0x76b618 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x17d, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x17d, 4) | inferred |
| 185 | 0x76b618 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x17e, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x17e, 4) | inferred |
| 186 | 0x76b618 | (ram, 0xda04d8, 4) = indirect((ram, 0xda04d8, 4), (const, 0x17d, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4), (const, 0x17d, 4) | inferred |
| 187 | 0x76b618 | (ram, 0xda04d8, 4) = indirect((ram, 0xda04d8, 4), (const, 0x17e, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4), (const, 0x17e, 4) | inferred |
| 188 | 0x76b618 | (ram, 0xda04dc, 4) = indirect((ram, 0xda04dc, 4), (const, 0x17d, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4), (const, 0x17d, 4) | inferred |
| 189 | 0x76b618 | (ram, 0xda04dc, 4) = indirect((ram, 0xda04dc, 4), (const, 0x17e, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4), (const, 0x17e, 4) | inferred |
| 190 | 0x76b618 | (ram, 0xda04e0, 4) = indirect((ram, 0xda04e0, 4), (const, 0x17d, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4), (const, 0x17d, 4) | inferred |
| 191 | 0x76b618 | (ram, 0xda04e0, 4) = indirect((ram, 0xda04e0, 4), (const, 0x17e, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4), (const, 0x17e, 4) | inferred |
| 192 | 0x76b618 | (ram, 0xda04e4, 4) = indirect((ram, 0xda04e4, 4), (const, 0x17d, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4), (const, 0x17d, 4) | inferred |
| 193 | 0x76b618 | (ram, 0xda04e4, 4) = indirect((ram, 0xda04e4, 4), (const, 0x17e, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4), (const, 0x17e, 4) | inferred |
| 194 | 0x76b618 | (ram, 0xda04e8, 4) = indirect((ram, 0xda04e8, 4), (const, 0x17d, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4), (const, 0x17d, 4) | inferred |
| 195 | 0x76b618 | (ram, 0xda04e8, 4) = indirect((ram, 0xda04e8, 4), (const, 0x17e, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4), (const, 0x17e, 4) | inferred |
| 196 | 0x76b618 | (ram, 0xda04ec, 4) = indirect((ram, 0xda04ec, 4), (const, 0x17d, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4), (const, 0x17d, 4) | inferred |
| 197 | 0x76b618 | (ram, 0xda04ec, 4) = indirect((ram, 0xda04ec, 4), (const, 0x17e, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4), (const, 0x17e, 4) | inferred |
| 198 | 0x76b618 | (ram, 0xda04f0, 8) = indirect((ram, 0xda04f0, 8), (const, 0x17d, 4)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8), (const, 0x17d, 4) | inferred |
| 199 | 0x76b618 | (ram, 0xda04f0, 8) = indirect((ram, 0xda04f0, 8), (const, 0x17e, 4)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8), (const, 0x17e, 4) | inferred |
| 200 | 0x76b618 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 201 | 0x76b618 | (unique, 0x10000031, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 202 | 0x76b618 | (unique, 0x100003a0, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100002ce, 8) | inferred |
| 203 | 0x76b620 | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 204 | 0x76b620 | if ((unique, 0x2800, 1)) goto (ram, 0x76b600, 1) |  | (ram, 0x76b600, 1), (unique, 0x2800, 1) | inferred |
| 205 | 0x76b620 | (unique, 0x1000038e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000038e, 8) | (register, 0x4058, 8) | inferred |
| 206 | 0x76b624 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x76b624 | if ((unique, 0x31600, 1)) goto (ram, 0x76b640, 1) |  | (ram, 0x76b640, 1), (unique, 0x31600, 1) | inferred |
| 208 | 0x76b624 | (ram, 0xda04c8, 1) = phi((ram, 0xda04c8, 1), (ram, 0xda04c8, 1), (ram, 0xda04c8, 1)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1), (ram, 0xda04c8, 1), (ram, 0xda04c8, 1) | inferred |
| 209 | 0x76b624 | (ram, 0xda04cf, 1) = phi((ram, 0xda04cf, 1), (ram, 0xda04cf, 1), (ram, 0xda04cf, 1)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1), (ram, 0xda04cf, 1), (ram, 0xda04cf, 1) | inferred |
| 210 | 0x76b624 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 211 | 0x76b624 | (ram, 0xda04d8, 4) = phi((ram, 0xda04d8, 4), (ram, 0xda04d8, 4), (ram, 0xda04d8, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4), (ram, 0xda04d8, 4), (ram, 0xda04d8, 4) | inferred |
| 212 | 0x76b624 | (ram, 0xda04dc, 4) = phi((ram, 0xda04dc, 4), (ram, 0xda04dc, 4), (ram, 0xda04dc, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4), (ram, 0xda04dc, 4), (ram, 0xda04dc, 4) | inferred |
| 213 | 0x76b624 | (ram, 0xda04e0, 4) = phi((ram, 0xda04e0, 4), (ram, 0xda04e0, 4), (ram, 0xda04e0, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4), (ram, 0xda04e0, 4), (ram, 0xda04e0, 4) | inferred |
| 214 | 0x76b624 | (ram, 0xda04e4, 4) = phi((ram, 0xda04e4, 4), (ram, 0xda04e4, 4), (ram, 0xda04e4, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4), (ram, 0xda04e4, 4), (ram, 0xda04e4, 4) | inferred |
| 215 | 0x76b624 | (ram, 0xda04e8, 4) = phi((ram, 0xda04e8, 4), (ram, 0xda04e8, 4), (ram, 0xda04e8, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4), (ram, 0xda04e8, 4), (ram, 0xda04e8, 4) | inferred |
| 216 | 0x76b624 | (ram, 0xda04ec, 4) = phi((ram, 0xda04ec, 4), (ram, 0xda04ec, 4), (ram, 0xda04ec, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4), (ram, 0xda04ec, 4), (ram, 0xda04ec, 4) | inferred |
| 217 | 0x76b624 | (ram, 0xda04f0, 8) = phi((ram, 0xda04f0, 8), (ram, 0xda04f0, 8), (ram, 0xda04f0, 8)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8), (ram, 0xda04f0, 8), (ram, 0xda04f0, 8) | inferred |
| 218 | 0x76b638 | (ram, 0x32f890, 8)((unique, 0x100003a8, 8), (register, 0x4000, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x100003a8, 8), (register, 0x4000, 8),... | inferred |
| 219 | 0x76b638 | (ram, 0xda04c8, 1) = indirect((ram, 0xda04c8, 1), (const, 0x10f, 4)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1), (const, 0x10f, 4) | inferred |
| 220 | 0x76b638 | (ram, 0xda04cf, 1) = indirect((ram, 0xda04cf, 1), (const, 0x10f, 4)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1), (const, 0x10f, 4) | inferred |
| 221 | 0x76b638 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x10f, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x10f, 4) | inferred |
| 222 | 0x76b638 | (ram, 0xda04d8, 4) = indirect((ram, 0xda04d8, 4), (const, 0x10f, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4), (const, 0x10f, 4) | inferred |
| 223 | 0x76b638 | (ram, 0xda04dc, 4) = indirect((ram, 0xda04dc, 4), (const, 0x10f, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4), (const, 0x10f, 4) | inferred |
| 224 | 0x76b638 | (ram, 0xda04e0, 4) = indirect((ram, 0xda04e0, 4), (const, 0x10f, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4), (const, 0x10f, 4) | inferred |
| 225 | 0x76b638 | (ram, 0xda04e4, 4) = indirect((ram, 0xda04e4, 4), (const, 0x10f, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4), (const, 0x10f, 4) | inferred |
| 226 | 0x76b638 | (ram, 0xda04e8, 4) = indirect((ram, 0xda04e8, 4), (const, 0x10f, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4), (const, 0x10f, 4) | inferred |
| 227 | 0x76b638 | (ram, 0xda04ec, 4) = indirect((ram, 0xda04ec, 4), (const, 0x10f, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4), (const, 0x10f, 4) | inferred |
| 228 | 0x76b638 | (ram, 0xda04f0, 8) = indirect((ram, 0xda04f0, 8), (const, 0x10f, 4)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8), (const, 0x10f, 4) | inferred |
| 229 | 0x76b638 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 230 | 0x76b638 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 4)) | (unique, 0x100003a8, 8) | (unique, 0x10000095, 8), (const, 0x0, 4) | inferred |
| 231 | 0x76b63c | branch((ram, 0x76b644, 1)) |  | (ram, 0x76b644, 1) | inferred |
| 232 | 0x76b640 | (ram, 0xda04c8, 1) = copy((const, 0x0, 1)) | (ram, 0xda04c8, 1) | (const, 0x0, 1) | inferred |
| 233 | 0x76b644 | (ram, 0xda04c8, 1) = phi((ram, 0xda04c8, 1), (ram, 0xda04c8, 1)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1), (ram, 0xda04c8, 1) | inferred |
| 234 | 0x76b65c | (ram, 0xda04c8, 1) = copy((ram, 0xda04c8, 1)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1) | inferred |
| 235 | 0x76b65c | (ram, 0xda04cf, 1) = copy((const, 0x0, 1)) | (ram, 0xda04cf, 1) | (const, 0x0, 1) | inferred |
| 236 | 0x76b65c | (ram, 0xda04d0, 8) = copy((register, 0x4008, 8)) | (ram, 0xda04d0, 8) | (register, 0x4008, 8) | inferred |
| 237 | 0x76b65c | (ram, 0xda04d8, 4) = copy((register, 0x4010, 4)) | (ram, 0xda04d8, 4) | (register, 0x4010, 4) | inferred |
| 238 | 0x76b65c | (ram, 0xda04dc, 4) = copy((register, 0x4018, 4)) | (ram, 0xda04dc, 4) | (register, 0x4018, 4) | inferred |
| 239 | 0x76b65c | (ram, 0xda04e0, 4) = copy((register, 0x4020, 4)) | (ram, 0xda04e0, 4) | (register, 0x4020, 4) | inferred |
| 240 | 0x76b65c | (ram, 0xda04e4, 4) = copy((register, 0x4028, 4)) | (ram, 0xda04e4, 4) | (register, 0x4028, 4) | inferred |
| 241 | 0x76b65c | (ram, 0xda04e8, 4) = copy((register, 0x4030, 4)) | (ram, 0xda04e8, 4) | (register, 0x4030, 4) | inferred |
| 242 | 0x76b65c | (ram, 0xda04ec, 4) = copy((register, 0x4038, 4)) | (ram, 0xda04ec, 4) | (register, 0x4038, 4) | inferred |
| 243 | 0x76b65c | (ram, 0xda04f0, 8) = copy((stack, 0x0, 8)) | (ram, 0xda04f0, 8) | (stack, 0x0, 8) | inferred |
| 244 | 0x76b674 | return  |  | (const, 0x0, 8) | inferred |
| 245 | 0x76b674 | (ram, 0xda04c8, 1) = copy((ram, 0xda04c8, 1)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1) | inferred |
| 246 | 0x76b674 | (ram, 0xda04cf, 1) = copy((ram, 0xda04cf, 1)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1) | inferred |
| 247 | 0x76b674 | (ram, 0xda04d0, 8) = copy((ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8) | inferred |
| 248 | 0x76b674 | (ram, 0xda04d8, 4) = copy((ram, 0xda04d8, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4) | inferred |
| 249 | 0x76b674 | (ram, 0xda04dc, 4) = copy((ram, 0xda04dc, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4) | inferred |
| 250 | 0x76b674 | (ram, 0xda04e0, 4) = copy((ram, 0xda04e0, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4) | inferred |
| 251 | 0x76b674 | (ram, 0xda04e4, 4) = copy((ram, 0xda04e4, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4) | inferred |
| 252 | 0x76b674 | (ram, 0xda04e8, 4) = copy((ram, 0xda04e8, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4) | inferred |
| 253 | 0x76b674 | (ram, 0xda04ec, 4) = copy((ram, 0xda04ec, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4) | inferred |
| 254 | 0x76b674 | (ram, 0xda04f0, 8) = copy((ram, 0xda04f0, 8)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8) | inferred |
| 255 | 0x76b674 | (ram, 0xda04c8, 1) = copy((ram, 0xda04c8, 1)) | (ram, 0xda04c8, 1) | (ram, 0xda04c8, 1) | inferred |
| 256 | 0x76b674 | (ram, 0xda04cf, 1) = copy((ram, 0xda04cf, 1)) | (ram, 0xda04cf, 1) | (ram, 0xda04cf, 1) | inferred |
| 257 | 0x76b674 | (ram, 0xda04d0, 8) = copy((ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8) | inferred |
| 258 | 0x76b674 | (ram, 0xda04d8, 4) = copy((ram, 0xda04d8, 4)) | (ram, 0xda04d8, 4) | (ram, 0xda04d8, 4) | inferred |
| 259 | 0x76b674 | (ram, 0xda04dc, 4) = copy((ram, 0xda04dc, 4)) | (ram, 0xda04dc, 4) | (ram, 0xda04dc, 4) | inferred |
| 260 | 0x76b674 | (ram, 0xda04e0, 4) = copy((ram, 0xda04e0, 4)) | (ram, 0xda04e0, 4) | (ram, 0xda04e0, 4) | inferred |
| 261 | 0x76b674 | (ram, 0xda04e4, 4) = copy((ram, 0xda04e4, 4)) | (ram, 0xda04e4, 4) | (ram, 0xda04e4, 4) | inferred |
| 262 | 0x76b674 | (ram, 0xda04e8, 4) = copy((ram, 0xda04e8, 4)) | (ram, 0xda04e8, 4) | (ram, 0xda04e8, 4) | inferred |
| 263 | 0x76b674 | (ram, 0xda04ec, 4) = copy((ram, 0xda04ec, 4)) | (ram, 0xda04ec, 4) | (ram, 0xda04ec, 4) | inferred |
| 264 | 0x76b674 | (ram, 0xda04f0, 8) = copy((ram, 0xda04f0, 8)) | (ram, 0xda04f0, 8) | (ram, 0xda04f0, 8) | inferred |
| 265 | 0x76b674 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | pShortText | GxtChar * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x76b4e4\n0x76b530"]
    BB1["Block 1\n0x76b534\n0x76b540"]
    BB2["Block 2\n0x76b5dc\n0x76b5dc"]
    BB3["Block 3\n0x76b544\n0x76b550"]
    BB4["Block 4\n0x76b554\n0x76b560"]
    BB5["Block 5\n0x76b564\n0x76b570"]
    BB6["Block 6\n0x76b574\n0x76b580"]
    BB7["Block 7\n0x76b584\n0x76b590"]
    BB8["Block 8\n0x76b594\n0x76b598"]
    BB9["Block 9\n0x76b59c\n0x76b5a8"]
    BB10["Block 10\n0x76b5ac\n0x76b5b8"]
    BB11["Block 11\n0x76b65c\n0x76b674"]
    BB12["Block 12\n0x76b5bc\n0x76b5c8"]
    BB13["Block 13\n0x76b5cc\n0x76b5d0"]
    BB14["Block 14\n0x76b5e0\n0x76b5ec"]
    BB15["Block 15\n0x76b5d4\n0x76b5d8"]
    BB16["Block 16\n0x76b5f0\n0x76b5fc"]
    BB17["Block 17\n0x76b600\n0x76b620"]
    BB18["Block 18\n0x76b624\n0x76b624"]
    BB19["Block 19\n0x76b640\n0x76b640"]
    BB20["Block 20\n0x76b628\n0x76b63c"]
    BB21["Block 21\n0x76b644\n0x76b674"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b4e4 | 0x76b530 | 0 | 1 |
| 1 | 0x76b534 | 0x76b540 | 2 | 2 |
| 2 | 0x76b5dc | 0x76b5dc | 1 | 2 |
| 3 | 0x76b544 | 0x76b550 | 1 | 2 |
| 4 | 0x76b554 | 0x76b560 | 1 | 2 |
| 5 | 0x76b564 | 0x76b570 | 1 | 2 |
| 6 | 0x76b574 | 0x76b580 | 1 | 2 |
| 7 | 0x76b584 | 0x76b590 | 1 | 2 |
| 8 | 0x76b594 | 0x76b598 | 1 | 2 |
| 9 | 0x76b59c | 0x76b5a8 | 1 | 2 |
| 10 | 0x76b5ac | 0x76b5b8 | 1 | 2 |
| 11 | 0x76b65c | 0x76b674 | 1 | 0 |
| 12 | 0x76b5bc | 0x76b5c8 | 8 | 2 |
| 13 | 0x76b5cc | 0x76b5d0 | 1 | 2 |
| 14 | 0x76b5e0 | 0x76b5ec | 2 | 2 |
| 15 | 0x76b5d4 | 0x76b5d8 | 1 | 1 |
| 16 | 0x76b5f0 | 0x76b5fc | 2 | 1 |
| 17 | 0x76b600 | 0x76b620 | 2 | 2 |
| 18 | 0x76b624 | 0x76b624 | 3 | 2 |
| 19 | 0x76b640 | 0x76b640 | 1 | 1 |
| 20 | 0x76b628 | 0x76b63c | 1 | 1 |
| 21 | 0x76b644 | 0x76b674 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x76b4e4\n0x76b533"]
    BB1["Block 1\n0x76b534\n0x76b543"]
    BB2["Block 2\n0x76b544\n0x76b553"]
    BB3["Block 3\n0x76b554\n0x76b563"]
    BB4["Block 4\n0x76b564\n0x76b573"]
    BB5["Block 5\n0x76b574\n0x76b583"]
    BB6["Block 6\n0x76b584\n0x76b593"]
    BB7["Block 7\n0x76b594\n0x76b59b"]
    BB8["Block 8\n0x76b59c\n0x76b5ab"]
    BB9["Block 9\n0x76b5ac\n0x76b5bb"]
    BB10["Block 10\n0x76b5bc\n0x76b5cb"]
    BB11["Block 11\n0x76b5cc\n0x76b5d3"]
    BB12["Block 12\n0x76b5d4\n0x76b5db"]
    BB13["Block 13\n0x76b5dc\n0x76b5df"]
    BB14["Block 14\n0x76b5e0\n0x76b5ef"]
    BB15["Block 15\n0x76b5f0\n0x76b5ff"]
    BB16["Block 16\n0x76b600\n0x76b623"]
    BB17["Block 17\n0x76b624\n0x76b627"]
    BB18["Block 18\n0x76b628\n0x76b63f"]
    BB19["Block 19\n0x76b640\n0x76b643"]
    BB20["Block 20\n0x76b644\n0x76b65b"]
    BB21["Block 21\n0x76b65c\n0x76b677"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76b4e4 | 0x76b533 | 20 |
| 1 | 0x76b534 | 0x76b543 | 4 |
| 2 | 0x76b544 | 0x76b553 | 4 |
| 3 | 0x76b554 | 0x76b563 | 4 |
| 4 | 0x76b564 | 0x76b573 | 4 |
| 5 | 0x76b574 | 0x76b583 | 4 |
| 6 | 0x76b584 | 0x76b593 | 4 |
| 7 | 0x76b594 | 0x76b59b | 2 |
| 8 | 0x76b59c | 0x76b5ab | 4 |
| 9 | 0x76b5ac | 0x76b5bb | 4 |
| 10 | 0x76b5bc | 0x76b5cb | 4 |
| 11 | 0x76b5cc | 0x76b5d3 | 2 |
| 12 | 0x76b5d4 | 0x76b5db | 2 |
| 13 | 0x76b5dc | 0x76b5df | 1 |
| 14 | 0x76b5e0 | 0x76b5ef | 4 |
| 15 | 0x76b5f0 | 0x76b5ff | 4 |
| 16 | 0x76b600 | 0x76b623 | 9 |
| 17 | 0x76b624 | 0x76b627 | 1 |
| 18 | 0x76b628 | 0x76b63f | 6 |
| 19 | 0x76b640 | 0x76b643 | 1 |
| 20 | 0x76b644 | 0x76b65b | 6 |
| 21 | 0x76b65c | 0x76b677 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 3 | 12 |
| 12 | 13 |
| 1 | 14 |
| 13 | 15 |
| 1 | 16 |
| 16 | 17 |
| 1 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pText | GxtChar * |
| parameter | Label | char * |
| parameter | NumToInsert2 | typedef Int32 sdword |
| parameter | NumToInsert | typedef Int32 sdword |
| parameter | NumToInsert4 | typedef Int32 sdword |
| parameter | NumToInsert3 | typedef Int32 sdword |
| parameter | NumToInsert6 | typedef Int32 sdword |
| parameter | NumToInsert5 | typedef Int32 sdword |
| parameter | pShortText | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000306, 8) |
| global_write | addr: (unique, 0x1000033e, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x10000376, 8) |
| global_write | addr: (unique, 0x1000030e, 8) |
| global_write | addr: (unique, 0x10000346, 8) |
| global_write | addr: (unique, 0x1000037e, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0x100003a0, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToPreviousBriefArray["AddToPreviousBriefArray"]
    ClearThisPrint_caller["ClearThisPrint"]
    ClearThisPrint_caller --> AddToPreviousBriefArray
    AddMessageJumpQ_caller["AddMessageJumpQ"]
    AddMessageJumpQ_caller --> AddToPreviousBriefArray
    AddMessageJumpQWithNumber_caller["AddMessageJumpQWithNumber"]
    AddMessageJumpQWithNumber_caller --> AddToPreviousBriefArray
    AddMessage_caller["AddMessage"]
    AddMessage_caller --> AddToPreviousBriefArray
    AddMessageWithNumber_caller["AddMessageWithNumber"]
    AddMessageWithNumber_caller --> AddToPreviousBriefArray
    AddToPreviousBriefArray_caller["AddToPreviousBriefArray"]
    AddToPreviousBriefArray_caller --> AddToPreviousBriefArray
    AddMessageWithString_caller["AddMessageWithString"]
    AddMessageWithString_caller --> AddToPreviousBriefArray
    Process_caller["Process"]
    Process_caller --> AddToPreviousBriefArray
    AddMessageJumpQWithString_caller["AddMessageJumpQWithString"]
    AddMessageJumpQWithString_caller --> AddToPreviousBriefArray
    strncpy_callee["strncpy"]
    AddToPreviousBriefArray -->|"call"| strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearThisPrint` | `CMessages` | `0x76ca3c` |
| `AddMessageJumpQ` | `CMessages` | `0x76bec8` |
| `AddMessageJumpQWithNumber` | `CMessages` | `0x76c494` |
| `AddMessage` | `CMessages` | `0x76bd28` |
| `AddMessageWithNumber` | `CMessages` | `0x76c298` |
| `AddToPreviousBriefArray` | `CMessages` | `0x324510` |
| `AddMessageWithString` | `CMessages` | `0x76c768` |
| `Process` | `CMessages` | `0x76b294` |
| `AddMessageJumpQWithString` | `CMessages` | `0x76c928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x76b638` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943338` | — | — | DATA | No | Yes |
| `0x32451c` | CMessages::AddToPreviousBriefArray | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884708` | — | — | INDIRECTION | No | Yes |
| `0x901f68` | — | — | DATA | No | Yes |
| `0x76b4c4` | CMessages::Process | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bea4` | CMessages::AddMessage | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bf88` | CMessages::AddMessageJumpQ | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c470` | CMessages::AddMessageWithNumber | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c564` | CMessages::AddMessageJumpQWithNumber | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c90c` | CMessages::AddMessageWithString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ca1c` | CMessages::AddMessageJumpQWithString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cca0` | CMessages::ClearThisPrint | CMessages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMessages::AddToPreviousBriefArray | CMessages | WRITE | Yes | Yes |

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

