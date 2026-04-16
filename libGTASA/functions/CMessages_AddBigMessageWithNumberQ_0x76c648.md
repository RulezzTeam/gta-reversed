# Function: `AddBigMessageWithNumberQ`

> **Qualified Name:** `CMessages::AddBigMessageWithNumberQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c648` |
| **Signature** | `void AddBigMessageWithNumberQ(GxtChar * pText, UInt32 Duration, UInt16 Row, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x76c648` .. `0x76c767` |

## Function Metadata

**Comment:**

messages.cpp:1064
DWARF DIE: 10ae65a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76c648
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddBigMessageWithNumberQ(GxtChar * pText, UInt32 Duration, UInt16 Row, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertNumberInString @ 0x76b744 | CMessages
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: GxtChar * * | GxtChar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* messages.cpp:1064
   DWARF DIE: 10ae65a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::AddBigMessageWithNumberQ
               (GxtChar *pText,UInt32 Duration,UInt16 Row,Int32 NumToInsert,Int32 NumToInsert2,
               Int32 NumToInsert3,Int32 NumToInsert4,Int32 NumToInsert5,Int32 NumToInsert6)

{
  uint32 uVar1;
  GxtChar **ppGVar2;
  long lVar3;
  GxtChar aGStack_6a0 [800];
  
  InsertNumberInString
            (pText,NumToInsert,NumToInsert2,NumToInsert3,NumToInsert4,NumToInsert5,NumToInsert6,
             aGStack_6a0);
  ppGVar2 = &BIGMessages[Row][0].pMessage;
  lVar3 = 0;
  if (*ppGVar2 != (GxtChar *)0x0) {
    ppGVar2 = &BIGMessages[Row][1].pMessage;
    if (*ppGVar2 == (GxtChar *)0x0) {
      lVar3 = 1;
    }
    else {
      ppGVar2 = &BIGMessages[Row][2].pMessage;
      if (*ppGVar2 == (GxtChar *)0x0) {
        lVar3 = 2;
      }
      else {
        ppGVar2 = &BIGMessages[Row][3].pMessage;
        if (*ppGVar2 != (GxtChar *)0x0) {
          return;
        }
        lVar3 = 3;
      }
    }
  }
  *ppGVar2 = pText;
                    /* Unresolved local var: GxtChar[800] TestString@[DW_OP_breg31(sp): 0]
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: UInt16 StringLength@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  BIGMessages[Row][lVar3].Colour = 0;
  uVar1 = CTimer::m_snTimeInMilliseconds;
  BIGMessages[Row][lVar3].NumberToInsert = NumToInsert;
  BIGMessages[Row][lVar3].NumberToInsert2 = NumToInsert2;
  BIGMessages[Row][lVar3].NumberToInsert3 = NumToInsert3;
  BIGMessages[Row][lVar3].NumberToInsert4 = NumToInsert4;
  BIGMessages[Row][lVar3].NumberToInsert5 = NumToInsert5;
  BIGMessages[Row][lVar3].NumberToInsert6 = NumToInsert6;
  BIGMessages[Row][lVar3].Duration = Duration;
  BIGMessages[Row][lVar3].WhenStarted = uVar1;
  BIGMessages[Row][lVar3].pShortMessage = (GxtChar *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x76c648` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x76c664` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff960, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76c6a8` | **CALL** | `` | `(ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4018, 4), (re...` | Direct function call |
| 16 | `0x76c6a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x76c6c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 18 | `0x76c6c0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76c6c0` | **PTRADD** | `(unique, 0x10000222, 8)` | `(unique, 0x10000022, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x76c6c0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76c6c0` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000022a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x76c6c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x76c6c4` | **CBRANCH** | `` | `(ram, 0x76c70c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x76c6c4` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x76c6d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 26 | `0x76c6d0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76c6d0` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000032, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x76c6d0` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76c6d0` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000242, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x76c6d0` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76c6d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x76c6d4` | **CBRANCH** | `` | `(ram, 0x76c700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x76c6e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 34 | `0x76c6e0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x76c6e0` | **PTRADD** | `(unique, 0x10000252, 8)` | `(unique, 0x10000042, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x76c6e0` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76c6e0` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000025a, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x76c6e0` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000029a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76c6e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x76c6e4` | **CBRANCH** | `` | `(ram, 0x76c708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x76c6f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 42 | `0x76c6f0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x76c6f0` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000052, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x76c6f0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x76c6f0` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000272, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x76c6f0` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x76c6f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x76c6f4` | **CBRANCH** | `` | `(ram, 0x76c748, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x76c6f8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 50 | `0x76c6fc` | **BRANCH** | `` | `(ram, 0x76c70c, 1)` | Unconditional jump to target address |
| 51 | `0x76c700` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 52 | `0x76c704` | **BRANCH** | `` | `(ram, 0x76c70c, 1)` | Unconditional jump to target address |
| 53 | `0x76c708` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 54 | `0x76c70c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x76c70c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000012, 8), (register, 0x4058, 8), (register, 0x4058, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x76c710` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 8)` | Store value to memory address |
| 57 | `0x76c710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x76c718` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x76c72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 60 | `0x76c72c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x76c72c` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x76c72c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x76c72c` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x100000f2, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x76c72c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x76c72c` | **COPY** | `(unique, 0x1000035a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 66 | `0x76c734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 67 | `0x76c734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 68 | `0x76c734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x76c734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x76c734` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x76c734` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x76c734` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x76c734` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x76c734` | **PTRADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000112, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x76c734` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ca, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x76c734` | **PTRADD** | `(unique, 0x100002da, 8)` | `(unique, 0x10000132, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x76c734` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002da, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x76c738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 79 | `0x76c738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4)` | Store value to memory address |
| 80 | `0x76c738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x76c738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x76c738` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x76c738` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x76c738` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x76c738` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x76c738` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000152, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x76c738` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ea, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x76c738` | **PTRADD** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000172, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x76c738` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002fa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x76c73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4038, 4)` | Store value to memory address |
| 91 | `0x76c73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0x0, 4)` | Store value to memory address |
| 92 | `0x76c73c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x76c73c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x76c73c` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x76c73c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x76c73c` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x76c73c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x76c73c` | **PTRADD** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000192, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x76c73c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000030a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x76c73c` | **PTRADD** | `(unique, 0x1000031a, 8)` | `(unique, 0x100001b2, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x76c73c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000031a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x76c740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 103 | `0x76c740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000035a, 4)` | Store value to memory address |
| 104 | `0x76c740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x76c740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x76c740` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x76c740` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x76c740` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x76c740` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x76c740` | **PTRADD** | `(unique, 0x1000032a, 8)` | `(unique, 0x100001d2, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x76c740` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000032a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x76c740` | **PTRADD** | `(unique, 0x1000033a, 8)` | `(unique, 0x100001f2, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x76c740` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000033a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x76c744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x76c744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x76c744` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x76c744` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x76c744` | **PTRADD** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000212, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x76c744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x76c748` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 121 | `0x76c764` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x76c764` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 123 | `0x76c764` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 124 | `0x76c764` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x10000012, 8) | ? | — | 273 | 314 | 41 |
| lVar3 | (register, 0x4058, 8) | ? | — | 273 | 434 | 161 |
| lVar3 | (register, 0x4058, 8) | ? | — | 101 | 273 | 172 |
| lVar3 | (register, 0x4058, 8) | ? | — | 194 | 273 | 79 |
| lVar3 | (register, 0x4058, 8) | ? | — | 195 | 273 | 78 |
| NumToInsert6 | (stack, 0x0, 4) | ? | — | 63 | 138 | 75 |
| uVar1 | (unique, 0x1000035a, 4) | ? | — | 144 | 450 | 306 |
| ppGVar2 | (register, 0x4050, 8) | ? | — | 105 | 271 | 166 |
| ppGVar2 | (register, 0x4050, 8) | ? | — | 75 | 409 | 334 |
| ppGVar2 | (register, 0x4050, 8) | ? | — | 96 | 415 | 319 |
| ppGVar2 | (register, 0x4050, 8) | ? | — | 89 | 413 | 324 |
| ppGVar2 | (register, 0x4050, 8) | ? | — | 82 | 411 | 329 |
| Duration | (register, 0x4008, 4) | ? | — | 142 | 142 | 0 |
| pText | (register, 0x4000, 8) | ? | — | 63 | 105 | 42 |
| NumToInsert | (register, 0x4018, 4) | ? | — | 63 | 124 | 61 |
| Row | (register, 0x4010, 2) | ? | — | 436 | 449 | 13 |
| NumToInsert3 | (register, 0x4028, 4) | ? | — | 63 | 130 | 67 |
| NumToInsert2 | (register, 0x4020, 4) | ? | — | 63 | 126 | 63 |
| NumToInsert5 | (register, 0x4038, 4) | ? | — | 63 | 136 | 73 |
| NumToInsert4 | (register, 0x4030, 4) | ? | — | 63 | 132 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumToInsert6 | typedef Int32 sdword | 1 |
| Duration | typedef UInt32 dword | 1 |
| pText | GxtChar * | 1 |
| NumToInsert | typedef Int32 sdword | 1 |
| Row | typedef UInt16 word | 1 |
| NumToInsert3 | typedef Int32 sdword | 1 |
| NumToInsert2 | typedef Int32 sdword | 1 |
| NumToInsert5 | typedef Int32 sdword | 1 |
| NumToInsert4 | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4058, 8) | 0x76c70c | PTRADD@0x76c72c, PTRADD@0x76c734, PTRADD@0x76c734, PTRADD@0x76c738, PTRADD@0x76c738, PT... |
| ppGVar2 | (register, 0x4050, 8) | 0x76c70c | STORE@0x76c710 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 64

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76c648 | — |
| block_1 | BlockNode | B1 | 0x76c6c8 | — |
| block_2 | BlockNode | B2 | 0x76c700 | — |
| block_3 | BlockNode | B3 | 0x76c6d8 | — |
| block_4 | BlockNode | B4 | 0x76c708 | — |
| block_5 | BlockNode | B5 | 0x76c6e8 | — |
| block_6 | BlockNode | B6 | 0x76c748 | — |
| block_7 | BlockNode | B7 | 0x76c6f8 | — |
| block_8 | BlockNode | B8 | 0x76c70c | — |
| stmt_0 | StmtNode | assignment | 0x76c648 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x76c648 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x76c648 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x76c648 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76c648 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x76c648 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x76c648 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x76c648 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x76c648 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x76c648 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x76c648 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x76c648 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x76c648 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x76c648 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x76c664 | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff960, 8) | — | — |
| stmt_30 | StmtNode | call | 0x76c6a8 | 15 |
| expr_31 | ExprNode | None (ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4018, 4), (regis... | — | — |
| stmt_32 | StmtNode | assignment | 0x76c6a8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | load | 0x76c6c0 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76c6c0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76c6c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000022, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x76c6c0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76c6c0 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (unique, 0x1000022a, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76c6c4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x76c6c4 | 23 |
| expr_47 | ExprNode | None (ram, 0x76c70c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x76c6c4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x76c6d0 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76c6d0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76c6d0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000032, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x76c6d0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76c6d0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000242, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_60 | StmtNode | assignment | 0x76c6d0 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76c6d4 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x76c6d4 | 32 |
| expr_65 | ExprNode | None (ram, 0x76c700, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x76c6e0 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76c6e0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76c6e0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000042, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x76c6e0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76c6e0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000025a, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x76c6e0 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (unique, 0x1000029a, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76c6e4 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x76c6e4 | 40 |
| expr_81 | ExprNode | None (ram, 0x76c708, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x76c6f0 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76c6f0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76c6f0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000052, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x76c6f0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76c6f0 | 45 |
| expr_91 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000272, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_92 | StmtNode | assignment | 0x76c6f0 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (unique, 0x100002aa, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76c6f4 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x76c6f4 | 48 |
| expr_97 | ExprNode | None (ram, 0x76c748, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x76c6f8 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (const, 0x3, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x76c6fc | 50 |
| expr_101 | ExprNode | None (ram, 0x76c70c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x76c700 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x76c704 | 52 |
| expr_105 | ExprNode | None (ram, 0x76c70c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x76c708 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76c70c | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x76c70c | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (unique, 0x10000012, 8), (register, 0x4058, 8), (regist... | — | — |
| stmt_112 | StmtNode | store | 0x76c710 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x76c710 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x76c718 | 58 |
| expr_117 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_118 | StmtNode | store | 0x76c72c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x76c72c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x76c72c | 61 |
| expr_123 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000001a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x76c72c | 62 |
| expr_125 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76c72c | 63 |
| expr_127 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100000f2, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x76c72c | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ba, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76c72c | 65 |
| expr_131 | ExprNode | (unique, 0x1000035a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | store | 0x76c734 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_134 | StmtNode | store | 0x76c734 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76c734 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76c734 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x76c734 | 70 |
| expr_141 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000001a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x76c734 | 71 |
| expr_143 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76c734 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000001a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x76c734 | 73 |
| expr_147 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76c734 | 74 |
| expr_149 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000112, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x76c734 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ca, 8), (const, 0x1c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76c734 | 76 |
| expr_153 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000132, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x76c734 | 77 |
| expr_155 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002da, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | store | 0x76c738 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4) | — | — |
| stmt_158 | StmtNode | store | 0x76c738 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x76c738 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x76c738 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x76c738 | 82 |
| expr_165 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000001a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x76c738 | 83 |
| expr_167 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76c738 | 84 |
| expr_169 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000001a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x76c738 | 85 |
| expr_171 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x76c738 | 86 |
| expr_173 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000152, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x76c738 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ea, 8), (const, 0x24, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x76c738 | 88 |
| expr_177 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000172, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_178 | StmtNode | assignment | 0x76c738 | 89 |
| expr_179 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002fa, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | store | 0x76c73c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4038, 4) | — | — |
| stmt_182 | StmtNode | store | 0x76c73c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76c73c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76c73c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76c73c | 94 |
| expr_189 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x1000001a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x76c73c | 95 |
| expr_191 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76c73c | 96 |
| expr_193 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000001a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x76c73c | 97 |
| expr_195 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x76c73c | 98 |
| expr_197 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000192, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x76c73c | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000030a, 8), (const, 0x2c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x76c73c | 100 |
| expr_201 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100001b2, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x76c73c | 101 |
| expr_203 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000031a, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | store | 0x76c740 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_206 | StmtNode | store | 0x76c740 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000035a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x76c740 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x76c740 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x76c740 | 106 |
| expr_213 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000001a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x76c740 | 107 |
| expr_215 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x76c740 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000001a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_218 | StmtNode | assignment | 0x76c740 | 109 |
| expr_219 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x76c740 | 110 |
| expr_221 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100001d2, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x76c740 | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000032a, 8), (const, 0x14, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x76c740 | 112 |
| expr_225 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100001f2, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_226 | StmtNode | assignment | 0x76c740 | 113 |
| expr_227 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000033a, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | store | 0x76c744 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76c744 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x76c744 | 116 |
| expr_233 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000001a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x76c744 | 117 |
| expr_235 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76c744 | 118 |
| expr_237 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000212, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x76c744 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034a, 8), (const, 0x38, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x76c748 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_242 | StmtNode | return | 0x76c764 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x76c764 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x76c764 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_248 | StmtNode | return | 0x76c764 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 1 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 2 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 3 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 4 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 5 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 6 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 7 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 8 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 9 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 10 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 11 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 12 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 13 | 0x76c648 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 14 | 0x76c664 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff960, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff960, 8) | inferred |
| 15 | 0x76c6a8 | (ram, 0x76b744, 8)((register, 0x4000, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4), (register, 0x8, 8)) |  | (ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4018, 4), (... | inferred |
| 16 | 0x76c6a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x76c6c0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 18 | 0x76c6c0 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 19 | 0x76c6c0 | (unique, 0x10000222, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000022, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 20 | 0x76c6c0 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76c6c0 | (register, 0x4050, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x1000022a, 8), (const, 0x8, 8) | inferred |
| 22 | 0x76c6c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 23 | 0x76c6c4 | if ((unique, 0x31600, 1)) goto (ram, 0x76c70c, 1) |  | (ram, 0x76c70c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x76c6c4 | (unique, 0x10000012, 8) = copy((const, 0x0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x76c6d0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 26 | 0x76c6d0 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 27 | 0x76c6d0 | (unique, 0x1000023a, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000032, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 28 | 0x76c6d0 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x76c6d0 | (unique, 0x1000028a, 8) = ptradd((unique, 0x10000242, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000242, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 30 | 0x76c6d0 | (register, 0x4050, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 31 | 0x76c6d4 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 32 | 0x76c6d4 | if ((unique, 0x31600, 1)) goto (ram, 0x76c700, 1) |  | (ram, 0x76c700, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x76c6e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 34 | 0x76c6e0 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 35 | 0x76c6e0 | (unique, 0x10000252, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000042, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 36 | 0x76c6e0 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 37 | 0x76c6e0 | (unique, 0x1000029a, 8) = ptradd((unique, 0x1000025a, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000025a, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 38 | 0x76c6e0 | (register, 0x4050, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x1000029a, 8), (const, 0x8, 8) | inferred |
| 39 | 0x76c6e4 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 40 | 0x76c6e4 | if ((unique, 0x31600, 1)) goto (ram, 0x76c708, 1) |  | (ram, 0x76c708, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x76c6f0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 42 | 0x76c6f0 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 43 | 0x76c6f0 | (unique, 0x1000026a, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000052, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 44 | 0x76c6f0 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 45 | 0x76c6f0 | (unique, 0x100002aa, 8) = ptradd((unique, 0x10000272, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000272, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 46 | 0x76c6f0 | (register, 0x4050, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8) | inferred |
| 47 | 0x76c6f4 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 48 | 0x76c6f4 | if ((unique, 0x31400, 1)) goto (ram, 0x76c748, 1) |  | (ram, 0x76c748, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x76c6f8 | (register, 0x4058, 8) = copy((const, 0x3, 8)) | (register, 0x4058, 8) | (const, 0x3, 8) | inferred |
| 50 | 0x76c6fc | branch((ram, 0x76c70c, 1)) |  | (ram, 0x76c70c, 1) | inferred |
| 51 | 0x76c700 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 52 | 0x76c704 | branch((ram, 0x76c70c, 1)) |  | (ram, 0x76c70c, 1) | inferred |
| 53 | 0x76c708 | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 54 | 0x76c70c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 55 | 0x76c70c | (register, 0x4058, 8) = phi((unique, 0x10000012, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000012, 8), (register, 0x4058, 8), (register, 0x4058, ... | inferred |
| 56 | 0x76c710 | *((register, 0x4050, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 8) | exact |
| 57 | 0x76c710 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 58 | 0x76c718 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 59 | 0x76c72c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 60 | 0x76c72c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 61 | 0x76c72c | (unique, 0x100000ea, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 62 | 0x76c72c | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 63 | 0x76c72c | (unique, 0x100002ba, 8) = ptradd((unique, 0x100000f2, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100000f2, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 64 | 0x76c72c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ba, 8), (const, 0x10, 8) | inferred |
| 65 | 0x76c72c | (unique, 0x1000035a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000035a, 4) | (ram, 0xcdc558, 4) | inferred |
| 66 | 0x76c734 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 67 | 0x76c734 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 68 | 0x76c734 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 69 | 0x76c734 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 70 | 0x76c734 | (unique, 0x1000010a, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 71 | 0x76c734 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 72 | 0x76c734 | (unique, 0x1000012a, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000012a, 8) | (unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 73 | 0x76c734 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 74 | 0x76c734 | (unique, 0x100002ca, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000112, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 75 | 0x76c734 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ca, 8), (const, 0x1c, 8) | inferred |
| 76 | 0x76c734 | (unique, 0x100002da, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000132, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 77 | 0x76c734 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002da, 8), (const, 0x20, 8) | inferred |
| 78 | 0x76c738 | *((unique, 0xef00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4) | exact |
| 79 | 0x76c738 | *((unique, 0x73e00, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4) | exact |
| 80 | 0x76c738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 81 | 0x76c738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 82 | 0x76c738 | (unique, 0x1000014a, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000014a, 8) | (unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 83 | 0x76c738 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 84 | 0x76c738 | (unique, 0x1000016a, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 85 | 0x76c738 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 86 | 0x76c738 | (unique, 0x100002ea, 8) = ptradd((unique, 0x10000152, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000152, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 87 | 0x76c738 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ea, 8), (const, 0x24, 8) | inferred |
| 88 | 0x76c738 | (unique, 0x100002fa, 8) = ptradd((unique, 0x10000172, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000172, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 89 | 0x76c738 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002fa, 8), (const, 0x28, 8) | inferred |
| 90 | 0x76c73c | *((unique, 0xef00, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4038, 4) | exact |
| 91 | 0x76c73c | *((unique, 0x73e00, 8)) = (stack, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0x0, 4) | exact |
| 92 | 0x76c73c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 93 | 0x76c73c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 94 | 0x76c73c | (unique, 0x1000018a, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000018a, 8) | (unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 95 | 0x76c73c | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 96 | 0x76c73c | (unique, 0x100001aa, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 97 | 0x76c73c | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 98 | 0x76c73c | (unique, 0x1000030a, 8) = ptradd((unique, 0x10000192, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000192, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 99 | 0x76c73c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000030a, 8), (const, 0x2c, 8) | inferred |
| 100 | 0x76c73c | (unique, 0x1000031a, 8) = ptradd((unique, 0x100001b2, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100001b2, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 101 | 0x76c73c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000031a, 8), (const, 0x30, 8) | inferred |
| 102 | 0x76c740 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 103 | 0x76c740 | *((unique, 0x73e00, 8)) = (unique, 0x1000035a, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000035a, 4) | exact |
| 104 | 0x76c740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 105 | 0x76c740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 106 | 0x76c740 | (unique, 0x100001ca, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 107 | 0x76c740 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 108 | 0x76c740 | (unique, 0x100001ea, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 109 | 0x76c740 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 110 | 0x76c740 | (unique, 0x1000032a, 8) = ptradd((unique, 0x100001d2, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100001d2, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 111 | 0x76c740 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x1000032a, 8), (const, 0x14, 8) | inferred |
| 112 | 0x76c740 | (unique, 0x1000033a, 8) = ptradd((unique, 0x100001f2, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100001f2, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 113 | 0x76c740 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000033a, 8), (const, 0x18, 8) | inferred |
| 114 | 0x76c744 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 115 | 0x76c744 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 116 | 0x76c744 | (unique, 0x1000020a, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000001a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 117 | 0x76c744 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 118 | 0x76c744 | (unique, 0x1000034a, 8) = ptradd((unique, 0x10000212, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000212, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 119 | 0x76c744 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034a, 8), (const, 0x38, 8) | inferred |
| 120 | 0x76c748 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 121 | 0x76c764 | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x76c764 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 123 | 0x76c764 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 124 | 0x76c764 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | NumToInsert6 | typedef Int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x76c648\n0x76c6c4"]
    BB1["Block 1\n0x76c6c8\n0x76c6d4"]
    BB2["Block 2\n0x76c700\n0x76c704"]
    BB3["Block 3\n0x76c6d8\n0x76c6e4"]
    BB4["Block 4\n0x76c708\n0x76c708"]
    BB5["Block 5\n0x76c6e8\n0x76c6f4"]
    BB6["Block 6\n0x76c748\n0x76c764"]
    BB7["Block 7\n0x76c6f8\n0x76c6fc"]
    BB8["Block 8\n0x76c70c\n0x76c764"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c648 | 0x76c6c4 | 0 | 2 |
| 1 | 0x76c6c8 | 0x76c6d4 | 1 | 2 |
| 2 | 0x76c700 | 0x76c704 | 1 | 1 |
| 3 | 0x76c6d8 | 0x76c6e4 | 1 | 2 |
| 4 | 0x76c708 | 0x76c708 | 1 | 1 |
| 5 | 0x76c6e8 | 0x76c6f4 | 1 | 2 |
| 6 | 0x76c748 | 0x76c764 | 1 | 0 |
| 7 | 0x76c6f8 | 0x76c6fc | 1 | 1 |
| 8 | 0x76c70c | 0x76c764 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x76c648\n0x76c6c7"]
    BB1["Block 1\n0x76c6c8\n0x76c6d7"]
    BB2["Block 2\n0x76c6d8\n0x76c6e7"]
    BB3["Block 3\n0x76c6e8\n0x76c6f7"]
    BB4["Block 4\n0x76c6f8\n0x76c6ff"]
    BB5["Block 5\n0x76c700\n0x76c707"]
    BB6["Block 6\n0x76c708\n0x76c70b"]
    BB7["Block 7\n0x76c70c\n0x76c747"]
    BB8["Block 8\n0x76c748\n0x76c767"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76c648 | 0x76c6c7 | 32 |
| 1 | 0x76c6c8 | 0x76c6d7 | 4 |
| 2 | 0x76c6d8 | 0x76c6e7 | 4 |
| 3 | 0x76c6e8 | 0x76c6f7 | 4 |
| 4 | 0x76c6f8 | 0x76c6ff | 2 |
| 5 | 0x76c700 | 0x76c707 | 2 |
| 6 | 0x76c708 | 0x76c70b | 1 |
| 7 | 0x76c70c | 0x76c747 | 15 |
| 8 | 0x76c748 | 0x76c767 | 8 |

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
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumToInsert6 | typedef Int32 sdword |
| parameter | Duration | typedef UInt32 dword |
| parameter | pText | GxtChar * |
| parameter | NumToInsert | typedef Int32 sdword |
| parameter | Row | typedef UInt16 word |
| parameter | NumToInsert3 | typedef Int32 sdword |
| parameter | NumToInsert2 | typedef Int32 sdword |
| parameter | NumToInsert5 | typedef Int32 sdword |
| parameter | NumToInsert4 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b744, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBigMessageWithNumberQ["AddBigMessageWithNumberQ"]
    InsertNumberInString_callee["InsertNumberInString"]
    AddBigMessageWithNumberQ -->|"call"| InsertNumberInString_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertNumberInString` | `CMessages` | `0x76b744` | `0x76c6a8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884780` | — | — | INDIRECTION | No | Yes |
| `0x9021a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMessages::AddBigMessageWithNumberQ | CMessages | WRITE | Yes | Yes |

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

