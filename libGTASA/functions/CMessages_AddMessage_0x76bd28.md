# Function: `AddMessage`

> **Qualified Name:** `CMessages::AddMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76bd28` |
| **Signature** | `void AddMessage(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, bool bAddToPrevBriefs)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x76bd28` .. `0x76bec7` |

## Function Metadata

**Comment:**

messages.cpp:351
DWARF DIE: 10ae137
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76bd28
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddMessage(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, bool bAddToPrevBriefs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: AddToPreviousBriefArray @ 0x76b4e4 | CMessages
 * TYPE: char * | char
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: GxtChar * | GxtChar
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 */

/* messages.cpp:351
   DWARF DIE: 10ae137
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::AddMessage
               (char *Label,GxtChar *pText,UInt32 Duration,UInt16 Colour,bool bAddToPrevBriefs)

{
  bool bVar1;
  uint32 uVar2;
  GxtChar **ppGVar3;
  long lVar4;
  
                    /* Unresolved local var: Int16 Index@[???]
                       Unresolved local var: UInt16 StringLength@[???]
                       Unresolved local var: GxtChar[800] TestString@[???] */
  ppGVar3 = &BriefMessages[0].pMessage;
  if (BriefMessages[0].pMessage == (GxtChar *)0x0) {
    bVar1 = false;
    lVar4 = 0;
  }
  else {
    ppGVar3 = &BriefMessages[1].pMessage;
    if (BriefMessages[1].pMessage == (GxtChar *)0x0) {
      bVar1 = true;
      lVar4 = 1;
    }
    else {
      ppGVar3 = &BriefMessages[2].pMessage;
      if (BriefMessages[2].pMessage == (GxtChar *)0x0) {
        bVar1 = true;
        lVar4 = 2;
      }
      else {
        ppGVar3 = &BriefMessages[3].pMessage;
        if (BriefMessages[3].pMessage == (GxtChar *)0x0) {
          bVar1 = true;
          lVar4 = 3;
        }
        else if (BriefMessages[4].pMessage == (GxtChar *)0x0) {
          ppGVar3 = &BriefMessages[4].pMessage;
          bVar1 = true;
          lVar4 = 4;
        }
        else if (BriefMessages[5].pMessage == (GxtChar *)0x0) {
          ppGVar3 = &BriefMessages[5].pMessage;
          bVar1 = true;
          lVar4 = 5;
        }
        else if (BriefMessages[6].pMessage == (GxtChar *)0x0) {
          ppGVar3 = &BriefMessages[6].pMessage;
          bVar1 = true;
          lVar4 = 6;
        }
        else {
          if (BriefMessages[7].pMessage != (GxtChar *)0x0) {
            return;
          }
          ppGVar3 = &BriefMessages[7].pMessage;
          bVar1 = true;
          lVar4 = 7;
        }
      }
    }
  }
  if (Label == (char *)0x0) {
    BriefMessages[lVar4].TextLabel[0] = '\0';
  }
  else {
    strncpy(BriefMessages[lVar4].TextLabel,Label,8);
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar2 = CTimer::m_snTimeInMilliseconds;
  BriefMessages[lVar4].TextLabel[7] = '\0';
  *ppGVar3 = pText;
  BriefMessages[lVar4].Colour = Colour;
  BriefMessages[lVar4].NumberToInsert5 = -1;
  BriefMessages[lVar4].NumberToInsert6 = -1;
  BriefMessages[lVar4].NumberToInsert3 = -1;
  BriefMessages[lVar4].NumberToInsert4 = -1;
  BriefMessages[lVar4].NumberToInsert = -1;
  BriefMessages[lVar4].NumberToInsert2 = -1;
  BriefMessages[lVar4].pShortMessage = (GxtChar *)0x0;
  BriefMessages[lVar4].Duration = Duration;
  BriefMessages[lVar4].WhenStarted = uVar2;
  *(bool *)(lVar4 * 0x48 + 0xda02c8) = bAddToPrevBriefs;
  if ((!bVar1) && (bAddToPrevBriefs)) {
    AddToPreviousBriefArray
              (BriefMessages[0].TextLabel,BriefMessages[0].pMessage,BriefMessages[0].NumberToInsert,
               BriefMessages[0].NumberToInsert2,BriefMessages[0].NumberToInsert3,
               BriefMessages[0].NumberToInsert4,BriefMessages[0].NumberToInsert5,
               BriefMessages[0].NumberToInsert6,BriefMessages[0].pShortMessage);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76bd60` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76bd60` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76bd6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0290, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x76bd6c` | **CBRANCH** | `` | `(ram, 0x76bdc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x76bd74` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76bd74` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000c7, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x76bd74` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76bd78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda02d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x76bd78` | **CBRANCH** | `` | `(ram, 0x76bdd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x76bd80` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76bd80` | **PTRADD** | `(unique, 0x10000117, 8)` | `(unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x76bd80` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76bd84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0320, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x76bd84` | **CBRANCH** | `` | `(ram, 0x76bddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x76bd8c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76bd8c` | **PTRADD** | `(unique, 0x10000127, 8)` | `(unique, 0x100000d7, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x76bd8c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76bd90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0368, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x76bd90` | **CBRANCH** | `` | `(ram, 0x76bde8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x76bd98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda03b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x76bd98` | **CBRANCH** | `` | `(ram, 0x76bdf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76bda0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda03f8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x76bda0` | **CBRANCH** | `` | `(ram, 0x76be04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x76bda8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0440, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x76bda8` | **CBRANCH** | `` | `(ram, 0x76be14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x76bdb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xda0488, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x76bdb0` | **CBRANCH** | `` | `(ram, 0x76bea8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x76bdb4` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76bdb4` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x100000f7, 8), (const, 0x7, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x76bdb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x76bdb8` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x76bdbc` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 32 | `0x76bdc0` | **BRANCH** | `` | `(ram, 0x76be20, 1)` | Unconditional jump to target address |
| 33 | `0x76bdc4` | **COPY** | `(unique, 0x10000025, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x76bdc8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x76bdcc` | **BRANCH** | `` | `(ram, 0x76be20, 1)` | Unconditional jump to target address |
| 36 | `0x76bdd0` | **COPY** | `(unique, 0x10000026, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x76bdd4` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 38 | `0x76bdd8` | **BRANCH** | `` | `(ram, 0x76be20, 1)` | Unconditional jump to target address |
| 39 | `0x76bddc` | **COPY** | `(unique, 0x10000027, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x76bde0` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 41 | `0x76bde4` | **BRANCH** | `` | `(ram, 0x76be20, 1)` | Unconditional jump to target address |
| 42 | `0x76bde8` | **COPY** | `(unique, 0x10000028, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x76bdec` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 44 | `0x76bdf0` | **BRANCH** | `` | `(ram, 0x76be20, 1)` | Unconditional jump to target address |
| 45 | `0x76bdf4` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x76bdf4` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x100000df, 8), (const, 0x4, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x76bdf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000147, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76bdf8` | **COPY** | `(unique, 0x10000029, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x76bdfc` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 50 | `0x76be00` | **BRANCH** | `` | `(ram, 0x76be20, 1)` | Unconditional jump to target address |
| 51 | `0x76be04` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x76be04` | **PTRADD** | `(unique, 0x10000157, 8)` | `(unique, 0x100000e7, 8), (const, 0x5, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x76be04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x76be08` | **COPY** | `(unique, 0x1000002a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x76be0c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 56 | `0x76be10` | **BRANCH** | `` | `(ram, 0x76be20, 1)` | Unconditional jump to target address |
| 57 | `0x76be14` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x76be14` | **PTRADD** | `(unique, 0x10000167, 8)` | `(unique, 0x100000ef, 8), (const, 0x6, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x76be14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x76be18` | **COPY** | `(unique, 0x1000002b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x76be1c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 62 | `0x76be20` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x76be20` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x76be20` | **MULTIEQUAL** | `(unique, 0x10000024, 1)` | `(unique, 0x1000002c, 1), (unique, 0x1000002b, 1), (unique, 0x1000002a...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x76be28` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76be28` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000002f, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x76be2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x76be2c` | **CBRANCH** | `` | `(ram, 0x76be40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x76be38` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000283, 8), (register, 0x4000, 8), (...` | Direct function call |
| 70 | `0x76be38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x76be38` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x76be38` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x76be38` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x76be38` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x76be38` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x76be38` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x76be38` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x76be38` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x76be38` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x76be38` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x76be38` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x76be38` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x76be38` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x76be38` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x76be38` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x76be38` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x76be3c` | **BRANCH** | `` | `(ram, 0x76be44, 1)` | Unconditional jump to target address |
| 88 | `0x76be40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x76be40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x76be40` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x76be40` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x76be40` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x76be40` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x76be40` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x76be40` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x76be40` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x76be40` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x76be40` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x76be40` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x76be40` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x76be40` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x76be40` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x76be40` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x76be40` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x76be40` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x76be44` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x76be44` | **COPY** | `(unique, 0x1000027f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 123 | `0x76be54` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40d0, 8), (const, 0x48, 8)` | Integer multiplication |
| 124 | `0x76be5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x76be5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x76be5c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x76be5c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x76be5c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x76be5c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x76be5c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x76be5c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x76be5c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x76be5c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x76be5c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x76be5c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x76be5c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x76be5c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x76be5c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x76be5c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x76be5c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x76be5c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x76be5c` | **PTRADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000003f, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x76be5c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x76be5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c7, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x76be60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 146 | `0x76be60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x76be60` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x76be60` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x76be60` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x76be60` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x76be60` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x76be60` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x76be60` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x76be60` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x76be60` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x76be60` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x76be60` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x76be60` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x76be60` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x76be60` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x76be60` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x76be64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 163 | `0x76be64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x76be64` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x76be64` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x76be64` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x76be64` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x76be64` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x76be64` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x76be64` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x76be64` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x76be64` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x76be64` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x76be64` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x76be64` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x76be64` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x76be64` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x76be64` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x76be64` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x76be64` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000057, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x76be64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x76be68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 183 | `0x76be68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x76be68` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x76be68` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76be68` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x76be68` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76be68` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x76be68` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x76be68` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x76be68` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76be68` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x76be68` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x76be68` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x76be68` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x76be68` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x76be68` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x76be68` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x76be68` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x76be68` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100000a7, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x76be68` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x100001e7, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x76be68` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x100001e7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x76be68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 204 | `0x76be6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 205 | `0x76be6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x76be6c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x76be6c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x76be6c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x76be6c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x76be6c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x76be6c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x76be6c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x76be6c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x76be6c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x76be6c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x76be6c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x76be6c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x76be6c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x76be6c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x76be6c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x76be6c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x76be6c` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000097, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x76be6c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100001f7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x76be6c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x100001f7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x76be6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000267, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 226 | `0x76be70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 227 | `0x76be70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x76be70` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x76be70` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x76be70` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x76be70` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x76be70` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x76be70` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x76be70` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x76be70` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x76be70` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x76be70` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x76be70` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x76be70` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x76be70` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x76be70` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x76be70` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x76be70` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x76be70` | **PTRADD** | `(unique, 0x10000207, 8)` | `(unique, 0x10000087, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x76be70` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000207, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x76be70` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000207, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x76be70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 248 | `0x76be74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 249 | `0x76be74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x76be74` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x76be74` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x76be74` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x76be74` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x76be74` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x76be74` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x76be74` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x76be74` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x76be74` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x76be74` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x76be74` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x76be74` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x76be74` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x76be74` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x76be74` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x76be74` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x76be74` | **PTRADD** | `(unique, 0x10000217, 8)` | `(unique, 0x100000b7, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x76be74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x76be78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 269 | `0x76be78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000027f, 4)` | Store value to memory address |
| 270 | `0x76be78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x76be78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x76be78` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x76be78` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x76be78` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x76be78` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x76be78` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x76be78` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x76be78` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x76be78` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x76be78` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x76be78` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x76be78` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x76be78` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x76be78` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x76be78` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x76be78` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x76be78` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x76be78` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x76be78` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x76be78` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x76be78` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x76be78` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x76be78` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x76be78` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x76be78` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x76be78` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x76be78` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x76be78` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x76be78` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x76be78` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x76be78` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x76be78` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x76be78` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x76be78` | **PTRADD** | `(unique, 0x10000227, 8)` | `(unique, 0x10000067, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x76be78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000227, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x76be78` | **PTRADD** | `(unique, 0x10000237, 8)` | `(unique, 0x10000077, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x76be78` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000237, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x76be7c` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xda02c8, 8)` | Integer addition |
| 309 | `0x76be7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (register, 0x4020, 1)` | Store value to memory address |
| 310 | `0x76be7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x76be7c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x76be7c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x76be7c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x76be7c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x76be7c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x76be7c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x76be7c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x76be7c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x76be7c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x76be7c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x76be7c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x76be7c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x76be7c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x76be7c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x76be7c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x76be7c` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 327 | `0x76be80` | **CBRANCH** | `` | `(ram, 0x76bea8, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 328 | `0x76be80` | **BOOL_NEGATE** | `(unique, 0x1000002d, 1)` | `(unique, 0x10000024, 1)` | Boolean NOT (logical negation) |
| 329 | `0x76be84` | **CBRANCH** | `` | `(ram, 0x76bea8, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 330 | `0x76bea4` | **CALL** | `` | `(ram, 0x76b4e4, 8), (unique, 0x10000293, 8), (ram, 0xda0290, 8), (ram...` | Direct function call |
| 331 | `0x76bea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x76bea4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x76bea4` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x76bea4` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x76bea4` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x76bea4` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x76bea4` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x76bea4` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x76bea4` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x76bea4` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x76bea4` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x76bea4` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x76bea4` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x76bea4` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x76bea4` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x76bea4` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x76bea4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x76bea4` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x76bea8` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x76bec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 366 | `0x76bec4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 367 | `0x76bec4` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 368 | `0x76bec4` | **COPY** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4)` | Direct copy/assignment of a value |
| 369 | `0x76bec4` | **COPY** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4)` | Direct copy/assignment of a value |
| 370 | `0x76bec4` | **COPY** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4)` | Direct copy/assignment of a value |
| 371 | `0x76bec4` | **COPY** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4)` | Direct copy/assignment of a value |
| 372 | `0x76bec4` | **COPY** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4)` | Direct copy/assignment of a value |
| 373 | `0x76bec4` | **COPY** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4)` | Direct copy/assignment of a value |
| 374 | `0x76bec4` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 375 | `0x76bec4` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 376 | `0x76bec4` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 377 | `0x76bec4` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 378 | `0x76bec4` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 379 | `0x76bec4` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 380 | `0x76bec4` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 381 | `0x76bec4` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |
| 382 | `0x76bec4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 383 | `0x76bec4` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 384 | `0x76bec4` | **COPY** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4)` | Direct copy/assignment of a value |
| 385 | `0x76bec4` | **COPY** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4)` | Direct copy/assignment of a value |
| 386 | `0x76bec4` | **COPY** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4)` | Direct copy/assignment of a value |
| 387 | `0x76bec4` | **COPY** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4)` | Direct copy/assignment of a value |
| 388 | `0x76bec4` | **COPY** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4)` | Direct copy/assignment of a value |
| 389 | `0x76bec4` | **COPY** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4)` | Direct copy/assignment of a value |
| 390 | `0x76bec4` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 391 | `0x76bec4` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 392 | `0x76bec4` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 393 | `0x76bec4` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 394 | `0x76bec4` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 395 | `0x76bec4` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 396 | `0x76bec4` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 397 | `0x76bec4` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |
| 398 | `0x76bec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Label | (register, 0x4000, 8) | ? | — | 101 | 106 | 5 |
| Duration | (register, 0x4010, 4) | ? | — | 142 | 142 | 0 |
| pText | (register, 0x4008, 8) | ? | — | 123 | 123 | 0 |
| bAddToPrevBriefs | (register, 0x4020, 1) | ? | — | 147 | 154 | 7 |
| Colour | (register, 0x4018, 2) | ? | — | 126 | 126 | 0 |
| uVar2 | (unique, 0x1000027f, 4) | ? | — | 144 | 891 | 747 |
| bVar1 | (unique, 0x10000024, 1) | ? | — | 514 | 523 | 9 |
| bVar1 | (unique, 0x10000025, 1) | ? | — | 514 | 515 | 1 |
| bVar1 | (unique, 0x10000026, 1) | ? | — | 514 | 516 | 2 |
| bVar1 | (unique, 0x10000027, 1) | ? | — | 514 | 517 | 3 |
| bVar1 | (unique, 0x10000028, 1) | ? | — | 514 | 518 | 4 |
| bVar1 | (unique, 0x10000029, 1) | ? | — | 514 | 519 | 5 |
| bVar1 | (unique, 0x1000002a, 1) | ? | — | 514 | 520 | 6 |
| bVar1 | (unique, 0x1000002b, 1) | ? | — | 514 | 521 | 7 |
| bVar1 | (unique, 0x1000002c, 1) | ? | — | 514 | 522 | 8 |
| lVar4 | (register, 0x40d0, 8) | ? | — | 113 | 879 | 766 |
| lVar4 | (register, 0x40d0, 8) | ? | — | 94 | 427 | 333 |
| lVar4 | (register, 0x40d0, 8) | ? | — | 243 | 427 | 184 |
| lVar4 | (register, 0x40d0, 8) | ? | — | 252 | 427 | 175 |
| lVar4 | (register, 0x40d0, 8) | ? | — | 262 | 427 | 165 |
| lVar4 | (register, 0x40d0, 8) | ? | — | 267 | 427 | 160 |
| lVar4 | (register, 0x40d0, 8) | ? | — | 270 | 427 | 157 |
| lVar4 | (register, 0x40d0, 8) | ? | — | 273 | 427 | 154 |
| lVar4 | (register, 0x40d0, 8) | ? | — | 277 | 427 | 150 |
| ppGVar3 | (unique, 0x23700, 8) | ? | — | 422 | 848 | 426 |
| ppGVar3 | (unique, 0x23700, 8) | ? | — | 422 | 854 | 432 |
| ppGVar3 | (unique, 0x23700, 8) | ? | — | 422 | 852 | 430 |
| ppGVar3 | (unique, 0x23700, 8) | ? | — | 422 | 850 | 428 |
| ppGVar3 | (register, 0x40c0, 8) | ? | — | 123 | 422 | 299 |
| ppGVar3 | (register, 0x40c0, 8) | ? | — | 422 | 846 | 424 |
| ppGVar3 | (register, 0x40c0, 8) | ? | — | 422 | 844 | 422 |
| ppGVar3 | (register, 0x40c0, 8) | ? | — | 422 | 842 | 420 |
| ppGVar3 | (register, 0x40c0, 8) | ? | — | 422 | 840 | 418 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Label | char * | 1 |
| Duration | typedef UInt32 dword | 1 |
| pText | GxtChar * | 1 |
| bAddToPrevBriefs | bool | 1 |
| Colour | typedef UInt16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000024, 1) | 0x76be20 | BOOL_NEGATE@0x76be80 |
| lVar4 | (register, 0x40d0, 8) | 0x76be20 | PTRADD@0x76be28, INT_MULT@0x76be54, PTRADD@0x76be5c, PTRADD@0x76be64, PTRADD@0x76be68, ... |
| ppGVar3 | (register, 0x40c0, 8) | 0x76be20 | STORE@0x76be60 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 72

## Decompiler AST

Nodes: 823 | Edges: 822

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76bd28 | — |
| block_1 | BlockNode | B1 | 0x76bdc4 | — |
| block_2 | BlockNode | B2 | 0x76bd70 | — |
| block_3 | BlockNode | B3 | 0x76bdd0 | — |
| block_4 | BlockNode | B4 | 0x76bd7c | — |
| block_5 | BlockNode | B5 | 0x76bddc | — |
| block_6 | BlockNode | B6 | 0x76bd88 | — |
| block_7 | BlockNode | B7 | 0x76bde8 | — |
| block_8 | BlockNode | B8 | 0x76bd94 | — |
| block_9 | BlockNode | B9 | 0x76bdf4 | — |
| block_10 | BlockNode | B10 | 0x76bd9c | — |
| block_11 | BlockNode | B11 | 0x76be04 | — |
| block_12 | BlockNode | B12 | 0x76bda4 | — |
| block_13 | BlockNode | B13 | 0x76be14 | — |
| block_14 | BlockNode | B14 | 0x76bdac | — |
| block_15 | BlockNode | B15 | 0x76bea8 | — |
| block_16 | BlockNode | B16 | 0x76bdb4 | — |
| block_17 | BlockNode | B17 | 0x76be20 | — |
| block_18 | BlockNode | B18 | 0x76be40 | — |
| block_19 | BlockNode | B19 | 0x76be30 | — |
| block_20 | BlockNode | B20 | 0x76be44 | — |
| block_21 | BlockNode | B21 | 0x76be84 | — |
| block_22 | BlockNode | B22 | 0x76be88 | — |
| block_23 | BlockNode | B23 | 0x76bea8 | — |
| stmt_0 | StmtNode | assignment | 0x76bd60 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76bd60 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76bd6c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0290, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x76bd6c | 3 |
| expr_7 | ExprNode | None (ram, 0x76bdc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x76bd74 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76bd74 | 5 |
| expr_11 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000c7, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_12 | StmtNode | assignment | 0x76bd74 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76bd78 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (ram, 0xda02d8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x76bd78 | 8 |
| expr_17 | ExprNode | None (ram, 0x76bdd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x76bd80 | 9 |
| expr_19 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76bd80 | 10 |
| expr_21 | ExprNode | (unique, 0x10000117, 8) (unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_22 | StmtNode | assignment | 0x76bd80 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000117, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76bd84 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0320, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x76bd84 | 13 |
| expr_27 | ExprNode | None (ram, 0x76bddc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x76bd8c | 14 |
| expr_29 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76bd8c | 15 |
| expr_31 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000d7, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_32 | StmtNode | assignment | 0x76bd8c | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76bd90 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0368, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x76bd90 | 18 |
| expr_37 | ExprNode | None (ram, 0x76bde8, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x76bd98 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (ram, 0xda03b0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x76bd98 | 20 |
| expr_41 | ExprNode | None (ram, 0x76bdf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x76bda0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (ram, 0xda03f8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x76bda0 | 22 |
| expr_45 | ExprNode | None (ram, 0x76be04, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x76bda8 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0440, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x76bda8 | 24 |
| expr_49 | ExprNode | None (ram, 0x76be14, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x76bdb0 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (ram, 0xda0488, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x76bdb0 | 26 |
| expr_53 | ExprNode | None (ram, 0x76bea8, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x76bdb4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76bdb4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000f7, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x76bdb4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76bdb8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000002c, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x76bdbc | 31 |
| expr_63 | ExprNode | (register, 0x40d0, 8) (const, 0x7, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x76bdc0 | 32 |
| expr_65 | ExprNode | None (ram, 0x76be20, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x76bdc4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000025, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x76bdc8 | 34 |
| expr_69 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x76bdcc | 35 |
| expr_71 | ExprNode | None (ram, 0x76be20, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x76bdd0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000026, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x76bdd4 | 37 |
| expr_75 | ExprNode | (register, 0x40d0, 8) (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x76bdd8 | 38 |
| expr_77 | ExprNode | None (ram, 0x76be20, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x76bddc | 39 |
| expr_79 | ExprNode | (unique, 0x10000027, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x76bde0 | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 8) (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x76bde4 | 41 |
| expr_83 | ExprNode | None (ram, 0x76be20, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x76bde8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000028, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x76bdec | 43 |
| expr_87 | ExprNode | (register, 0x40d0, 8) (const, 0x3, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x76bdf0 | 44 |
| expr_89 | ExprNode | None (ram, 0x76be20, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x76bdf4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76bdf4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000df, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_94 | StmtNode | assignment | 0x76bdf4 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000147, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76bdf8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000029, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x76bdfc | 49 |
| expr_99 | ExprNode | (register, 0x40d0, 8) (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x76be00 | 50 |
| expr_101 | ExprNode | None (ram, 0x76be20, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x76be04 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76be04 | 52 |
| expr_105 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000e7, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_106 | StmtNode | assignment | 0x76be04 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76be08 | 54 |
| expr_109 | ExprNode | (unique, 0x1000002a, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x76be0c | 55 |
| expr_111 | ExprNode | (register, 0x40d0, 8) (const, 0x5, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x76be10 | 56 |
| expr_113 | ExprNode | None (ram, 0x76be20, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x76be14 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76be14 | 58 |
| expr_117 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000ef, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_118 | StmtNode | assignment | 0x76be14 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76be18 | 60 |
| expr_121 | ExprNode | (unique, 0x1000002b, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x76be1c | 61 |
| expr_123 | ExprNode | (register, 0x40d0, 8) (const, 0x6, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76be20 | 62 |
| expr_125 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x76be20 | 63 |
| expr_127 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x76be20 | 64 |
| expr_129 | ExprNode | (unique, 0x10000024, 1) (unique, 0x1000002c, 1), (unique, 0x1000002b, 1), (un... | — | — |
| stmt_130 | StmtNode | assignment | 0x76be28 | 65 |
| expr_131 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76be28 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002f, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_134 | StmtNode | assignment | 0x76be2c | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x76be2c | 68 |
| expr_137 | ExprNode | None (ram, 0x76be40, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x76be38 | 69 |
| expr_139 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x10000283, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_140 | StmtNode | assignment | 0x76be38 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x76be38 | 71 |
| expr_143 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x6a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x76be38 | 72 |
| expr_145 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x6a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x76be38 | 73 |
| expr_147 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x6a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x76be38 | 74 |
| expr_149 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x6a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x76be38 | 75 |
| expr_151 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x6a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x76be38 | 76 |
| expr_153 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x6a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76be38 | 77 |
| expr_155 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x6a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76be38 | 78 |
| expr_157 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x6a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x76be38 | 79 |
| expr_159 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x6a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x76be38 | 80 |
| expr_161 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x6a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x76be38 | 81 |
| expr_163 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x6a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x76be38 | 82 |
| expr_165 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x6a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x76be38 | 83 |
| expr_167 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x6a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x76be38 | 84 |
| expr_169 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x6a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x76be38 | 85 |
| expr_171 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x6a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x76be38 | 86 |
| expr_173 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x76be3c | 87 |
| expr_175 | ExprNode | None (ram, 0x76be44, 1) | — | — |
| stmt_176 | StmtNode | store | 0x76be40 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x76be40 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x76be40 | 90 |
| expr_181 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xe8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x76be40 | 91 |
| expr_183 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xe8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76be40 | 92 |
| expr_185 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xe8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76be40 | 93 |
| expr_187 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xe8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76be40 | 94 |
| expr_189 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xe8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x76be40 | 95 |
| expr_191 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xe8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x76be40 | 96 |
| expr_193 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xe8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x76be40 | 97 |
| expr_195 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xe8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x76be40 | 98 |
| expr_197 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xe8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x76be40 | 99 |
| expr_199 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xe8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x76be40 | 100 |
| expr_201 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xe8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x76be40 | 101 |
| expr_203 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xe8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x76be40 | 102 |
| expr_205 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xe8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x76be40 | 103 |
| expr_207 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xe8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x76be40 | 104 |
| expr_209 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xe8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x76be40 | 105 |
| expr_211 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x76be44 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x76be44 | 107 |
| expr_215 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x76be44 | 108 |
| expr_217 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x76be44 | 109 |
| expr_219 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x76be44 | 110 |
| expr_221 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76be44 | 111 |
| expr_223 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76be44 | 112 |
| expr_225 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x76be44 | 113 |
| expr_227 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x76be44 | 114 |
| expr_229 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76be44 | 115 |
| expr_231 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x76be44 | 116 |
| expr_233 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (ram, 0xda0320, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x76be44 | 117 |
| expr_235 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (ram, 0xda0368, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76be44 | 118 |
| expr_237 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x76be44 | 119 |
| expr_239 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x76be44 | 120 |
| expr_241 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (ram, 0xda0440, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x76be44 | 121 |
| expr_243 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (ram, 0xda0488, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x76be44 | 122 |
| expr_245 | ExprNode | (unique, 0x1000027f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x76be54 | 123 |
| expr_247 | ExprNode | (unique, 0x51700, 8) (register, 0x40d0, 8), (const, 0x48, 8) | — | — |
| stmt_248 | StmtNode | store | 0x76be5c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x76be5c | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x76be5c | 126 |
| expr_253 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x79, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x76be5c | 127 |
| expr_255 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x79, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x76be5c | 128 |
| expr_257 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x79, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x76be5c | 129 |
| expr_259 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x79, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x76be5c | 130 |
| expr_261 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x79, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x76be5c | 131 |
| expr_263 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x79, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x76be5c | 132 |
| expr_265 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x79, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x76be5c | 133 |
| expr_267 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x79, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x76be5c | 134 |
| expr_269 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x79, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x76be5c | 135 |
| expr_271 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x79, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x76be5c | 136 |
| expr_273 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x79, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x76be5c | 137 |
| expr_275 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x79, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x76be5c | 138 |
| expr_277 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x79, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x76be5c | 139 |
| expr_279 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x79, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x76be5c | 140 |
| expr_281 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x79, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x76be5c | 141 |
| expr_283 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x76be5c | 142 |
| expr_285 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000003f, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x76be5c | 143 |
| expr_287 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x76be5c | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c7, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | store | 0x76be60 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x76be60 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x76be60 | 147 |
| expr_295 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x7b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x76be60 | 148 |
| expr_297 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x7b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x76be60 | 149 |
| expr_299 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x7b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76be60 | 150 |
| expr_301 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x7b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76be60 | 151 |
| expr_303 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x7b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76be60 | 152 |
| expr_305 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x7b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x76be60 | 153 |
| expr_307 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x7b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x76be60 | 154 |
| expr_309 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x7b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x76be60 | 155 |
| expr_311 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x7b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x76be60 | 156 |
| expr_313 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x7b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x76be60 | 157 |
| expr_315 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x7b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x76be60 | 158 |
| expr_317 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x7b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x76be60 | 159 |
| expr_319 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x7b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x76be60 | 160 |
| expr_321 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x7b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x76be60 | 161 |
| expr_323 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x7b, 4) | — | — |
| stmt_324 | StmtNode | store | 0x76be64 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x76be64 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x76be64 | 164 |
| expr_329 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x7e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x76be64 | 165 |
| expr_331 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x7e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x76be64 | 166 |
| expr_333 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x7e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x76be64 | 167 |
| expr_335 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x7e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x76be64 | 168 |
| expr_337 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x7e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x76be64 | 169 |
| expr_339 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x7e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x76be64 | 170 |
| expr_341 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x7e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x76be64 | 171 |
| expr_343 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x7e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x76be64 | 172 |
| expr_345 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x7e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x76be64 | 173 |
| expr_347 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x7e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x76be64 | 174 |
| expr_349 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x7e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x76be64 | 175 |
| expr_351 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x7e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x76be64 | 176 |
| expr_353 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x7e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x76be64 | 177 |
| expr_355 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x7e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76be64 | 178 |
| expr_357 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x7e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x76be64 | 179 |
| expr_359 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x76be64 | 180 |
| expr_361 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000057, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_362 | StmtNode | assignment | 0x76be64 | 181 |
| expr_363 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d7, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | store | 0x76be68 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x76be68 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x76be68 | 184 |
| expr_369 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x81, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76be68 | 185 |
| expr_371 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x81, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76be68 | 186 |
| expr_373 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x81, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76be68 | 187 |
| expr_375 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x81, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76be68 | 188 |
| expr_377 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x81, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76be68 | 189 |
| expr_379 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x81, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76be68 | 190 |
| expr_381 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x81, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76be68 | 191 |
| expr_383 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x81, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76be68 | 192 |
| expr_385 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x81, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x76be68 | 193 |
| expr_387 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x81, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76be68 | 194 |
| expr_389 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x81, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x76be68 | 195 |
| expr_391 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x81, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x76be68 | 196 |
| expr_393 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x81, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x76be68 | 197 |
| expr_395 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x81, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x76be68 | 198 |
| expr_397 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x81, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x76be68 | 199 |
| expr_399 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x76be68 | 200 |
| expr_401 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100000a7, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_402 | StmtNode | assignment | 0x76be68 | 201 |
| expr_403 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x100001e7, 8), (const, 0x2c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x76be68 | 202 |
| expr_405 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100001e7, 8), (const, 0x30, 8) | — | — |
| stmt_406 | StmtNode | store | 0x76be68 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0xffffffff, 4) | — | — |
| stmt_408 | StmtNode | store | 0x76be6c | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x76be6c | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x76be6c | 206 |
| expr_413 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x84, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x76be6c | 207 |
| expr_415 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x84, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x76be6c | 208 |
| expr_417 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x84, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x76be6c | 209 |
| expr_419 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x84, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x76be6c | 210 |
| expr_421 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x84, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x76be6c | 211 |
| expr_423 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x84, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x76be6c | 212 |
| expr_425 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x84, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x76be6c | 213 |
| expr_427 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x84, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x76be6c | 214 |
| expr_429 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x84, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x76be6c | 215 |
| expr_431 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x84, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x76be6c | 216 |
| expr_433 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x84, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x76be6c | 217 |
| expr_435 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x84, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x76be6c | 218 |
| expr_437 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x84, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x76be6c | 219 |
| expr_439 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x84, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x76be6c | 220 |
| expr_441 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x84, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x76be6c | 221 |
| expr_443 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x76be6c | 222 |
| expr_445 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000097, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_446 | StmtNode | assignment | 0x76be6c | 223 |
| expr_447 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100001f7, 8), (const, 0x24, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x76be6c | 224 |
| expr_449 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100001f7, 8), (const, 0x28, 8) | — | — |
| stmt_450 | StmtNode | store | 0x76be6c | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000267, 8), (const, 0xffffffff, 4) | — | — |
| stmt_452 | StmtNode | store | 0x76be70 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76be70 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x76be70 | 228 |
| expr_457 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x87, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x76be70 | 229 |
| expr_459 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x87, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x76be70 | 230 |
| expr_461 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x87, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x76be70 | 231 |
| expr_463 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x87, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x76be70 | 232 |
| expr_465 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x87, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x76be70 | 233 |
| expr_467 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x87, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x76be70 | 234 |
| expr_469 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x87, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x76be70 | 235 |
| expr_471 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x87, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x76be70 | 236 |
| expr_473 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x87, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x76be70 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76bd60 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 1 | 0x76bd60 | (register, 0x40c0, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 2 | 0x76bd6c | (unique, 0x31600, 1) = int_equal((ram, 0xda0290, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0290, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76bd6c | if ((unique, 0x31600, 1)) goto (ram, 0x76bdc4, 1) |  | (ram, 0x76bdc4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x76bd74 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 5 | 0x76bd74 | (unique, 0x10000107, 8) = ptradd((unique, 0x100000c7, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000c7, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 6 | 0x76bd74 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 7 | 0x76bd78 | (unique, 0x31600, 1) = int_equal((ram, 0xda02d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda02d8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76bd78 | if ((unique, 0x31600, 1)) goto (ram, 0x76bdd0, 1) |  | (ram, 0x76bdd0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x76bd80 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 10 | 0x76bd80 | (unique, 0x10000117, 8) = ptradd((unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x10000117, 8) | (unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 11 | 0x76bd80 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (unique, 0x10000117, 8), (const, 0x8, 8) | inferred |
| 12 | 0x76bd84 | (unique, 0x31600, 1) = int_equal((ram, 0xda0320, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0320, 8), (const, 0x0, 8) | inferred |
| 13 | 0x76bd84 | if ((unique, 0x31600, 1)) goto (ram, 0x76bddc, 1) |  | (ram, 0x76bddc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x76bd8c | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 15 | 0x76bd8c | (unique, 0x10000127, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000d7, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 16 | 0x76bd8c | (register, 0x40c0, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 17 | 0x76bd90 | (unique, 0x31600, 1) = int_equal((ram, 0xda0368, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0368, 8), (const, 0x0, 8) | inferred |
| 18 | 0x76bd90 | if ((unique, 0x31600, 1)) goto (ram, 0x76bde8, 1) |  | (ram, 0x76bde8, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x76bd98 | (unique, 0x31600, 1) = int_equal((ram, 0xda03b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda03b0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76bd98 | if ((unique, 0x31600, 1)) goto (ram, 0x76bdf4, 1) |  | (ram, 0x76bdf4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x76bda0 | (unique, 0x31600, 1) = int_equal((ram, 0xda03f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda03f8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x76bda0 | if ((unique, 0x31600, 1)) goto (ram, 0x76be04, 1) |  | (ram, 0x76be04, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x76bda8 | (unique, 0x31600, 1) = int_equal((ram, 0xda0440, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0440, 8), (const, 0x0, 8) | inferred |
| 24 | 0x76bda8 | if ((unique, 0x31600, 1)) goto (ram, 0x76be14, 1) |  | (ram, 0x76be14, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x76bdb0 | (unique, 0x31400, 1) = int_notequal((ram, 0xda0488, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xda0488, 8), (const, 0x0, 8) | inferred |
| 26 | 0x76bdb0 | if ((unique, 0x31400, 1)) goto (ram, 0x76bea8, 1) |  | (ram, 0x76bea8, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x76bdb4 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 28 | 0x76bdb4 | (unique, 0x10000137, 8) = ptradd((unique, 0x100000f7, 8), (const, 0x7, 8), (const, 0x48, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000f7, 8), (const, 0x7, 8), (const, 0x48, 8) | inferred |
| 29 | 0x76bdb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 30 | 0x76bdb8 | (unique, 0x1000002c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002c, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x76bdbc | (register, 0x40d0, 8) = copy((const, 0x7, 8)) | (register, 0x40d0, 8) | (const, 0x7, 8) | inferred |
| 32 | 0x76bdc0 | branch((ram, 0x76be20, 1)) |  | (ram, 0x76be20, 1) | inferred |
| 33 | 0x76bdc4 | (unique, 0x10000025, 1) = copy((const, 0x0, 1)) | (unique, 0x10000025, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x76bdc8 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x76bdcc | branch((ram, 0x76be20, 1)) |  | (ram, 0x76be20, 1) | inferred |
| 36 | 0x76bdd0 | (unique, 0x10000026, 1) = copy((const, 0x1, 1)) | (unique, 0x10000026, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x76bdd4 | (register, 0x40d0, 8) = copy((const, 0x1, 8)) | (register, 0x40d0, 8) | (const, 0x1, 8) | inferred |
| 38 | 0x76bdd8 | branch((ram, 0x76be20, 1)) |  | (ram, 0x76be20, 1) | inferred |
| 39 | 0x76bddc | (unique, 0x10000027, 1) = copy((const, 0x1, 1)) | (unique, 0x10000027, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x76bde0 | (register, 0x40d0, 8) = copy((const, 0x2, 8)) | (register, 0x40d0, 8) | (const, 0x2, 8) | inferred |
| 41 | 0x76bde4 | branch((ram, 0x76be20, 1)) |  | (ram, 0x76be20, 1) | inferred |
| 42 | 0x76bde8 | (unique, 0x10000028, 1) = copy((const, 0x1, 1)) | (unique, 0x10000028, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x76bdec | (register, 0x40d0, 8) = copy((const, 0x3, 8)) | (register, 0x40d0, 8) | (const, 0x3, 8) | inferred |
| 44 | 0x76bdf0 | branch((ram, 0x76be20, 1)) |  | (ram, 0x76be20, 1) | inferred |
| 45 | 0x76bdf4 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 46 | 0x76bdf4 | (unique, 0x10000147, 8) = ptradd((unique, 0x100000df, 8), (const, 0x4, 8), (const, 0x48, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000df, 8), (const, 0x4, 8), (const, 0x48, 8) | inferred |
| 47 | 0x76bdf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000147, 8), (const, 0x8, 8) | inferred |
| 48 | 0x76bdf8 | (unique, 0x10000029, 1) = copy((const, 0x1, 1)) | (unique, 0x10000029, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x76bdfc | (register, 0x40d0, 8) = copy((const, 0x4, 8)) | (register, 0x40d0, 8) | (const, 0x4, 8) | inferred |
| 50 | 0x76be00 | branch((ram, 0x76be20, 1)) |  | (ram, 0x76be20, 1) | inferred |
| 51 | 0x76be04 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 52 | 0x76be04 | (unique, 0x10000157, 8) = ptradd((unique, 0x100000e7, 8), (const, 0x5, 8), (const, 0x48, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000e7, 8), (const, 0x5, 8), (const, 0x48, 8) | inferred |
| 53 | 0x76be04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 54 | 0x76be08 | (unique, 0x1000002a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002a, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x76be0c | (register, 0x40d0, 8) = copy((const, 0x5, 8)) | (register, 0x40d0, 8) | (const, 0x5, 8) | inferred |
| 56 | 0x76be10 | branch((ram, 0x76be20, 1)) |  | (ram, 0x76be20, 1) | inferred |
| 57 | 0x76be14 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 58 | 0x76be14 | (unique, 0x10000167, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x6, 8), (const, 0x48, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000ef, 8), (const, 0x6, 8), (const, 0x48, 8) | inferred |
| 59 | 0x76be14 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 60 | 0x76be18 | (unique, 0x1000002b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002b, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x76be1c | (register, 0x40d0, 8) = copy((const, 0x6, 8)) | (register, 0x40d0, 8) | (const, 0x6, 8) | inferred |
| 62 | 0x76be20 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 63 | 0x76be20 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)... | inferred |
| 64 | 0x76be20 | (unique, 0x10000024, 1) = phi((unique, 0x1000002c, 1), (unique, 0x1000002b, 1), (unique, 0x1000002a, 1), (unique, 0x10000029, 1), (unique, 0x10000028, 1), (unique, 0x10000027, 1), (unique, 0x10000026, 1), (unique, 0x10000025, 1)) | (unique, 0x10000024, 1) | (unique, 0x1000002c, 1), (unique, 0x1000002b, 1), (unique, 0x100000... | inferred |
| 65 | 0x76be28 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 66 | 0x76be28 | (register, 0x4000, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x40d0, 8), (const, 0x48, 8)) | (register, 0x4000, 8) | (unique, 0x1000002f, 8), (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 67 | 0x76be2c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x76be2c | if ((unique, 0x31600, 1)) goto (ram, 0x76be40, 1) |  | (ram, 0x76be40, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x76be38 | (ram, 0x32f890, 8)((unique, 0x10000283, 8), (register, 0x4000, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x10000283, 8), (register, 0x4000, 8),... | inferred |
| 70 | 0x76be38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 71 | 0x76be38 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x6a, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x6a, 4) | inferred |
| 72 | 0x76be38 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x6a, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x6a, 4) | inferred |
| 73 | 0x76be38 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x6a, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x6a, 4) | inferred |
| 74 | 0x76be38 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x6a, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x6a, 4) | inferred |
| 75 | 0x76be38 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x6a, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x6a, 4) | inferred |
| 76 | 0x76be38 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x6a, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x6a, 4) | inferred |
| 77 | 0x76be38 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x6a, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x6a, 4) | inferred |
| 78 | 0x76be38 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x6a, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x6a, 4) | inferred |
| 79 | 0x76be38 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x6a, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x6a, 4) | inferred |
| 80 | 0x76be38 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x6a, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x6a, 4) | inferred |
| 81 | 0x76be38 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x6a, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x6a, 4) | inferred |
| 82 | 0x76be38 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x6a, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x6a, 4) | inferred |
| 83 | 0x76be38 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x6a, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x6a, 4) | inferred |
| 84 | 0x76be38 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x6a, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x6a, 4) | inferred |
| 85 | 0x76be38 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x6a, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x6a, 4) | inferred |
| 86 | 0x76be38 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 87 | 0x76be3c | branch((ram, 0x76be44, 1)) |  | (ram, 0x76be44, 1) | inferred |
| 88 | 0x76be40 | *((unique, 0x10000247, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x0, 1) | exact |
| 89 | 0x76be40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 90 | 0x76be40 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xe8, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xe8, 4) | inferred |
| 91 | 0x76be40 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xe8, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xe8, 4) | inferred |
| 92 | 0x76be40 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xe8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xe8, 4) | inferred |
| 93 | 0x76be40 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xe8, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xe8, 4) | inferred |
| 94 | 0x76be40 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xe8, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xe8, 4) | inferred |
| 95 | 0x76be40 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xe8, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xe8, 4) | inferred |
| 96 | 0x76be40 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xe8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xe8, 4) | inferred |
| 97 | 0x76be40 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xe8, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xe8, 4) | inferred |
| 98 | 0x76be40 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xe8, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xe8, 4) | inferred |
| 99 | 0x76be40 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xe8, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xe8, 4) | inferred |
| 100 | 0x76be40 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xe8, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xe8, 4) | inferred |
| 101 | 0x76be40 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xe8, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xe8, 4) | inferred |
| 102 | 0x76be40 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xe8, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xe8, 4) | inferred |
| 103 | 0x76be40 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xe8, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xe8, 4) | inferred |
| 104 | 0x76be40 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xe8, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xe8, 4) | inferred |
| 105 | 0x76be40 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x76be44 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 107 | 0x76be44 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 108 | 0x76be44 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 109 | 0x76be44 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 110 | 0x76be44 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 111 | 0x76be44 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 112 | 0x76be44 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 113 | 0x76be44 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 114 | 0x76be44 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 115 | 0x76be44 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 116 | 0x76be44 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 117 | 0x76be44 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 118 | 0x76be44 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 119 | 0x76be44 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 120 | 0x76be44 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 121 | 0x76be44 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 122 | 0x76be44 | (unique, 0x1000027f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000027f, 4) | (ram, 0xcdc558, 4) | inferred |
| 123 | 0x76be54 | (unique, 0x51700, 8) = int_mult((register, 0x40d0, 8), (const, 0x48, 8)) | (unique, 0x51700, 8) | (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 124 | 0x76be5c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 125 | 0x76be5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 126 | 0x76be5c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x79, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x79, 4) | inferred |
| 127 | 0x76be5c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x79, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x79, 4) | inferred |
| 128 | 0x76be5c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x79, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x79, 4) | inferred |
| 129 | 0x76be5c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x79, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x79, 4) | inferred |
| 130 | 0x76be5c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x79, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x79, 4) | inferred |
| 131 | 0x76be5c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x79, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x79, 4) | inferred |
| 132 | 0x76be5c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x79, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x79, 4) | inferred |
| 133 | 0x76be5c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x79, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x79, 4) | inferred |
| 134 | 0x76be5c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x79, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x79, 4) | inferred |
| 135 | 0x76be5c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x79, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x79, 4) | inferred |
| 136 | 0x76be5c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x79, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x79, 4) | inferred |
| 137 | 0x76be5c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x79, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x79, 4) | inferred |
| 138 | 0x76be5c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x79, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x79, 4) | inferred |
| 139 | 0x76be5c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x79, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x79, 4) | inferred |
| 140 | 0x76be5c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x79, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x79, 4) | inferred |
| 141 | 0x76be5c | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 142 | 0x76be5c | (unique, 0x100001bf, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x40d0, 8), (const, 0x48, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000003f, 8), (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 143 | 0x76be5c | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 144 | 0x76be5c | (unique, 0xbc00, 8) = ptradd((unique, 0x100001c7, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c7, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 145 | 0x76be60 | *((register, 0x40c0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4008, 8) | exact |
| 146 | 0x76be60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 147 | 0x76be60 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x7b, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x7b, 4) | inferred |
| 148 | 0x76be60 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x7b, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x7b, 4) | inferred |
| 149 | 0x76be60 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x7b, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x7b, 4) | inferred |
| 150 | 0x76be60 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x7b, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x7b, 4) | inferred |
| 151 | 0x76be60 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x7b, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x7b, 4) | inferred |
| 152 | 0x76be60 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x7b, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x7b, 4) | inferred |
| 153 | 0x76be60 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x7b, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x7b, 4) | inferred |
| 154 | 0x76be60 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x7b, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x7b, 4) | inferred |
| 155 | 0x76be60 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x7b, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x7b, 4) | inferred |
| 156 | 0x76be60 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x7b, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x7b, 4) | inferred |
| 157 | 0x76be60 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x7b, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x7b, 4) | inferred |
| 158 | 0x76be60 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x7b, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x7b, 4) | inferred |
| 159 | 0x76be60 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x7b, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x7b, 4) | inferred |
| 160 | 0x76be60 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x7b, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x7b, 4) | inferred |
| 161 | 0x76be60 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x7b, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x7b, 4) | inferred |
| 162 | 0x76be64 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 163 | 0x76be64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 164 | 0x76be64 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x7e, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x7e, 4) | inferred |
| 165 | 0x76be64 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x7e, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x7e, 4) | inferred |
| 166 | 0x76be64 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x7e, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x7e, 4) | inferred |
| 167 | 0x76be64 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x7e, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x7e, 4) | inferred |
| 168 | 0x76be64 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x7e, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x7e, 4) | inferred |
| 169 | 0x76be64 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x7e, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x7e, 4) | inferred |
| 170 | 0x76be64 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x7e, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x7e, 4) | inferred |
| 171 | 0x76be64 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x7e, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x7e, 4) | inferred |
| 172 | 0x76be64 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x7e, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x7e, 4) | inferred |
| 173 | 0x76be64 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x7e, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x7e, 4) | inferred |
| 174 | 0x76be64 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x7e, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x7e, 4) | inferred |
| 175 | 0x76be64 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x7e, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x7e, 4) | inferred |
| 176 | 0x76be64 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x7e, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x7e, 4) | inferred |
| 177 | 0x76be64 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x7e, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x7e, 4) | inferred |
| 178 | 0x76be64 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x7e, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x7e, 4) | inferred |
| 179 | 0x76be64 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 180 | 0x76be64 | (unique, 0x100001d7, 8) = ptradd((unique, 0x10000057, 8), (register, 0x40d0, 8), (const, 0x48, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000057, 8), (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 181 | 0x76be64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d7, 8), (const, 0x10, 8) | inferred |
| 182 | 0x76be68 | *((unique, 0x1000024f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0xffffffff, 4) | exact |
| 183 | 0x76be68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 184 | 0x76be68 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x81, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x81, 4) | inferred |
| 185 | 0x76be68 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x81, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x81, 4) | inferred |
| 186 | 0x76be68 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x81, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x81, 4) | inferred |
| 187 | 0x76be68 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x81, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x81, 4) | inferred |
| 188 | 0x76be68 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x81, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x81, 4) | inferred |
| 189 | 0x76be68 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x81, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x81, 4) | inferred |
| 190 | 0x76be68 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x81, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x81, 4) | inferred |
| 191 | 0x76be68 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x81, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x81, 4) | inferred |
| 192 | 0x76be68 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x81, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x81, 4) | inferred |
| 193 | 0x76be68 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x81, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x81, 4) | inferred |
| 194 | 0x76be68 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x81, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x81, 4) | inferred |
| 195 | 0x76be68 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x81, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x81, 4) | inferred |
| 196 | 0x76be68 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x81, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x81, 4) | inferred |
| 197 | 0x76be68 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x81, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x81, 4) | inferred |
| 198 | 0x76be68 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x81, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x81, 4) | inferred |
| 199 | 0x76be68 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 200 | 0x76be68 | (unique, 0x100001e7, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x40d0, 8), (const, 0x48, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100000a7, 8), (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 201 | 0x76be68 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x2c, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100001e7, 8), (const, 0x2c, 8) | inferred |
| 202 | 0x76be68 | (unique, 0x10000257, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x30, 8)) | (unique, 0x10000257, 8) | (unique, 0x100001e7, 8), (const, 0x30, 8) | inferred |
| 203 | 0x76be68 | *((unique, 0x10000257, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0xffffffff, 4) | exact |
| 204 | 0x76be6c | *((unique, 0x1000025f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025f, 8), (const, 0xffffffff, 4) | exact |
| 205 | 0x76be6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 206 | 0x76be6c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x84, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x84, 4) | inferred |
| 207 | 0x76be6c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x84, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x84, 4) | inferred |
| 208 | 0x76be6c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x84, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x84, 4) | inferred |
| 209 | 0x76be6c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x84, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x84, 4) | inferred |
| 210 | 0x76be6c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x84, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x84, 4) | inferred |
| 211 | 0x76be6c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x84, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x84, 4) | inferred |
| 212 | 0x76be6c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x84, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x84, 4) | inferred |
| 213 | 0x76be6c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x84, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x84, 4) | inferred |
| 214 | 0x76be6c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x84, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x84, 4) | inferred |
| 215 | 0x76be6c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x84, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x84, 4) | inferred |
| 216 | 0x76be6c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x84, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x84, 4) | inferred |
| 217 | 0x76be6c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x84, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x84, 4) | inferred |
| 218 | 0x76be6c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x84, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x84, 4) | inferred |
| 219 | 0x76be6c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x84, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x84, 4) | inferred |
| 220 | 0x76be6c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x84, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x84, 4) | inferred |
| 221 | 0x76be6c | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 222 | 0x76be6c | (unique, 0x100001f7, 8) = ptradd((unique, 0x10000097, 8), (register, 0x40d0, 8), (const, 0x48, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000097, 8), (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 223 | 0x76be6c | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x24, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100001f7, 8), (const, 0x24, 8) | inferred |
| 224 | 0x76be6c | (unique, 0x10000267, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x28, 8)) | (unique, 0x10000267, 8) | (unique, 0x100001f7, 8), (const, 0x28, 8) | inferred |
| 225 | 0x76be6c | *((unique, 0x10000267, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000267, 8), (const, 0xffffffff, 4) | exact |
| 226 | 0x76be70 | *((unique, 0x1000026f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0xffffffff, 4) | exact |
| 227 | 0x76be70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 228 | 0x76be70 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x87, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x87, 4) | inferred |
| 229 | 0x76be70 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x87, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x87, 4) | inferred |
| 230 | 0x76be70 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x87, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x87, 4) | inferred |
| 231 | 0x76be70 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x87, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x87, 4) | inferred |
| 232 | 0x76be70 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x87, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x87, 4) | inferred |
| 233 | 0x76be70 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x87, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x87, 4) | inferred |
| 234 | 0x76be70 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x87, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x87, 4) | inferred |
| 235 | 0x76be70 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x87, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x87, 4) | inferred |
| 236 | 0x76be70 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x87, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x87, 4) | inferred |
| 237 | 0x76be70 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x87, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x87, 4) | inferred |
| 238 | 0x76be70 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x87, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x87, 4) | inferred |
| 239 | 0x76be70 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x87, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x87, 4) | inferred |
| 240 | 0x76be70 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x87, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x87, 4) | inferred |
| 241 | 0x76be70 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x87, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x87, 4) | inferred |
| 242 | 0x76be70 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x87, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x87, 4) | inferred |
| 243 | 0x76be70 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 244 | 0x76be70 | (unique, 0x10000207, 8) = ptradd((unique, 0x10000087, 8), (register, 0x40d0, 8), (const, 0x48, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000087, 8), (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 245 | 0x76be70 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x1c, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000207, 8), (const, 0x1c, 8) | inferred |
| 246 | 0x76be70 | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x20, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000207, 8), (const, 0x20, 8) | inferred |
| 247 | 0x76be70 | *((unique, 0x10000277, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0xffffffff, 4) | exact |
| 248 | 0x76be74 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 249 | 0x76be74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 250 | 0x76be74 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x8a, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x8a, 4) | inferred |
| 251 | 0x76be74 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x8a, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x8a, 4) | inferred |
| 252 | 0x76be74 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x8a, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x8a, 4) | inferred |
| 253 | 0x76be74 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x8a, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x8a, 4) | inferred |
| 254 | 0x76be74 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x8a, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x8a, 4) | inferred |
| 255 | 0x76be74 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x8a, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x8a, 4) | inferred |
| 256 | 0x76be74 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x8a, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x8a, 4) | inferred |
| 257 | 0x76be74 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x8a, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x8a, 4) | inferred |
| 258 | 0x76be74 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x8a, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x8a, 4) | inferred |
| 259 | 0x76be74 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x8a, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x8a, 4) | inferred |
| 260 | 0x76be74 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x8a, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x8a, 4) | inferred |
| 261 | 0x76be74 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x8a, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x8a, 4) | inferred |
| 262 | 0x76be74 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x8a, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x8a, 4) | inferred |
| 263 | 0x76be74 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x8a, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x8a, 4) | inferred |
| 264 | 0x76be74 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x8a, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x8a, 4) | inferred |
| 265 | 0x76be74 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 266 | 0x76be74 | (unique, 0x10000217, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x40d0, 8), (const, 0x48, 8)) | (unique, 0x10000217, 8) | (unique, 0x100000b7, 8), (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 267 | 0x76be74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8), (const, 0x38, 8) | inferred |
| 268 | 0x76be78 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 269 | 0x76be78 | *((unique, 0x73e00, 8)) = (unique, 0x1000027f, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000027f, 4) | exact |
| 270 | 0x76be78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 271 | 0x76be78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 272 | 0x76be78 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x8e, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x8e, 4) | inferred |
| 273 | 0x76be78 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x90, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x90, 4) | inferred |
| 274 | 0x76be78 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x8e, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x8e, 4) | inferred |
| 275 | 0x76be78 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x90, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x90, 4) | inferred |
| 276 | 0x76be78 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x8e, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x8e, 4) | inferred |
| 277 | 0x76be78 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x90, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x90, 4) | inferred |
| 278 | 0x76be78 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x8e, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x8e, 4) | inferred |
| 279 | 0x76be78 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x90, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x90, 4) | inferred |
| 280 | 0x76be78 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x8e, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x8e, 4) | inferred |
| 281 | 0x76be78 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x90, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x90, 4) | inferred |
| 282 | 0x76be78 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x8e, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x8e, 4) | inferred |
| 283 | 0x76be78 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x90, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x90, 4) | inferred |
| 284 | 0x76be78 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x8e, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x8e, 4) | inferred |
| 285 | 0x76be78 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x90, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x90, 4) | inferred |
| 286 | 0x76be78 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x8e, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x8e, 4) | inferred |
| 287 | 0x76be78 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x90, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x90, 4) | inferred |
| 288 | 0x76be78 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x8e, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x8e, 4) | inferred |
| 289 | 0x76be78 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x90, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x90, 4) | inferred |
| 290 | 0x76be78 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x8e, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x8e, 4) | inferred |
| 291 | 0x76be78 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x90, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x90, 4) | inferred |
| 292 | 0x76be78 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x8e, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x8e, 4) | inferred |
| 293 | 0x76be78 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x90, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x90, 4) | inferred |
| 294 | 0x76be78 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x8e, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x8e, 4) | inferred |
| 295 | 0x76be78 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x90, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x90, 4) | inferred |
| 296 | 0x76be78 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x8e, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x8e, 4) | inferred |
| 297 | 0x76be78 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x90, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x90, 4) | inferred |
| 298 | 0x76be78 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x8e, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x8e, 4) | inferred |
| 299 | 0x76be78 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x90, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x90, 4) | inferred |
| 300 | 0x76be78 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x8e, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x8e, 4) | inferred |
| 301 | 0x76be78 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x90, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x90, 4) | inferred |
| 302 | 0x76be78 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 303 | 0x76be78 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 304 | 0x76be78 | (unique, 0x10000227, 8) = ptradd((unique, 0x10000067, 8), (register, 0x40d0, 8), (const, 0x48, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000067, 8), (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 305 | 0x76be78 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000227, 8), (const, 0x14, 8) | inferred |
| 306 | 0x76be78 | (unique, 0x10000237, 8) = ptradd((unique, 0x10000077, 8), (register, 0x40d0, 8), (const, 0x48, 8)) | (unique, 0x10000237, 8) | (unique, 0x10000077, 8), (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 307 | 0x76be78 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000237, 8), (const, 0x18, 8) | inferred |
| 308 | 0x76be7c | (unique, 0xbc00, 8) = (unique, 0x51700, 8) + (const, 0xda02c8, 8) | (unique, 0xbc00, 8) | (unique, 0x51700, 8), (const, 0xda02c8, 8) | exact |
| 309 | 0x76be7c | *((unique, 0x1000028b, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (register, 0x4020, 1) | exact |
| 310 | 0x76be7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 311 | 0x76be7c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x93, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x93, 4) | inferred |
| 312 | 0x76be7c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x93, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x93, 4) | inferred |
| 313 | 0x76be7c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x93, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x93, 4) | inferred |
| 314 | 0x76be7c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x93, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x93, 4) | inferred |
| 315 | 0x76be7c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x93, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x93, 4) | inferred |
| 316 | 0x76be7c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x93, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x93, 4) | inferred |
| 317 | 0x76be7c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x93, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x93, 4) | inferred |
| 318 | 0x76be7c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x93, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x93, 4) | inferred |
| 319 | 0x76be7c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x93, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x93, 4) | inferred |
| 320 | 0x76be7c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x93, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x93, 4) | inferred |
| 321 | 0x76be7c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x93, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x93, 4) | inferred |
| 322 | 0x76be7c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x93, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x93, 4) | inferred |
| 323 | 0x76be7c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x93, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x93, 4) | inferred |
| 324 | 0x76be7c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x93, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x93, 4) | inferred |
| 325 | 0x76be7c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x93, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x93, 4) | inferred |
| 326 | 0x76be7c | (unique, 0x1000028b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000028b, 8) | (unique, 0xbc00, 8) | inferred |
| 327 | 0x76be80 | if ((unique, 0x1000002d, 1)) goto (ram, 0x76bea8, 1) |  | (ram, 0x76bea8, 1), (unique, 0x1000002d, 1) | inferred |
| 328 | 0x76be80 | (unique, 0x1000002d, 1) = bool_negate((unique, 0x10000024, 1)) | (unique, 0x1000002d, 1) | (unique, 0x10000024, 1) | inferred |
| 329 | 0x76be84 | if ((register, 0x4020, 1)) goto (ram, 0x76bea8, 1) |  | (ram, 0x76bea8, 1), (register, 0x4020, 1) | inferred |
| 330 | 0x76bea4 | (ram, 0x76b4e4, 8)((unique, 0x10000293, 8), (ram, 0xda0290, 8), (ram, 0xda02a4, 4), (ram, 0xda02a8, 4), (ram, 0xda02ac, 4), (ram, 0xda02b0, 4), (ram, 0xda02b4, 4), (ram, 0xda02b8, 4), (ram, 0xda02c0, 8)) |  | (ram, 0x76b4e4, 8), (unique, 0x10000293, 8), (ram, 0xda0290, 8), (r... | inferred |
| 331 | 0x76bea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 332 | 0x76bea4 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xbb, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xbb, 4) | inferred |
| 333 | 0x76bea4 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xbb, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xbb, 4) | inferred |
| 334 | 0x76bea4 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xbb, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xbb, 4) | inferred |
| 335 | 0x76bea4 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xbb, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xbb, 4) | inferred |
| 336 | 0x76bea4 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xbb, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xbb, 4) | inferred |
| 337 | 0x76bea4 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xbb, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xbb, 4) | inferred |
| 338 | 0x76bea4 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xbb, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xbb, 4) | inferred |
| 339 | 0x76bea4 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xbb, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xbb, 4) | inferred |
| 340 | 0x76bea4 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xbb, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xbb, 4) | inferred |
| 341 | 0x76bea4 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xbb, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xbb, 4) | inferred |
| 342 | 0x76bea4 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xbb, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xbb, 4) | inferred |
| 343 | 0x76bea4 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xbb, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xbb, 4) | inferred |
| 344 | 0x76bea4 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xbb, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xbb, 4) | inferred |
| 345 | 0x76bea4 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xbb, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xbb, 4) | inferred |
| 346 | 0x76bea4 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xbb, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xbb, 4) | inferred |
| 347 | 0x76bea4 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 348 | 0x76bea4 | (unique, 0x10000293, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 4)) | (unique, 0x10000293, 8) | (unique, 0x10000037, 8), (const, 0x0, 4) | inferred |
| 349 | 0x76bea8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 350 | 0x76bea8 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 351 | 0x76bea8 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 352 | 0x76bea8 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 353 | 0x76bea8 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 354 | 0x76bea8 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 355 | 0x76bea8 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 356 | 0x76bea8 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 357 | 0x76bea8 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 358 | 0x76bea8 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 359 | 0x76bea8 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 360 | 0x76bea8 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 361 | 0x76bea8 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 362 | 0x76bea8 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 363 | 0x76bea8 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 364 | 0x76bea8 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 365 | 0x76bec4 | return  |  | (const, 0x0, 8) | inferred |
| 366 | 0x76bec4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 367 | 0x76bec4 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 368 | 0x76bec4 | (ram, 0xda02a4, 4) = copy((ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4) | inferred |
| 369 | 0x76bec4 | (ram, 0xda02a8, 4) = copy((ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4) | inferred |
| 370 | 0x76bec4 | (ram, 0xda02ac, 4) = copy((ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4) | inferred |
| 371 | 0x76bec4 | (ram, 0xda02b0, 4) = copy((ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4) | inferred |
| 372 | 0x76bec4 | (ram, 0xda02b4, 4) = copy((ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4) | inferred |
| 373 | 0x76bec4 | (ram, 0xda02b8, 4) = copy((ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4) | inferred |
| 374 | 0x76bec4 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 375 | 0x76bec4 | (ram, 0xda02d8, 8) = copy((ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8) | inferred |
| 376 | 0x76bec4 | (ram, 0xda0320, 8) = copy((ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8) | inferred |
| 377 | 0x76bec4 | (ram, 0xda0368, 8) = copy((ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8) | inferred |
| 378 | 0x76bec4 | (ram, 0xda03b0, 8) = copy((ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8) | inferred |
| 379 | 0x76bec4 | (ram, 0xda03f8, 8) = copy((ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8) | inferred |
| 380 | 0x76bec4 | (ram, 0xda0440, 8) = copy((ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8) | inferred |
| 381 | 0x76bec4 | (ram, 0xda0488, 8) = copy((ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8) | inferred |
| 382 | 0x76bec4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 383 | 0x76bec4 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 384 | 0x76bec4 | (ram, 0xda02a4, 4) = copy((ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4) | inferred |
| 385 | 0x76bec4 | (ram, 0xda02a8, 4) = copy((ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4) | inferred |
| 386 | 0x76bec4 | (ram, 0xda02ac, 4) = copy((ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4) | inferred |
| 387 | 0x76bec4 | (ram, 0xda02b0, 4) = copy((ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4) | inferred |
| 388 | 0x76bec4 | (ram, 0xda02b4, 4) = copy((ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4) | inferred |
| 389 | 0x76bec4 | (ram, 0xda02b8, 4) = copy((ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4) | inferred |
| 390 | 0x76bec4 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 391 | 0x76bec4 | (ram, 0xda02d8, 8) = copy((ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8) | inferred |
| 392 | 0x76bec4 | (ram, 0xda0320, 8) = copy((ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8) | inferred |
| 393 | 0x76bec4 | (ram, 0xda0368, 8) = copy((ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8) | inferred |
| 394 | 0x76bec4 | (ram, 0xda03b0, 8) = copy((ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8) | inferred |
| 395 | 0x76bec4 | (ram, 0xda03f8, 8) = copy((ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8) | inferred |
| 396 | 0x76bec4 | (ram, 0xda0440, 8) = copy((ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8) | inferred |
| 397 | 0x76bec4 | (ram, 0xda0488, 8) = copy((ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8) | inferred |
| 398 | 0x76bec4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x76bd28\n0x76bd6c"]
    BB1["Block 1\n0x76bdc4\n0x76bdcc"]
    BB2["Block 2\n0x76bd70\n0x76bd78"]
    BB3["Block 3\n0x76bdd0\n0x76bdd8"]
    BB4["Block 4\n0x76bd7c\n0x76bd84"]
    BB5["Block 5\n0x76bddc\n0x76bde4"]
    BB6["Block 6\n0x76bd88\n0x76bd90"]
    BB7["Block 7\n0x76bde8\n0x76bdf0"]
    BB8["Block 8\n0x76bd94\n0x76bd98"]
    BB9["Block 9\n0x76bdf4\n0x76be00"]
    BB10["Block 10\n0x76bd9c\n0x76bda0"]
    BB11["Block 11\n0x76be04\n0x76be10"]
    BB12["Block 12\n0x76bda4\n0x76bda8"]
    BB13["Block 13\n0x76be14\n0x76be1c"]
    BB14["Block 14\n0x76bdac\n0x76bdb0"]
    BB15["Block 15\n0x76bea8\n0x76bec4"]
    BB16["Block 16\n0x76bdb4\n0x76bdc0"]
    BB17["Block 17\n0x76be20\n0x76be2c"]
    BB18["Block 18\n0x76be40\n0x76be40"]
    BB19["Block 19\n0x76be30\n0x76be3c"]
    BB20["Block 20\n0x76be44\n0x76be80"]
    BB21["Block 21\n0x76be84\n0x76be84"]
    BB22["Block 22\n0x76be88\n0x76bea4"]
    BB23["Block 23\n0x76bea8\n0x76bec4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB23
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76bd28 | 0x76bd6c | 0 | 2 |
| 1 | 0x76bdc4 | 0x76bdcc | 1 | 1 |
| 2 | 0x76bd70 | 0x76bd78 | 1 | 2 |
| 3 | 0x76bdd0 | 0x76bdd8 | 1 | 1 |
| 4 | 0x76bd7c | 0x76bd84 | 1 | 2 |
| 5 | 0x76bddc | 0x76bde4 | 1 | 1 |
| 6 | 0x76bd88 | 0x76bd90 | 1 | 2 |
| 7 | 0x76bde8 | 0x76bdf0 | 1 | 1 |
| 8 | 0x76bd94 | 0x76bd98 | 1 | 2 |
| 9 | 0x76bdf4 | 0x76be00 | 1 | 1 |
| 10 | 0x76bd9c | 0x76bda0 | 1 | 2 |
| 11 | 0x76be04 | 0x76be10 | 1 | 1 |
| 12 | 0x76bda4 | 0x76bda8 | 1 | 2 |
| 13 | 0x76be14 | 0x76be1c | 1 | 1 |
| 14 | 0x76bdac | 0x76bdb0 | 1 | 2 |
| 15 | 0x76bea8 | 0x76bec4 | 1 | 0 |
| 16 | 0x76bdb4 | 0x76bdc0 | 1 | 1 |
| 17 | 0x76be20 | 0x76be2c | 8 | 2 |
| 18 | 0x76be40 | 0x76be40 | 1 | 1 |
| 19 | 0x76be30 | 0x76be3c | 1 | 1 |
| 20 | 0x76be44 | 0x76be80 | 2 | 2 |
| 21 | 0x76be84 | 0x76be84 | 1 | 2 |
| 22 | 0x76be88 | 0x76bea4 | 1 | 1 |
| 23 | 0x76bea8 | 0x76bec4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x76bd28\n0x76bd6f"]
    BB1["Block 1\n0x76bd70\n0x76bd7b"]
    BB2["Block 2\n0x76bd7c\n0x76bd87"]
    BB3["Block 3\n0x76bd88\n0x76bd93"]
    BB4["Block 4\n0x76bd94\n0x76bd9b"]
    BB5["Block 5\n0x76bd9c\n0x76bda3"]
    BB6["Block 6\n0x76bda4\n0x76bdab"]
    BB7["Block 7\n0x76bdac\n0x76bdb3"]
    BB8["Block 8\n0x76bdb4\n0x76bdc3"]
    BB9["Block 9\n0x76bdc4\n0x76bdcf"]
    BB10["Block 10\n0x76bdd0\n0x76bddb"]
    BB11["Block 11\n0x76bddc\n0x76bde7"]
    BB12["Block 12\n0x76bde8\n0x76bdf3"]
    BB13["Block 13\n0x76bdf4\n0x76be03"]
    BB14["Block 14\n0x76be04\n0x76be13"]
    BB15["Block 15\n0x76be14\n0x76be1f"]
    BB16["Block 16\n0x76be20\n0x76be2f"]
    BB17["Block 17\n0x76be30\n0x76be3f"]
    BB18["Block 18\n0x76be40\n0x76be43"]
    BB19["Block 19\n0x76be44\n0x76be83"]
    BB20["Block 20\n0x76be84\n0x76be87"]
    BB21["Block 21\n0x76be88\n0x76bea7"]
    BB22["Block 22\n0x76bea8\n0x76bec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76bd28 | 0x76bd6f | 18 |
| 1 | 0x76bd70 | 0x76bd7b | 3 |
| 2 | 0x76bd7c | 0x76bd87 | 3 |
| 3 | 0x76bd88 | 0x76bd93 | 3 |
| 4 | 0x76bd94 | 0x76bd9b | 2 |
| 5 | 0x76bd9c | 0x76bda3 | 2 |
| 6 | 0x76bda4 | 0x76bdab | 2 |
| 7 | 0x76bdac | 0x76bdb3 | 2 |
| 8 | 0x76bdb4 | 0x76bdc3 | 4 |
| 9 | 0x76bdc4 | 0x76bdcf | 3 |
| 10 | 0x76bdd0 | 0x76bddb | 3 |
| 11 | 0x76bddc | 0x76bde7 | 3 |
| 12 | 0x76bde8 | 0x76bdf3 | 3 |
| 13 | 0x76bdf4 | 0x76be03 | 4 |
| 14 | 0x76be04 | 0x76be13 | 4 |
| 15 | 0x76be14 | 0x76be1f | 3 |
| 16 | 0x76be20 | 0x76be2f | 4 |
| 17 | 0x76be30 | 0x76be3f | 4 |
| 18 | 0x76be40 | 0x76be43 | 1 |
| 19 | 0x76be44 | 0x76be83 | 16 |
| 20 | 0x76be84 | 0x76be87 | 1 |
| 21 | 0x76be88 | 0x76bea7 | 8 |
| 22 | 0x76bea8 | 0x76bec7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 0 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Label | char * |
| parameter | Duration | typedef UInt32 dword |
| parameter | pText | GxtChar * |
| parameter | bAddToPrevBriefs | bool |
| parameter | Colour | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0x10000247, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000024f, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| global_write | addr: (unique, 0x1000025f, 8) |
| global_write | addr: (unique, 0x10000267, 8) |
| global_write | addr: (unique, 0x1000026f, 8) |
| global_write | addr: (unique, 0x10000277, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| call_arg | callee: (ram, 0x76b4e4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessage["AddMessage"]
    AddMessage_caller["AddMessage"]
    AddMessage_caller --> AddMessage
    strncpy_callee["strncpy"]
    AddMessage -->|"call"| strncpy_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    AddMessage -->|"call"| AddToPreviousBriefArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMessage` | `CMessages` | `0x328460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x76be38` | No | Yes | strncpy |
| `AddToPreviousBriefArray` | `CMessages` | `0x76b4e4` | `0x76bea4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9452e0` | — | — | DATA | No | Yes |
| `0x32846c` | CMessages::AddMessage | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884730` | — | — | INDIRECTION | No | Yes |
| `0x902030` | — | — | DATA | No | Yes |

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

