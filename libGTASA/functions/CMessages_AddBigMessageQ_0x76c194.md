# Function: `AddBigMessageQ`

> **Qualified Name:** `CMessages::AddBigMessageQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c194` |
| **Signature** | `void AddBigMessageQ(GxtChar * pText, UInt32 Duration, UInt16 Row)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x76c194` .. `0x76c237` |

## Function Metadata

**Comment:**

messages.cpp:520
DWARF DIE: 10ae31f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76c194
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddBigMessageQ(GxtChar * pText, UInt32 Duration, UInt16 Row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * * | GxtChar
 * TYPE: long | long
 * TYPE: CQueuedMessage * | CQueuedMessage
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* messages.cpp:520
   DWARF DIE: 10ae31f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMessages::AddBigMessageQ(GxtChar *pText,UInt32 Duration,UInt16 Row)

{
  CQueuedMessage *pCVar1;
  uint32 uVar2;
  GxtChar **ppGVar3;
  long lVar4;
  
  ppGVar3 = &BIGMessages[Row][0].pMessage;
  lVar4 = 0;
  if (*ppGVar3 != (GxtChar *)0x0) {
    ppGVar3 = &BIGMessages[Row][1].pMessage;
    if (*ppGVar3 == (GxtChar *)0x0) {
      lVar4 = 1;
    }
    else {
      ppGVar3 = &BIGMessages[Row][2].pMessage;
      if (*ppGVar3 == (GxtChar *)0x0) {
        lVar4 = 2;
      }
      else {
        ppGVar3 = &BIGMessages[Row][3].pMessage;
        if (*ppGVar3 != (GxtChar *)0x0) {
          return;
        }
        lVar4 = 3;
      }
    }
  }
  *ppGVar3 = pText;
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Unresolved local var: Int16 Index@[???]
                       Unresolved local var: UInt16 StringLength@[???]
                       Unresolved local var: GxtChar[800] TestString@[???] */
  BIGMessages[Row][lVar4].Colour = 0;
  pCVar1 = BIGMessages[Row] + lVar4;
  pCVar1->NumberToInsert5 = -1;
  pCVar1->NumberToInsert6 = -1;
  pCVar1 = BIGMessages[Row] + lVar4;
  pCVar1->NumberToInsert3 = -1;
  pCVar1->NumberToInsert4 = -1;
  pCVar1 = BIGMessages[Row] + lVar4;
  pCVar1->NumberToInsert = -1;
  pCVar1->NumberToInsert2 = -1;
  BIGMessages[Row][lVar4].Duration = Duration;
  BIGMessages[Row][lVar4].WhenStarted = uVar2;
  BIGMessages[Row][lVar4].pShortMessage = (GxtChar *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x76c194` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x76c1a8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 12 | `0x76c1a8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76c1a8` | **PTRADD** | `(unique, 0x10000192, 8)` | `(unique, 0x10000012, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x76c1a8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76c1a8` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76c1ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x76c1ac` | **CBRANCH** | `` | `(ram, 0x76c1f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x76c1ac` | **COPY** | `(unique, 0x10000002, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x76c1b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 20 | `0x76c1b8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76c1b8` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000022, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x76c1b8` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x76c1b8` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001b2, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x76c1b8` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x76c1bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x76c1bc` | **CBRANCH** | `` | `(ram, 0x76c1e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x76c1c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 28 | `0x76c1c8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76c1c8` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000032, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x76c1c8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76c1c8` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x100001ca, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x76c1c8` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000020a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76c1cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x76c1cc` | **CBRANCH** | `` | `(ram, 0x76c1ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x76c1d8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 36 | `0x76c1d8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76c1d8` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x10000042, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x76c1d8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76c1d8` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x100001e2, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x76c1d8` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76c1dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x76c1dc` | **CBRANCH** | `` | `(ram, 0x76c1f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x76c1e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x76c1e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 45 | `0x76c1e4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 46 | `0x76c1e8` | **BRANCH** | `` | `(ram, 0x76c1f8, 1)` | Unconditional jump to target address |
| 47 | `0x76c1ec` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 48 | `0x76c1f0` | **BRANCH** | `` | `(ram, 0x76c1f8, 1)` | Unconditional jump to target address |
| 49 | `0x76c1f4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 50 | `0x76c1f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x76c1f8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x76c1f8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000002, 8), (register, 0x4058, 8), (register, 0x4058, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x76c1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x76c1f8` | **COPY** | `(unique, 0x100002ca, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 55 | `0x76c208` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x76c21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 57 | `0x76c21c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x76c21c` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x76c21c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x76c21c` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000c2, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x76c21c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x76c220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 63 | `0x76c220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x76c220` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x76c220` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76c220` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x100000e2, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x76c220` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000023a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x76c220` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000023a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x76c220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 70 | `0x76c224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 71 | `0x76c224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x76c224` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x76c224` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x76c224` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000102, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x76c224` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000024a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x76c224` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000024a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x76c224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 78 | `0x76c228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 79 | `0x76c228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x76c228` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x76c228` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x76c228` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000122, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x76c228` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000025a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x76c228` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000025a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x76c228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 86 | `0x76c22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 87 | `0x76c22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002ca, 4)` | Store value to memory address |
| 88 | `0x76c22c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x76c22c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x76c22c` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x76c22c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x76c22c` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x76c22c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x76c22c` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000142, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x76c22c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000026a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x76c22c` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000162, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x76c22c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000027a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x76c230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x76c230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x76c230` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x76c230` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x76c230` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000182, 8), (register, 0x4058, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x76c230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x76c234` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x76c234` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppGVar3 | (register, 0x4050, 8) | ? | — | 41 | 97 | 56 |
| ppGVar3 | (register, 0x4050, 8) | ? | — | 11 | 175 | 164 |
| ppGVar3 | (register, 0x4050, 8) | ? | — | 32 | 181 | 149 |
| ppGVar3 | (register, 0x4050, 8) | ? | — | 25 | 179 | 154 |
| ppGVar3 | (register, 0x4050, 8) | ? | — | 18 | 177 | 159 |
| lVar4 | (unique, 0x10000002, 8) | ? | — | 98 | 103 | 5 |
| lVar4 | (register, 0x4058, 8) | ? | — | 98 | 194 | 96 |
| lVar4 | (register, 0x4058, 8) | ? | — | 39 | 98 | 59 |
| lVar4 | (register, 0x4058, 8) | ? | — | 79 | 98 | 19 |
| lVar4 | (register, 0x4058, 8) | ? | — | 81 | 98 | 17 |
| pCVar1 | (unique, 0x1000023a, 8) | ? | — | 184 | 208 | 24 |
| pCVar1 | (unique, 0x1000024a, 8) | ? | — | 186 | 211 | 25 |
| pCVar1 | (unique, 0x1000025a, 8) | ? | — | 188 | 214 | 26 |
| uVar2 | (unique, 0x100002ca, 4) | ? | — | 73 | 216 | 143 |
| pText | (register, 0x4000, 8) | ? | — | 41 | 41 | 0 |
| Row | (register, 0x4010, 2) | ? | — | 196 | 206 | 10 |
| Duration | (register, 0x4008, 4) | ? | — | 71 | 71 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | GxtChar * | 1 |
| Row | typedef UInt16 word | 1 |
| Duration | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppGVar3 | (register, 0x4050, 8) | 0x76c1f8 | STORE@0x76c1f8 |
| lVar4 | (register, 0x4058, 8) | 0x76c1f8 | PTRADD@0x76c21c, PTRADD@0x76c220, PTRADD@0x76c224, PTRADD@0x76c228, PTRADD@0x76c22c, PT... |

### SSA Def-Use Graph

Nodes: 17 | Edges: 54

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76c194 | — |
| block_1 | BlockNode | B1 | 0x76c1b0 | — |
| block_2 | BlockNode | B2 | 0x76c1e4 | — |
| block_3 | BlockNode | B3 | 0x76c1c0 | — |
| block_4 | BlockNode | B4 | 0x76c1ec | — |
| block_5 | BlockNode | B5 | 0x76c1d0 | — |
| block_6 | BlockNode | B6 | 0x76c1f4 | — |
| block_7 | BlockNode | B7 | 0x76c1f8 | — |
| block_8 | BlockNode | B8 | 0x76c1e0 | — |
| stmt_0 | StmtNode | assignment | 0x76c194 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x76c194 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x76c194 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x76c194 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76c194 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x76c194 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x76c194 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x76c194 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x76c194 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x76c194 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x76c194 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_22 | StmtNode | load | 0x76c1a8 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76c1a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76c1a8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000012, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x76c1a8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76c1a8 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76c1ac | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x76c1ac | 17 |
| expr_35 | ExprNode | None (ram, 0x76c1f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x76c1ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000002, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x76c1b8 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76c1b8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76c1b8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000022, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x76c1b8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76c1b8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001b2, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_48 | StmtNode | assignment | 0x76c1b8 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76c1bc | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x76c1bc | 26 |
| expr_53 | ExprNode | None (ram, 0x76c1e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x76c1c8 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76c1c8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76c1c8 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000032, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x76c1c8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76c1c8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100001ca, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_64 | StmtNode | assignment | 0x76c1c8 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x1000020a, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76c1cc | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x76c1cc | 34 |
| expr_69 | ExprNode | None (ram, 0x76c1ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x76c1d8 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76c1d8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76c1d8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000042, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x76c1d8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76c1d8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100001e2, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_80 | StmtNode | assignment | 0x76c1d8 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (unique, 0x1000021a, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76c1dc | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x76c1dc | 42 |
| expr_85 | ExprNode | None (ram, 0x76c1f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | return | 0x76c1e0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76c1e0 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76c1e4 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x76c1e8 | 46 |
| expr_93 | ExprNode | None (ram, 0x76c1f8, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x76c1ec | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x76c1f0 | 48 |
| expr_97 | ExprNode | None (ram, 0x76c1f8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x76c1f4 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (const, 0x3, 8) | — | — |
| stmt_100 | StmtNode | store | 0x76c1f8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76c1f8 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x76c1f8 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (unique, 0x10000002, 8), (register, 0x4058, 8), (regist... | — | — |
| stmt_106 | StmtNode | assignment | 0x76c1f8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76c1f8 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ca, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x76c208 | 55 |
| expr_111 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_112 | StmtNode | store | 0x76c21c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x76c21c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x76c21c | 58 |
| expr_117 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000000a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x76c21c | 59 |
| expr_119 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76c21c | 60 |
| expr_121 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100000c2, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x76c21c | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022a, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | store | 0x76c220 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76c220 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76c220 | 64 |
| expr_129 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000000a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x76c220 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76c220 | 66 |
| expr_133 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100000e2, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x76c220 | 67 |
| expr_135 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000023a, 8), (const, 0x2c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76c220 | 68 |
| expr_137 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000023a, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | store | 0x76c220 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | store | 0x76c224 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x76c224 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x76c224 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000000a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x76c224 | 73 |
| expr_147 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76c224 | 74 |
| expr_149 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000102, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x76c224 | 75 |
| expr_151 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000024a, 8), (const, 0x24, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76c224 | 76 |
| expr_153 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000024a, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | store | 0x76c224 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | store | 0x76c228 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x76c228 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x76c228 | 80 |
| expr_161 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000000a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x76c228 | 81 |
| expr_163 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76c228 | 82 |
| expr_165 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000122, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x76c228 | 83 |
| expr_167 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000025a, 8), (const, 0x1c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76c228 | 84 |
| expr_169 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000025a, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | store | 0x76c228 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | store | 0x76c22c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_174 | StmtNode | store | 0x76c22c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002ca, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x76c22c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76c22c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x76c22c | 90 |
| expr_181 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000000a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x76c22c | 91 |
| expr_183 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76c22c | 92 |
| expr_185 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000000a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x76c22c | 93 |
| expr_187 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76c22c | 94 |
| expr_189 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000142, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x76c22c | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000026a, 8), (const, 0x14, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76c22c | 96 |
| expr_193 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000162, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x76c22c | 97 |
| expr_195 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000027a, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | store | 0x76c230 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76c230 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x76c230 | 100 |
| expr_201 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000000a, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x76c230 | 101 |
| expr_203 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x76c230 | 102 |
| expr_205 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000182, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_206 | StmtNode | assignment | 0x76c230 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028a, 8), (const, 0x38, 8) | — | — |
| stmt_208 | StmtNode | return | 0x76c234 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76c234 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 1 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 2 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 3 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 4 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 5 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 6 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 7 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 8 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 9 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 10 | 0x76c194 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 11 | 0x76c1a8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 12 | 0x76c1a8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 13 | 0x76c1a8 | (unique, 0x10000192, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000012, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 14 | 0x76c1a8 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 15 | 0x76c1a8 | (register, 0x4050, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x76c1ac | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 17 | 0x76c1ac | if ((unique, 0x31600, 1)) goto (ram, 0x76c1f8, 1) |  | (ram, 0x76c1f8, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x76c1ac | (unique, 0x10000002, 8) = copy((const, 0x0, 8)) | (unique, 0x10000002, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x76c1b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 20 | 0x76c1b8 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 21 | 0x76c1b8 | (unique, 0x100001aa, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000022, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 22 | 0x76c1b8 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 23 | 0x76c1b8 | (unique, 0x100001fa, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001b2, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 24 | 0x76c1b8 | (register, 0x4050, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 25 | 0x76c1bc | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 26 | 0x76c1bc | if ((unique, 0x31600, 1)) goto (ram, 0x76c1e4, 1) |  | (ram, 0x76c1e4, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x76c1c8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 28 | 0x76c1c8 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 29 | 0x76c1c8 | (unique, 0x100001c2, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000032, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 30 | 0x76c1c8 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 31 | 0x76c1c8 | (unique, 0x1000020a, 8) = ptradd((unique, 0x100001ca, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100001ca, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 32 | 0x76c1c8 | (register, 0x4050, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x1000020a, 8), (const, 0x8, 8) | inferred |
| 33 | 0x76c1cc | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 34 | 0x76c1cc | if ((unique, 0x31600, 1)) goto (ram, 0x76c1ec, 1) |  | (ram, 0x76c1ec, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x76c1d8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 36 | 0x76c1d8 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 37 | 0x76c1d8 | (unique, 0x100001da, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000042, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 38 | 0x76c1d8 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 39 | 0x76c1d8 | (unique, 0x1000021a, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100001e2, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 40 | 0x76c1d8 | (register, 0x4050, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8) | inferred |
| 41 | 0x76c1dc | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 42 | 0x76c1dc | if ((unique, 0x31600, 1)) goto (ram, 0x76c1f4, 1) |  | (ram, 0x76c1f4, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x76c1e0 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x76c1e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 45 | 0x76c1e4 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 46 | 0x76c1e8 | branch((ram, 0x76c1f8, 1)) |  | (ram, 0x76c1f8, 1) | inferred |
| 47 | 0x76c1ec | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 48 | 0x76c1f0 | branch((ram, 0x76c1f8, 1)) |  | (ram, 0x76c1f8, 1) | inferred |
| 49 | 0x76c1f4 | (register, 0x4058, 8) = copy((const, 0x3, 8)) | (register, 0x4058, 8) | (const, 0x3, 8) | inferred |
| 50 | 0x76c1f8 | *((register, 0x4050, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 8) | exact |
| 51 | 0x76c1f8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 52 | 0x76c1f8 | (register, 0x4058, 8) = phi((unique, 0x10000002, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000002, 8), (register, 0x4058, 8), (register, 0x4058, ... | inferred |
| 53 | 0x76c1f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 54 | 0x76c1f8 | (unique, 0x100002ca, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002ca, 4) | (ram, 0xcdc558, 4) | inferred |
| 55 | 0x76c208 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 56 | 0x76c21c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 57 | 0x76c21c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 58 | 0x76c21c | (unique, 0x100000ba, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 59 | 0x76c21c | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 60 | 0x76c21c | (unique, 0x1000022a, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000c2, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 61 | 0x76c21c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022a, 8), (const, 0x10, 8) | inferred |
| 62 | 0x76c220 | *((unique, 0x1000029a, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0xffffffff, 4) | exact |
| 63 | 0x76c220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 64 | 0x76c220 | (unique, 0x100000da, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 65 | 0x76c220 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 66 | 0x76c220 | (unique, 0x1000023a, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100000e2, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 67 | 0x76c220 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x2c, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000023a, 8), (const, 0x2c, 8) | inferred |
| 68 | 0x76c220 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x30, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000023a, 8), (const, 0x30, 8) | inferred |
| 69 | 0x76c220 | *((unique, 0x100002a2, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0xffffffff, 4) | exact |
| 70 | 0x76c224 | *((unique, 0x100002aa, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0xffffffff, 4) | exact |
| 71 | 0x76c224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 72 | 0x76c224 | (unique, 0x100000fa, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 73 | 0x76c224 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 74 | 0x76c224 | (unique, 0x1000024a, 8) = ptradd((unique, 0x10000102, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000102, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 75 | 0x76c224 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x24, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000024a, 8), (const, 0x24, 8) | inferred |
| 76 | 0x76c224 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x28, 8)) | (unique, 0x100002b2, 8) | (unique, 0x1000024a, 8), (const, 0x28, 8) | inferred |
| 77 | 0x76c224 | *((unique, 0x100002b2, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0xffffffff, 4) | exact |
| 78 | 0x76c228 | *((unique, 0x100002ba, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0xffffffff, 4) | exact |
| 79 | 0x76c228 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 80 | 0x76c228 | (unique, 0x1000011a, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000011a, 8) | (unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 81 | 0x76c228 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 82 | 0x76c228 | (unique, 0x1000025a, 8) = ptradd((unique, 0x10000122, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000122, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 83 | 0x76c228 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x1c, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000025a, 8), (const, 0x1c, 8) | inferred |
| 84 | 0x76c228 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x20, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000025a, 8), (const, 0x20, 8) | inferred |
| 85 | 0x76c228 | *((unique, 0x100002c2, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0xffffffff, 4) | exact |
| 86 | 0x76c22c | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 87 | 0x76c22c | *((unique, 0x73e00, 8)) = (unique, 0x100002ca, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002ca, 4) | exact |
| 88 | 0x76c22c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 89 | 0x76c22c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 90 | 0x76c22c | (unique, 0x1000013a, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 91 | 0x76c22c | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 92 | 0x76c22c | (unique, 0x1000015a, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 93 | 0x76c22c | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 94 | 0x76c22c | (unique, 0x1000026a, 8) = ptradd((unique, 0x10000142, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000142, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 95 | 0x76c22c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x1000026a, 8), (const, 0x14, 8) | inferred |
| 96 | 0x76c22c | (unique, 0x1000027a, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000162, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 97 | 0x76c22c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000027a, 8), (const, 0x18, 8) | inferred |
| 98 | 0x76c230 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 99 | 0x76c230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 100 | 0x76c230 | (unique, 0x1000017a, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000000a, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 101 | 0x76c230 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 102 | 0x76c230 | (unique, 0x1000028a, 8) = ptradd((unique, 0x10000182, 8), (register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000182, 8), (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 103 | 0x76c230 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028a, 8), (const, 0x38, 8) | inferred |
| 104 | 0x76c234 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x76c234 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x76c194\n0x76c1ac"]
    BB1["Block 1\n0x76c1b0\n0x76c1bc"]
    BB2["Block 2\n0x76c1e4\n0x76c1e8"]
    BB3["Block 3\n0x76c1c0\n0x76c1cc"]
    BB4["Block 4\n0x76c1ec\n0x76c1f0"]
    BB5["Block 5\n0x76c1d0\n0x76c1dc"]
    BB6["Block 6\n0x76c1f4\n0x76c1f4"]
    BB7["Block 7\n0x76c1f8\n0x76c234"]
    BB8["Block 8\n0x76c1e0\n0x76c1e0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c194 | 0x76c1ac | 0 | 2 |
| 1 | 0x76c1b0 | 0x76c1bc | 1 | 2 |
| 2 | 0x76c1e4 | 0x76c1e8 | 1 | 1 |
| 3 | 0x76c1c0 | 0x76c1cc | 1 | 2 |
| 4 | 0x76c1ec | 0x76c1f0 | 1 | 1 |
| 5 | 0x76c1d0 | 0x76c1dc | 1 | 2 |
| 6 | 0x76c1f4 | 0x76c1f4 | 1 | 1 |
| 7 | 0x76c1f8 | 0x76c234 | 4 | 0 |
| 8 | 0x76c1e0 | 0x76c1e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x76c194\n0x76c1af"]
    BB1["Block 1\n0x76c1b0\n0x76c1bf"]
    BB2["Block 2\n0x76c1c0\n0x76c1cf"]
    BB3["Block 3\n0x76c1d0\n0x76c1df"]
    BB4["Block 4\n0x76c1e0\n0x76c1e3"]
    BB5["Block 5\n0x76c1e4\n0x76c1eb"]
    BB6["Block 6\n0x76c1ec\n0x76c1f3"]
    BB7["Block 7\n0x76c1f4\n0x76c1f7"]
    BB8["Block 8\n0x76c1f8\n0x76c237"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76c194 | 0x76c1af | 7 |
| 1 | 0x76c1b0 | 0x76c1bf | 4 |
| 2 | 0x76c1c0 | 0x76c1cf | 4 |
| 3 | 0x76c1d0 | 0x76c1df | 4 |
| 4 | 0x76c1e0 | 0x76c1e3 | 1 |
| 5 | 0x76c1e4 | 0x76c1eb | 2 |
| 6 | 0x76c1ec | 0x76c1f3 | 2 |
| 7 | 0x76c1f4 | 0x76c1f7 | 1 |
| 8 | 0x76c1f8 | 0x76c237 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pText | GxtChar * |
| parameter | Row | typedef UInt16 word |
| parameter | Duration | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000029a, 8) |
| global_write | addr: (unique, 0x100002a2, 8) |
| global_write | addr: (unique, 0x100002aa, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0x100002c2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBigMessageQ["AddBigMessageQ"]
    AddBigMessageQ_caller["AddBigMessageQ"]
    AddBigMessageQ_caller --> AddBigMessageQ
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBigMessageQ` | `CMessages` | `0x32ef80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948870` | — | — | DATA | No | Yes |
| `0x32ef8c` | CMessages::AddBigMessageQ | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884758` | — | — | INDIRECTION | No | Yes |
| `0x9020d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CMessages::AddBigMessageQ | CMessages | DATA | Yes | Yes |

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

