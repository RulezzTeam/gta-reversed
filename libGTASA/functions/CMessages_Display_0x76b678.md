# Function: `Display`

> **Qualified Name:** `CMessages::Display`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b678` |
| **Signature** | `void Display(Bool8 bBeforeFade)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x76b678` .. `0x76b743` |

## Function Metadata

**Comment:**

messages.cpp:220
DWARF DIE: 10adbaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76b678
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void Display(Bool8 bBeforeFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertNumberInString @ 0x76b744 | CMessages
 * CALLEE: InsertStringInString @ 0x76ba18 | CMessages
 * CALLEE: SetBigMessage @ 0x32ead0 | CHud
 * CALLEE: SetMessage @ 0x31dec0 | CHud
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: Int32 * | Int32
 * TYPE: long | long
 */

/* messages.cpp:220
   DWARF DIE: 10adbaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::Display(Bool8 bBeforeFade)

{
  long lVar1;
  Int32 *pIVar2;
  GxtChar aGStack_350 [400];
  
                    /* Unresolved local var: GxtChar[400] StringToDisplay@[DW_OP_breg31(sp): 0]
                       Unresolved local var: UInt16 BigMessageRow@[???] */
  if (bBeforeFade != '\0') {
    lVar1 = 0;
    pIVar2 = &BIGMessages[0][0].NumberToInsert;
    do {
      InsertNumberInString
                (*(GxtChar **)(pIVar2 + -5),*pIVar2,pIVar2[1],pIVar2[2],pIVar2[3],pIVar2[4],
                 pIVar2[5],aGStack_350);
      InsertStringInString(aGStack_350,*(GxtChar **)(pIVar2 + 7));
      CHud::SetBigMessage(aGStack_350,(UInt16)lVar1);
      lVar1 = lVar1 + 1;
      pIVar2 = pIVar2 + 0x48;
    } while (lVar1 != 8);
  }
  if (CTheScripts::bDrawSubtitlesBeforeFade == bBeforeFade) {
    InsertNumberInString
              (BriefMessages[0].pMessage,BriefMessages[0].NumberToInsert,
               BriefMessages[0].NumberToInsert2,BriefMessages[0].NumberToInsert3,
               BriefMessages[0].NumberToInsert4,BriefMessages[0].NumberToInsert5,
               BriefMessages[0].NumberToInsert6,aGStack_350);
    InsertStringInString(aGStack_350,BriefMessages[0].pShortMessage);
    CHud::SetMessage(aGStack_350);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b688` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76b688` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76b688` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76b688` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76b688` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76b688` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76b694` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x76b694` | **CBRANCH** | `` | `(ram, 0x76b6e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x76b6a0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x76b6a4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76b6a4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x76b6a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000088, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76b6a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 13 | `0x76b6a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x76b6a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x76b6a8` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x76b6a8` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x76b6a8` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x76b6a8` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x76b6a8` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x76b6a8` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x76b6a8` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x76b6a8` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x76b6a8` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x76b6a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x76b6a8` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 26 | `0x76b6ac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 27 | `0x76b6ac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 28 | `0x76b6ac` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x76b6b0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x76b6b0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 31 | `0x76b6b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x76b6b0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x76b6b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 34 | `0x76b6b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 35 | `0x76b6b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x76b6b4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x76b6bc` | **CALL** | `` | `(ram, 0x76b744, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 38 | `0x76b6bc` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x76b6bc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x76b6bc` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x76b6bc` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x76b6bc` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x76b6bc` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x76b6bc` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x76b6bc` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x76b6bc` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x76b6c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 48 | `0x76b6c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x76b6c0` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 50 | `0x76b6c8` | **CALL** | `` | `(ram, 0x76ba18, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x76b6c8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x76b6c8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x76b6c8` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x76b6c8` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x76b6c8` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x76b6c8` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x76b6c8` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x76b6c8` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x76b6c8` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x76b6d4` | **CALL** | `` | `(ram, 0x32ead0, 8), (register, 0x8, 8), (unique, 0x1000003e, 2)` | Direct function call |
| 61 | `0x76b6d4` | **SUBPIECE** | `(unique, 0x1000003e, 2)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x76b6d4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x76b6d4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x76b6d4` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x76b6d4` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x76b6d4` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x76b6d4` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x76b6d4` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x76b6d4` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x76b6d4` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x76b6d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x76b6dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 73 | `0x76b6e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x76b6e4` | **CBRANCH** | `` | `(ram, 0x76b6a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x76b6e8` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x76b6e8` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x76b6e8` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x76b6e8` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x76b6e8` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x76b6e8` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x76b6e8` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x76b6e8` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x76b6e8` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x76b6f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3c3, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 85 | `0x76b6f8` | **CBRANCH** | `` | `(ram, 0x76b730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x76b718` | **CALL** | `` | `(ram, 0x76b744, 8), (ram, 0xda0290, 8), (ram, 0xda02a4, 4), (ram, 0xd...` | Direct function call |
| 87 | `0x76b718` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x76b718` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x76b718` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x76b718` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x76b718` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x76b718` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x76b718` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x76b718` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x76b718` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x76b724` | **CALL** | `` | `(ram, 0x76ba18, 8), (register, 0x8, 8), (ram, 0xda02c0, 8)` | Direct function call |
| 97 | `0x76b724` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x76b724` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x76b724` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x76b724` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x76b724` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x76b724` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x76b724` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x76b724` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x76b724` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x76b72c` | **CALL** | `` | `(ram, 0x31dec0, 8), (register, 0x8, 8)` | Direct function call |
| 107 | `0x76b72c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x76b72c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x76b72c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x76b72c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x76b72c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x76b72c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x76b72c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x76b72c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x76b72c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x76b730` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x76b730` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x76b730` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x76b730` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x76b730` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x76b730` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x76b730` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x76b730` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x76b730` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x76b740` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x76b740` | **COPY** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1)` | Direct copy/assignment of a value |
| 127 | `0x76b740` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 128 | `0x76b740` | **COPY** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4)` | Direct copy/assignment of a value |
| 129 | `0x76b740` | **COPY** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4)` | Direct copy/assignment of a value |
| 130 | `0x76b740` | **COPY** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4)` | Direct copy/assignment of a value |
| 131 | `0x76b740` | **COPY** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4)` | Direct copy/assignment of a value |
| 132 | `0x76b740` | **COPY** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4)` | Direct copy/assignment of a value |
| 133 | `0x76b740` | **COPY** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4)` | Direct copy/assignment of a value |
| 134 | `0x76b740` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bBeforeFade | (register, 0x4000, 1) | ? | — | 29 | 120 | 91 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 431 | 641 | 210 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 431 | 640 | 209 |
| pIVar2 | (register, 0x40a8, 8) | ? | — | 45 | 640 | 595 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 83 | 429 | 346 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 83 | 454 | 371 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 34 | 429 | 395 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBeforeFade | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar2 | (register, 0x40a8, 8) | 0x76b6a8 | PTRADD@0x76b6a8, LOAD@0x76b6ac, PTRADD@0x76b6ac, PTRADD@0x76b6b0, PTRADD@0x76b6b0, PTRA... |
| lVar1 | (register, 0x40a0, 8) | 0x76b6a8 | SUBPIECE@0x76b6d4, INT_ADD@0x76b6d8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 277 | Edges: 276

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76b678 | — |
| block_1 | BlockNode | B1 | 0x76b698 | — |
| block_2 | BlockNode | B2 | 0x76b6a8 | — |
| block_3 | BlockNode | B3 | 0x76b6e8 | — |
| block_4 | BlockNode | B4 | 0x76b6fc | — |
| block_5 | BlockNode | B5 | 0x76b730 | — |
| stmt_0 | StmtNode | assignment | 0x76b688 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76b688 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76b688 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76b688 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76b688 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76b688 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76b694 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x76b694 | 7 |
| expr_15 | ExprNode | None (ram, 0x76b6e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x76b6a0 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76b6a4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76b6a4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76b6a4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000088, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x76b6a8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76b6a8 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76b6a8 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76b6a8 | 15 |
| expr_31 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x76b6a8 | 16 |
| expr_33 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76b6a8 | 17 |
| expr_35 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x76b6a8 | 18 |
| expr_37 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x76b6a8 | 19 |
| expr_39 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x76b6a8 | 20 |
| expr_41 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x76b6a8 | 21 |
| expr_43 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76b6a8 | 22 |
| expr_45 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76b6a8 | 23 |
| expr_47 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76b6a8 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_50 | StmtNode | assignment | 0x76b6a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x76b6ac | 26 |
| expr_53 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x76b6ac | 27 |
| expr_55 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76b6ac | 28 |
| expr_57 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x76b6b0 | 29 |
| expr_59 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | load | 0x76b6b0 | 30 |
| expr_61 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76b6b0 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76b6b0 | 32 |
| expr_65 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x76b6b4 | 33 |
| expr_67 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x76b6b4 | 34 |
| expr_69 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76b6b4 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76b6b4 | 36 |
| expr_73 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a8, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | call | 0x76b6bc | 37 |
| expr_75 | ExprNode | None (ram, 0x76b744, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (unique... | — | — |
| stmt_76 | StmtNode | assignment | 0x76b6bc | 38 |
| expr_77 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x76b6bc | 39 |
| expr_79 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x46, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76b6bc | 40 |
| expr_81 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76b6bc | 41 |
| expr_83 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x46, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76b6bc | 42 |
| expr_85 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x76b6bc | 43 |
| expr_87 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x76b6bc | 44 |
| expr_89 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76b6bc | 45 |
| expr_91 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x46, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76b6bc | 46 |
| expr_93 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | load | 0x76b6c0 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76b6c0 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76b6c0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_100 | StmtNode | call | 0x76b6c8 | 50 |
| expr_101 | ExprNode | None (ram, 0x76ba18, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76b6c8 | 51 |
| expr_103 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x4b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x76b6c8 | 52 |
| expr_105 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x4b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x76b6c8 | 53 |
| expr_107 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x4b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76b6c8 | 54 |
| expr_109 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x4b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x76b6c8 | 55 |
| expr_111 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x4b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x76b6c8 | 56 |
| expr_113 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x4b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76b6c8 | 57 |
| expr_115 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x4b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x76b6c8 | 58 |
| expr_117 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x4b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x76b6c8 | 59 |
| expr_119 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x4b, 4) | — | — |
| stmt_120 | StmtNode | call | 0x76b6d4 | 60 |
| expr_121 | ExprNode | None (ram, 0x32ead0, 8), (register, 0x8, 8), (unique, 0x1000003e, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x76b6d4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000003e, 2) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76b6d4 | 62 |
| expr_125 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x4f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76b6d4 | 63 |
| expr_127 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x4f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76b6d4 | 64 |
| expr_129 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x4f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76b6d4 | 65 |
| expr_131 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x4f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76b6d4 | 66 |
| expr_133 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76b6d4 | 67 |
| expr_135 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x4f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76b6d4 | 68 |
| expr_137 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x4f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76b6d4 | 69 |
| expr_139 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x4f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x76b6d4 | 70 |
| expr_141 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x4f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x76b6d8 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76b6dc | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76b6e0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x48, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x76b6e4 | 74 |
| expr_149 | ExprNode | None (ram, 0x76b6a8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x76b6e8 | 75 |
| expr_151 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x76b6e8 | 76 |
| expr_153 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76b6e8 | 77 |
| expr_155 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76b6e8 | 78 |
| expr_157 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x76b6e8 | 79 |
| expr_159 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x76b6e8 | 80 |
| expr_161 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x76b6e8 | 81 |
| expr_163 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x76b6e8 | 82 |
| expr_165 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x76b6e8 | 83 |
| expr_167 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76b6f4 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (ram, 0xaff3c3, 1), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x76b6f8 | 85 |
| expr_171 | ExprNode | None (ram, 0x76b730, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | call | 0x76b718 | 86 |
| expr_173 | ExprNode | None (ram, 0x76b744, 8), (ram, 0xda0290, 8), (ram, 0xda02a4, 4), (ram, 0xda02... | — | — |
| stmt_174 | StmtNode | assignment | 0x76b718 | 87 |
| expr_175 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x9e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x76b718 | 88 |
| expr_177 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x9e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76b718 | 89 |
| expr_179 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x9e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x76b718 | 90 |
| expr_181 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x9e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x76b718 | 91 |
| expr_183 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x9e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76b718 | 92 |
| expr_185 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x9e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76b718 | 93 |
| expr_187 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x9e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76b718 | 94 |
| expr_189 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x9e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x76b718 | 95 |
| expr_191 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x9e, 4) | — | — |
| stmt_192 | StmtNode | call | 0x76b724 | 96 |
| expr_193 | ExprNode | None (ram, 0x76ba18, 8), (register, 0x8, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x76b724 | 97 |
| expr_195 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0xa3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x76b724 | 98 |
| expr_197 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xa3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x76b724 | 99 |
| expr_199 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xa3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x76b724 | 100 |
| expr_201 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xa3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x76b724 | 101 |
| expr_203 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xa3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x76b724 | 102 |
| expr_205 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xa3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x76b724 | 103 |
| expr_207 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xa3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x76b724 | 104 |
| expr_209 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xa3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x76b724 | 105 |
| expr_211 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xa3, 4) | — | — |
| stmt_212 | StmtNode | call | 0x76b72c | 106 |
| expr_213 | ExprNode | None (ram, 0x31dec0, 8), (register, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76b72c | 107 |
| expr_215 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0xa6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x76b72c | 108 |
| expr_217 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xa6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x76b72c | 109 |
| expr_219 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xa6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x76b72c | 110 |
| expr_221 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xa6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76b72c | 111 |
| expr_223 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xa6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76b72c | 112 |
| expr_225 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xa6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x76b72c | 113 |
| expr_227 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xa6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x76b72c | 114 |
| expr_229 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xa6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x76b72c | 115 |
| expr_231 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xa6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x76b730 | 116 |
| expr_233 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x76b730 | 117 |
| expr_235 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76b730 | 118 |
| expr_237 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x76b730 | 119 |
| expr_239 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x76b730 | 120 |
| expr_241 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x76b730 | 121 |
| expr_243 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x76b730 | 122 |
| expr_245 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x76b730 | 123 |
| expr_247 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x76b730 | 124 |
| expr_249 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_250 | StmtNode | return | 0x76b740 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x76b740 | 126 |
| expr_253 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x76b740 | 127 |
| expr_255 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x76b740 | 128 |
| expr_257 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x76b740 | 129 |
| expr_259 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x76b740 | 130 |
| expr_261 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x76b740 | 131 |
| expr_263 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x76b740 | 132 |
| expr_265 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x76b740 | 133 |
| expr_267 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x76b740 | 134 |
| expr_269 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76b688 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 1 | 0x76b688 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 2 | 0x76b688 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 3 | 0x76b688 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 4 | 0x76b688 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 5 | 0x76b688 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 6 | 0x76b694 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x76b694 | if ((unique, 0x31500, 1)) goto (ram, 0x76b6e8, 1) |  | (ram, 0x76b6e8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x76b6a0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x76b6a4 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 10 | 0x76b6a4 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 11 | 0x76b6a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000088, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x76b6a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 13 | 0x76b6a8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x76b6a8 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x76b6a8 | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | inferred |
| 16 | 0x76b6a8 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 17 | 0x76b6a8 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 18 | 0x76b6a8 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 19 | 0x76b6a8 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 20 | 0x76b6a8 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 21 | 0x76b6a8 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 22 | 0x76b6a8 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 23 | 0x76b6a8 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 24 | 0x76b6a8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 25 | 0x76b6a8 | (unique, 0x100000e0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000e0, 8) | (unique, 0xcb00, 8) | inferred |
| 26 | 0x76b6ac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 27 | 0x76b6ac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 28 | 0x76b6ac | (unique, 0x47f00, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 29 | 0x76b6b0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x76b6b0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 31 | 0x76b6b0 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 32 | 0x76b6b0 | (unique, 0x47f00, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 33 | 0x76b6b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 34 | 0x76b6b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 35 | 0x76b6b4 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 36 | 0x76b6b4 | (unique, 0x47f00, 8) = ptradd((register, 0x40a8, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 37 | 0x76b6bc | (ram, 0x76b744, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x8, 8)) |  | (ram, 0x76b744, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 38 | 0x76b6bc | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x46, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x46, 4) | inferred |
| 39 | 0x76b6bc | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x46, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x46, 4) | inferred |
| 40 | 0x76b6bc | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x46, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x46, 4) | inferred |
| 41 | 0x76b6bc | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x46, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x46, 4) | inferred |
| 42 | 0x76b6bc | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x46, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x46, 4) | inferred |
| 43 | 0x76b6bc | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x46, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x46, 4) | inferred |
| 44 | 0x76b6bc | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x46, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x46, 4) | inferred |
| 45 | 0x76b6bc | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x46, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x46, 4) | inferred |
| 46 | 0x76b6bc | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x46, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x46, 4) | inferred |
| 47 | 0x76b6c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 48 | 0x76b6c0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 49 | 0x76b6c0 | (unique, 0x100000e8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000e8, 8) | (unique, 0xcb00, 8) | inferred |
| 50 | 0x76b6c8 | (ram, 0x76ba18, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x76ba18, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x76b6c8 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x4b, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x4b, 4) | inferred |
| 52 | 0x76b6c8 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x4b, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x4b, 4) | inferred |
| 53 | 0x76b6c8 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x4b, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x4b, 4) | inferred |
| 54 | 0x76b6c8 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x4b, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x4b, 4) | inferred |
| 55 | 0x76b6c8 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x4b, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x4b, 4) | inferred |
| 56 | 0x76b6c8 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x4b, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x4b, 4) | inferred |
| 57 | 0x76b6c8 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x4b, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x4b, 4) | inferred |
| 58 | 0x76b6c8 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x4b, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x4b, 4) | inferred |
| 59 | 0x76b6c8 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x4b, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x4b, 4) | inferred |
| 60 | 0x76b6d4 | (ram, 0x32ead0, 8)((register, 0x8, 8), (unique, 0x1000003e, 2)) |  | (ram, 0x32ead0, 8), (register, 0x8, 8), (unique, 0x1000003e, 2) | inferred |
| 61 | 0x76b6d4 | (unique, 0x1000003e, 2) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000003e, 2) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 62 | 0x76b6d4 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x4f, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x4f, 4) | inferred |
| 63 | 0x76b6d4 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x4f, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x4f, 4) | inferred |
| 64 | 0x76b6d4 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x4f, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x4f, 4) | inferred |
| 65 | 0x76b6d4 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x4f, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x4f, 4) | inferred |
| 66 | 0x76b6d4 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x4f, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x4f, 4) | inferred |
| 67 | 0x76b6d4 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x4f, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x4f, 4) | inferred |
| 68 | 0x76b6d4 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x4f, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x4f, 4) | inferred |
| 69 | 0x76b6d4 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x4f, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x4f, 4) | inferred |
| 70 | 0x76b6d4 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x4f, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x4f, 4) | inferred |
| 71 | 0x76b6d8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 72 | 0x76b6dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 73 | 0x76b6e0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x48, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x48, 8), (const, 0x4, 8) | inferred |
| 74 | 0x76b6e4 | if ((register, 0x108, 1)) goto (ram, 0x76b6a8, 1) |  | (ram, 0x76b6a8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x76b6e8 | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | inferred |
| 76 | 0x76b6e8 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 77 | 0x76b6e8 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 78 | 0x76b6e8 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 79 | 0x76b6e8 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 80 | 0x76b6e8 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 81 | 0x76b6e8 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 82 | 0x76b6e8 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 83 | 0x76b6e8 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 84 | 0x76b6f4 | (register, 0x108, 1) = int_equal((ram, 0xaff3c3, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (ram, 0xaff3c3, 1), (register, 0x4000, 1) | inferred |
| 85 | 0x76b6f8 | if ((register, 0x108, 1)) goto (ram, 0x76b730, 1) |  | (ram, 0x76b730, 1), (register, 0x108, 1) | inferred |
| 86 | 0x76b718 | (ram, 0x76b744, 8)((ram, 0xda0290, 8), (ram, 0xda02a4, 4), (ram, 0xda02a8, 4), (ram, 0xda02ac, 4), (ram, 0xda02b0, 4), (ram, 0xda02b4, 4), (ram, 0xda02b8, 4), (register, 0x8, 8)) |  | (ram, 0x76b744, 8), (ram, 0xda0290, 8), (ram, 0xda02a4, 4), (ram, 0... | inferred |
| 87 | 0x76b718 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x9e, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x9e, 4) | inferred |
| 88 | 0x76b718 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x9e, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x9e, 4) | inferred |
| 89 | 0x76b718 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x9e, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x9e, 4) | inferred |
| 90 | 0x76b718 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x9e, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x9e, 4) | inferred |
| 91 | 0x76b718 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x9e, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x9e, 4) | inferred |
| 92 | 0x76b718 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x9e, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x9e, 4) | inferred |
| 93 | 0x76b718 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x9e, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x9e, 4) | inferred |
| 94 | 0x76b718 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x9e, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x9e, 4) | inferred |
| 95 | 0x76b718 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x9e, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x9e, 4) | inferred |
| 96 | 0x76b724 | (ram, 0x76ba18, 8)((register, 0x8, 8), (ram, 0xda02c0, 8)) |  | (ram, 0x76ba18, 8), (register, 0x8, 8), (ram, 0xda02c0, 8) | inferred |
| 97 | 0x76b724 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xa3, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xa3, 4) | inferred |
| 98 | 0x76b724 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xa3, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xa3, 4) | inferred |
| 99 | 0x76b724 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xa3, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xa3, 4) | inferred |
| 100 | 0x76b724 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xa3, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xa3, 4) | inferred |
| 101 | 0x76b724 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xa3, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xa3, 4) | inferred |
| 102 | 0x76b724 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xa3, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xa3, 4) | inferred |
| 103 | 0x76b724 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xa3, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xa3, 4) | inferred |
| 104 | 0x76b724 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xa3, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xa3, 4) | inferred |
| 105 | 0x76b724 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xa3, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xa3, 4) | inferred |
| 106 | 0x76b72c | (ram, 0x31dec0, 8)((register, 0x8, 8)) |  | (ram, 0x31dec0, 8), (register, 0x8, 8) | inferred |
| 107 | 0x76b72c | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xa6, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xa6, 4) | inferred |
| 108 | 0x76b72c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xa6, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xa6, 4) | inferred |
| 109 | 0x76b72c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xa6, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xa6, 4) | inferred |
| 110 | 0x76b72c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xa6, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xa6, 4) | inferred |
| 111 | 0x76b72c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xa6, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xa6, 4) | inferred |
| 112 | 0x76b72c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xa6, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xa6, 4) | inferred |
| 113 | 0x76b72c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xa6, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xa6, 4) | inferred |
| 114 | 0x76b72c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xa6, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xa6, 4) | inferred |
| 115 | 0x76b72c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xa6, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xa6, 4) | inferred |
| 116 | 0x76b730 | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | inferred |
| 117 | 0x76b730 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 118 | 0x76b730 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 119 | 0x76b730 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 120 | 0x76b730 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 121 | 0x76b730 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 122 | 0x76b730 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 123 | 0x76b730 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 124 | 0x76b730 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 125 | 0x76b740 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x76b740 | (ram, 0xaff3c3, 1) = copy((ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1) | inferred |
| 127 | 0x76b740 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 128 | 0x76b740 | (ram, 0xda02a4, 4) = copy((ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4) | inferred |
| 129 | 0x76b740 | (ram, 0xda02a8, 4) = copy((ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4) | inferred |
| 130 | 0x76b740 | (ram, 0xda02ac, 4) = copy((ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4) | inferred |
| 131 | 0x76b740 | (ram, 0xda02b0, 4) = copy((ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4) | inferred |
| 132 | 0x76b740 | (ram, 0xda02b4, 4) = copy((ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4) | inferred |
| 133 | 0x76b740 | (ram, 0xda02b8, 4) = copy((ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4) | inferred |
| 134 | 0x76b740 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x76b678\n0x76b694"]
    BB1["Block 1\n0x76b698\n0x76b6a4"]
    BB2["Block 2\n0x76b6a8\n0x76b6e4"]
    BB3["Block 3\n0x76b6e8\n0x76b6f8"]
    BB4["Block 4\n0x76b6fc\n0x76b72c"]
    BB5["Block 5\n0x76b730\n0x76b740"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b678 | 0x76b694 | 0 | 2 |
| 1 | 0x76b698 | 0x76b6a4 | 1 | 1 |
| 2 | 0x76b6a8 | 0x76b6e4 | 2 | 2 |
| 3 | 0x76b6e8 | 0x76b6f8 | 2 | 2 |
| 4 | 0x76b6fc | 0x76b72c | 1 | 1 |
| 5 | 0x76b730 | 0x76b740 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x76b678\n0x76b697"]
    BB1["Block 1\n0x76b698\n0x76b6a7"]
    BB2["Block 2\n0x76b6a8\n0x76b6e7"]
    BB3["Block 3\n0x76b6e8\n0x76b6fb"]
    BB4["Block 4\n0x76b6fc\n0x76b72f"]
    BB5["Block 5\n0x76b730\n0x76b743"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76b678 | 0x76b697 | 8 |
| 1 | 0x76b698 | 0x76b6a7 | 4 |
| 2 | 0x76b6a8 | 0x76b6e7 | 16 |
| 3 | 0x76b6e8 | 0x76b6fb | 5 |
| 4 | 0x76b6fc | 0x76b72f | 13 |
| 5 | 0x76b730 | 0x76b743 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBeforeFade | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b744, 8) |
| call_arg | callee: (ram, 0x76ba18, 8) |
| call_arg | callee: (ram, 0x32ead0, 8) |
| call_arg | callee: (ram, 0x76b744, 8) |
| call_arg | callee: (ram, 0x76ba18, 8) |
| call_arg | callee: (ram, 0x31dec0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Display["Display"]
    Display_caller["Display"]
    Display_caller --> Display
    InsertNumberInString_callee["InsertNumberInString"]
    Display -->|"call"| InsertNumberInString_callee
    InsertStringInString_callee["InsertStringInString"]
    Display -->|"call"| InsertStringInString_callee
    SetBigMessage_callee["SetBigMessage"]
    Display -->|"call"| SetBigMessage_callee
    InsertNumberInString_callee["InsertNumberInString"]
    Display -->|"call"| InsertNumberInString_callee
    InsertStringInString_callee["InsertStringInString"]
    Display -->|"call"| InsertStringInString_callee
    SetMessage_callee["SetMessage"]
    Display -->|"call"| SetMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Display` | `CMessages` | `0x319390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertNumberInString` | `CMessages` | `0x76b744` | `0x76b6bc` | No | No |  |
| `InsertStringInString` | `CMessages` | `0x76ba18` | `0x76b6c8` | No | No |  |
| `SetBigMessage` | `CHud` | `0x32ead0` | `0x76b6d4` | No | Yes | SetBigMessage |
| `InsertNumberInString` | `CMessages` | `0x76b744` | `0x76b718` | No | No |  |
| `InsertStringInString` | `CMessages` | `0x76ba18` | `0x76b724` | No | No |  |
| `SetMessage` | `CHud` | `0x31dec0` | `0x76b72c` | No | Yes | SetMessage |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da78` | — | — | DATA | No | Yes |
| `0x31939c` | CMessages::Display | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884710` | — | — | INDIRECTION | No | Yes |
| `0x901f98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMessages::Display | CMessages | WRITE | Yes | Yes |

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

