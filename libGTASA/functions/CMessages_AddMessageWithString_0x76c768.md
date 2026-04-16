# Function: `AddMessageWithString`

> **Qualified Name:** `CMessages::AddMessageWithString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c768` |
| **Signature** | `void AddMessageWithString(GxtChar * pText, UInt32 Duration, UInt16 Colour, GxtChar * pShortText, bool bAddToPrevBriefs)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x76c768` .. `0x76c927` |

## Function Metadata

**Comment:**

messages.cpp:1102
DWARF DIE: 10ae76d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76c768
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddMessageWithString(GxtChar * pText, UInt32 Duration, UInt16 Colour, GxtChar * pShortText, bool bAddToPrevBriefs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: InsertStringInString @ 0x76ba18 | CMessages
 * CALLEE: AddToPreviousBriefArray @ 0x76b4e4 | CMessages
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* messages.cpp:1102
   DWARF DIE: 10ae76d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::AddMessageWithString
               (GxtChar *pText,UInt32 Duration,UInt16 Colour,GxtChar *pShortText,
               bool bAddToPrevBriefs)

{
  uint32 uVar1;
  ushort uVar2;
  ushort uVar3;
  GxtChar **ppGVar4;
  bool bVar5;
  long lVar6;
  GxtChar local_680 [800];
  
                    /* Unresolved local var: GxtChar[800] TestString@[DW_OP_breg31(sp): +16]
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: UInt16 StringLength@[???] */
                    /* Begin: inline void GxtStringCopy(GxtChar * pDest, GxtChar * pSource, UInt16
                       MaxLength)
                       Unresolved local var: UInt16 loop@[???] */
  if (pText == (GxtChar *)0x0) {
    memset(local_680,0,0x31e);
    uVar3 = 399;
  }
  else {
    uVar2 = 0;
    do {
      uVar3 = uVar2;
      if (pText[uVar2] == 0) break;
      uVar3 = uVar2 + 1;
      local_680[uVar2] = pText[uVar2];
      uVar2 = uVar3;
    } while (uVar3 < 399);
  }
  local_680[uVar3] = 0;
  InsertStringInString(local_680,pShortText);
  ppGVar4 = &BriefMessages[0].pMessage;
  if (BriefMessages[0].pMessage == (GxtChar *)0x0) {
    lVar6 = 0;
    bVar5 = false;
  }
  else {
    ppGVar4 = &BriefMessages[1].pMessage;
    if (BriefMessages[1].pMessage == (GxtChar *)0x0) {
      bVar5 = true;
      lVar6 = 1;
    }
    else {
      ppGVar4 = &BriefMessages[2].pMessage;
      if (BriefMessages[2].pMessage == (GxtChar *)0x0) {
        bVar5 = true;
        lVar6 = 2;
      }
      else {
        ppGVar4 = &BriefMessages[3].pMessage;
        if (BriefMessages[3].pMessage == (GxtChar *)0x0) {
          bVar5 = true;
          lVar6 = 3;
        }
        else if (BriefMessages[4].pMessage == (GxtChar *)0x0) {
          ppGVar4 = &BriefMessages[4].pMessage;
          bVar5 = true;
          lVar6 = 4;
        }
        else if (BriefMessages[5].pMessage == (GxtChar *)0x0) {
          ppGVar4 = &BriefMessages[5].pMessage;
          bVar5 = true;
          lVar6 = 5;
        }
        else if (BriefMessages[6].pMessage == (GxtChar *)0x0) {
          ppGVar4 = &BriefMessages[6].pMessage;
          bVar5 = true;
          lVar6 = 6;
        }
        else {
          if (BriefMessages[7].pMessage != (GxtChar *)0x0) {
            return;
          }
          ppGVar4 = &BriefMessages[7].pMessage;
          bVar5 = true;
          lVar6 = 7;
        }
      }
    }
  }
  *ppGVar4 = pText;
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  BriefMessages[lVar6].Colour = Colour;
  BriefMessages[lVar6].NumberToInsert5 = -1;
  BriefMessages[lVar6].NumberToInsert6 = -1;
  BriefMessages[lVar6].NumberToInsert3 = -1;
  BriefMessages[lVar6].NumberToInsert4 = -1;
  BriefMessages[lVar6].NumberToInsert = -1;
  BriefMessages[lVar6].NumberToInsert2 = -1;
  BriefMessages[lVar6].pShortMessage = pShortText;
  BriefMessages[lVar6].Duration = Duration;
  BriefMessages[lVar6].WhenStarted = uVar1;
  *(bool *)(lVar6 * 0x48 + 0xda02c8) = bAddToPrevBriefs;
  if ((!bVar5) && (bAddToPrevBriefs)) {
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
| 0 | `0x76c794` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x76c794` | **CBRANCH** | `` | `(ram, 0x76c7c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x76c798` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x76c79c` | **COPY** | `(unique, 0x100002b6, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 4 | `0x76c7a0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100002b6, 2), (unique, 0x100002b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x76c7a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x76c7a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x76c7a4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x76c7a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x76c7a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 10 | `0x76c7a8` | **CBRANCH** | `` | `(ram, 0x76c7d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x76c7a8` | **COPY** | `(unique, 0x100002b4, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 12 | `0x76c7ac` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 13 | `0x76c7b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x18f, 2)` | Unsigned integer less-than (<) |
| 14 | `0x76c7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 15 | `0x76c7b8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff980, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76c7b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000110, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x76c7bc` | **CBRANCH** | `` | `(ram, 0x76c7a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x76c7bc` | **COPY** | `(unique, 0x100002b8, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 19 | `0x76c7c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff980, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76c7d0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 21 | `0x76c7d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x76c7d0` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x76c7d4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x18f, 2)` | Direct copy/assignment of a value |
| 38 | `0x76c7d8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100002b4, 2), (register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x76c7d8` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x76c7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff980, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x76c7e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x76c7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 58 | `0x76c7e8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff980, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x76c7e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000140, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x76c7ec` | **CALL** | `` | `(ram, 0x76ba18, 8), (unique, 0x23700, 8), (register, 0x4018, 8)` | Direct function call |
| 61 | `0x76c7ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x76c7ec` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x76c7fc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x76c7fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x76c800` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0290, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x76c800` | **CBRANCH** | `` | `(ram, 0x76c858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x76c808` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x76c808` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x76c808` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x76c80c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda02d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x76c80c` | **CBRANCH** | `` | `(ram, 0x76c860, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x76c814` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x76c814` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x76c814` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x76c818` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0320, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x76c818` | **CBRANCH** | `` | `(ram, 0x76c86c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x76c820` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x76c820` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x100000d0, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x76c820` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x76c824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0368, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x76c824` | **CBRANCH** | `` | `(ram, 0x76c878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x76c82c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda03b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x76c82c` | **CBRANCH** | `` | `(ram, 0x76c884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x76c834` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda03f8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x76c834` | **CBRANCH** | `` | `(ram, 0x76c894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x76c83c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0440, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x76c83c` | **CBRANCH** | `` | `(ram, 0x76c8a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x76c844` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xda0488, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x76c844` | **CBRANCH** | `` | `(ram, 0x76c910, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x76c848` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x76c848` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x100000f0, 8), (const, 0x7, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x76c848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x76c84c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 108 | `0x76c850` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 109 | `0x76c854` | **BRANCH** | `` | `(ram, 0x76c8b0, 1)` | Unconditional jump to target address |
| 110 | `0x76c858` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x76c85c` | **BRANCH** | `` | `(ram, 0x76c8b0, 1)` | Unconditional jump to target address |
| 112 | `0x76c85c` | **COPY** | `(unique, 0x10000037, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x76c860` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x76c864` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 115 | `0x76c868` | **BRANCH** | `` | `(ram, 0x76c8b0, 1)` | Unconditional jump to target address |
| 116 | `0x76c86c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 117 | `0x76c870` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 118 | `0x76c874` | **BRANCH** | `` | `(ram, 0x76c8b0, 1)` | Unconditional jump to target address |
| 119 | `0x76c878` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 120 | `0x76c87c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 121 | `0x76c880` | **BRANCH** | `` | `(ram, 0x76c8b0, 1)` | Unconditional jump to target address |
| 122 | `0x76c884` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x76c884` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x76c884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x76c888` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 126 | `0x76c88c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 127 | `0x76c890` | **BRANCH** | `` | `(ram, 0x76c8b0, 1)` | Unconditional jump to target address |
| 128 | `0x76c894` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x76c894` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000e0, 8), (const, 0x5, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x76c894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x76c898` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x76c89c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 133 | `0x76c8a0` | **BRANCH** | `` | `(ram, 0x76c8b0, 1)` | Unconditional jump to target address |
| 134 | `0x76c8a4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x76c8a4` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000e8, 8), (const, 0x6, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x76c8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x76c8a8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 138 | `0x76c8ac` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 139 | `0x76c8b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 140 | `0x76c8b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x76c8b0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x76c8b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x76c8b0` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x76c8b0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x76c8b0` | **COPY** | `(unique, 0x100002b0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 160 | `0x76c8c0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x48, 8)` | Integer multiplication |
| 161 | `0x76c8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 162 | `0x76c8d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x76c8d0` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x76c8d0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x76c8d0` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x10000050, 8), (register, 0x4050, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x76c8d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000200, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x76c8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 182 | `0x76c8d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x76c8d4` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x76c8d4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x76c8d4` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x100000a0, 8), (register, 0x4050, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x76c8d4` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000210, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x76c8d4` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000210, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x76c8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 203 | `0x76c8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 204 | `0x76c8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x76c8d8` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x76c8d8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x76c8d8` | **PTRADD** | `(unique, 0x10000220, 8)` | `(unique, 0x10000090, 8), (register, 0x4050, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x76c8d8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000220, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x76c8d8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000220, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x76c8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 225 | `0x76c8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 226 | `0x76c8dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x76c8dc` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x76c8dc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x76c8dc` | **PTRADD** | `(unique, 0x10000230, 8)` | `(unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x76c8dc` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000230, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x76c8dc` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000230, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x76c8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 247 | `0x76c8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 248 | `0x76c8e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x76c8e0` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x76c8e0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x76c8e0` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x100000b0, 8), (register, 0x4050, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x76c8e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000240, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x76c8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 268 | `0x76c8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002b0, 4)` | Store value to memory address |
| 269 | `0x76c8e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x76c8e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x76c8e4` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x76c8e4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x76c8e4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x76c8e4` | **PTRADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x76c8e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000250, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x76c8e4` | **PTRADD** | `(unique, 0x10000260, 8)` | `(unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x76c8e4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000260, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x76c8e8` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xda02c8, 8)` | Integer addition |
| 308 | `0x76c8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (register, 0x4020, 1)` | Store value to memory address |
| 309 | `0x76c8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x76c8e8` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x76c8e8` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 326 | `0x76c8ec` | **CBRANCH** | `` | `(ram, 0x76c910, 1), (unique, 0x1000003f, 1)` | Conditional branch based on boolean condition |
| 327 | `0x76c8ec` | **BOOL_NEGATE** | `(unique, 0x1000003f, 1)` | `(register, 0x4048, 1)` | Boolean NOT (logical negation) |
| 328 | `0x76c8f0` | **CBRANCH** | `` | `(ram, 0x76c910, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 329 | `0x76c90c` | **CALL** | `` | `(ram, 0x76b4e4, 8), (unique, 0x100002c2, 8), (ram, 0xda0290, 8), (ram...` | Direct function call |
| 330 | `0x76c90c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x76c90c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x76c90c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x76c90c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x76c90c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x76c90c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x76c90c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x76c90c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x76c90c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x76c90c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x76c90c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x76c90c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x76c90c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x76c90c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x76c90c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x76c90c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x76c90c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x76c90c` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 348 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x76c910` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x76c924` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 365 | `0x76c924` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 366 | `0x76c924` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 367 | `0x76c924` | **COPY** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4)` | Direct copy/assignment of a value |
| 368 | `0x76c924` | **COPY** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4)` | Direct copy/assignment of a value |
| 369 | `0x76c924` | **COPY** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4)` | Direct copy/assignment of a value |
| 370 | `0x76c924` | **COPY** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4)` | Direct copy/assignment of a value |
| 371 | `0x76c924` | **COPY** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4)` | Direct copy/assignment of a value |
| 372 | `0x76c924` | **COPY** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4)` | Direct copy/assignment of a value |
| 373 | `0x76c924` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 374 | `0x76c924` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 375 | `0x76c924` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 376 | `0x76c924` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 377 | `0x76c924` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 378 | `0x76c924` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 379 | `0x76c924` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 380 | `0x76c924` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |
| 381 | `0x76c924` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 382 | `0x76c924` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 383 | `0x76c924` | **COPY** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4)` | Direct copy/assignment of a value |
| 384 | `0x76c924` | **COPY** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4)` | Direct copy/assignment of a value |
| 385 | `0x76c924` | **COPY** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4)` | Direct copy/assignment of a value |
| 386 | `0x76c924` | **COPY** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4)` | Direct copy/assignment of a value |
| 387 | `0x76c924` | **COPY** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4)` | Direct copy/assignment of a value |
| 388 | `0x76c924` | **COPY** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4)` | Direct copy/assignment of a value |
| 389 | `0x76c924` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 390 | `0x76c924` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 391 | `0x76c924` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 392 | `0x76c924` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 393 | `0x76c924` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 394 | `0x76c924` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 395 | `0x76c924` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 396 | `0x76c924` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |
| 397 | `0x76c924` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pText | (register, 0x4000, 8) | ? | — | 37 | 1020 | 983 |
| Colour | (register, 0x4010, 2) | ? | — | 179 | 179 | 0 |
| Duration | (register, 0x4008, 4) | ? | — | 194 | 194 | 0 |
| bAddToPrevBriefs | (register, 0x4020, 1) | ? | — | 199 | 209 | 10 |
| bVar5 | (unique, 0x10000037, 1) | ? | — | 987 | 988 | 1 |
| bVar5 | (register, 0x4048, 1) | ? | — | 986 | 987 | 1 |
| bVar5 | (register, 0x4048, 1) | ? | — | 987 | 995 | 8 |
| bVar5 | (register, 0x4048, 1) | ? | — | 987 | 994 | 7 |
| bVar5 | (register, 0x4048, 1) | ? | — | 987 | 993 | 6 |
| bVar5 | (register, 0x4048, 1) | ? | — | 987 | 992 | 5 |
| bVar5 | (register, 0x4048, 1) | ? | — | 987 | 991 | 4 |
| bVar5 | (register, 0x4048, 1) | ? | — | 987 | 990 | 3 |
| bVar5 | (register, 0x4048, 1) | ? | — | 987 | 989 | 2 |
| lVar6 | (register, 0x4050, 8) | ? | — | 169 | 1064 | 895 |
| lVar6 | (register, 0x4050, 8) | ? | — | 161 | 550 | 389 |
| lVar6 | (register, 0x4050, 8) | ? | — | 286 | 550 | 264 |
| lVar6 | (register, 0x4050, 8) | ? | — | 295 | 550 | 255 |
| lVar6 | (register, 0x4050, 8) | ? | — | 305 | 550 | 245 |
| lVar6 | (register, 0x4050, 8) | ? | — | 310 | 550 | 240 |
| lVar6 | (register, 0x4050, 8) | ? | — | 313 | 550 | 237 |
| lVar6 | (register, 0x4050, 8) | ? | — | 316 | 550 | 234 |
| lVar6 | (register, 0x4050, 8) | ? | — | 318 | 550 | 232 |
| pShortText | (register, 0x4018, 8) | ? | — | 111 | 190 | 79 |
| uVar3 | (unique, 0x22f00, 2) | ? | — | 68 | 1115 | 1047 |
| uVar3 | (unique, 0x100002b4, 2) | ? | — | 689 | 1113 | 424 |
| uVar3 | (register, 0x4040, 2) | ? | — | 105 | 689 | 584 |
| uVar3 | (register, 0x4040, 2) | ? | — | 689 | 691 | 2 |
| ppGVar4 | (unique, 0x23700, 8) | ? | — | 534 | 1038 | 504 |
| ppGVar4 | (unique, 0x23700, 8) | ? | — | 534 | 1044 | 510 |
| ppGVar4 | (unique, 0x23700, 8) | ? | — | 534 | 1042 | 508 |
| ppGVar4 | (unique, 0x23700, 8) | ? | — | 534 | 1040 | 506 |
| ppGVar4 | (register, 0x4040, 8) | ? | — | 164 | 534 | 370 |
| ppGVar4 | (register, 0x4040, 8) | ? | — | 534 | 1036 | 502 |
| ppGVar4 | (register, 0x4040, 8) | ? | — | 534 | 1034 | 500 |
| ppGVar4 | (register, 0x4040, 8) | ? | — | 534 | 1032 | 498 |
| ppGVar4 | (register, 0x4040, 8) | ? | — | 534 | 1030 | 496 |
| uVar1 | (unique, 0x100002b0, 4) | ? | — | 196 | 1112 | 916 |
| uVar2 | (unique, 0x100002b6, 2) | ? | — | 692 | 1114 | 422 |
| uVar2 | (unique, 0x100002b8, 2) | ? | — | 692 | 1115 | 423 |
| uVar2 | (register, 0x4040, 2) | ? | — | 688 | 1113 | 425 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | GxtChar * | 1 |
| Colour | typedef UInt16 word | 1 |
| Duration | typedef UInt32 dword | 1 |
| bAddToPrevBriefs | bool | 1 |
| pShortText | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (register, 0x4048, 1) | 0x76c8b0 | BOOL_NEGATE@0x76c8ec |
| lVar6 | (register, 0x4050, 8) | 0x76c8b0 | INT_MULT@0x76c8c0, PTRADD@0x76c8d0, PTRADD@0x76c8d4, PTRADD@0x76c8d8, PTRADD@0x76c8dc, ... |
| uVar3 | (register, 0x4040, 2) | 0x76c7d8 | INT_ZEXT@0x76c7e8 |
| ppGVar4 | (register, 0x4040, 8) | 0x76c8b0 | STORE@0x76c8b0 |
| uVar2 | (register, 0x4040, 2) | 0x76c7a0 | INT_ZEXT@0x76c7a0, COPY@0x76c7a8, INT_ADD@0x76c7ac, INT_ZEXT@0x76c7a0 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 91

## Decompiler AST

Nodes: 823 | Edges: 822

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76c768 | — |
| block_1 | BlockNode | B1 | 0x76c7c4 | — |
| block_2 | BlockNode | B2 | 0x76c798 | — |
| block_3 | BlockNode | B3 | 0x76c7a0 | — |
| block_4 | BlockNode | B4 | 0x76c7ac | — |
| block_5 | BlockNode | B5 | 0x76c7d8 | — |
| block_6 | BlockNode | B6 | 0x76c858 | — |
| block_7 | BlockNode | B7 | 0x76c804 | — |
| block_8 | BlockNode | B8 | 0x76c860 | — |
| block_9 | BlockNode | B9 | 0x76c810 | — |
| block_10 | BlockNode | B10 | 0x76c86c | — |
| block_11 | BlockNode | B11 | 0x76c81c | — |
| block_12 | BlockNode | B12 | 0x76c878 | — |
| block_13 | BlockNode | B13 | 0x76c828 | — |
| block_14 | BlockNode | B14 | 0x76c884 | — |
| block_15 | BlockNode | B15 | 0x76c830 | — |
| block_16 | BlockNode | B16 | 0x76c894 | — |
| block_17 | BlockNode | B17 | 0x76c838 | — |
| block_18 | BlockNode | B18 | 0x76c8a4 | — |
| block_19 | BlockNode | B19 | 0x76c840 | — |
| block_20 | BlockNode | B20 | 0x76c910 | — |
| block_21 | BlockNode | B21 | 0x76c848 | — |
| block_22 | BlockNode | B22 | 0x76c8b0 | — |
| block_23 | BlockNode | B23 | 0x76c8f0 | — |
| block_24 | BlockNode | B24 | 0x76c8f4 | — |
| block_25 | BlockNode | B25 | 0x76c910 | — |
| stmt_0 | StmtNode | assignment | 0x76c794 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x76c794 | 1 |
| expr_3 | ExprNode | None (ram, 0x76c7c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x76c798 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x76c79c | 3 |
| expr_7 | ExprNode | (unique, 0x100002b6, 2) (register, 0x4040, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76c7a0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 2) (unique, 0x100002b6, 2), (unique, 0x100002b8, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x76c7a0 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x76c7a0 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 2) | — | — |
| stmt_14 | StmtNode | load | 0x76c7a4 | 7 |
| expr_15 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76c7a4 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_18 | StmtNode | assignment | 0x76c7a8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x76c7a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x76c7d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x76c7a8 | 11 |
| expr_23 | ExprNode | (unique, 0x100002b4, 2) (register, 0x4040, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x76c7ac | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x76c7b4 | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x18f, 2) | — | — |
| stmt_28 | StmtNode | store | 0x76c7b8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x76c7b8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000110, 8) (register, 0x8, 8), (const, 0xfffffffffffff980, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76c7b8 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000110, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | branch | 0x76c7bc | 17 |
| expr_35 | ExprNode | None (ram, 0x76c7a0, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x76c7bc | 18 |
| expr_37 | ExprNode | (unique, 0x100002b8, 2) (unique, 0x22f00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x76c7c4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff980, 8) | — | — |
| stmt_40 | StmtNode | call | 0x76c7d0 | 20 |
| expr_41 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x31e... | — | — |
| stmt_42 | StmtNode | assignment | 0x76c7d0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76c7d0 | 22 |
| expr_45 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x14b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76c7d0 | 23 |
| expr_47 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x14b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76c7d0 | 24 |
| expr_49 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x14b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76c7d0 | 25 |
| expr_51 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x14b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76c7d0 | 26 |
| expr_53 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x14b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76c7d0 | 27 |
| expr_55 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x14b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76c7d0 | 28 |
| expr_57 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x14b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x76c7d0 | 29 |
| expr_59 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x14b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76c7d0 | 30 |
| expr_61 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x14b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x76c7d0 | 31 |
| expr_63 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x14b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76c7d0 | 32 |
| expr_65 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x14b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x76c7d0 | 33 |
| expr_67 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x14b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x76c7d0 | 34 |
| expr_69 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x14b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x76c7d0 | 35 |
| expr_71 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x14b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76c7d0 | 36 |
| expr_73 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x14b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76c7d4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 2) (const, 0x18f, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x76c7d8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 2) (unique, 0x100002b4, 2), (register, 0x4040, 2), (unique... | — | — |
| stmt_78 | StmtNode | assignment | 0x76c7d8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76c7d8 | 40 |
| expr_81 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76c7d8 | 41 |
| expr_83 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76c7d8 | 42 |
| expr_85 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x76c7d8 | 43 |
| expr_87 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x76c7d8 | 44 |
| expr_89 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76c7d8 | 45 |
| expr_91 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76c7d8 | 46 |
| expr_93 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x76c7d8 | 47 |
| expr_95 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76c7d8 | 48 |
| expr_97 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76c7d8 | 49 |
| expr_99 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76c7d8 | 50 |
| expr_101 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76c7d8 | 51 |
| expr_103 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76c7d8 | 52 |
| expr_105 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76c7d8 | 53 |
| expr_107 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76c7d8 | 54 |
| expr_109 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76c7e0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff980, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76c7e8 | 56 |
| expr_113 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 2) | — | — |
| stmt_114 | StmtNode | store | 0x76c7e8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x76c7e8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000140, 8) (register, 0x8, 8), (const, 0xfffffffffffff980, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76c7e8 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000140, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_120 | StmtNode | call | 0x76c7ec | 60 |
| expr_121 | ExprNode | None (ram, 0x76ba18, 8), (unique, 0x23700, 8), (register, 0x4018, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76c7ec | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76c7ec | 62 |
| expr_125 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x6f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76c7ec | 63 |
| expr_127 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x6f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76c7ec | 64 |
| expr_129 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x6f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76c7ec | 65 |
| expr_131 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x6f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76c7ec | 66 |
| expr_133 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76c7ec | 67 |
| expr_135 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76c7ec | 68 |
| expr_137 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76c7ec | 69 |
| expr_139 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x6f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x76c7ec | 70 |
| expr_141 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x6f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x76c7ec | 71 |
| expr_143 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x6f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x76c7ec | 72 |
| expr_145 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x6f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x76c7ec | 73 |
| expr_147 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x6f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x76c7ec | 74 |
| expr_149 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x6f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x76c7ec | 75 |
| expr_151 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x6f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x76c7ec | 76 |
| expr_153 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x6f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76c7fc | 77 |
| expr_155 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76c7fc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76c800 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0290, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x76c800 | 80 |
| expr_161 | ExprNode | None (ram, 0x76c858, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x76c808 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76c808 | 82 |
| expr_165 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_166 | StmtNode | assignment | 0x76c808 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76c80c | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (ram, 0xda02d8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x76c80c | 85 |
| expr_171 | ExprNode | None (ram, 0x76c860, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x76c814 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x76c814 | 87 |
| expr_175 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_176 | StmtNode | assignment | 0x76c814 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x76c818 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0320, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x76c818 | 90 |
| expr_181 | ExprNode | None (ram, 0x76c86c, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x76c820 | 91 |
| expr_183 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76c820 | 92 |
| expr_185 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000d0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_186 | StmtNode | assignment | 0x76c820 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x10000178, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76c824 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0368, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x76c824 | 95 |
| expr_191 | ExprNode | None (ram, 0x76c878, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x76c82c | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (ram, 0xda03b0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x76c82c | 97 |
| expr_195 | ExprNode | None (ram, 0x76c884, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x76c834 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (ram, 0xda03f8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x76c834 | 99 |
| expr_199 | ExprNode | None (ram, 0x76c894, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x76c83c | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0440, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x76c83c | 101 |
| expr_203 | ExprNode | None (ram, 0x76c8a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x76c844 | 102 |
| expr_205 | ExprNode | (unique, 0x31400, 1) (ram, 0xda0488, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x76c844 | 103 |
| expr_207 | ExprNode | None (ram, 0x76c910, 1), (unique, 0x31400, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x76c848 | 104 |
| expr_209 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76c848 | 105 |
| expr_211 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000f0, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_212 | StmtNode | assignment | 0x76c848 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76c84c | 107 |
| expr_215 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x76c850 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x7, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x76c854 | 109 |
| expr_219 | ExprNode | None (ram, 0x76c8b0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x76c858 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x76c85c | 111 |
| expr_223 | ExprNode | None (ram, 0x76c8b0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x76c85c | 112 |
| expr_225 | ExprNode | (unique, 0x10000037, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x76c860 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x76c864 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x76c868 | 115 |
| expr_231 | ExprNode | None (ram, 0x76c8b0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x76c86c | 116 |
| expr_233 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x76c870 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (const, 0x2, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x76c874 | 118 |
| expr_237 | ExprNode | None (ram, 0x76c8b0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x76c878 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x76c87c | 120 |
| expr_241 | ExprNode | (register, 0x4050, 8) (const, 0x3, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x76c880 | 121 |
| expr_243 | ExprNode | None (ram, 0x76c8b0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x76c884 | 122 |
| expr_245 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76c884 | 123 |
| expr_247 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_248 | StmtNode | assignment | 0x76c884 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000198, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x76c888 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x76c88c | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x76c890 | 127 |
| expr_255 | ExprNode | None (ram, 0x76c8b0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x76c894 | 128 |
| expr_257 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x76c894 | 129 |
| expr_259 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000e0, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_260 | StmtNode | assignment | 0x76c894 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76c898 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x76c89c | 132 |
| expr_265 | ExprNode | (register, 0x4050, 8) (const, 0x5, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x76c8a0 | 133 |
| expr_267 | ExprNode | None (ram, 0x76c8b0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x76c8a4 | 134 |
| expr_269 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x76c8a4 | 135 |
| expr_271 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000e8, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_272 | StmtNode | assignment | 0x76c8a4 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76c8a8 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x76c8ac | 138 |
| expr_277 | ExprNode | (register, 0x4050, 8) (const, 0x6, 8) | — | — |
| stmt_278 | StmtNode | store | 0x76c8b0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x76c8b0 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x76c8b0 | 141 |
| expr_283 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_284 | StmtNode | assignment | 0x76c8b0 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x76c8b0 | 143 |
| expr_287 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xa4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x76c8b0 | 144 |
| expr_289 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xa4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x76c8b0 | 145 |
| expr_291 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xa4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x76c8b0 | 146 |
| expr_293 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xa4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x76c8b0 | 147 |
| expr_295 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xa4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x76c8b0 | 148 |
| expr_297 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xa4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x76c8b0 | 149 |
| expr_299 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xa4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76c8b0 | 150 |
| expr_301 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xa4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76c8b0 | 151 |
| expr_303 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xa4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76c8b0 | 152 |
| expr_305 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xa4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x76c8b0 | 153 |
| expr_307 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xa4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x76c8b0 | 154 |
| expr_309 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xa4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x76c8b0 | 155 |
| expr_311 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xa4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x76c8b0 | 156 |
| expr_313 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xa4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x76c8b0 | 157 |
| expr_315 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xa4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x76c8b0 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x76c8b0 | 159 |
| expr_319 | ExprNode | (unique, 0x100002b0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x76c8c0 | 160 |
| expr_321 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0x48, 8) | — | — |
| stmt_322 | StmtNode | store | 0x76c8d0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x76c8d0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x76c8d0 | 163 |
| expr_327 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xb3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x76c8d0 | 164 |
| expr_329 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xb3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x76c8d0 | 165 |
| expr_331 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xb3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x76c8d0 | 166 |
| expr_333 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xb3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x76c8d0 | 167 |
| expr_335 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xb3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x76c8d0 | 168 |
| expr_337 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xb3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x76c8d0 | 169 |
| expr_339 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xb3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x76c8d0 | 170 |
| expr_341 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xb3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x76c8d0 | 171 |
| expr_343 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xb3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x76c8d0 | 172 |
| expr_345 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xb3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x76c8d0 | 173 |
| expr_347 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xb3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x76c8d0 | 174 |
| expr_349 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xb3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x76c8d0 | 175 |
| expr_351 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xb3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x76c8d0 | 176 |
| expr_353 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xb3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x76c8d0 | 177 |
| expr_355 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xb3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76c8d0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x76c8d0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000050, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_360 | StmtNode | assignment | 0x76c8d0 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000200, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | store | 0x76c8d4 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0xffffffff, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x76c8d4 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x76c8d4 | 183 |
| expr_367 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xb6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x76c8d4 | 184 |
| expr_369 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xb6, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76c8d4 | 185 |
| expr_371 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xb6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76c8d4 | 186 |
| expr_373 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xb6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76c8d4 | 187 |
| expr_375 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xb6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76c8d4 | 188 |
| expr_377 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xb6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76c8d4 | 189 |
| expr_379 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xb6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76c8d4 | 190 |
| expr_381 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xb6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76c8d4 | 191 |
| expr_383 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xb6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76c8d4 | 192 |
| expr_385 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xb6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x76c8d4 | 193 |
| expr_387 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xb6, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76c8d4 | 194 |
| expr_389 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xb6, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x76c8d4 | 195 |
| expr_391 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xb6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x76c8d4 | 196 |
| expr_393 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xb6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x76c8d4 | 197 |
| expr_395 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xb6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x76c8d4 | 198 |
| expr_397 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x76c8d4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100000a0, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_400 | StmtNode | assignment | 0x76c8d4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000210, 8), (const, 0x2c, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x76c8d4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000210, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | store | 0x76c8d4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0xffffffff, 4) | — | — |
| stmt_406 | StmtNode | store | 0x76c8d8 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0xffffffff, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x76c8d8 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x76c8d8 | 205 |
| expr_411 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xb9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x76c8d8 | 206 |
| expr_413 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xb9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x76c8d8 | 207 |
| expr_415 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xb9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x76c8d8 | 208 |
| expr_417 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xb9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x76c8d8 | 209 |
| expr_419 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xb9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x76c8d8 | 210 |
| expr_421 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xb9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x76c8d8 | 211 |
| expr_423 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xb9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x76c8d8 | 212 |
| expr_425 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xb9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x76c8d8 | 213 |
| expr_427 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xb9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x76c8d8 | 214 |
| expr_429 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xb9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x76c8d8 | 215 |
| expr_431 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xb9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x76c8d8 | 216 |
| expr_433 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xb9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x76c8d8 | 217 |
| expr_435 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xb9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x76c8d8 | 218 |
| expr_437 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xb9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x76c8d8 | 219 |
| expr_439 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xb9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x76c8d8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x76c8d8 | 221 |
| expr_443 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000090, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_444 | StmtNode | assignment | 0x76c8d8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000220, 8), (const, 0x24, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x76c8d8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000220, 8), (const, 0x28, 8) | — | — |
| stmt_448 | StmtNode | store | 0x76c8d8 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0xffffffff, 4) | — | — |
| stmt_450 | StmtNode | store | 0x76c8dc | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x76c8dc | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76c8dc | 227 |
| expr_455 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xbc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x76c8dc | 228 |
| expr_457 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xbc, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x76c8dc | 229 |
| expr_459 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xbc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x76c8dc | 230 |
| expr_461 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xbc, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x76c8dc | 231 |
| expr_463 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xbc, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x76c8dc | 232 |
| expr_465 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xbc, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x76c8dc | 233 |
| expr_467 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xbc, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x76c8dc | 234 |
| expr_469 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xbc, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x76c8dc | 235 |
| expr_471 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xbc, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x76c8dc | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76c794 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x76c794 | if ((unique, 0x31600, 1)) goto (ram, 0x76c7c4, 1) |  | (ram, 0x76c7c4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x76c798 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x76c79c | (unique, 0x100002b6, 2) = copy((register, 0x4040, 2)) | (unique, 0x100002b6, 2) | (register, 0x4040, 2) | inferred |
| 4 | 0x76c7a0 | (register, 0x4040, 2) = phi((unique, 0x100002b6, 2), (unique, 0x100002b8, 2)) | (register, 0x4040, 2) | (unique, 0x100002b6, 2), (unique, 0x100002b8, 2) | inferred |
| 5 | 0x76c7a0 | (register, 0x4050, 8) = int_zext((register, 0x4040, 2)) | (register, 0x4050, 8) | (register, 0x4040, 2) | inferred |
| 6 | 0x76c7a0 | (register, 0x4050, 8) = int_zext((register, 0x4040, 2)) | (register, 0x4050, 8) | (register, 0x4040, 2) | inferred |
| 7 | 0x76c7a4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x76c7a4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 9 | 0x76c7a8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 10 | 0x76c7a8 | if ((unique, 0x31500, 1)) goto (ram, 0x76c7d8, 1) |  | (ram, 0x76c7d8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x76c7a8 | (unique, 0x100002b4, 2) = copy((register, 0x4040, 2)) | (unique, 0x100002b4, 2) | (register, 0x4040, 2) | inferred |
| 12 | 0x76c7ac | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 13 | 0x76c7b4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x18f, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x18f, 2) | inferred |
| 14 | 0x76c7b8 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 15 | 0x76c7b8 | (unique, 0x10000110, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff980, 8)) | (unique, 0x10000110, 8) | (register, 0x8, 8), (const, 0xfffffffffffff980, 8) | inferred |
| 16 | 0x76c7b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000110, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000110, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 17 | 0x76c7bc | if ((register, 0x105, 1)) goto (ram, 0x76c7a0, 1) |  | (ram, 0x76c7a0, 1), (register, 0x105, 1) | inferred |
| 18 | 0x76c7bc | (unique, 0x100002b8, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100002b8, 2) | (unique, 0x22f00, 2) | inferred |
| 19 | 0x76c7c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff980, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff980, 8) | inferred |
| 20 | 0x76c7d0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x31e, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 21 | 0x76c7d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 22 | 0x76c7d0 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x14b, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x14b, 4) | inferred |
| 23 | 0x76c7d0 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x14b, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x14b, 4) | inferred |
| 24 | 0x76c7d0 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x14b, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x14b, 4) | inferred |
| 25 | 0x76c7d0 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x14b, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x14b, 4) | inferred |
| 26 | 0x76c7d0 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x14b, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x14b, 4) | inferred |
| 27 | 0x76c7d0 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x14b, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x14b, 4) | inferred |
| 28 | 0x76c7d0 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x14b, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x14b, 4) | inferred |
| 29 | 0x76c7d0 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x14b, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x14b, 4) | inferred |
| 30 | 0x76c7d0 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x14b, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x14b, 4) | inferred |
| 31 | 0x76c7d0 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x14b, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x14b, 4) | inferred |
| 32 | 0x76c7d0 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x14b, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x14b, 4) | inferred |
| 33 | 0x76c7d0 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x14b, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x14b, 4) | inferred |
| 34 | 0x76c7d0 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x14b, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x14b, 4) | inferred |
| 35 | 0x76c7d0 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x14b, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x14b, 4) | inferred |
| 36 | 0x76c7d0 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x14b, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x14b, 4) | inferred |
| 37 | 0x76c7d4 | (register, 0x4040, 2) = copy((const, 0x18f, 2)) | (register, 0x4040, 2) | (const, 0x18f, 2) | inferred |
| 38 | 0x76c7d8 | (register, 0x4040, 2) = phi((unique, 0x100002b4, 2), (register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (unique, 0x100002b4, 2), (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 39 | 0x76c7d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 40 | 0x76c7d8 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 41 | 0x76c7d8 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 42 | 0x76c7d8 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 43 | 0x76c7d8 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 44 | 0x76c7d8 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 45 | 0x76c7d8 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 46 | 0x76c7d8 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 47 | 0x76c7d8 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 48 | 0x76c7d8 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 49 | 0x76c7d8 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 50 | 0x76c7d8 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 51 | 0x76c7d8 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 52 | 0x76c7d8 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 53 | 0x76c7d8 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 54 | 0x76c7d8 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 55 | 0x76c7e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff980, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff980, 8) | inferred |
| 56 | 0x76c7e8 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 2)) | (unique, 0xab00, 8) | (register, 0x4040, 2) | inferred |
| 57 | 0x76c7e8 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 58 | 0x76c7e8 | (unique, 0x10000140, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff980, 8)) | (unique, 0x10000140, 8) | (register, 0x8, 8), (const, 0xfffffffffffff980, 8) | inferred |
| 59 | 0x76c7e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000140, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000140, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 60 | 0x76c7ec | (ram, 0x76ba18, 8)((unique, 0x23700, 8), (register, 0x4018, 8)) |  | (ram, 0x76ba18, 8), (unique, 0x23700, 8), (register, 0x4018, 8) | inferred |
| 61 | 0x76c7ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 62 | 0x76c7ec | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x6f, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x6f, 4) | inferred |
| 63 | 0x76c7ec | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x6f, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x6f, 4) | inferred |
| 64 | 0x76c7ec | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x6f, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x6f, 4) | inferred |
| 65 | 0x76c7ec | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x6f, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x6f, 4) | inferred |
| 66 | 0x76c7ec | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x6f, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x6f, 4) | inferred |
| 67 | 0x76c7ec | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x6f, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x6f, 4) | inferred |
| 68 | 0x76c7ec | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x6f, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x6f, 4) | inferred |
| 69 | 0x76c7ec | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x6f, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x6f, 4) | inferred |
| 70 | 0x76c7ec | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x6f, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x6f, 4) | inferred |
| 71 | 0x76c7ec | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x6f, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x6f, 4) | inferred |
| 72 | 0x76c7ec | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x6f, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x6f, 4) | inferred |
| 73 | 0x76c7ec | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x6f, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x6f, 4) | inferred |
| 74 | 0x76c7ec | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x6f, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x6f, 4) | inferred |
| 75 | 0x76c7ec | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x6f, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x6f, 4) | inferred |
| 76 | 0x76c7ec | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x6f, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x6f, 4) | inferred |
| 77 | 0x76c7fc | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 78 | 0x76c7fc | (register, 0x4040, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 79 | 0x76c800 | (unique, 0x31600, 1) = int_equal((ram, 0xda0290, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0290, 8), (const, 0x0, 8) | inferred |
| 80 | 0x76c800 | if ((unique, 0x31600, 1)) goto (ram, 0x76c858, 1) |  | (ram, 0x76c858, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x76c808 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 82 | 0x76c808 | (unique, 0x10000158, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 83 | 0x76c808 | (register, 0x4040, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 84 | 0x76c80c | (unique, 0x31600, 1) = int_equal((ram, 0xda02d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda02d8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x76c80c | if ((unique, 0x31600, 1)) goto (ram, 0x76c860, 1) |  | (ram, 0x76c860, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x76c814 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 87 | 0x76c814 | (unique, 0x10000168, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 88 | 0x76c814 | (register, 0x4040, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 89 | 0x76c818 | (unique, 0x31600, 1) = int_equal((ram, 0xda0320, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0320, 8), (const, 0x0, 8) | inferred |
| 90 | 0x76c818 | if ((unique, 0x31600, 1)) goto (ram, 0x76c86c, 1) |  | (ram, 0x76c86c, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x76c820 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 92 | 0x76c820 | (unique, 0x10000178, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000d0, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 93 | 0x76c820 | (register, 0x4040, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | inferred |
| 94 | 0x76c824 | (unique, 0x31600, 1) = int_equal((ram, 0xda0368, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0368, 8), (const, 0x0, 8) | inferred |
| 95 | 0x76c824 | if ((unique, 0x31600, 1)) goto (ram, 0x76c878, 1) |  | (ram, 0x76c878, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x76c82c | (unique, 0x31600, 1) = int_equal((ram, 0xda03b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda03b0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x76c82c | if ((unique, 0x31600, 1)) goto (ram, 0x76c884, 1) |  | (ram, 0x76c884, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x76c834 | (unique, 0x31600, 1) = int_equal((ram, 0xda03f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda03f8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x76c834 | if ((unique, 0x31600, 1)) goto (ram, 0x76c894, 1) |  | (ram, 0x76c894, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x76c83c | (unique, 0x31600, 1) = int_equal((ram, 0xda0440, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0440, 8), (const, 0x0, 8) | inferred |
| 101 | 0x76c83c | if ((unique, 0x31600, 1)) goto (ram, 0x76c8a4, 1) |  | (ram, 0x76c8a4, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x76c844 | (unique, 0x31400, 1) = int_notequal((ram, 0xda0488, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xda0488, 8), (const, 0x0, 8) | inferred |
| 103 | 0x76c844 | if ((unique, 0x31400, 1)) goto (ram, 0x76c910, 1) |  | (ram, 0x76c910, 1), (unique, 0x31400, 1) | inferred |
| 104 | 0x76c848 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 105 | 0x76c848 | (unique, 0x10000188, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x7, 8), (const, 0x48, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000f0, 8), (const, 0x7, 8), (const, 0x48, 8) | inferred |
| 106 | 0x76c848 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 107 | 0x76c84c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 108 | 0x76c850 | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 109 | 0x76c854 | branch((ram, 0x76c8b0, 1)) |  | (ram, 0x76c8b0, 1) | inferred |
| 110 | 0x76c858 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x76c85c | branch((ram, 0x76c8b0, 1)) |  | (ram, 0x76c8b0, 1) | inferred |
| 112 | 0x76c85c | (unique, 0x10000037, 1) = copy((const, 0x0, 1)) | (unique, 0x10000037, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x76c860 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x76c864 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 115 | 0x76c868 | branch((ram, 0x76c8b0, 1)) |  | (ram, 0x76c8b0, 1) | inferred |
| 116 | 0x76c86c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 117 | 0x76c870 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 118 | 0x76c874 | branch((ram, 0x76c8b0, 1)) |  | (ram, 0x76c8b0, 1) | inferred |
| 119 | 0x76c878 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 120 | 0x76c87c | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 121 | 0x76c880 | branch((ram, 0x76c8b0, 1)) |  | (ram, 0x76c8b0, 1) | inferred |
| 122 | 0x76c884 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 123 | 0x76c884 | (unique, 0x10000198, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x48, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x48, 8) | inferred |
| 124 | 0x76c884 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000198, 8), (const, 0x8, 8) | inferred |
| 125 | 0x76c888 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 126 | 0x76c88c | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 127 | 0x76c890 | branch((ram, 0x76c8b0, 1)) |  | (ram, 0x76c8b0, 1) | inferred |
| 128 | 0x76c894 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 129 | 0x76c894 | (unique, 0x100001a8, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x5, 8), (const, 0x48, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000e0, 8), (const, 0x5, 8), (const, 0x48, 8) | inferred |
| 130 | 0x76c894 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 131 | 0x76c898 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x76c89c | (register, 0x4050, 8) = copy((const, 0x5, 8)) | (register, 0x4050, 8) | (const, 0x5, 8) | inferred |
| 133 | 0x76c8a0 | branch((ram, 0x76c8b0, 1)) |  | (ram, 0x76c8b0, 1) | inferred |
| 134 | 0x76c8a4 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 135 | 0x76c8a4 | (unique, 0x100001b8, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x6, 8), (const, 0x48, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000e8, 8), (const, 0x6, 8), (const, 0x48, 8) | inferred |
| 136 | 0x76c8a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 137 | 0x76c8a8 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 138 | 0x76c8ac | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 139 | 0x76c8b0 | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 140 | 0x76c8b0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 141 | 0x76c8b0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 142 | 0x76c8b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 143 | 0x76c8b0 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xa4, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xa4, 4) | inferred |
| 144 | 0x76c8b0 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xa4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xa4, 4) | inferred |
| 145 | 0x76c8b0 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xa4, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xa4, 4) | inferred |
| 146 | 0x76c8b0 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xa4, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xa4, 4) | inferred |
| 147 | 0x76c8b0 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xa4, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xa4, 4) | inferred |
| 148 | 0x76c8b0 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xa4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xa4, 4) | inferred |
| 149 | 0x76c8b0 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xa4, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xa4, 4) | inferred |
| 150 | 0x76c8b0 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xa4, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xa4, 4) | inferred |
| 151 | 0x76c8b0 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xa4, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xa4, 4) | inferred |
| 152 | 0x76c8b0 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xa4, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xa4, 4) | inferred |
| 153 | 0x76c8b0 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xa4, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xa4, 4) | inferred |
| 154 | 0x76c8b0 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xa4, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xa4, 4) | inferred |
| 155 | 0x76c8b0 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xa4, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xa4, 4) | inferred |
| 156 | 0x76c8b0 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xa4, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xa4, 4) | inferred |
| 157 | 0x76c8b0 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xa4, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xa4, 4) | inferred |
| 158 | 0x76c8b0 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x10000037, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)... | inferred |
| 159 | 0x76c8b0 | (unique, 0x100002b0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002b0, 4) | (ram, 0xcdc558, 4) | inferred |
| 160 | 0x76c8c0 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x48, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x48, 8) | inferred |
| 161 | 0x76c8d0 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 162 | 0x76c8d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 163 | 0x76c8d0 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xb3, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xb3, 4) | inferred |
| 164 | 0x76c8d0 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xb3, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xb3, 4) | inferred |
| 165 | 0x76c8d0 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xb3, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xb3, 4) | inferred |
| 166 | 0x76c8d0 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xb3, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xb3, 4) | inferred |
| 167 | 0x76c8d0 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xb3, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xb3, 4) | inferred |
| 168 | 0x76c8d0 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xb3, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xb3, 4) | inferred |
| 169 | 0x76c8d0 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xb3, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xb3, 4) | inferred |
| 170 | 0x76c8d0 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xb3, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xb3, 4) | inferred |
| 171 | 0x76c8d0 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xb3, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xb3, 4) | inferred |
| 172 | 0x76c8d0 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xb3, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xb3, 4) | inferred |
| 173 | 0x76c8d0 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xb3, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xb3, 4) | inferred |
| 174 | 0x76c8d0 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xb3, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xb3, 4) | inferred |
| 175 | 0x76c8d0 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xb3, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xb3, 4) | inferred |
| 176 | 0x76c8d0 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xb3, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xb3, 4) | inferred |
| 177 | 0x76c8d0 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xb3, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xb3, 4) | inferred |
| 178 | 0x76c8d0 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 179 | 0x76c8d0 | (unique, 0x10000200, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4050, 8), (const, 0x48, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000050, 8), (register, 0x4050, 8), (const, 0x48, 8) | inferred |
| 180 | 0x76c8d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000200, 8), (const, 0x10, 8) | inferred |
| 181 | 0x76c8d4 | *((unique, 0x10000280, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0xffffffff, 4) | exact |
| 182 | 0x76c8d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 183 | 0x76c8d4 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xb6, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xb6, 4) | inferred |
| 184 | 0x76c8d4 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xb6, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xb6, 4) | inferred |
| 185 | 0x76c8d4 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xb6, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xb6, 4) | inferred |
| 186 | 0x76c8d4 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xb6, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xb6, 4) | inferred |
| 187 | 0x76c8d4 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xb6, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xb6, 4) | inferred |
| 188 | 0x76c8d4 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xb6, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xb6, 4) | inferred |
| 189 | 0x76c8d4 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xb6, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xb6, 4) | inferred |
| 190 | 0x76c8d4 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xb6, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xb6, 4) | inferred |
| 191 | 0x76c8d4 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xb6, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xb6, 4) | inferred |
| 192 | 0x76c8d4 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xb6, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xb6, 4) | inferred |
| 193 | 0x76c8d4 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xb6, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xb6, 4) | inferred |
| 194 | 0x76c8d4 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xb6, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xb6, 4) | inferred |
| 195 | 0x76c8d4 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xb6, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xb6, 4) | inferred |
| 196 | 0x76c8d4 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xb6, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xb6, 4) | inferred |
| 197 | 0x76c8d4 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xb6, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xb6, 4) | inferred |
| 198 | 0x76c8d4 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 199 | 0x76c8d4 | (unique, 0x10000210, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x4050, 8), (const, 0x48, 8)) | (unique, 0x10000210, 8) | (unique, 0x100000a0, 8), (register, 0x4050, 8), (const, 0x48, 8) | inferred |
| 200 | 0x76c8d4 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x2c, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000210, 8), (const, 0x2c, 8) | inferred |
| 201 | 0x76c8d4 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x30, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000210, 8), (const, 0x30, 8) | inferred |
| 202 | 0x76c8d4 | *((unique, 0x10000288, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0xffffffff, 4) | exact |
| 203 | 0x76c8d8 | *((unique, 0x10000290, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0xffffffff, 4) | exact |
| 204 | 0x76c8d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 205 | 0x76c8d8 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xb9, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xb9, 4) | inferred |
| 206 | 0x76c8d8 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xb9, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xb9, 4) | inferred |
| 207 | 0x76c8d8 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xb9, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xb9, 4) | inferred |
| 208 | 0x76c8d8 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xb9, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xb9, 4) | inferred |
| 209 | 0x76c8d8 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xb9, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xb9, 4) | inferred |
| 210 | 0x76c8d8 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xb9, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xb9, 4) | inferred |
| 211 | 0x76c8d8 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xb9, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xb9, 4) | inferred |
| 212 | 0x76c8d8 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xb9, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xb9, 4) | inferred |
| 213 | 0x76c8d8 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xb9, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xb9, 4) | inferred |
| 214 | 0x76c8d8 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xb9, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xb9, 4) | inferred |
| 215 | 0x76c8d8 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xb9, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xb9, 4) | inferred |
| 216 | 0x76c8d8 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xb9, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xb9, 4) | inferred |
| 217 | 0x76c8d8 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xb9, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xb9, 4) | inferred |
| 218 | 0x76c8d8 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xb9, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xb9, 4) | inferred |
| 219 | 0x76c8d8 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xb9, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xb9, 4) | inferred |
| 220 | 0x76c8d8 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 221 | 0x76c8d8 | (unique, 0x10000220, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4050, 8), (const, 0x48, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000090, 8), (register, 0x4050, 8), (const, 0x48, 8) | inferred |
| 222 | 0x76c8d8 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x24, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000220, 8), (const, 0x24, 8) | inferred |
| 223 | 0x76c8d8 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x28, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000220, 8), (const, 0x28, 8) | inferred |
| 224 | 0x76c8d8 | *((unique, 0x10000298, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0xffffffff, 4) | exact |
| 225 | 0x76c8dc | *((unique, 0x100002a0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0xffffffff, 4) | exact |
| 226 | 0x76c8dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 227 | 0x76c8dc | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xbc, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xbc, 4) | inferred |
| 228 | 0x76c8dc | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xbc, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xbc, 4) | inferred |
| 229 | 0x76c8dc | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xbc, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xbc, 4) | inferred |
| 230 | 0x76c8dc | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xbc, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xbc, 4) | inferred |
| 231 | 0x76c8dc | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xbc, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xbc, 4) | inferred |
| 232 | 0x76c8dc | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xbc, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xbc, 4) | inferred |
| 233 | 0x76c8dc | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xbc, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xbc, 4) | inferred |
| 234 | 0x76c8dc | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xbc, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xbc, 4) | inferred |
| 235 | 0x76c8dc | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xbc, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xbc, 4) | inferred |
| 236 | 0x76c8dc | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xbc, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xbc, 4) | inferred |
| 237 | 0x76c8dc | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xbc, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xbc, 4) | inferred |
| 238 | 0x76c8dc | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xbc, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xbc, 4) | inferred |
| 239 | 0x76c8dc | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xbc, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xbc, 4) | inferred |
| 240 | 0x76c8dc | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xbc, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xbc, 4) | inferred |
| 241 | 0x76c8dc | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xbc, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xbc, 4) | inferred |
| 242 | 0x76c8dc | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 243 | 0x76c8dc | (unique, 0x10000230, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x48, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x48, 8) | inferred |
| 244 | 0x76c8dc | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x1c, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000230, 8), (const, 0x1c, 8) | inferred |
| 245 | 0x76c8dc | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x20, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000230, 8), (const, 0x20, 8) | inferred |
| 246 | 0x76c8dc | *((unique, 0x100002a8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0xffffffff, 4) | exact |
| 247 | 0x76c8e0 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 248 | 0x76c8e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 249 | 0x76c8e0 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xbe, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xbe, 4) | inferred |
| 250 | 0x76c8e0 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xbe, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xbe, 4) | inferred |
| 251 | 0x76c8e0 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xbe, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xbe, 4) | inferred |
| 252 | 0x76c8e0 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xbe, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xbe, 4) | inferred |
| 253 | 0x76c8e0 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xbe, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xbe, 4) | inferred |
| 254 | 0x76c8e0 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xbe, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xbe, 4) | inferred |
| 255 | 0x76c8e0 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xbe, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xbe, 4) | inferred |
| 256 | 0x76c8e0 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xbe, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xbe, 4) | inferred |
| 257 | 0x76c8e0 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xbe, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xbe, 4) | inferred |
| 258 | 0x76c8e0 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xbe, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xbe, 4) | inferred |
| 259 | 0x76c8e0 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xbe, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xbe, 4) | inferred |
| 260 | 0x76c8e0 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xbe, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xbe, 4) | inferred |
| 261 | 0x76c8e0 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xbe, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xbe, 4) | inferred |
| 262 | 0x76c8e0 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xbe, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xbe, 4) | inferred |
| 263 | 0x76c8e0 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xbe, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xbe, 4) | inferred |
| 264 | 0x76c8e0 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 265 | 0x76c8e0 | (unique, 0x10000240, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4050, 8), (const, 0x48, 8)) | (unique, 0x10000240, 8) | (unique, 0x100000b0, 8), (register, 0x4050, 8), (const, 0x48, 8) | inferred |
| 266 | 0x76c8e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000240, 8), (const, 0x38, 8) | inferred |
| 267 | 0x76c8e4 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 268 | 0x76c8e4 | *((unique, 0x73e00, 8)) = (unique, 0x100002b0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100002b0, 4) | exact |
| 269 | 0x76c8e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 270 | 0x76c8e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 271 | 0x76c8e4 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xc2, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xc2, 4) | inferred |
| 272 | 0x76c8e4 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xc4, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xc4, 4) | inferred |
| 273 | 0x76c8e4 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xc2, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xc2, 4) | inferred |
| 274 | 0x76c8e4 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xc4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xc4, 4) | inferred |
| 275 | 0x76c8e4 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xc2, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xc2, 4) | inferred |
| 276 | 0x76c8e4 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xc4, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xc4, 4) | inferred |
| 277 | 0x76c8e4 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xc2, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xc2, 4) | inferred |
| 278 | 0x76c8e4 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xc4, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xc4, 4) | inferred |
| 279 | 0x76c8e4 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xc2, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xc2, 4) | inferred |
| 280 | 0x76c8e4 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xc4, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xc4, 4) | inferred |
| 281 | 0x76c8e4 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xc2, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xc2, 4) | inferred |
| 282 | 0x76c8e4 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xc4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xc4, 4) | inferred |
| 283 | 0x76c8e4 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xc2, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xc2, 4) | inferred |
| 284 | 0x76c8e4 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xc4, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xc4, 4) | inferred |
| 285 | 0x76c8e4 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xc2, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xc2, 4) | inferred |
| 286 | 0x76c8e4 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xc4, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xc4, 4) | inferred |
| 287 | 0x76c8e4 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xc2, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xc2, 4) | inferred |
| 288 | 0x76c8e4 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xc4, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xc4, 4) | inferred |
| 289 | 0x76c8e4 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xc2, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xc2, 4) | inferred |
| 290 | 0x76c8e4 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xc4, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xc4, 4) | inferred |
| 291 | 0x76c8e4 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xc2, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xc2, 4) | inferred |
| 292 | 0x76c8e4 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xc4, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xc4, 4) | inferred |
| 293 | 0x76c8e4 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xc2, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xc2, 4) | inferred |
| 294 | 0x76c8e4 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xc4, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xc4, 4) | inferred |
| 295 | 0x76c8e4 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xc2, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xc2, 4) | inferred |
| 296 | 0x76c8e4 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xc4, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xc4, 4) | inferred |
| 297 | 0x76c8e4 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xc2, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xc2, 4) | inferred |
| 298 | 0x76c8e4 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xc4, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xc4, 4) | inferred |
| 299 | 0x76c8e4 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xc2, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xc2, 4) | inferred |
| 300 | 0x76c8e4 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xc4, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xc4, 4) | inferred |
| 301 | 0x76c8e4 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 302 | 0x76c8e4 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 303 | 0x76c8e4 | (unique, 0x10000250, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0x48, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0x48, 8) | inferred |
| 304 | 0x76c8e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000250, 8), (const, 0x14, 8) | inferred |
| 305 | 0x76c8e4 | (unique, 0x10000260, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x48, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x48, 8) | inferred |
| 306 | 0x76c8e4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000260, 8), (const, 0x18, 8) | inferred |
| 307 | 0x76c8e8 | (unique, 0xbc00, 8) = (unique, 0x51700, 8) + (const, 0xda02c8, 8) | (unique, 0xbc00, 8) | (unique, 0x51700, 8), (const, 0xda02c8, 8) | exact |
| 308 | 0x76c8e8 | *((unique, 0x100002ba, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (register, 0x4020, 1) | exact |
| 309 | 0x76c8e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 310 | 0x76c8e8 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xc7, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xc7, 4) | inferred |
| 311 | 0x76c8e8 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xc7, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xc7, 4) | inferred |
| 312 | 0x76c8e8 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xc7, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xc7, 4) | inferred |
| 313 | 0x76c8e8 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xc7, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xc7, 4) | inferred |
| 314 | 0x76c8e8 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xc7, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xc7, 4) | inferred |
| 315 | 0x76c8e8 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xc7, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xc7, 4) | inferred |
| 316 | 0x76c8e8 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xc7, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xc7, 4) | inferred |
| 317 | 0x76c8e8 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xc7, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xc7, 4) | inferred |
| 318 | 0x76c8e8 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xc7, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xc7, 4) | inferred |
| 319 | 0x76c8e8 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xc7, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xc7, 4) | inferred |
| 320 | 0x76c8e8 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xc7, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xc7, 4) | inferred |
| 321 | 0x76c8e8 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xc7, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xc7, 4) | inferred |
| 322 | 0x76c8e8 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xc7, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xc7, 4) | inferred |
| 323 | 0x76c8e8 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xc7, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xc7, 4) | inferred |
| 324 | 0x76c8e8 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xc7, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xc7, 4) | inferred |
| 325 | 0x76c8e8 | (unique, 0x100002ba, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002ba, 8) | (unique, 0xbc00, 8) | inferred |
| 326 | 0x76c8ec | if ((unique, 0x1000003f, 1)) goto (ram, 0x76c910, 1) |  | (ram, 0x76c910, 1), (unique, 0x1000003f, 1) | inferred |
| 327 | 0x76c8ec | (unique, 0x1000003f, 1) = bool_negate((register, 0x4048, 1)) | (unique, 0x1000003f, 1) | (register, 0x4048, 1) | inferred |
| 328 | 0x76c8f0 | if ((register, 0x4020, 1)) goto (ram, 0x76c910, 1) |  | (ram, 0x76c910, 1), (register, 0x4020, 1) | inferred |
| 329 | 0x76c90c | (ram, 0x76b4e4, 8)((unique, 0x100002c2, 8), (ram, 0xda0290, 8), (ram, 0xda02a4, 4), (ram, 0xda02a8, 4), (ram, 0xda02ac, 4), (ram, 0xda02b0, 4), (ram, 0xda02b4, 4), (ram, 0xda02b8, 4), (ram, 0xda02c0, 8)) |  | (ram, 0x76b4e4, 8), (unique, 0x100002c2, 8), (ram, 0xda0290, 8), (r... | inferred |
| 330 | 0x76c90c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 331 | 0x76c90c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xf1, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xf1, 4) | inferred |
| 332 | 0x76c90c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xf1, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xf1, 4) | inferred |
| 333 | 0x76c90c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xf1, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xf1, 4) | inferred |
| 334 | 0x76c90c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xf1, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xf1, 4) | inferred |
| 335 | 0x76c90c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xf1, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xf1, 4) | inferred |
| 336 | 0x76c90c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xf1, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xf1, 4) | inferred |
| 337 | 0x76c90c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xf1, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xf1, 4) | inferred |
| 338 | 0x76c90c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xf1, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xf1, 4) | inferred |
| 339 | 0x76c90c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xf1, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xf1, 4) | inferred |
| 340 | 0x76c90c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xf1, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xf1, 4) | inferred |
| 341 | 0x76c90c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xf1, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xf1, 4) | inferred |
| 342 | 0x76c90c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xf1, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xf1, 4) | inferred |
| 343 | 0x76c90c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xf1, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xf1, 4) | inferred |
| 344 | 0x76c90c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xf1, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xf1, 4) | inferred |
| 345 | 0x76c90c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xf1, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xf1, 4) | inferred |
| 346 | 0x76c90c | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 347 | 0x76c90c | (unique, 0x100002c2, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 4)) | (unique, 0x100002c2, 8) | (unique, 0x10000040, 8), (const, 0x0, 4) | inferred |
| 348 | 0x76c910 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 349 | 0x76c910 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 350 | 0x76c910 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 351 | 0x76c910 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 352 | 0x76c910 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 353 | 0x76c910 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 354 | 0x76c910 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 355 | 0x76c910 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 356 | 0x76c910 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 357 | 0x76c910 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 358 | 0x76c910 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 359 | 0x76c910 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 360 | 0x76c910 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 361 | 0x76c910 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 362 | 0x76c910 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 363 | 0x76c910 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 364 | 0x76c924 | return  |  | (const, 0x0, 8) | inferred |
| 365 | 0x76c924 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 366 | 0x76c924 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 367 | 0x76c924 | (ram, 0xda02a4, 4) = copy((ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4) | inferred |
| 368 | 0x76c924 | (ram, 0xda02a8, 4) = copy((ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4) | inferred |
| 369 | 0x76c924 | (ram, 0xda02ac, 4) = copy((ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4) | inferred |
| 370 | 0x76c924 | (ram, 0xda02b0, 4) = copy((ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4) | inferred |
| 371 | 0x76c924 | (ram, 0xda02b4, 4) = copy((ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4) | inferred |
| 372 | 0x76c924 | (ram, 0xda02b8, 4) = copy((ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4) | inferred |
| 373 | 0x76c924 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 374 | 0x76c924 | (ram, 0xda02d8, 8) = copy((ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8) | inferred |
| 375 | 0x76c924 | (ram, 0xda0320, 8) = copy((ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8) | inferred |
| 376 | 0x76c924 | (ram, 0xda0368, 8) = copy((ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8) | inferred |
| 377 | 0x76c924 | (ram, 0xda03b0, 8) = copy((ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8) | inferred |
| 378 | 0x76c924 | (ram, 0xda03f8, 8) = copy((ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8) | inferred |
| 379 | 0x76c924 | (ram, 0xda0440, 8) = copy((ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8) | inferred |
| 380 | 0x76c924 | (ram, 0xda0488, 8) = copy((ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8) | inferred |
| 381 | 0x76c924 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 382 | 0x76c924 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 383 | 0x76c924 | (ram, 0xda02a4, 4) = copy((ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4) | inferred |
| 384 | 0x76c924 | (ram, 0xda02a8, 4) = copy((ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4) | inferred |
| 385 | 0x76c924 | (ram, 0xda02ac, 4) = copy((ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4) | inferred |
| 386 | 0x76c924 | (ram, 0xda02b0, 4) = copy((ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4) | inferred |
| 387 | 0x76c924 | (ram, 0xda02b4, 4) = copy((ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4) | inferred |
| 388 | 0x76c924 | (ram, 0xda02b8, 4) = copy((ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4) | inferred |
| 389 | 0x76c924 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 390 | 0x76c924 | (ram, 0xda02d8, 8) = copy((ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8) | inferred |
| 391 | 0x76c924 | (ram, 0xda0320, 8) = copy((ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8) | inferred |
| 392 | 0x76c924 | (ram, 0xda0368, 8) = copy((ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8) | inferred |
| 393 | 0x76c924 | (ram, 0xda03b0, 8) = copy((ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8) | inferred |
| 394 | 0x76c924 | (ram, 0xda03f8, 8) = copy((ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8) | inferred |
| 395 | 0x76c924 | (ram, 0xda0440, 8) = copy((ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8) | inferred |
| 396 | 0x76c924 | (ram, 0xda0488, 8) = copy((ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8) | inferred |
| 397 | 0x76c924 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1680 | local_690 | undefined8 | local | 0 | 0 | 0 |
| -1664 | local_680 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x76c768\n0x76c794"]
    BB1["Block 1\n0x76c7c4\n0x76c7d4"]
    BB2["Block 2\n0x76c798\n0x76c79c"]
    BB3["Block 3\n0x76c7a0\n0x76c7a8"]
    BB4["Block 4\n0x76c7ac\n0x76c7bc"]
    BB5["Block 5\n0x76c7d8\n0x76c800"]
    BB6["Block 6\n0x76c858\n0x76c85c"]
    BB7["Block 7\n0x76c804\n0x76c80c"]
    BB8["Block 8\n0x76c860\n0x76c868"]
    BB9["Block 9\n0x76c810\n0x76c818"]
    BB10["Block 10\n0x76c86c\n0x76c874"]
    BB11["Block 11\n0x76c81c\n0x76c824"]
    BB12["Block 12\n0x76c878\n0x76c880"]
    BB13["Block 13\n0x76c828\n0x76c82c"]
    BB14["Block 14\n0x76c884\n0x76c890"]
    BB15["Block 15\n0x76c830\n0x76c834"]
    BB16["Block 16\n0x76c894\n0x76c8a0"]
    BB17["Block 17\n0x76c838\n0x76c83c"]
    BB18["Block 18\n0x76c8a4\n0x76c8ac"]
    BB19["Block 19\n0x76c840\n0x76c844"]
    BB20["Block 20\n0x76c910\n0x76c924"]
    BB21["Block 21\n0x76c848\n0x76c854"]
    BB22["Block 22\n0x76c8b0\n0x76c8ec"]
    BB23["Block 23\n0x76c8f0\n0x76c8f0"]
    BB24["Block 24\n0x76c8f4\n0x76c90c"]
    BB25["Block 25\n0x76c910\n0x76c924"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB22
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB25
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c768 | 0x76c794 | 0 | 2 |
| 1 | 0x76c7c4 | 0x76c7d4 | 1 | 1 |
| 2 | 0x76c798 | 0x76c79c | 1 | 1 |
| 3 | 0x76c7a0 | 0x76c7a8 | 2 | 2 |
| 4 | 0x76c7ac | 0x76c7bc | 1 | 2 |
| 5 | 0x76c7d8 | 0x76c800 | 3 | 2 |
| 6 | 0x76c858 | 0x76c85c | 1 | 1 |
| 7 | 0x76c804 | 0x76c80c | 1 | 2 |
| 8 | 0x76c860 | 0x76c868 | 1 | 1 |
| 9 | 0x76c810 | 0x76c818 | 1 | 2 |
| 10 | 0x76c86c | 0x76c874 | 1 | 1 |
| 11 | 0x76c81c | 0x76c824 | 1 | 2 |
| 12 | 0x76c878 | 0x76c880 | 1 | 1 |
| 13 | 0x76c828 | 0x76c82c | 1 | 2 |
| 14 | 0x76c884 | 0x76c890 | 1 | 1 |
| 15 | 0x76c830 | 0x76c834 | 1 | 2 |
| 16 | 0x76c894 | 0x76c8a0 | 1 | 1 |
| 17 | 0x76c838 | 0x76c83c | 1 | 2 |
| 18 | 0x76c8a4 | 0x76c8ac | 1 | 1 |
| 19 | 0x76c840 | 0x76c844 | 1 | 2 |
| 20 | 0x76c910 | 0x76c924 | 1 | 0 |
| 21 | 0x76c848 | 0x76c854 | 1 | 1 |
| 22 | 0x76c8b0 | 0x76c8ec | 8 | 2 |
| 23 | 0x76c8f0 | 0x76c8f0 | 1 | 2 |
| 24 | 0x76c8f4 | 0x76c90c | 1 | 1 |
| 25 | 0x76c910 | 0x76c924 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x76c768\n0x76c797"]
    BB1["Block 1\n0x76c798\n0x76c79f"]
    BB2["Block 2\n0x76c7a0\n0x76c7ab"]
    BB3["Block 3\n0x76c7ac\n0x76c7bf"]
    BB4["Block 4\n0x76c7c0\n0x76c7c3"]
    BB5["Block 5\n0x76c7c4\n0x76c7d7"]
    BB6["Block 6\n0x76c7d8\n0x76c803"]
    BB7["Block 7\n0x76c804\n0x76c80f"]
    BB8["Block 8\n0x76c810\n0x76c81b"]
    BB9["Block 9\n0x76c81c\n0x76c827"]
    BB10["Block 10\n0x76c828\n0x76c82f"]
    BB11["Block 11\n0x76c830\n0x76c837"]
    BB12["Block 12\n0x76c838\n0x76c83f"]
    BB13["Block 13\n0x76c840\n0x76c847"]
    BB14["Block 14\n0x76c848\n0x76c857"]
    BB15["Block 15\n0x76c858\n0x76c85f"]
    BB16["Block 16\n0x76c860\n0x76c86b"]
    BB17["Block 17\n0x76c86c\n0x76c877"]
    BB18["Block 18\n0x76c878\n0x76c883"]
    BB19["Block 19\n0x76c884\n0x76c893"]
    BB20["Block 20\n0x76c894\n0x76c8a3"]
    BB21["Block 21\n0x76c8a4\n0x76c8af"]
    BB22["Block 22\n0x76c8b0\n0x76c8ef"]
    BB23["Block 23\n0x76c8f0\n0x76c8f3"]
    BB24["Block 24\n0x76c8f4\n0x76c90f"]
    BB25["Block 25\n0x76c910\n0x76c927"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76c768 | 0x76c797 | 12 |
| 1 | 0x76c798 | 0x76c79f | 2 |
| 2 | 0x76c7a0 | 0x76c7ab | 3 |
| 3 | 0x76c7ac | 0x76c7bf | 5 |
| 4 | 0x76c7c0 | 0x76c7c3 | 1 |
| 5 | 0x76c7c4 | 0x76c7d7 | 5 |
| 6 | 0x76c7d8 | 0x76c803 | 11 |
| 7 | 0x76c804 | 0x76c80f | 3 |
| 8 | 0x76c810 | 0x76c81b | 3 |
| 9 | 0x76c81c | 0x76c827 | 3 |
| 10 | 0x76c828 | 0x76c82f | 2 |
| 11 | 0x76c830 | 0x76c837 | 2 |
| 12 | 0x76c838 | 0x76c83f | 2 |
| 13 | 0x76c840 | 0x76c847 | 2 |
| 14 | 0x76c848 | 0x76c857 | 4 |
| 15 | 0x76c858 | 0x76c85f | 2 |
| 16 | 0x76c860 | 0x76c86b | 3 |
| 17 | 0x76c86c | 0x76c877 | 3 |
| 18 | 0x76c878 | 0x76c883 | 3 |
| 19 | 0x76c884 | 0x76c893 | 4 |
| 20 | 0x76c894 | 0x76c8a3 | 4 |
| 21 | 0x76c8a4 | 0x76c8af | 3 |
| 22 | 0x76c8b0 | 0x76c8ef | 16 |
| 23 | 0x76c8f0 | 0x76c8f3 | 1 |
| 24 | 0x76c8f4 | 0x76c90f | 7 |
| 25 | 0x76c910 | 0x76c927 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 21 |
| 5 | 22 |
| 22 | 23 |
| 23 | 24 |
| 5 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pText | GxtChar * |
| parameter | Colour | typedef UInt16 word |
| parameter | Duration | typedef UInt32 dword |
| parameter | bAddToPrevBriefs | bool |
| parameter | pShortText | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x76ba18, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000280, 8) |
| global_write | addr: (unique, 0x10000288, 8) |
| global_write | addr: (unique, 0x10000290, 8) |
| global_write | addr: (unique, 0x10000298, 8) |
| global_write | addr: (unique, 0x100002a0, 8) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| call_arg | callee: (ram, 0x76b4e4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessageWithString["AddMessageWithString"]
    memset_callee["memset"]
    AddMessageWithString -->|"call"| memset_callee
    InsertStringInString_callee["InsertStringInString"]
    AddMessageWithString -->|"call"| InsertStringInString_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    AddMessageWithString -->|"call"| AddToPreviousBriefArray_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x76c7d0` | No | Yes | memset |
| `InsertStringInString` | `CMessages` | `0x76ba18` | `0x76c7ec` | No | No |  |
| `AddToPreviousBriefArray` | `CMessages` | `0x76b4e4` | `0x76c90c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884788` | — | — | INDIRECTION | No | Yes |
| `0x9021d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CMessages::AddMessageWithString | CMessages | WRITE | Yes | Yes |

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

