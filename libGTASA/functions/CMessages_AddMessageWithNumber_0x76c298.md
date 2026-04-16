# Function: `AddMessageWithNumber`

> **Qualified Name:** `CMessages::AddMessageWithNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c298` |
| **Signature** | `void AddMessageWithNumber(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6, bool bAddToPrevBriefs)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x76c298` .. `0x76c493` |

## Function Metadata

**Comment:**

messages.cpp:952
DWARF DIE: 10ae3b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76c298
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddMessageWithNumber(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6, bool bAddToPrevBriefs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertNumberInString @ 0x76b744 | CMessages
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: AddToPreviousBriefArray @ 0x76b4e4 | CMessages
 * TYPE: bool | bool
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 */

/* messages.cpp:952
   DWARF DIE: 10ae3b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::AddMessageWithNumber
               (char *Label,GxtChar *pText,UInt32 Duration,UInt16 Colour,Int32 NumToInsert,
               Int32 NumToInsert2,Int32 NumToInsert3,Int32 NumToInsert4,Int32 NumToInsert5,
               Int32 NumToInsert6,bool bAddToPrevBriefs)

{
  bool bVar1;
  uint32 uVar2;
  long lVar3;
  GxtChar **ppGVar4;
  GxtChar aGStack_6a0 [800];
  
                    /* Unresolved local var: GxtChar[800] TestString@[DW_OP_breg31(sp): +48]
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: UInt16 StringLength@[???] */
  InsertNumberInString
            (pText,NumToInsert,NumToInsert2,NumToInsert3,NumToInsert4,NumToInsert5,NumToInsert6,
             aGStack_6a0);
  ppGVar4 = &BriefMessages[0].pMessage;
  if (BriefMessages[0].pMessage == (GxtChar *)0x0) {
    bVar1 = false;
    lVar3 = 0;
  }
  else {
    ppGVar4 = &BriefMessages[1].pMessage;
    if (BriefMessages[1].pMessage == (GxtChar *)0x0) {
      bVar1 = true;
      lVar3 = 1;
    }
    else {
      ppGVar4 = &BriefMessages[2].pMessage;
      if (BriefMessages[2].pMessage == (GxtChar *)0x0) {
        bVar1 = true;
        lVar3 = 2;
      }
      else {
        ppGVar4 = &BriefMessages[3].pMessage;
        if (BriefMessages[3].pMessage == (GxtChar *)0x0) {
          bVar1 = true;
          lVar3 = 3;
        }
        else if (BriefMessages[4].pMessage == (GxtChar *)0x0) {
          ppGVar4 = &BriefMessages[4].pMessage;
          bVar1 = true;
          lVar3 = 4;
        }
        else if (BriefMessages[5].pMessage == (GxtChar *)0x0) {
          ppGVar4 = &BriefMessages[5].pMessage;
          bVar1 = true;
          lVar3 = 5;
        }
        else if (BriefMessages[6].pMessage == (GxtChar *)0x0) {
          ppGVar4 = &BriefMessages[6].pMessage;
          bVar1 = true;
          lVar3 = 6;
        }
        else {
          if (BriefMessages[7].pMessage != (GxtChar *)0x0) {
            return;
          }
          ppGVar4 = &BriefMessages[7].pMessage;
          bVar1 = true;
          lVar3 = 7;
        }
      }
    }
  }
  if (Label == (char *)0x0) {
    BriefMessages[lVar3].TextLabel[0] = '\0';
  }
  else {
    strncpy(BriefMessages[lVar3].TextLabel,Label,8);
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  BriefMessages[lVar3].TextLabel[7] = '\0';
  *ppGVar4 = pText;
  BriefMessages[lVar3].NumberToInsert = NumToInsert;
  BriefMessages[lVar3].NumberToInsert2 = NumToInsert2;
  uVar2 = CTimer::m_snTimeInMilliseconds;
  BriefMessages[lVar3].Colour = Colour;
  BriefMessages[lVar3].NumberToInsert6 = NumToInsert6;
  BriefMessages[lVar3].NumberToInsert3 = NumToInsert3;
  BriefMessages[lVar3].pShortMessage = (GxtChar *)0x0;
  *(bool *)(lVar3 * 0x48 + 0xda02c8) = bAddToPrevBriefs;
  BriefMessages[lVar3].NumberToInsert4 = NumToInsert4;
  BriefMessages[lVar3].NumberToInsert5 = NumToInsert5;
  BriefMessages[lVar3].Duration = Duration;
  BriefMessages[lVar3].WhenStarted = uVar2;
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
| 0 | `0x76c2dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff960, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76c300` | **CALL** | `` | `(ram, 0x76b744, 8), (register, 0x4008, 8), (register, 0x4020, 4), (re...` | Direct function call |
| 2 | `0x76c300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x76c300` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x76c300` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x76c300` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x76c300` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x76c300` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x76c300` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x76c300` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x76c300` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x76c300` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x76c300` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x76c300` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76c300` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x76c300` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x76c300` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x76c300` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x76c310` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76c310` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76c31c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0290, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x76c31c` | **CBRANCH** | `` | `(ram, 0x76c374, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x76c324` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x76c324` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x76c324` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x76c328` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda02d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x76c328` | **CBRANCH** | `` | `(ram, 0x76c380, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x76c330` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76c330` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x76c330` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x76c334` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0320, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x76c334` | **CBRANCH** | `` | `(ram, 0x76c38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x76c33c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76c33c` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x76c33c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x76c340` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0368, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x76c340` | **CBRANCH** | `` | `(ram, 0x76c398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x76c348` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda03b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x76c348` | **CBRANCH** | `` | `(ram, 0x76c3a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x76c350` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda03f8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x76c350` | **CBRANCH** | `` | `(ram, 0x76c3b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x76c358` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0440, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x76c358` | **CBRANCH** | `` | `(ram, 0x76c3c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x76c360` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xda0488, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x76c360` | **CBRANCH** | `` | `(ram, 0x76c474, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x76c364` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x76c364` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x76c364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76c368` | **COPY** | `(unique, 0x10000075, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x76c36c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 50 | `0x76c370` | **BRANCH** | `` | `(ram, 0x76c3d0, 1)` | Unconditional jump to target address |
| 51 | `0x76c374` | **COPY** | `(unique, 0x1000006e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x76c378` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x76c37c` | **BRANCH** | `` | `(ram, 0x76c3d0, 1)` | Unconditional jump to target address |
| 54 | `0x76c380` | **COPY** | `(unique, 0x1000006f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x76c384` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 56 | `0x76c388` | **BRANCH** | `` | `(ram, 0x76c3d0, 1)` | Unconditional jump to target address |
| 57 | `0x76c38c` | **COPY** | `(unique, 0x10000070, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x76c390` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 59 | `0x76c394` | **BRANCH** | `` | `(ram, 0x76c3d0, 1)` | Unconditional jump to target address |
| 60 | `0x76c398` | **COPY** | `(unique, 0x10000071, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x76c39c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 62 | `0x76c3a0` | **BRANCH** | `` | `(ram, 0x76c3d0, 1)` | Unconditional jump to target address |
| 63 | `0x76c3a4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x76c3a4` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x76c3a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76c3a8` | **COPY** | `(unique, 0x10000072, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x76c3ac` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 68 | `0x76c3b0` | **BRANCH** | `` | `(ram, 0x76c3d0, 1)` | Unconditional jump to target address |
| 69 | `0x76c3b4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x76c3b4` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000160, 8), (const, 0x5, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x76c3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x76c3b8` | **COPY** | `(unique, 0x10000073, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x76c3bc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 74 | `0x76c3c0` | **BRANCH** | `` | `(ram, 0x76c3d0, 1)` | Unconditional jump to target address |
| 75 | `0x76c3c4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x76c3c4` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000168, 8), (const, 0x6, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x76c3c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x76c3c8` | **COPY** | `(unique, 0x10000074, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x76c3cc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 80 | `0x76c3d0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x76c3d0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x76c3d0` | **MULTIEQUAL** | `(unique, 0x1000006d, 1)` | `(unique, 0x10000075, 1), (unique, 0x10000074, 1), (unique, 0x10000073...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x76c3d8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x76c3d8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000078, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x76c3e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x76c3e0` | **CBRANCH** | `` | `(ram, 0x76c3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x76c3f0` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000031c, 8), (register, 0x4000, 8), (...` | Direct function call |
| 88 | `0x76c3f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x76c3f0` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x76c3f0` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x76c3f8` | **BRANCH** | `` | `(ram, 0x76c400, 1)` | Unconditional jump to target address |
| 106 | `0x76c3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x76c3fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x76c3fc` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x76c3fc` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x76c400` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x76c408` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4098, 8), (const, 0x48, 8)` | Integer multiplication |
| 141 | `0x76c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 142 | `0x76c414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x76c414` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x76c414` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x76c414` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x76c414` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x76c414` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x76c414` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x76c414` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x76c414` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x76c414` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x76c414` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x76c414` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x76c414` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x76c414` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x76c414` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x76c414` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x76c414` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x76c414` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000088, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x76c414` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x76c414` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000260, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x76c418` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 163 | `0x76c418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x76c418` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x76c418` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x76c418` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x76c418` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x76c418` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x76c418` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x76c418` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x76c418` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x76c418` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x76c418` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x76c418` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x76c418` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x76c418` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x76c418` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x76c418` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x76c41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 180 | `0x76c41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 181 | `0x76c41c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x76c41c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x76c41c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x76c41c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x76c41c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x76c41c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x76c41c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x76c41c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x76c41c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x76c41c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x76c41c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x76c41c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x76c41c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x76c41c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x76c41c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x76c41c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x76c41c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x76c41c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x76c41c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x76c41c` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x100000d0, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x76c41c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000270, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x76c41c` | **PTRADD** | `(unique, 0x10000280, 8)` | `(unique, 0x100000e0, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x76c41c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000280, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x76c41c` | **COPY** | `(unique, 0x10000318, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 220 | `0x76c428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 221 | `0x76c428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x76c428` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x76c428` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x76c428` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x76c428` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x76c428` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x76c428` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x76c428` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x76c428` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x76c428` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x76c428` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x76c428` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x76c428` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x76c428` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x76c428` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x76c428` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x76c428` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x76c428` | **PTRADD** | `(unique, 0x10000290, 8)` | `(unique, 0x100000a0, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x76c428` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000290, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x76c42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x8, 4)` | Store value to memory address |
| 241 | `0x76c42c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x76c42c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x76c42c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x76c42c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x76c42c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x76c42c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x76c42c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x76c42c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x76c42c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x76c42c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x76c42c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x76c42c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x76c42c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x76c42c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x76c42c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x76c42c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x76c42c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x76c42c` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000120, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x76c42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x76c430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4)` | Store value to memory address |
| 261 | `0x76c430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x76c430` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x76c430` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x76c430` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x76c430` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x76c430` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x76c430` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x76c430` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x76c430` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x76c430` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x76c430` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x76c430` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x76c430` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x76c430` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x76c430` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x76c430` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x76c430` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x76c430` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(unique, 0x100000f0, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x76c430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x76c438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 281 | `0x76c438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x76c438` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x76c438` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x76c438` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x76c438` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x76c438` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x76c438` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x76c438` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x76c438` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x76c438` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x76c438` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x76c438` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x76c438` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x76c438` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x76c438` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x76c438` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x76c438` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x76c438` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000130, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x76c438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x76c43c` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xda02c8, 8)` | Integer addition |
| 301 | `0x76c43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000324, 8), (stack, 0x10, 1)` | Store value to memory address |
| 302 | `0x76c43c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x76c43c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x76c43c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x76c43c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x76c43c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x76c43c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x76c43c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x76c43c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x76c43c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x76c43c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x76c43c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x76c43c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x76c43c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x76c43c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x76c43c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x76c43c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x76c43c` | **CAST** | `(unique, 0x10000324, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 319 | `0x76c440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4038, 4)` | Store value to memory address |
| 320 | `0x76c440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0x0, 4)` | Store value to memory address |
| 321 | `0x76c440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x76c440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x76c440` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x76c440` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x76c440` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x76c440` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x76c440` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x76c440` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x76c440` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x76c440` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x76c440` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x76c440` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x76c440` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x76c440` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x76c440` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x76c440` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x76c440` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x76c440` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x76c440` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x76c440` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x76c440` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x76c440` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x76c440` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x76c440` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x76c440` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x76c440` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x76c440` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x76c440` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x76c440` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x76c440` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x76c440` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x76c440` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x76c440` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x76c440` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x76c440` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000100, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x76c440` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x76c440` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000110, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x76c440` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002e0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x76c448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 360 | `0x76c448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000318, 4)` | Store value to memory address |
| 361 | `0x76c448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x76c448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x76c448` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x76c448` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x76c448` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x76c448` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x76c448` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x76c448` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x76c448` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x76c448` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x76c448` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x76c448` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x76c448` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x76c448` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x76c448` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x76c448` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x76c448` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x76c448` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x76c448` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x76c448` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x76c448` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x76c448` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x76c448` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x76c448` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x76c448` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x76c448` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x76c448` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x76c448` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x76c448` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x76c448` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x76c448` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x76c448` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x76c448` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x76c448` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x76c448` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x100000b0, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x76c448` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002f0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x76c448` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100000c0, 8), (register, 0x4098, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x76c448` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000300, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x76c44c` | **CBRANCH** | `` | `(ram, 0x76c474, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| 400 | `0x76c44c` | **BOOL_NEGATE** | `(unique, 0x10000076, 1)` | `(unique, 0x1000006d, 1)` | Boolean NOT (logical negation) |
| 401 | `0x76c450` | **CBRANCH** | `` | `(ram, 0x76c474, 1), (stack, 0x10, 1)` | Conditional branch based on boolean condition |
| 402 | `0x76c470` | **CALL** | `` | `(ram, 0x76b4e4, 8), (unique, 0x1000032c, 8), (ram, 0xda0290, 8), (ram...` | Direct function call |
| 403 | `0x76c470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x76c470` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x76c470` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x76c470` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x76c470` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x76c470` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x76c470` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x76c470` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x76c470` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x76c470` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x76c470` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x76c470` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x76c470` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x76c470` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x76c470` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x76c470` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x76c470` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x76c470` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x76c474` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x76c490` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 438 | `0x76c490` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 439 | `0x76c490` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 440 | `0x76c490` | **COPY** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4)` | Direct copy/assignment of a value |
| 441 | `0x76c490` | **COPY** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4)` | Direct copy/assignment of a value |
| 442 | `0x76c490` | **COPY** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4)` | Direct copy/assignment of a value |
| 443 | `0x76c490` | **COPY** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4)` | Direct copy/assignment of a value |
| 444 | `0x76c490` | **COPY** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4)` | Direct copy/assignment of a value |
| 445 | `0x76c490` | **COPY** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4)` | Direct copy/assignment of a value |
| 446 | `0x76c490` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 447 | `0x76c490` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 448 | `0x76c490` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 449 | `0x76c490` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 450 | `0x76c490` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 451 | `0x76c490` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 452 | `0x76c490` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 453 | `0x76c490` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |
| 454 | `0x76c490` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 455 | `0x76c490` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 456 | `0x76c490` | **COPY** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4)` | Direct copy/assignment of a value |
| 457 | `0x76c490` | **COPY** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4)` | Direct copy/assignment of a value |
| 458 | `0x76c490` | **COPY** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4)` | Direct copy/assignment of a value |
| 459 | `0x76c490` | **COPY** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4)` | Direct copy/assignment of a value |
| 460 | `0x76c490` | **COPY** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4)` | Direct copy/assignment of a value |
| 461 | `0x76c490` | **COPY** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4)` | Direct copy/assignment of a value |
| 462 | `0x76c490` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 463 | `0x76c490` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 464 | `0x76c490` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 465 | `0x76c490` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 466 | `0x76c490` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 467 | `0x76c490` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 468 | `0x76c490` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 469 | `0x76c490` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |
| 470 | `0x76c490` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000006d, 1) | ? | — | 722 | 731 | 9 |
| bVar1 | (unique, 0x1000006e, 1) | ? | — | 722 | 723 | 1 |
| bVar1 | (unique, 0x1000006f, 1) | ? | — | 722 | 724 | 2 |
| bVar1 | (unique, 0x10000070, 1) | ? | — | 722 | 725 | 3 |
| bVar1 | (unique, 0x10000071, 1) | ? | — | 722 | 726 | 4 |
| bVar1 | (unique, 0x10000072, 1) | ? | — | 722 | 727 | 5 |
| bVar1 | (unique, 0x10000073, 1) | ? | — | 722 | 728 | 6 |
| bVar1 | (unique, 0x10000074, 1) | ? | — | 722 | 729 | 7 |
| bVar1 | (unique, 0x10000075, 1) | ? | — | 722 | 730 | 8 |
| pText | (register, 0x4008, 8) | ? | — | 75 | 171 | 96 |
| Label | (register, 0x4000, 8) | ? | — | 143 | 149 | 6 |
| Colour | (register, 0x4018, 2) | ? | — | 186 | 186 | 0 |
| Duration | (register, 0x4010, 4) | ? | — | 212 | 212 | 0 |
| NumToInsert2 | (register, 0x4028, 4) | ? | — | 75 | 177 | 102 |
| NumToInsert | (register, 0x4020, 4) | ? | — | 75 | 175 | 100 |
| NumToInsert4 | (register, 0x4038, 4) | ? | — | 75 | 203 | 128 |
| NumToInsert3 | (register, 0x4030, 4) | ? | — | 75 | 190 | 115 |
| NumToInsert6 | (stack, 0x8, 4) | ? | — | 75 | 188 | 113 |
| ppGVar4 | (unique, 0x23700, 8) | ? | — | 545 | 1127 | 582 |
| ppGVar4 | (unique, 0x23700, 8) | ? | — | 545 | 1133 | 588 |
| ppGVar4 | (unique, 0x23700, 8) | ? | — | 545 | 1131 | 586 |
| ppGVar4 | (unique, 0x23700, 8) | ? | — | 545 | 1129 | 584 |
| ppGVar4 | (register, 0x40a0, 8) | ? | — | 171 | 545 | 374 |
| ppGVar4 | (register, 0x40a0, 8) | ? | — | 545 | 1125 | 580 |
| ppGVar4 | (register, 0x40a0, 8) | ? | — | 545 | 1123 | 578 |
| ppGVar4 | (register, 0x40a0, 8) | ? | — | 545 | 1121 | 576 |
| ppGVar4 | (register, 0x40a0, 8) | ? | — | 545 | 1119 | 574 |
| NumToInsert5 | (stack, 0x0, 4) | ? | — | 75 | 205 | 130 |
| uVar2 | (unique, 0x10000318, 4) | ? | — | 214 | 1170 | 956 |
| bAddToPrevBriefs | (stack, 0x10, 1) | ? | — | 199 | 221 | 22 |
| lVar3 | (register, 0x4098, 8) | ? | — | 161 | 1167 | 1006 |
| lVar3 | (register, 0x4098, 8) | ? | — | 133 | 543 | 410 |
| lVar3 | (register, 0x4098, 8) | ? | — | 315 | 543 | 228 |
| lVar3 | (register, 0x4098, 8) | ? | — | 324 | 543 | 219 |
| lVar3 | (register, 0x4098, 8) | ? | — | 334 | 543 | 209 |
| lVar3 | (register, 0x4098, 8) | ? | — | 339 | 543 | 204 |
| lVar3 | (register, 0x4098, 8) | ? | — | 342 | 543 | 201 |
| lVar3 | (register, 0x4098, 8) | ? | — | 345 | 543 | 198 |
| lVar3 | (register, 0x4098, 8) | ? | — | 349 | 543 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | GxtChar * | 1 |
| Label | char * | 1 |
| Colour | typedef UInt16 word | 1 |
| Duration | typedef UInt32 dword | 1 |
| NumToInsert2 | typedef Int32 sdword | 1 |
| NumToInsert | typedef Int32 sdword | 1 |
| NumToInsert4 | typedef Int32 sdword | 1 |
| NumToInsert3 | typedef Int32 sdword | 1 |
| NumToInsert6 | typedef Int32 sdword | 1 |
| NumToInsert5 | typedef Int32 sdword | 1 |
| bAddToPrevBriefs | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000006d, 1) | 0x76c3d0 | BOOL_NEGATE@0x76c44c |
| ppGVar4 | (register, 0x40a0, 8) | 0x76c3d0 | STORE@0x76c418 |
| lVar3 | (register, 0x4098, 8) | 0x76c3d0 | PTRADD@0x76c3d8, INT_MULT@0x76c408, PTRADD@0x76c414, PTRADD@0x76c41c, PTRADD@0x76c41c, ... |

### SSA Def-Use Graph

Nodes: 39 | Edges: 88

## Decompiler AST

Nodes: 967 | Edges: 966

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76c298 | — |
| block_1 | BlockNode | B1 | 0x76c374 | — |
| block_2 | BlockNode | B2 | 0x76c320 | — |
| block_3 | BlockNode | B3 | 0x76c380 | — |
| block_4 | BlockNode | B4 | 0x76c32c | — |
| block_5 | BlockNode | B5 | 0x76c38c | — |
| block_6 | BlockNode | B6 | 0x76c338 | — |
| block_7 | BlockNode | B7 | 0x76c398 | — |
| block_8 | BlockNode | B8 | 0x76c344 | — |
| block_9 | BlockNode | B9 | 0x76c3a4 | — |
| block_10 | BlockNode | B10 | 0x76c34c | — |
| block_11 | BlockNode | B11 | 0x76c3b4 | — |
| block_12 | BlockNode | B12 | 0x76c354 | — |
| block_13 | BlockNode | B13 | 0x76c3c4 | — |
| block_14 | BlockNode | B14 | 0x76c35c | — |
| block_15 | BlockNode | B15 | 0x76c474 | — |
| block_16 | BlockNode | B16 | 0x76c364 | — |
| block_17 | BlockNode | B17 | 0x76c3d0 | — |
| block_18 | BlockNode | B18 | 0x76c3fc | — |
| block_19 | BlockNode | B19 | 0x76c3e4 | — |
| block_20 | BlockNode | B20 | 0x76c400 | — |
| block_21 | BlockNode | B21 | 0x76c450 | — |
| block_22 | BlockNode | B22 | 0x76c454 | — |
| block_23 | BlockNode | B23 | 0x76c474 | — |
| stmt_0 | StmtNode | assignment | 0x76c2dc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff960, 8) | — | — |
| stmt_2 | StmtNode | call | 0x76c300 | 1 |
| expr_3 | ExprNode | None (ram, 0x76b744, 8), (register, 0x4008, 8), (register, 0x4020, 4), (regis... | — | — |
| stmt_4 | StmtNode | assignment | 0x76c300 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x76c300 | 3 |
| expr_7 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x4b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76c300 | 4 |
| expr_9 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x4b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x76c300 | 5 |
| expr_11 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x4b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76c300 | 6 |
| expr_13 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x4b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76c300 | 7 |
| expr_15 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x4b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76c300 | 8 |
| expr_17 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x4b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76c300 | 9 |
| expr_19 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x4b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76c300 | 10 |
| expr_21 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x4b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76c300 | 11 |
| expr_23 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76c300 | 12 |
| expr_25 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x4b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76c300 | 13 |
| expr_27 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x4b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76c300 | 14 |
| expr_29 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x4b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x76c300 | 15 |
| expr_31 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76c300 | 16 |
| expr_33 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x4b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x76c300 | 17 |
| expr_35 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x76c310 | 18 |
| expr_37 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76c310 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76c31c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0290, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x76c31c | 21 |
| expr_43 | ExprNode | None (ram, 0x76c374, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x76c324 | 22 |
| expr_45 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76c324 | 23 |
| expr_47 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_48 | StmtNode | assignment | 0x76c324 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76c328 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (ram, 0xda02d8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x76c328 | 26 |
| expr_53 | ExprNode | None (ram, 0x76c380, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x76c330 | 27 |
| expr_55 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76c330 | 28 |
| expr_57 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x76c330 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000198, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76c334 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0320, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x76c334 | 31 |
| expr_63 | ExprNode | None (ram, 0x76c38c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x76c33c | 32 |
| expr_65 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76c33c | 33 |
| expr_67 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_68 | StmtNode | assignment | 0x76c33c | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76c340 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0368, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x76c340 | 36 |
| expr_73 | ExprNode | None (ram, 0x76c398, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x76c348 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (ram, 0xda03b0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x76c348 | 38 |
| expr_77 | ExprNode | None (ram, 0x76c3a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x76c350 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (ram, 0xda03f8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x76c350 | 40 |
| expr_81 | ExprNode | None (ram, 0x76c3b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x76c358 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0440, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x76c358 | 42 |
| expr_85 | ExprNode | None (ram, 0x76c3c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x76c360 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (ram, 0xda0488, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x76c360 | 44 |
| expr_89 | ExprNode | None (ram, 0x76c474, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x76c364 | 45 |
| expr_91 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76c364 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_94 | StmtNode | assignment | 0x76c364 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76c368 | 48 |
| expr_97 | ExprNode | (unique, 0x10000075, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x76c36c | 49 |
| expr_99 | ExprNode | (register, 0x4098, 8) (const, 0x7, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x76c370 | 50 |
| expr_101 | ExprNode | None (ram, 0x76c3d0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x76c374 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006e, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x76c378 | 52 |
| expr_105 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x76c37c | 53 |
| expr_107 | ExprNode | None (ram, 0x76c3d0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x76c380 | 54 |
| expr_109 | ExprNode | (unique, 0x1000006f, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x76c384 | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x76c388 | 56 |
| expr_113 | ExprNode | None (ram, 0x76c3d0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x76c38c | 57 |
| expr_115 | ExprNode | (unique, 0x10000070, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x76c390 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x76c394 | 59 |
| expr_119 | ExprNode | None (ram, 0x76c3d0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x76c398 | 60 |
| expr_121 | ExprNode | (unique, 0x10000071, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x76c39c | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (const, 0x3, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x76c3a0 | 62 |
| expr_125 | ExprNode | None (ram, 0x76c3d0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x76c3a4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76c3a4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_130 | StmtNode | assignment | 0x76c3a4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c8, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76c3a8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000072, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x76c3ac | 67 |
| expr_135 | ExprNode | (register, 0x4098, 8) (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x76c3b0 | 68 |
| expr_137 | ExprNode | None (ram, 0x76c3d0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x76c3b4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76c3b4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000160, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_142 | StmtNode | assignment | 0x76c3b4 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76c3b8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000073, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x76c3bc | 73 |
| expr_147 | ExprNode | (register, 0x4098, 8) (const, 0x5, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x76c3c0 | 74 |
| expr_149 | ExprNode | None (ram, 0x76c3d0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x76c3c4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000168, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76c3c4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000168, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_154 | StmtNode | assignment | 0x76c3c4 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e8, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76c3c8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000074, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x76c3cc | 79 |
| expr_159 | ExprNode | (register, 0x4098, 8) (const, 0x6, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76c3d0 | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x76c3d0 | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x76c3d0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x10000075, 1), (unique, 0x10000074, 1), (un... | — | — |
| stmt_166 | StmtNode | assignment | 0x76c3d8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76c3d8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (unique, 0x10000078, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_170 | StmtNode | assignment | 0x76c3e0 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x76c3e0 | 86 |
| expr_173 | ExprNode | None (ram, 0x76c3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x76c3f0 | 87 |
| expr_175 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x1000031c, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_176 | StmtNode | assignment | 0x76c3f0 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76c3f0 | 89 |
| expr_179 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x95, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x76c3f0 | 90 |
| expr_181 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x95, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x76c3f0 | 91 |
| expr_183 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x95, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76c3f0 | 92 |
| expr_185 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x95, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76c3f0 | 93 |
| expr_187 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x95, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76c3f0 | 94 |
| expr_189 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x95, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x76c3f0 | 95 |
| expr_191 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x95, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x76c3f0 | 96 |
| expr_193 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x95, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x76c3f0 | 97 |
| expr_195 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x95, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x76c3f0 | 98 |
| expr_197 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x95, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x76c3f0 | 99 |
| expr_199 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x95, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x76c3f0 | 100 |
| expr_201 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x95, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x76c3f0 | 101 |
| expr_203 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x95, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x76c3f0 | 102 |
| expr_205 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x95, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x76c3f0 | 103 |
| expr_207 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x95, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x76c3f0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x76c3f8 | 105 |
| expr_211 | ExprNode | None (ram, 0x76c400, 1) | — | — |
| stmt_212 | StmtNode | store | 0x76c3fc | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x76c3fc | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x130, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x76c3fc | 108 |
| expr_217 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x130, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x76c3fc | 109 |
| expr_219 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x130, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x76c3fc | 110 |
| expr_221 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x130, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76c3fc | 111 |
| expr_223 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x130, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76c3fc | 112 |
| expr_225 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x130, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x76c3fc | 113 |
| expr_227 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x130, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x76c3fc | 114 |
| expr_229 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x130, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x76c3fc | 115 |
| expr_231 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x130, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x76c3fc | 116 |
| expr_233 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x130, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x76c3fc | 117 |
| expr_235 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x130, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x76c3fc | 118 |
| expr_237 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x130, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x76c3fc | 119 |
| expr_239 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x130, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x76c3fc | 120 |
| expr_241 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x130, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x76c3fc | 121 |
| expr_243 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x130, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x76c3fc | 122 |
| expr_245 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x130, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x76c3fc | 123 |
| expr_247 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x76c400 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x76c400 | 125 |
| expr_251 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x76c400 | 126 |
| expr_253 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x76c400 | 127 |
| expr_255 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x76c400 | 128 |
| expr_257 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x76c400 | 129 |
| expr_259 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x76c400 | 130 |
| expr_261 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x76c400 | 131 |
| expr_263 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x76c400 | 132 |
| expr_265 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76c400 | 133 |
| expr_267 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x76c400 | 134 |
| expr_269 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (ram, 0xda0320, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x76c400 | 135 |
| expr_271 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (ram, 0xda0368, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x76c400 | 136 |
| expr_273 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76c400 | 137 |
| expr_275 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x76c400 | 138 |
| expr_277 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (ram, 0xda0440, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x76c400 | 139 |
| expr_279 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (ram, 0xda0488, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x76c408 | 140 |
| expr_281 | ExprNode | (unique, 0x51700, 8) (register, 0x4098, 8), (const, 0x48, 8) | — | — |
| stmt_282 | StmtNode | store | 0x76c414 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x76c414 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x76c414 | 143 |
| expr_287 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xa9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x76c414 | 144 |
| expr_289 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xa9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x76c414 | 145 |
| expr_291 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xa9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x76c414 | 146 |
| expr_293 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xa9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x76c414 | 147 |
| expr_295 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xa9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x76c414 | 148 |
| expr_297 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xa9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x76c414 | 149 |
| expr_299 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xa9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76c414 | 150 |
| expr_301 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xa9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76c414 | 151 |
| expr_303 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xa9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76c414 | 152 |
| expr_305 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xa9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x76c414 | 153 |
| expr_307 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xa9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x76c414 | 154 |
| expr_309 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xa9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x76c414 | 155 |
| expr_311 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xa9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x76c414 | 156 |
| expr_313 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xa9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x76c414 | 157 |
| expr_315 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xa9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x76c414 | 158 |
| expr_317 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x76c414 | 159 |
| expr_319 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000088, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_320 | StmtNode | assignment | 0x76c414 | 160 |
| expr_321 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x76c414 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000260, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | store | 0x76c418 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x76c418 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x76c418 | 164 |
| expr_329 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xab, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x76c418 | 165 |
| expr_331 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xab, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x76c418 | 166 |
| expr_333 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xab, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x76c418 | 167 |
| expr_335 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xab, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x76c418 | 168 |
| expr_337 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xab, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x76c418 | 169 |
| expr_339 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xab, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x76c418 | 170 |
| expr_341 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xab, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x76c418 | 171 |
| expr_343 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xab, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x76c418 | 172 |
| expr_345 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xab, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x76c418 | 173 |
| expr_347 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xab, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x76c418 | 174 |
| expr_349 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xab, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x76c418 | 175 |
| expr_351 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xab, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x76c418 | 176 |
| expr_353 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xab, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x76c418 | 177 |
| expr_355 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xab, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76c418 | 178 |
| expr_357 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xab, 4) | — | — |
| stmt_358 | StmtNode | store | 0x76c41c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | — | — |
| stmt_360 | StmtNode | store | 0x76c41c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x76c41c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x76c41c | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x76c41c | 183 |
| expr_367 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xaf, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x76c41c | 184 |
| expr_369 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xb1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76c41c | 185 |
| expr_371 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xaf, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76c41c | 186 |
| expr_373 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xb1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76c41c | 187 |
| expr_375 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xaf, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76c41c | 188 |
| expr_377 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xb1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76c41c | 189 |
| expr_379 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xaf, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76c41c | 190 |
| expr_381 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xb1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76c41c | 191 |
| expr_383 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xaf, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76c41c | 192 |
| expr_385 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xb1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x76c41c | 193 |
| expr_387 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xaf, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76c41c | 194 |
| expr_389 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xb1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x76c41c | 195 |
| expr_391 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xaf, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x76c41c | 196 |
| expr_393 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xb1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x76c41c | 197 |
| expr_395 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xaf, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x76c41c | 198 |
| expr_397 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xb1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x76c41c | 199 |
| expr_399 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xaf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x76c41c | 200 |
| expr_401 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xb1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x76c41c | 201 |
| expr_403 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xaf, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x76c41c | 202 |
| expr_405 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xb1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x76c41c | 203 |
| expr_407 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xaf, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x76c41c | 204 |
| expr_409 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xb1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x76c41c | 205 |
| expr_411 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xaf, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x76c41c | 206 |
| expr_413 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xb1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x76c41c | 207 |
| expr_415 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xaf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x76c41c | 208 |
| expr_417 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xb1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x76c41c | 209 |
| expr_419 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xaf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x76c41c | 210 |
| expr_421 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xb1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x76c41c | 211 |
| expr_423 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xaf, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x76c41c | 212 |
| expr_425 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xb1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x76c41c | 213 |
| expr_427 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x76c41c | 214 |
| expr_429 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x76c41c | 215 |
| expr_431 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100000d0, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_432 | StmtNode | assignment | 0x76c41c | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000270, 8), (const, 0x1c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x76c41c | 217 |
| expr_435 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100000e0, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_436 | StmtNode | assignment | 0x76c41c | 218 |
| expr_437 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000280, 8), (const, 0x20, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x76c41c | 219 |
| expr_439 | ExprNode | (unique, 0x10000318, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_440 | StmtNode | store | 0x76c428 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x76c428 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x76c428 | 222 |
| expr_445 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xba, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x76c428 | 223 |
| expr_447 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xba, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x76c428 | 224 |
| expr_449 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xba, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x76c428 | 225 |
| expr_451 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xba, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x76c428 | 226 |
| expr_453 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xba, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76c428 | 227 |
| expr_455 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xba, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x76c428 | 228 |
| expr_457 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xba, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x76c428 | 229 |
| expr_459 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xba, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x76c428 | 230 |
| expr_461 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xba, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x76c428 | 231 |
| expr_463 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xba, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x76c428 | 232 |
| expr_465 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xba, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x76c428 | 233 |
| expr_467 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xba, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x76c428 | 234 |
| expr_469 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xba, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x76c428 | 235 |
| expr_471 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xba, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x76c428 | 236 |
| expr_473 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xba, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x76c428 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76c2dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff960, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff960, 8) | inferred |
| 1 | 0x76c300 | (ram, 0x76b744, 8)((register, 0x4008, 8), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4), (stack, 0x8, 4), (unique, 0x23700, 8)) |  | (ram, 0x76b744, 8), (register, 0x4008, 8), (register, 0x4020, 4), (... | inferred |
| 2 | 0x76c300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 3 | 0x76c300 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x4b, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x4b, 4) | inferred |
| 4 | 0x76c300 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x4b, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x4b, 4) | inferred |
| 5 | 0x76c300 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x4b, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x4b, 4) | inferred |
| 6 | 0x76c300 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x4b, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x4b, 4) | inferred |
| 7 | 0x76c300 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x4b, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x4b, 4) | inferred |
| 8 | 0x76c300 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x4b, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x4b, 4) | inferred |
| 9 | 0x76c300 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x4b, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x4b, 4) | inferred |
| 10 | 0x76c300 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x4b, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x4b, 4) | inferred |
| 11 | 0x76c300 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x4b, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x4b, 4) | inferred |
| 12 | 0x76c300 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x4b, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x4b, 4) | inferred |
| 13 | 0x76c300 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x4b, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x4b, 4) | inferred |
| 14 | 0x76c300 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x4b, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x4b, 4) | inferred |
| 15 | 0x76c300 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x4b, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x4b, 4) | inferred |
| 16 | 0x76c300 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x4b, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x4b, 4) | inferred |
| 17 | 0x76c300 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x4b, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x4b, 4) | inferred |
| 18 | 0x76c310 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 19 | 0x76c310 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 20 | 0x76c31c | (unique, 0x31600, 1) = int_equal((ram, 0xda0290, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0290, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76c31c | if ((unique, 0x31600, 1)) goto (ram, 0x76c374, 1) |  | (ram, 0x76c374, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x76c324 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 23 | 0x76c324 | (unique, 0x10000188, 8) = ptradd((unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 24 | 0x76c324 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 25 | 0x76c328 | (unique, 0x31600, 1) = int_equal((ram, 0xda02d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda02d8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x76c328 | if ((unique, 0x31600, 1)) goto (ram, 0x76c380, 1) |  | (ram, 0x76c380, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x76c330 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 28 | 0x76c330 | (unique, 0x10000198, 8) = ptradd((unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 29 | 0x76c330 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000198, 8), (const, 0x8, 8) | inferred |
| 30 | 0x76c334 | (unique, 0x31600, 1) = int_equal((ram, 0xda0320, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0320, 8), (const, 0x0, 8) | inferred |
| 31 | 0x76c334 | if ((unique, 0x31600, 1)) goto (ram, 0x76c38c, 1) |  | (ram, 0x76c38c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x76c33c | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 33 | 0x76c33c | (unique, 0x100001a8, 8) = ptradd((unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 34 | 0x76c33c | (register, 0x40a0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 35 | 0x76c340 | (unique, 0x31600, 1) = int_equal((ram, 0xda0368, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0368, 8), (const, 0x0, 8) | inferred |
| 36 | 0x76c340 | if ((unique, 0x31600, 1)) goto (ram, 0x76c398, 1) |  | (ram, 0x76c398, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x76c348 | (unique, 0x31600, 1) = int_equal((ram, 0xda03b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda03b0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x76c348 | if ((unique, 0x31600, 1)) goto (ram, 0x76c3a4, 1) |  | (ram, 0x76c3a4, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x76c350 | (unique, 0x31600, 1) = int_equal((ram, 0xda03f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda03f8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x76c350 | if ((unique, 0x31600, 1)) goto (ram, 0x76c3b4, 1) |  | (ram, 0x76c3b4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x76c358 | (unique, 0x31600, 1) = int_equal((ram, 0xda0440, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0440, 8), (const, 0x0, 8) | inferred |
| 42 | 0x76c358 | if ((unique, 0x31600, 1)) goto (ram, 0x76c3c4, 1) |  | (ram, 0x76c3c4, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x76c360 | (unique, 0x31400, 1) = int_notequal((ram, 0xda0488, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xda0488, 8), (const, 0x0, 8) | inferred |
| 44 | 0x76c360 | if ((unique, 0x31400, 1)) goto (ram, 0x76c474, 1) |  | (ram, 0x76c474, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x76c364 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 46 | 0x76c364 | (unique, 0x100001b8, 8) = ptradd((unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x48, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x48, 8) | inferred |
| 47 | 0x76c364 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 48 | 0x76c368 | (unique, 0x10000075, 1) = copy((const, 0x1, 1)) | (unique, 0x10000075, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x76c36c | (register, 0x4098, 8) = copy((const, 0x7, 8)) | (register, 0x4098, 8) | (const, 0x7, 8) | inferred |
| 50 | 0x76c370 | branch((ram, 0x76c3d0, 1)) |  | (ram, 0x76c3d0, 1) | inferred |
| 51 | 0x76c374 | (unique, 0x1000006e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000006e, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x76c378 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x76c37c | branch((ram, 0x76c3d0, 1)) |  | (ram, 0x76c3d0, 1) | inferred |
| 54 | 0x76c380 | (unique, 0x1000006f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000006f, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x76c384 | (register, 0x4098, 8) = copy((const, 0x1, 8)) | (register, 0x4098, 8) | (const, 0x1, 8) | inferred |
| 56 | 0x76c388 | branch((ram, 0x76c3d0, 1)) |  | (ram, 0x76c3d0, 1) | inferred |
| 57 | 0x76c38c | (unique, 0x10000070, 1) = copy((const, 0x1, 1)) | (unique, 0x10000070, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x76c390 | (register, 0x4098, 8) = copy((const, 0x2, 8)) | (register, 0x4098, 8) | (const, 0x2, 8) | inferred |
| 59 | 0x76c394 | branch((ram, 0x76c3d0, 1)) |  | (ram, 0x76c3d0, 1) | inferred |
| 60 | 0x76c398 | (unique, 0x10000071, 1) = copy((const, 0x1, 1)) | (unique, 0x10000071, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x76c39c | (register, 0x4098, 8) = copy((const, 0x3, 8)) | (register, 0x4098, 8) | (const, 0x3, 8) | inferred |
| 62 | 0x76c3a0 | branch((ram, 0x76c3d0, 1)) |  | (ram, 0x76c3d0, 1) | inferred |
| 63 | 0x76c3a4 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 64 | 0x76c3a4 | (unique, 0x100001c8, 8) = ptradd((unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x48, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x48, 8) | inferred |
| 65 | 0x76c3a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c8, 8), (const, 0x8, 8) | inferred |
| 66 | 0x76c3a8 | (unique, 0x10000072, 1) = copy((const, 0x1, 1)) | (unique, 0x10000072, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x76c3ac | (register, 0x4098, 8) = copy((const, 0x4, 8)) | (register, 0x4098, 8) | (const, 0x4, 8) | inferred |
| 68 | 0x76c3b0 | branch((ram, 0x76c3d0, 1)) |  | (ram, 0x76c3d0, 1) | inferred |
| 69 | 0x76c3b4 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 70 | 0x76c3b4 | (unique, 0x100001d8, 8) = ptradd((unique, 0x10000160, 8), (const, 0x5, 8), (const, 0x48, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000160, 8), (const, 0x5, 8), (const, 0x48, 8) | inferred |
| 71 | 0x76c3b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 72 | 0x76c3b8 | (unique, 0x10000073, 1) = copy((const, 0x1, 1)) | (unique, 0x10000073, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x76c3bc | (register, 0x4098, 8) = copy((const, 0x5, 8)) | (register, 0x4098, 8) | (const, 0x5, 8) | inferred |
| 74 | 0x76c3c0 | branch((ram, 0x76c3d0, 1)) |  | (ram, 0x76c3d0, 1) | inferred |
| 75 | 0x76c3c4 | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 76 | 0x76c3c4 | (unique, 0x100001e8, 8) = ptradd((unique, 0x10000168, 8), (const, 0x6, 8), (const, 0x48, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000168, 8), (const, 0x6, 8), (const, 0x48, 8) | inferred |
| 77 | 0x76c3c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e8, 8), (const, 0x8, 8) | inferred |
| 78 | 0x76c3c8 | (unique, 0x10000074, 1) = copy((const, 0x1, 1)) | (unique, 0x10000074, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x76c3cc | (register, 0x4098, 8) = copy((const, 0x6, 8)) | (register, 0x4098, 8) | (const, 0x6, 8) | inferred |
| 80 | 0x76c3d0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 81 | 0x76c3d0 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 82 | 0x76c3d0 | (unique, 0x1000006d, 1) = phi((unique, 0x10000075, 1), (unique, 0x10000074, 1), (unique, 0x10000073, 1), (unique, 0x10000072, 1), (unique, 0x10000071, 1), (unique, 0x10000070, 1), (unique, 0x1000006f, 1), (unique, 0x1000006e, 1)) | (unique, 0x1000006d, 1) | (unique, 0x10000075, 1), (unique, 0x10000074, 1), (unique, 0x100000... | inferred |
| 83 | 0x76c3d8 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 84 | 0x76c3d8 | (register, 0x4000, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (register, 0x4000, 8) | (unique, 0x10000078, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 85 | 0x76c3e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x76c3e0 | if ((unique, 0x31600, 1)) goto (ram, 0x76c3fc, 1) |  | (ram, 0x76c3fc, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x76c3f0 | (ram, 0x32f890, 8)((unique, 0x1000031c, 8), (register, 0x4000, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x1000031c, 8), (register, 0x4000, 8),... | inferred |
| 88 | 0x76c3f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 89 | 0x76c3f0 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x95, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x95, 4) | inferred |
| 90 | 0x76c3f0 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x95, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x95, 4) | inferred |
| 91 | 0x76c3f0 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x95, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x95, 4) | inferred |
| 92 | 0x76c3f0 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x95, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x95, 4) | inferred |
| 93 | 0x76c3f0 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x95, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x95, 4) | inferred |
| 94 | 0x76c3f0 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x95, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x95, 4) | inferred |
| 95 | 0x76c3f0 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x95, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x95, 4) | inferred |
| 96 | 0x76c3f0 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x95, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x95, 4) | inferred |
| 97 | 0x76c3f0 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x95, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x95, 4) | inferred |
| 98 | 0x76c3f0 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x95, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x95, 4) | inferred |
| 99 | 0x76c3f0 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x95, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x95, 4) | inferred |
| 100 | 0x76c3f0 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x95, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x95, 4) | inferred |
| 101 | 0x76c3f0 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x95, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x95, 4) | inferred |
| 102 | 0x76c3f0 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x95, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x95, 4) | inferred |
| 103 | 0x76c3f0 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x95, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x95, 4) | inferred |
| 104 | 0x76c3f0 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 105 | 0x76c3f8 | branch((ram, 0x76c400, 1)) |  | (ram, 0x76c400, 1) | inferred |
| 106 | 0x76c3fc | *((unique, 0x10000310, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x0, 1) | exact |
| 107 | 0x76c3fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 108 | 0x76c3fc | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x130, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x130, 4) | inferred |
| 109 | 0x76c3fc | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x130, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x130, 4) | inferred |
| 110 | 0x76c3fc | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x130, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x130, 4) | inferred |
| 111 | 0x76c3fc | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x130, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x130, 4) | inferred |
| 112 | 0x76c3fc | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x130, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x130, 4) | inferred |
| 113 | 0x76c3fc | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x130, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x130, 4) | inferred |
| 114 | 0x76c3fc | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x130, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x130, 4) | inferred |
| 115 | 0x76c3fc | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x130, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x130, 4) | inferred |
| 116 | 0x76c3fc | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x130, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x130, 4) | inferred |
| 117 | 0x76c3fc | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x130, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x130, 4) | inferred |
| 118 | 0x76c3fc | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x130, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x130, 4) | inferred |
| 119 | 0x76c3fc | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x130, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x130, 4) | inferred |
| 120 | 0x76c3fc | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x130, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x130, 4) | inferred |
| 121 | 0x76c3fc | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x130, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x130, 4) | inferred |
| 122 | 0x76c3fc | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x130, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x130, 4) | inferred |
| 123 | 0x76c3fc | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x76c400 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 125 | 0x76c400 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 126 | 0x76c400 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 127 | 0x76c400 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 128 | 0x76c400 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 129 | 0x76c400 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 130 | 0x76c400 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 131 | 0x76c400 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 132 | 0x76c400 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 133 | 0x76c400 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 134 | 0x76c400 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 135 | 0x76c400 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 136 | 0x76c400 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 137 | 0x76c400 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 138 | 0x76c400 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 139 | 0x76c400 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 140 | 0x76c408 | (unique, 0x51700, 8) = int_mult((register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x51700, 8) | (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 141 | 0x76c414 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 142 | 0x76c414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 143 | 0x76c414 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xa9, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xa9, 4) | inferred |
| 144 | 0x76c414 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xa9, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xa9, 4) | inferred |
| 145 | 0x76c414 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xa9, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xa9, 4) | inferred |
| 146 | 0x76c414 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xa9, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xa9, 4) | inferred |
| 147 | 0x76c414 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xa9, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xa9, 4) | inferred |
| 148 | 0x76c414 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xa9, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xa9, 4) | inferred |
| 149 | 0x76c414 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xa9, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xa9, 4) | inferred |
| 150 | 0x76c414 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xa9, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xa9, 4) | inferred |
| 151 | 0x76c414 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xa9, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xa9, 4) | inferred |
| 152 | 0x76c414 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xa9, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xa9, 4) | inferred |
| 153 | 0x76c414 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xa9, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xa9, 4) | inferred |
| 154 | 0x76c414 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xa9, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xa9, 4) | inferred |
| 155 | 0x76c414 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xa9, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xa9, 4) | inferred |
| 156 | 0x76c414 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xa9, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xa9, 4) | inferred |
| 157 | 0x76c414 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xa9, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xa9, 4) | inferred |
| 158 | 0x76c414 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 159 | 0x76c414 | (unique, 0x10000258, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000088, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 160 | 0x76c414 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 161 | 0x76c414 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000260, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000260, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 162 | 0x76c418 | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 163 | 0x76c418 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 164 | 0x76c418 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xab, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xab, 4) | inferred |
| 165 | 0x76c418 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xab, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xab, 4) | inferred |
| 166 | 0x76c418 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xab, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xab, 4) | inferred |
| 167 | 0x76c418 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xab, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xab, 4) | inferred |
| 168 | 0x76c418 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xab, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xab, 4) | inferred |
| 169 | 0x76c418 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xab, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xab, 4) | inferred |
| 170 | 0x76c418 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xab, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xab, 4) | inferred |
| 171 | 0x76c418 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xab, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xab, 4) | inferred |
| 172 | 0x76c418 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xab, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xab, 4) | inferred |
| 173 | 0x76c418 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xab, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xab, 4) | inferred |
| 174 | 0x76c418 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xab, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xab, 4) | inferred |
| 175 | 0x76c418 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xab, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xab, 4) | inferred |
| 176 | 0x76c418 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xab, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xab, 4) | inferred |
| 177 | 0x76c418 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xab, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xab, 4) | inferred |
| 178 | 0x76c418 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xab, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xab, 4) | inferred |
| 179 | 0x76c41c | *((unique, 0xef00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | exact |
| 180 | 0x76c41c | *((unique, 0x73e00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | exact |
| 181 | 0x76c41c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 182 | 0x76c41c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 183 | 0x76c41c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xaf, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xaf, 4) | inferred |
| 184 | 0x76c41c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xb1, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xb1, 4) | inferred |
| 185 | 0x76c41c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xaf, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xaf, 4) | inferred |
| 186 | 0x76c41c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xb1, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xb1, 4) | inferred |
| 187 | 0x76c41c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xaf, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xaf, 4) | inferred |
| 188 | 0x76c41c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xb1, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xb1, 4) | inferred |
| 189 | 0x76c41c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xaf, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xaf, 4) | inferred |
| 190 | 0x76c41c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xb1, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xb1, 4) | inferred |
| 191 | 0x76c41c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xaf, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xaf, 4) | inferred |
| 192 | 0x76c41c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xb1, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xb1, 4) | inferred |
| 193 | 0x76c41c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xaf, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xaf, 4) | inferred |
| 194 | 0x76c41c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xb1, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xb1, 4) | inferred |
| 195 | 0x76c41c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xaf, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xaf, 4) | inferred |
| 196 | 0x76c41c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xb1, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xb1, 4) | inferred |
| 197 | 0x76c41c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xaf, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xaf, 4) | inferred |
| 198 | 0x76c41c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xb1, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xb1, 4) | inferred |
| 199 | 0x76c41c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xaf, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xaf, 4) | inferred |
| 200 | 0x76c41c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xb1, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xb1, 4) | inferred |
| 201 | 0x76c41c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xaf, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xaf, 4) | inferred |
| 202 | 0x76c41c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xb1, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xb1, 4) | inferred |
| 203 | 0x76c41c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xaf, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xaf, 4) | inferred |
| 204 | 0x76c41c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xb1, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xb1, 4) | inferred |
| 205 | 0x76c41c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xaf, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xaf, 4) | inferred |
| 206 | 0x76c41c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xb1, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xb1, 4) | inferred |
| 207 | 0x76c41c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xaf, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xaf, 4) | inferred |
| 208 | 0x76c41c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xb1, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xb1, 4) | inferred |
| 209 | 0x76c41c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xaf, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xaf, 4) | inferred |
| 210 | 0x76c41c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xb1, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xb1, 4) | inferred |
| 211 | 0x76c41c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xaf, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xaf, 4) | inferred |
| 212 | 0x76c41c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xb1, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xb1, 4) | inferred |
| 213 | 0x76c41c | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 214 | 0x76c41c | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 215 | 0x76c41c | (unique, 0x10000270, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000d0, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 216 | 0x76c41c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000270, 8), (const, 0x1c, 8) | inferred |
| 217 | 0x76c41c | (unique, 0x10000280, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x10000280, 8) | (unique, 0x100000e0, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 218 | 0x76c41c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000280, 8), (const, 0x20, 8) | inferred |
| 219 | 0x76c41c | (unique, 0x10000318, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000318, 4) | (ram, 0xcdc558, 4) | inferred |
| 220 | 0x76c428 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 221 | 0x76c428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 222 | 0x76c428 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xba, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xba, 4) | inferred |
| 223 | 0x76c428 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xba, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xba, 4) | inferred |
| 224 | 0x76c428 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xba, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xba, 4) | inferred |
| 225 | 0x76c428 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xba, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xba, 4) | inferred |
| 226 | 0x76c428 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xba, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xba, 4) | inferred |
| 227 | 0x76c428 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xba, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xba, 4) | inferred |
| 228 | 0x76c428 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xba, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xba, 4) | inferred |
| 229 | 0x76c428 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xba, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xba, 4) | inferred |
| 230 | 0x76c428 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xba, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xba, 4) | inferred |
| 231 | 0x76c428 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xba, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xba, 4) | inferred |
| 232 | 0x76c428 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xba, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xba, 4) | inferred |
| 233 | 0x76c428 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xba, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xba, 4) | inferred |
| 234 | 0x76c428 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xba, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xba, 4) | inferred |
| 235 | 0x76c428 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xba, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xba, 4) | inferred |
| 236 | 0x76c428 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xba, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xba, 4) | inferred |
| 237 | 0x76c428 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 238 | 0x76c428 | (unique, 0x10000290, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x10000290, 8) | (unique, 0x100000a0, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 239 | 0x76c428 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000290, 8), (const, 0x10, 8) | inferred |
| 240 | 0x76c42c | *((unique, 0xc000, 8)) = (stack, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x8, 4) | exact |
| 241 | 0x76c42c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 242 | 0x76c42c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xbc, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xbc, 4) | inferred |
| 243 | 0x76c42c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xbc, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xbc, 4) | inferred |
| 244 | 0x76c42c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xbc, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xbc, 4) | inferred |
| 245 | 0x76c42c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xbc, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xbc, 4) | inferred |
| 246 | 0x76c42c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xbc, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xbc, 4) | inferred |
| 247 | 0x76c42c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xbc, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xbc, 4) | inferred |
| 248 | 0x76c42c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xbc, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xbc, 4) | inferred |
| 249 | 0x76c42c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xbc, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xbc, 4) | inferred |
| 250 | 0x76c42c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xbc, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xbc, 4) | inferred |
| 251 | 0x76c42c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xbc, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xbc, 4) | inferred |
| 252 | 0x76c42c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xbc, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xbc, 4) | inferred |
| 253 | 0x76c42c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xbc, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xbc, 4) | inferred |
| 254 | 0x76c42c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xbc, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xbc, 4) | inferred |
| 255 | 0x76c42c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xbc, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xbc, 4) | inferred |
| 256 | 0x76c42c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xbc, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xbc, 4) | inferred |
| 257 | 0x76c42c | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 258 | 0x76c42c | (unique, 0x100002a0, 8) = ptradd((unique, 0x10000120, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000120, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 259 | 0x76c42c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a0, 8), (const, 0x30, 8) | inferred |
| 260 | 0x76c430 | *((unique, 0xc000, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | exact |
| 261 | 0x76c430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 262 | 0x76c430 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xbe, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xbe, 4) | inferred |
| 263 | 0x76c430 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xbe, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xbe, 4) | inferred |
| 264 | 0x76c430 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xbe, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xbe, 4) | inferred |
| 265 | 0x76c430 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xbe, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xbe, 4) | inferred |
| 266 | 0x76c430 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xbe, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xbe, 4) | inferred |
| 267 | 0x76c430 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xbe, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xbe, 4) | inferred |
| 268 | 0x76c430 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xbe, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xbe, 4) | inferred |
| 269 | 0x76c430 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xbe, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xbe, 4) | inferred |
| 270 | 0x76c430 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xbe, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xbe, 4) | inferred |
| 271 | 0x76c430 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xbe, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xbe, 4) | inferred |
| 272 | 0x76c430 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xbe, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xbe, 4) | inferred |
| 273 | 0x76c430 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xbe, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xbe, 4) | inferred |
| 274 | 0x76c430 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xbe, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xbe, 4) | inferred |
| 275 | 0x76c430 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xbe, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xbe, 4) | inferred |
| 276 | 0x76c430 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xbe, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xbe, 4) | inferred |
| 277 | 0x76c430 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 278 | 0x76c430 | (unique, 0x100002b0, 8) = ptradd((unique, 0x100000f0, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100000f0, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 279 | 0x76c430 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b0, 8), (const, 0x24, 8) | inferred |
| 280 | 0x76c438 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 281 | 0x76c438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 282 | 0x76c438 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xc4, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xc4, 4) | inferred |
| 283 | 0x76c438 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xc4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xc4, 4) | inferred |
| 284 | 0x76c438 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xc4, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xc4, 4) | inferred |
| 285 | 0x76c438 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xc4, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xc4, 4) | inferred |
| 286 | 0x76c438 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xc4, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xc4, 4) | inferred |
| 287 | 0x76c438 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xc4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xc4, 4) | inferred |
| 288 | 0x76c438 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xc4, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xc4, 4) | inferred |
| 289 | 0x76c438 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xc4, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xc4, 4) | inferred |
| 290 | 0x76c438 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xc4, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xc4, 4) | inferred |
| 291 | 0x76c438 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xc4, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xc4, 4) | inferred |
| 292 | 0x76c438 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xc4, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xc4, 4) | inferred |
| 293 | 0x76c438 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xc4, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xc4, 4) | inferred |
| 294 | 0x76c438 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xc4, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xc4, 4) | inferred |
| 295 | 0x76c438 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xc4, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xc4, 4) | inferred |
| 296 | 0x76c438 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xc4, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xc4, 4) | inferred |
| 297 | 0x76c438 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 298 | 0x76c438 | (unique, 0x100002c0, 8) = ptradd((unique, 0x10000130, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000130, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 299 | 0x76c438 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c0, 8), (const, 0x38, 8) | inferred |
| 300 | 0x76c43c | (unique, 0xbc00, 8) = (unique, 0x51700, 8) + (const, 0xda02c8, 8) | (unique, 0xbc00, 8) | (unique, 0x51700, 8), (const, 0xda02c8, 8) | exact |
| 301 | 0x76c43c | *((unique, 0x10000324, 8)) = (stack, 0x10, 1) |  | (const, 0x1b1, 4), (unique, 0x10000324, 8), (stack, 0x10, 1) | exact |
| 302 | 0x76c43c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 303 | 0x76c43c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xc7, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xc7, 4) | inferred |
| 304 | 0x76c43c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xc7, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xc7, 4) | inferred |
| 305 | 0x76c43c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xc7, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xc7, 4) | inferred |
| 306 | 0x76c43c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xc7, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xc7, 4) | inferred |
| 307 | 0x76c43c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xc7, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xc7, 4) | inferred |
| 308 | 0x76c43c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xc7, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xc7, 4) | inferred |
| 309 | 0x76c43c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xc7, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xc7, 4) | inferred |
| 310 | 0x76c43c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xc7, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xc7, 4) | inferred |
| 311 | 0x76c43c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xc7, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xc7, 4) | inferred |
| 312 | 0x76c43c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xc7, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xc7, 4) | inferred |
| 313 | 0x76c43c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xc7, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xc7, 4) | inferred |
| 314 | 0x76c43c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xc7, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xc7, 4) | inferred |
| 315 | 0x76c43c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xc7, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xc7, 4) | inferred |
| 316 | 0x76c43c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xc7, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xc7, 4) | inferred |
| 317 | 0x76c43c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xc7, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xc7, 4) | inferred |
| 318 | 0x76c43c | (unique, 0x10000324, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000324, 8) | (unique, 0xbc00, 8) | inferred |
| 319 | 0x76c440 | *((unique, 0xef00, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4038, 4) | exact |
| 320 | 0x76c440 | *((unique, 0x73e00, 8)) = (stack, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0x0, 4) | exact |
| 321 | 0x76c440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 322 | 0x76c440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 323 | 0x76c440 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xcb, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xcb, 4) | inferred |
| 324 | 0x76c440 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xcd, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xcd, 4) | inferred |
| 325 | 0x76c440 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xcb, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xcb, 4) | inferred |
| 326 | 0x76c440 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xcd, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xcd, 4) | inferred |
| 327 | 0x76c440 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xcb, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xcb, 4) | inferred |
| 328 | 0x76c440 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xcd, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xcd, 4) | inferred |
| 329 | 0x76c440 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xcb, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xcb, 4) | inferred |
| 330 | 0x76c440 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xcd, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xcd, 4) | inferred |
| 331 | 0x76c440 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xcb, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xcb, 4) | inferred |
| 332 | 0x76c440 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xcd, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xcd, 4) | inferred |
| 333 | 0x76c440 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xcb, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xcb, 4) | inferred |
| 334 | 0x76c440 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xcd, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xcd, 4) | inferred |
| 335 | 0x76c440 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xcb, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xcb, 4) | inferred |
| 336 | 0x76c440 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xcd, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xcd, 4) | inferred |
| 337 | 0x76c440 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xcb, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xcb, 4) | inferred |
| 338 | 0x76c440 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xcd, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xcd, 4) | inferred |
| 339 | 0x76c440 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xcb, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xcb, 4) | inferred |
| 340 | 0x76c440 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xcd, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xcd, 4) | inferred |
| 341 | 0x76c440 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xcb, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xcb, 4) | inferred |
| 342 | 0x76c440 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xcd, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xcd, 4) | inferred |
| 343 | 0x76c440 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xcb, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xcb, 4) | inferred |
| 344 | 0x76c440 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xcd, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xcd, 4) | inferred |
| 345 | 0x76c440 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xcb, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xcb, 4) | inferred |
| 346 | 0x76c440 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xcd, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xcd, 4) | inferred |
| 347 | 0x76c440 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xcb, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xcb, 4) | inferred |
| 348 | 0x76c440 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xcd, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xcd, 4) | inferred |
| 349 | 0x76c440 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xcb, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xcb, 4) | inferred |
| 350 | 0x76c440 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xcd, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xcd, 4) | inferred |
| 351 | 0x76c440 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xcb, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xcb, 4) | inferred |
| 352 | 0x76c440 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xcd, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xcd, 4) | inferred |
| 353 | 0x76c440 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 354 | 0x76c440 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 355 | 0x76c440 | (unique, 0x100002d0, 8) = ptradd((unique, 0x10000100, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000100, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 356 | 0x76c440 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d0, 8), (const, 0x28, 8) | inferred |
| 357 | 0x76c440 | (unique, 0x100002e0, 8) = ptradd((unique, 0x10000110, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000110, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 358 | 0x76c440 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002e0, 8), (const, 0x2c, 8) | inferred |
| 359 | 0x76c448 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 360 | 0x76c448 | *((unique, 0x73e00, 8)) = (unique, 0x10000318, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000318, 4) | exact |
| 361 | 0x76c448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 362 | 0x76c448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 363 | 0x76c448 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xd4, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xd4, 4) | inferred |
| 364 | 0x76c448 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xd6, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xd6, 4) | inferred |
| 365 | 0x76c448 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xd4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xd4, 4) | inferred |
| 366 | 0x76c448 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xd6, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xd6, 4) | inferred |
| 367 | 0x76c448 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xd4, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xd4, 4) | inferred |
| 368 | 0x76c448 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xd6, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xd6, 4) | inferred |
| 369 | 0x76c448 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xd4, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xd4, 4) | inferred |
| 370 | 0x76c448 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xd6, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xd6, 4) | inferred |
| 371 | 0x76c448 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xd4, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xd4, 4) | inferred |
| 372 | 0x76c448 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xd6, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xd6, 4) | inferred |
| 373 | 0x76c448 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xd4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xd4, 4) | inferred |
| 374 | 0x76c448 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xd6, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xd6, 4) | inferred |
| 375 | 0x76c448 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xd4, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xd4, 4) | inferred |
| 376 | 0x76c448 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xd6, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xd6, 4) | inferred |
| 377 | 0x76c448 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xd4, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xd4, 4) | inferred |
| 378 | 0x76c448 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xd6, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xd6, 4) | inferred |
| 379 | 0x76c448 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xd4, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xd4, 4) | inferred |
| 380 | 0x76c448 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xd6, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xd6, 4) | inferred |
| 381 | 0x76c448 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xd4, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xd4, 4) | inferred |
| 382 | 0x76c448 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xd6, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xd6, 4) | inferred |
| 383 | 0x76c448 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xd4, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xd4, 4) | inferred |
| 384 | 0x76c448 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xd6, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xd6, 4) | inferred |
| 385 | 0x76c448 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xd4, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xd4, 4) | inferred |
| 386 | 0x76c448 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xd6, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xd6, 4) | inferred |
| 387 | 0x76c448 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xd4, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xd4, 4) | inferred |
| 388 | 0x76c448 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xd6, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xd6, 4) | inferred |
| 389 | 0x76c448 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xd4, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xd4, 4) | inferred |
| 390 | 0x76c448 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xd6, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xd6, 4) | inferred |
| 391 | 0x76c448 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xd4, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xd4, 4) | inferred |
| 392 | 0x76c448 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xd6, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xd6, 4) | inferred |
| 393 | 0x76c448 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 394 | 0x76c448 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 395 | 0x76c448 | (unique, 0x100002f0, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100000b0, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 396 | 0x76c448 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x100002f0, 8), (const, 0x14, 8) | inferred |
| 397 | 0x76c448 | (unique, 0x10000300, 8) = ptradd((unique, 0x100000c0, 8), (register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0x10000300, 8) | (unique, 0x100000c0, 8), (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 398 | 0x76c448 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000300, 8), (const, 0x18, 8) | inferred |
| 399 | 0x76c44c | if ((unique, 0x10000076, 1)) goto (ram, 0x76c474, 1) |  | (ram, 0x76c474, 1), (unique, 0x10000076, 1) | inferred |
| 400 | 0x76c44c | (unique, 0x10000076, 1) = bool_negate((unique, 0x1000006d, 1)) | (unique, 0x10000076, 1) | (unique, 0x1000006d, 1) | inferred |
| 401 | 0x76c450 | if ((stack, 0x10, 1)) goto (ram, 0x76c474, 1) |  | (ram, 0x76c474, 1), (stack, 0x10, 1) | inferred |
| 402 | 0x76c470 | (ram, 0x76b4e4, 8)((unique, 0x1000032c, 8), (ram, 0xda0290, 8), (ram, 0xda02a4, 4), (ram, 0xda02a8, 4), (ram, 0xda02ac, 4), (ram, 0xda02b0, 4), (ram, 0xda02b4, 4), (ram, 0xda02b8, 4), (ram, 0xda02c0, 8)) |  | (ram, 0x76b4e4, 8), (unique, 0x1000032c, 8), (ram, 0xda0290, 8), (r... | inferred |
| 403 | 0x76c470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 404 | 0x76c470 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xfe, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xfe, 4) | inferred |
| 405 | 0x76c470 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xfe, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xfe, 4) | inferred |
| 406 | 0x76c470 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xfe, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xfe, 4) | inferred |
| 407 | 0x76c470 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xfe, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xfe, 4) | inferred |
| 408 | 0x76c470 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xfe, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xfe, 4) | inferred |
| 409 | 0x76c470 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xfe, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xfe, 4) | inferred |
| 410 | 0x76c470 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xfe, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xfe, 4) | inferred |
| 411 | 0x76c470 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xfe, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xfe, 4) | inferred |
| 412 | 0x76c470 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xfe, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xfe, 4) | inferred |
| 413 | 0x76c470 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xfe, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xfe, 4) | inferred |
| 414 | 0x76c470 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xfe, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xfe, 4) | inferred |
| 415 | 0x76c470 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xfe, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xfe, 4) | inferred |
| 416 | 0x76c470 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xfe, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xfe, 4) | inferred |
| 417 | 0x76c470 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xfe, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xfe, 4) | inferred |
| 418 | 0x76c470 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xfe, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xfe, 4) | inferred |
| 419 | 0x76c470 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 420 | 0x76c470 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 4)) | (unique, 0x1000032c, 8) | (unique, 0x10000080, 8), (const, 0x0, 4) | inferred |
| 421 | 0x76c474 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 422 | 0x76c474 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 423 | 0x76c474 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 424 | 0x76c474 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 425 | 0x76c474 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 426 | 0x76c474 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 427 | 0x76c474 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 428 | 0x76c474 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 429 | 0x76c474 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 430 | 0x76c474 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 431 | 0x76c474 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 432 | 0x76c474 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 433 | 0x76c474 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 434 | 0x76c474 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 435 | 0x76c474 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 436 | 0x76c474 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 437 | 0x76c490 | return  |  | (const, 0x0, 8) | inferred |
| 438 | 0x76c490 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 439 | 0x76c490 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 440 | 0x76c490 | (ram, 0xda02a4, 4) = copy((ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4) | inferred |
| 441 | 0x76c490 | (ram, 0xda02a8, 4) = copy((ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4) | inferred |
| 442 | 0x76c490 | (ram, 0xda02ac, 4) = copy((ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4) | inferred |
| 443 | 0x76c490 | (ram, 0xda02b0, 4) = copy((ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4) | inferred |
| 444 | 0x76c490 | (ram, 0xda02b4, 4) = copy((ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4) | inferred |
| 445 | 0x76c490 | (ram, 0xda02b8, 4) = copy((ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4) | inferred |
| 446 | 0x76c490 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 447 | 0x76c490 | (ram, 0xda02d8, 8) = copy((ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8) | inferred |
| 448 | 0x76c490 | (ram, 0xda0320, 8) = copy((ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8) | inferred |
| 449 | 0x76c490 | (ram, 0xda0368, 8) = copy((ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8) | inferred |
| 450 | 0x76c490 | (ram, 0xda03b0, 8) = copy((ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8) | inferred |
| 451 | 0x76c490 | (ram, 0xda03f8, 8) = copy((ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8) | inferred |
| 452 | 0x76c490 | (ram, 0xda0440, 8) = copy((ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8) | inferred |
| 453 | 0x76c490 | (ram, 0xda0488, 8) = copy((ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8) | inferred |
| 454 | 0x76c490 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 455 | 0x76c490 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 456 | 0x76c490 | (ram, 0xda02a4, 4) = copy((ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4) | inferred |
| 457 | 0x76c490 | (ram, 0xda02a8, 4) = copy((ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4) | inferred |
| 458 | 0x76c490 | (ram, 0xda02ac, 4) = copy((ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4) | inferred |
| 459 | 0x76c490 | (ram, 0xda02b0, 4) = copy((ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4) | inferred |
| 460 | 0x76c490 | (ram, 0xda02b4, 4) = copy((ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4) | inferred |
| 461 | 0x76c490 | (ram, 0xda02b8, 4) = copy((ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4) | inferred |
| 462 | 0x76c490 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 463 | 0x76c490 | (ram, 0xda02d8, 8) = copy((ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8) | inferred |
| 464 | 0x76c490 | (ram, 0xda0320, 8) = copy((ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8) | inferred |
| 465 | 0x76c490 | (ram, 0xda0368, 8) = copy((ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8) | inferred |
| 466 | 0x76c490 | (ram, 0xda03b0, 8) = copy((ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8) | inferred |
| 467 | 0x76c490 | (ram, 0xda03f8, 8) = copy((ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8) | inferred |
| 468 | 0x76c490 | (ram, 0xda0440, 8) = copy((ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8) | inferred |
| 469 | 0x76c490 | (ram, 0xda0488, 8) = copy((ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8) | inferred |
| 470 | 0x76c490 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1744 | local_6d0 | undefined8 | local | 0 | 0 | 0 |
| -1716 | local_6b4 | undefined4 | local | 0 | 0 | 0 |
| -1712 | local_6b0 | undefined4 | local | 0 | 0 | 0 |
| -1708 | local_6ac | undefined4 | local | 0 | 0 | 0 |
| -1704 | local_6a8 | undefined4 | local | 0 | 0 | 0 |
| -1700 | local_6a4 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | NumToInsert5 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 8 | NumToInsert6 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 16 | bAddToPrevBriefs | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x76c298\n0x76c31c"]
    BB1["Block 1\n0x76c374\n0x76c37c"]
    BB2["Block 2\n0x76c320\n0x76c328"]
    BB3["Block 3\n0x76c380\n0x76c388"]
    BB4["Block 4\n0x76c32c\n0x76c334"]
    BB5["Block 5\n0x76c38c\n0x76c394"]
    BB6["Block 6\n0x76c338\n0x76c340"]
    BB7["Block 7\n0x76c398\n0x76c3a0"]
    BB8["Block 8\n0x76c344\n0x76c348"]
    BB9["Block 9\n0x76c3a4\n0x76c3b0"]
    BB10["Block 10\n0x76c34c\n0x76c350"]
    BB11["Block 11\n0x76c3b4\n0x76c3c0"]
    BB12["Block 12\n0x76c354\n0x76c358"]
    BB13["Block 13\n0x76c3c4\n0x76c3cc"]
    BB14["Block 14\n0x76c35c\n0x76c360"]
    BB15["Block 15\n0x76c474\n0x76c490"]
    BB16["Block 16\n0x76c364\n0x76c370"]
    BB17["Block 17\n0x76c3d0\n0x76c3e0"]
    BB18["Block 18\n0x76c3fc\n0x76c3fc"]
    BB19["Block 19\n0x76c3e4\n0x76c3f8"]
    BB20["Block 20\n0x76c400\n0x76c44c"]
    BB21["Block 21\n0x76c450\n0x76c450"]
    BB22["Block 22\n0x76c454\n0x76c470"]
    BB23["Block 23\n0x76c474\n0x76c490"]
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
| 0 | 0x76c298 | 0x76c31c | 0 | 2 |
| 1 | 0x76c374 | 0x76c37c | 1 | 1 |
| 2 | 0x76c320 | 0x76c328 | 1 | 2 |
| 3 | 0x76c380 | 0x76c388 | 1 | 1 |
| 4 | 0x76c32c | 0x76c334 | 1 | 2 |
| 5 | 0x76c38c | 0x76c394 | 1 | 1 |
| 6 | 0x76c338 | 0x76c340 | 1 | 2 |
| 7 | 0x76c398 | 0x76c3a0 | 1 | 1 |
| 8 | 0x76c344 | 0x76c348 | 1 | 2 |
| 9 | 0x76c3a4 | 0x76c3b0 | 1 | 1 |
| 10 | 0x76c34c | 0x76c350 | 1 | 2 |
| 11 | 0x76c3b4 | 0x76c3c0 | 1 | 1 |
| 12 | 0x76c354 | 0x76c358 | 1 | 2 |
| 13 | 0x76c3c4 | 0x76c3cc | 1 | 1 |
| 14 | 0x76c35c | 0x76c360 | 1 | 2 |
| 15 | 0x76c474 | 0x76c490 | 1 | 0 |
| 16 | 0x76c364 | 0x76c370 | 1 | 1 |
| 17 | 0x76c3d0 | 0x76c3e0 | 8 | 2 |
| 18 | 0x76c3fc | 0x76c3fc | 1 | 1 |
| 19 | 0x76c3e4 | 0x76c3f8 | 1 | 1 |
| 20 | 0x76c400 | 0x76c44c | 2 | 2 |
| 21 | 0x76c450 | 0x76c450 | 1 | 2 |
| 22 | 0x76c454 | 0x76c470 | 1 | 1 |
| 23 | 0x76c474 | 0x76c490 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x76c298\n0x76c31f"]
    BB1["Block 1\n0x76c320\n0x76c32b"]
    BB2["Block 2\n0x76c32c\n0x76c337"]
    BB3["Block 3\n0x76c338\n0x76c343"]
    BB4["Block 4\n0x76c344\n0x76c34b"]
    BB5["Block 5\n0x76c34c\n0x76c353"]
    BB6["Block 6\n0x76c354\n0x76c35b"]
    BB7["Block 7\n0x76c35c\n0x76c363"]
    BB8["Block 8\n0x76c364\n0x76c373"]
    BB9["Block 9\n0x76c374\n0x76c37f"]
    BB10["Block 10\n0x76c380\n0x76c38b"]
    BB11["Block 11\n0x76c38c\n0x76c397"]
    BB12["Block 12\n0x76c398\n0x76c3a3"]
    BB13["Block 13\n0x76c3a4\n0x76c3b3"]
    BB14["Block 14\n0x76c3b4\n0x76c3c3"]
    BB15["Block 15\n0x76c3c4\n0x76c3cf"]
    BB16["Block 16\n0x76c3d0\n0x76c3e3"]
    BB17["Block 17\n0x76c3e4\n0x76c3fb"]
    BB18["Block 18\n0x76c3fc\n0x76c3ff"]
    BB19["Block 19\n0x76c400\n0x76c44f"]
    BB20["Block 20\n0x76c450\n0x76c453"]
    BB21["Block 21\n0x76c454\n0x76c473"]
    BB22["Block 22\n0x76c474\n0x76c493"]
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
| 0 | 0x76c298 | 0x76c31f | 34 |
| 1 | 0x76c320 | 0x76c32b | 3 |
| 2 | 0x76c32c | 0x76c337 | 3 |
| 3 | 0x76c338 | 0x76c343 | 3 |
| 4 | 0x76c344 | 0x76c34b | 2 |
| 5 | 0x76c34c | 0x76c353 | 2 |
| 6 | 0x76c354 | 0x76c35b | 2 |
| 7 | 0x76c35c | 0x76c363 | 2 |
| 8 | 0x76c364 | 0x76c373 | 4 |
| 9 | 0x76c374 | 0x76c37f | 3 |
| 10 | 0x76c380 | 0x76c38b | 3 |
| 11 | 0x76c38c | 0x76c397 | 3 |
| 12 | 0x76c398 | 0x76c3a3 | 3 |
| 13 | 0x76c3a4 | 0x76c3b3 | 4 |
| 14 | 0x76c3b4 | 0x76c3c3 | 4 |
| 15 | 0x76c3c4 | 0x76c3cf | 3 |
| 16 | 0x76c3d0 | 0x76c3e3 | 5 |
| 17 | 0x76c3e4 | 0x76c3fb | 6 |
| 18 | 0x76c3fc | 0x76c3ff | 1 |
| 19 | 0x76c400 | 0x76c44f | 20 |
| 20 | 0x76c450 | 0x76c453 | 1 |
| 21 | 0x76c454 | 0x76c473 | 8 |
| 22 | 0x76c474 | 0x76c493 | 8 |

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
| parameter | pText | GxtChar * |
| parameter | Label | char * |
| parameter | Colour | typedef UInt16 word |
| parameter | Duration | typedef UInt32 dword |
| parameter | NumToInsert2 | typedef Int32 sdword |
| parameter | NumToInsert | typedef Int32 sdword |
| parameter | NumToInsert4 | typedef Int32 sdword |
| parameter | NumToInsert3 | typedef Int32 sdword |
| parameter | NumToInsert6 | typedef Int32 sdword |
| parameter | NumToInsert5 | typedef Int32 sdword |
| parameter | bAddToPrevBriefs | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b744, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0x10000310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000324, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x76b4e4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessageWithNumber["AddMessageWithNumber"]
    AddMessageWithNumber_caller["AddMessageWithNumber"]
    AddMessageWithNumber_caller --> AddMessageWithNumber
    InsertNumberInString_callee["InsertNumberInString"]
    AddMessageWithNumber -->|"call"| InsertNumberInString_callee
    strncpy_callee["strncpy"]
    AddMessageWithNumber -->|"call"| strncpy_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    AddMessageWithNumber -->|"call"| AddToPreviousBriefArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMessageWithNumber` | `CMessages` | `0x32d0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertNumberInString` | `CMessages` | `0x76b744` | `0x76c300` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x76c3f0` | No | Yes | strncpy |
| `AddToPreviousBriefArray` | `CMessages` | `0x76b4e4` | `0x76c470` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947920` | — | — | DATA | No | Yes |
| `0x32d0ec` | CMessages::AddMessageWithNumber | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884768` | — | — | INDIRECTION | No | Yes |
| `0x902110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMessages::AddMessageWithNumber | CMessages | WRITE | Yes | Yes |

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

