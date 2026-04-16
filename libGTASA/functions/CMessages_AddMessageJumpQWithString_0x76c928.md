# Function: `AddMessageJumpQWithString`

> **Qualified Name:** `CMessages::AddMessageJumpQWithString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c928` |
| **Signature** | `void AddMessageJumpQWithString(GxtChar * pText, UInt32 Duration, UInt16 Colour, GxtChar * pShortText, bool bAddToPrevBriefs)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x76c928` .. `0x76ca3b` |

## Function Metadata

**Comment:**

messages.cpp:1147
DWARF DIE: 10ae82b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76c928
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddMessageJumpQWithString(GxtChar * pText, UInt32 Duration, UInt16 Colour, GxtChar * pShortText, bool bAddToPrevBriefs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: InsertStringInString @ 0x76ba18 | CMessages
 * CALLEE: AddToPreviousBriefArray @ 0x76b4e4 | CMessages
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 */

/* messages.cpp:1147
   DWARF DIE: 10ae82b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::AddMessageJumpQWithString
               (GxtChar *pText,UInt32 Duration,UInt16 Colour,GxtChar *pShortText,
               bool bAddToPrevBriefs)

{
  ushort uVar1;
  ushort uVar2;
  GxtChar local_690 [800];
  
                    /* Unresolved local var: GxtChar[800] TestString@[DW_OP_breg31(sp): +16]
                       Unresolved local var: UInt16 StringLength@[???] */
                    /* Begin: inline void GxtStringCopy(GxtChar * pDest, GxtChar * pSource, UInt16
                       MaxLength)
                       Unresolved local var: UInt16 loop@[???] */
  if (pText == (GxtChar *)0x0) {
    memset(local_690,0,0x31e);
    uVar2 = 399;
  }
  else {
    uVar1 = 0;
    do {
      uVar2 = uVar1;
      if (pText[uVar1] == 0) break;
      uVar2 = uVar1 + 1;
      local_690[uVar1] = pText[uVar1];
      uVar1 = uVar2;
    } while (uVar2 < 399);
  }
  local_690[uVar2] = 0;
  InsertStringInString(local_690,pShortText);
  BriefMessages[0].NumberToInsert5 = -1;
  BriefMessages[0].NumberToInsert6 = -1;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  BriefMessages[0].NumberToInsert3 = -1;
  BriefMessages[0].NumberToInsert4 = -1;
  BriefMessages[0].NumberToInsert = -1;
  BriefMessages[0].NumberToInsert2 = -1;
  BriefMessages[0].WhenStarted = CTimer::m_snTimeInMilliseconds;
  BriefMessages[0].pMessage = pText;
  BriefMessages[0].Colour = Colour;
  BriefMessages[0].Duration = Duration;
  BriefMessages[0].pShortMessage = pShortText;
  BriefMessages[0].bAddToPreviousBriefs = bAddToPrevBriefs;
  if (bAddToPrevBriefs) {
    AddToPreviousBriefArray(BriefMessages[0].TextLabel,pText,-1,-1,-1,-1,-1,-1,pShortText);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c95c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x76c95c` | **CBRANCH** | `` | `(ram, 0x76c98c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x76c960` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x76c964` | **COPY** | `(unique, 0x100000a0, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 4 | `0x76c968` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100000a0, 2), (unique, 0x100000a2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x76c968` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x76c968` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x76c96c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x76c96c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x76c970` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 10 | `0x76c970` | **CBRANCH** | `` | `(ram, 0x76c9a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x76c970` | **COPY** | `(unique, 0x1000009e, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 12 | `0x76c974` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 13 | `0x76c97c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x18f, 2)` | Unsigned integer less-than (<) |
| 14 | `0x76c980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 15 | `0x76c980` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff970, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76c980` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004e, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x76c984` | **CBRANCH** | `` | `(ram, 0x76c968, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x76c984` | **COPY** | `(unique, 0x100000a2, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 19 | `0x76c98c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff970, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76c998` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 21 | `0x76c998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x76c998` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x76c998` | **INDIRECT** | `(ram, 0xda0298, 2)` | `(ram, 0xda0298, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x76c998` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x76c998` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x76c998` | **INDIRECT** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a4, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x76c998` | **INDIRECT** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02ac, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x76c998` | **INDIRECT** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b4, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x76c998` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x76c998` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x76c99c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x18f, 2)` | Direct copy/assignment of a value |
| 32 | `0x76c9a0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000009e, 2), (register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x76c9a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x76c9a0` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x76c9a0` | **MULTIEQUAL** | `(ram, 0xda0298, 2)` | `(ram, 0xda0298, 2), (ram, 0xda0298, 2), (ram, 0xda0298, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x76c9a0` | **MULTIEQUAL** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x76c9a0` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x76c9a0` | **MULTIEQUAL** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a4, 8), (ram, 0xda02a4, 8), (ram, 0xda02a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x76c9a0` | **MULTIEQUAL** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02ac, 8), (ram, 0xda02ac, 8), (ram, 0xda02ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x76c9a0` | **MULTIEQUAL** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b4, 8), (ram, 0xda02b4, 8), (ram, 0xda02b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x76c9a0` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x76c9a0` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x76c9a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff970, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x76c9b0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x76c9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 46 | `0x76c9b0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff970, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x76c9b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x76c9b4` | **CALL** | `` | `(ram, 0x76ba18, 8), (unique, 0x23700, 8), (register, 0x4018, 8)` | Direct function call |
| 49 | `0x76c9b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x76c9b4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x76c9b4` | **INDIRECT** | `(ram, 0xda0298, 2)` | `(ram, 0xda0298, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x76c9b4` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x76c9b4` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x76c9b4` | **INDIRECT** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a4, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x76c9b4` | **INDIRECT** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02ac, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x76c9b4` | **INDIRECT** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b4, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x76c9b4` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x76c9b4` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x76c9d8` | **PIECE** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b8, 4), (ram, 0xda02b4, 4)` | Concatenate two values into a larger one |
| 60 | `0x76c9d8` | **COPY** | `(ram, 0xda02b4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 61 | `0x76c9d8` | **COPY** | `(ram, 0xda02b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 62 | `0x76c9dc` | **PIECE** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02b0, 4), (ram, 0xda02ac, 4)` | Concatenate two values into a larger one |
| 63 | `0x76c9dc` | **COPY** | `(ram, 0xda02ac, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 64 | `0x76c9dc` | **COPY** | `(ram, 0xda02b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 65 | `0x76c9e0` | **PIECE** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a8, 4), (ram, 0xda02a4, 4)` | Concatenate two values into a larger one |
| 66 | `0x76c9e0` | **COPY** | `(ram, 0xda02a4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 67 | `0x76c9e0` | **COPY** | `(ram, 0xda02a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 68 | `0x76c9e8` | **COPY** | `(ram, 0xda02a0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 69 | `0x76c9f0` | **CBRANCH** | `` | `(ram, 0x76ca20, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 70 | `0x76c9f0` | **COPY** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 71 | `0x76c9f0` | **COPY** | `(unique, 0x100000b6, 2)` | `(register, 0x4010, 2)` | Direct copy/assignment of a value |
| 72 | `0x76c9f0` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 73 | `0x76c9f0` | **COPY** | `(unique, 0x100000c8, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 74 | `0x76c9f0` | **COPY** | `(unique, 0x100000d1, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 75 | `0x76ca1c` | **CALL** | `` | `(ram, 0x76b4e4, 8), (unique, 0x100000d2, 8), (register, 0x4000, 8), (...` | Direct function call |
| 76 | `0x76ca1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x76ca1c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(unique, 0x100000ac, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x76ca1c` | **INDIRECT** | `(ram, 0xda0298, 2)` | `(unique, 0x100000b6, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x76ca1c` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(unique, 0x100000bc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x76ca1c` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x76ca1c` | **INDIRECT** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a4, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x76ca1c` | **INDIRECT** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02ac, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x76ca1c` | **INDIRECT** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b4, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x76ca1c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(unique, 0x100000c8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x76ca1c` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(unique, 0x100000d1, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x76ca1c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x76ca1c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x76ca20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x76ca20` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(unique, 0x100000ac, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x76ca20` | **MULTIEQUAL** | `(ram, 0xda0298, 2)` | `(unique, 0x100000b6, 2), (ram, 0xda0298, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x76ca20` | **MULTIEQUAL** | `(ram, 0xda029c, 4)` | `(unique, 0x100000bc, 4), (ram, 0xda029c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x76ca20` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x76ca20` | **MULTIEQUAL** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a4, 8), (ram, 0xda02a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x76ca20` | **MULTIEQUAL** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02ac, 8), (ram, 0xda02ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x76ca20` | **MULTIEQUAL** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b4, 8), (ram, 0xda02b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x76ca20` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(unique, 0x100000c8, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x76ca20` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(unique, 0x100000d1, 1), (ram, 0xda02c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x76ca38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x76ca38` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 100 | `0x76ca38` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 101 | `0x76ca38` | **COPY** | `(ram, 0xda0298, 2)` | `(ram, 0xda0298, 2)` | Direct copy/assignment of a value |
| 102 | `0x76ca38` | **COPY** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4)` | Direct copy/assignment of a value |
| 103 | `0x76ca38` | **COPY** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4)` | Direct copy/assignment of a value |
| 104 | `0x76ca38` | **COPY** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a4, 8)` | Direct copy/assignment of a value |
| 105 | `0x76ca38` | **COPY** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02ac, 8)` | Direct copy/assignment of a value |
| 106 | `0x76ca38` | **COPY** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b4, 8)` | Direct copy/assignment of a value |
| 107 | `0x76ca38` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 108 | `0x76ca38` | **COPY** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1)` | Direct copy/assignment of a value |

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
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Duration | (register, 0x4008, 4) | ? | — | 651 | 651 | 0 |
| pText | (register, 0x4000, 8) | ? | — | 42 | 647 | 605 |
| pShortText | (register, 0x4018, 8) | ? | — | 116 | 653 | 537 |
| Colour | (register, 0x4010, 2) | ? | — | 649 | 649 | 0 |
| uVar1 | (unique, 0x100000a0, 2) | ? | — | 525 | 644 | 119 |
| uVar1 | (unique, 0x100000a2, 2) | ? | — | 525 | 645 | 120 |
| uVar1 | (register, 0x4040, 2) | ? | — | 521 | 643 | 122 |
| bAddToPrevBriefs | (register, 0x4020, 1) | ? | — | 156 | 655 | 499 |
| uVar2 | (unique, 0x22f00, 2) | ? | — | 73 | 645 | 572 |
| uVar2 | (unique, 0x1000009e, 2) | ? | — | 522 | 643 | 121 |
| uVar2 | (register, 0x4040, 2) | ? | — | 110 | 522 | 412 |
| uVar2 | (register, 0x4040, 2) | ? | — | 522 | 524 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Duration | typedef UInt32 dword | 1 |
| pText | GxtChar * | 1 |
| pShortText | GxtChar * | 1 |
| Colour | typedef UInt16 word | 1 |
| bAddToPrevBriefs | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 2) | 0x76c968 | INT_ZEXT@0x76c968, COPY@0x76c970, INT_ADD@0x76c974, INT_ZEXT@0x76c968 |
| uVar2 | (register, 0x4040, 2) | 0x76c9a0 | INT_ZEXT@0x76c9b0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76c928 | — |
| block_1 | BlockNode | B1 | 0x76c98c | — |
| block_2 | BlockNode | B2 | 0x76c960 | — |
| block_3 | BlockNode | B3 | 0x76c968 | — |
| block_4 | BlockNode | B4 | 0x76c974 | — |
| block_5 | BlockNode | B5 | 0x76c9a0 | — |
| block_6 | BlockNode | B6 | 0x76c9f4 | — |
| block_7 | BlockNode | B7 | 0x76ca20 | — |
| stmt_0 | StmtNode | assignment | 0x76c95c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x76c95c | 1 |
| expr_3 | ExprNode | None (ram, 0x76c98c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x76c960 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x76c964 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a0, 2) (register, 0x4040, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76c968 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 2) (unique, 0x100000a0, 2), (unique, 0x100000a2, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x76c968 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x76c968 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 2) | — | — |
| stmt_14 | StmtNode | load | 0x76c96c | 7 |
| expr_15 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76c96c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_18 | StmtNode | assignment | 0x76c970 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x76c970 | 10 |
| expr_21 | ExprNode | None (ram, 0x76c9a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x76c970 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009e, 2) (register, 0x4040, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x76c974 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x76c97c | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x18f, 2) | — | — |
| stmt_28 | StmtNode | store | 0x76c980 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x76c980 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (register, 0x8, 8), (const, 0xfffffffffffff970, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76c980 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004e, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | branch | 0x76c984 | 17 |
| expr_35 | ExprNode | None (ram, 0x76c968, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x76c984 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a2, 2) (unique, 0x22f00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x76c98c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff970, 8) | — | — |
| stmt_40 | StmtNode | call | 0x76c998 | 20 |
| expr_41 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x31e... | — | — |
| stmt_42 | StmtNode | assignment | 0x76c998 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76c998 | 22 |
| expr_45 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xda, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76c998 | 23 |
| expr_47 | ExprNode | (ram, 0xda0298, 2) (ram, 0xda0298, 2), (const, 0xda, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76c998 | 24 |
| expr_49 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (const, 0xda, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76c998 | 25 |
| expr_51 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0xda, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76c998 | 26 |
| expr_53 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a4, 8), (const, 0xda, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76c998 | 27 |
| expr_55 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02ac, 8), (const, 0xda, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76c998 | 28 |
| expr_57 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b4, 8), (const, 0xda, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x76c998 | 29 |
| expr_59 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xda, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76c998 | 30 |
| expr_61 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0xda, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x76c99c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 2) (const, 0x18f, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x76c9a0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 2) (unique, 0x1000009e, 2), (register, 0x4040, 2), (unique... | — | — |
| stmt_66 | StmtNode | assignment | 0x76c9a0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x76c9a0 | 34 |
| expr_69 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76c9a0 | 35 |
| expr_71 | ExprNode | (ram, 0xda0298, 2) (ram, 0xda0298, 2), (ram, 0xda0298, 2), (ram, 0xda0298, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x76c9a0 | 36 |
| expr_73 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76c9a0 | 37 |
| expr_75 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76c9a0 | 38 |
| expr_77 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a4, 8), (ram, 0xda02a4, 8), (ram, 0xda02a4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76c9a0 | 39 |
| expr_79 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02ac, 8), (ram, 0xda02ac, 8), (ram, 0xda02ac, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76c9a0 | 40 |
| expr_81 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b4, 8), (ram, 0xda02b4, 8), (ram, 0xda02b4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76c9a0 | 41 |
| expr_83 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76c9a0 | 42 |
| expr_85 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x76c9a8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff970, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76c9b0 | 44 |
| expr_89 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 2) | — | — |
| stmt_90 | StmtNode | store | 0x76c9b0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x76c9b0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000007e, 8) (register, 0x8, 8), (const, 0xfffffffffffff970, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76c9b0 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_96 | StmtNode | call | 0x76c9b4 | 48 |
| expr_97 | ExprNode | None (ram, 0x76ba18, 8), (unique, 0x23700, 8), (register, 0x4018, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76c9b4 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x76c9b4 | 50 |
| expr_101 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x76c9b4 | 51 |
| expr_103 | ExprNode | (ram, 0xda0298, 2) (ram, 0xda0298, 2), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x76c9b4 | 52 |
| expr_105 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x76c9b4 | 53 |
| expr_107 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76c9b4 | 54 |
| expr_109 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a4, 8), (const, 0x74, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x76c9b4 | 55 |
| expr_111 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02ac, 8), (const, 0x74, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x76c9b4 | 56 |
| expr_113 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b4, 8), (const, 0x74, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76c9b4 | 57 |
| expr_115 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x76c9b4 | 58 |
| expr_117 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0x74, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x76c9d8 | 59 |
| expr_119 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b8, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x76c9d8 | 60 |
| expr_121 | ExprNode | (ram, 0xda02b4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x76c9d8 | 61 |
| expr_123 | ExprNode | (ram, 0xda02b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76c9dc | 62 |
| expr_125 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02b0, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76c9dc | 63 |
| expr_127 | ExprNode | (ram, 0xda02ac, 4) (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76c9dc | 64 |
| expr_129 | ExprNode | (ram, 0xda02b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76c9e0 | 65 |
| expr_131 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a8, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76c9e0 | 66 |
| expr_133 | ExprNode | (ram, 0xda02a4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76c9e0 | 67 |
| expr_135 | ExprNode | (ram, 0xda02a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76c9e8 | 68 |
| expr_137 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x76c9f0 | 69 |
| expr_139 | ExprNode | None (ram, 0x76ca20, 1), (register, 0x4020, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x76c9f0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76c9f0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b6, 2) (register, 0x4010, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x76c9f0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000bc, 4) (register, 0x4008, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x76c9f0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4018, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76c9f0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000d1, 1) (register, 0x4020, 1) | — | — |
| stmt_150 | StmtNode | call | 0x76ca1c | 75 |
| expr_151 | ExprNode | None (ram, 0x76b4e4, 8), (unique, 0x100000d2, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_152 | StmtNode | assignment | 0x76ca1c | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76ca1c | 77 |
| expr_155 | ExprNode | (ram, 0xda0290, 8) (unique, 0x100000ac, 8), (const, 0xaa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76ca1c | 78 |
| expr_157 | ExprNode | (ram, 0xda0298, 2) (unique, 0x100000b6, 2), (const, 0xaa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x76ca1c | 79 |
| expr_159 | ExprNode | (ram, 0xda029c, 4) (unique, 0x100000bc, 4), (const, 0xaa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x76ca1c | 80 |
| expr_161 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x76ca1c | 81 |
| expr_163 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a4, 8), (const, 0xaa, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x76ca1c | 82 |
| expr_165 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02ac, 8), (const, 0xaa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x76ca1c | 83 |
| expr_167 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b4, 8), (const, 0xaa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x76ca1c | 84 |
| expr_169 | ExprNode | (ram, 0xda02c0, 8) (unique, 0x100000c8, 8), (const, 0xaa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x76ca1c | 85 |
| expr_171 | ExprNode | (ram, 0xda02c8, 1) (unique, 0x100000d1, 1), (const, 0xaa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x76ca1c | 86 |
| expr_173 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x76ca1c | 87 |
| expr_175 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000002e, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x76ca20 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76ca20 | 89 |
| expr_179 | ExprNode | (ram, 0xda0290, 8) (unique, 0x100000ac, 8), (ram, 0xda0290, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76ca20 | 90 |
| expr_181 | ExprNode | (ram, 0xda0298, 2) (unique, 0x100000b6, 2), (ram, 0xda0298, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x76ca20 | 91 |
| expr_183 | ExprNode | (ram, 0xda029c, 4) (unique, 0x100000bc, 4), (ram, 0xda029c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76ca20 | 92 |
| expr_185 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76ca20 | 93 |
| expr_187 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a4, 8), (ram, 0xda02a4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76ca20 | 94 |
| expr_189 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02ac, 8), (ram, 0xda02ac, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76ca20 | 95 |
| expr_191 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b4, 8), (ram, 0xda02b4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76ca20 | 96 |
| expr_193 | ExprNode | (ram, 0xda02c0, 8) (unique, 0x100000c8, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x76ca20 | 97 |
| expr_195 | ExprNode | (ram, 0xda02c8, 1) (unique, 0x100000d1, 1), (ram, 0xda02c8, 1) | — | — |
| stmt_196 | StmtNode | return | 0x76ca38 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76ca38 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x76ca38 | 100 |
| expr_201 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76ca38 | 101 |
| expr_203 | ExprNode | (ram, 0xda0298, 2) (ram, 0xda0298, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x76ca38 | 102 |
| expr_205 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x76ca38 | 103 |
| expr_207 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x76ca38 | 104 |
| expr_209 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76ca38 | 105 |
| expr_211 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02ac, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x76ca38 | 106 |
| expr_213 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76ca38 | 107 |
| expr_215 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x76ca38 | 108 |
| expr_217 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76c95c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x76c95c | if ((unique, 0x31600, 1)) goto (ram, 0x76c98c, 1) |  | (ram, 0x76c98c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x76c960 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x76c964 | (unique, 0x100000a0, 2) = copy((register, 0x4040, 2)) | (unique, 0x100000a0, 2) | (register, 0x4040, 2) | inferred |
| 4 | 0x76c968 | (register, 0x4040, 2) = phi((unique, 0x100000a0, 2), (unique, 0x100000a2, 2)) | (register, 0x4040, 2) | (unique, 0x100000a0, 2), (unique, 0x100000a2, 2) | inferred |
| 5 | 0x76c968 | (register, 0x4050, 8) = int_zext((register, 0x4040, 2)) | (register, 0x4050, 8) | (register, 0x4040, 2) | inferred |
| 6 | 0x76c968 | (register, 0x4050, 8) = int_zext((register, 0x4040, 2)) | (register, 0x4050, 8) | (register, 0x4040, 2) | inferred |
| 7 | 0x76c96c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x76c96c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 9 | 0x76c970 | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 10 | 0x76c970 | if ((unique, 0x31500, 1)) goto (ram, 0x76c9a0, 1) |  | (ram, 0x76c9a0, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x76c970 | (unique, 0x1000009e, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000009e, 2) | (register, 0x4040, 2) | inferred |
| 12 | 0x76c974 | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 13 | 0x76c97c | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x18f, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x18f, 2) | inferred |
| 14 | 0x76c980 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 15 | 0x76c980 | (unique, 0x1000004e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff970, 8)) | (unique, 0x1000004e, 8) | (register, 0x8, 8), (const, 0xfffffffffffff970, 8) | inferred |
| 16 | 0x76c980 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004e, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004e, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 17 | 0x76c984 | if ((register, 0x105, 1)) goto (ram, 0x76c968, 1) |  | (ram, 0x76c968, 1), (register, 0x105, 1) | inferred |
| 18 | 0x76c984 | (unique, 0x100000a2, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100000a2, 2) | (unique, 0x22f00, 2) | inferred |
| 19 | 0x76c98c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff970, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff970, 8) | inferred |
| 20 | 0x76c998 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x31e, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 21 | 0x76c998 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 22 | 0x76c998 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xda, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xda, 4) | inferred |
| 23 | 0x76c998 | (ram, 0xda0298, 2) = indirect((ram, 0xda0298, 2), (const, 0xda, 4)) | (ram, 0xda0298, 2) | (ram, 0xda0298, 2), (const, 0xda, 4) | inferred |
| 24 | 0x76c998 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0xda, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0xda, 4) | inferred |
| 25 | 0x76c998 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0xda, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0xda, 4) | inferred |
| 26 | 0x76c998 | (ram, 0xda02a4, 8) = indirect((ram, 0xda02a4, 8), (const, 0xda, 4)) | (ram, 0xda02a4, 8) | (ram, 0xda02a4, 8), (const, 0xda, 4) | inferred |
| 27 | 0x76c998 | (ram, 0xda02ac, 8) = indirect((ram, 0xda02ac, 8), (const, 0xda, 4)) | (ram, 0xda02ac, 8) | (ram, 0xda02ac, 8), (const, 0xda, 4) | inferred |
| 28 | 0x76c998 | (ram, 0xda02b4, 8) = indirect((ram, 0xda02b4, 8), (const, 0xda, 4)) | (ram, 0xda02b4, 8) | (ram, 0xda02b4, 8), (const, 0xda, 4) | inferred |
| 29 | 0x76c998 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xda, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xda, 4) | inferred |
| 30 | 0x76c998 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0xda, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0xda, 4) | inferred |
| 31 | 0x76c99c | (register, 0x4040, 2) = copy((const, 0x18f, 2)) | (register, 0x4040, 2) | (const, 0x18f, 2) | inferred |
| 32 | 0x76c9a0 | (register, 0x4040, 2) = phi((unique, 0x1000009e, 2), (register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (unique, 0x1000009e, 2), (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 33 | 0x76c9a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 34 | 0x76c9a0 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 35 | 0x76c9a0 | (ram, 0xda0298, 2) = phi((ram, 0xda0298, 2), (ram, 0xda0298, 2), (ram, 0xda0298, 2)) | (ram, 0xda0298, 2) | (ram, 0xda0298, 2), (ram, 0xda0298, 2), (ram, 0xda0298, 2) | inferred |
| 36 | 0x76c9a0 | (ram, 0xda029c, 4) = phi((ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4) | inferred |
| 37 | 0x76c9a0 | (ram, 0xda02a0, 4) = phi((ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | inferred |
| 38 | 0x76c9a0 | (ram, 0xda02a4, 8) = phi((ram, 0xda02a4, 8), (ram, 0xda02a4, 8), (ram, 0xda02a4, 8)) | (ram, 0xda02a4, 8) | (ram, 0xda02a4, 8), (ram, 0xda02a4, 8), (ram, 0xda02a4, 8) | inferred |
| 39 | 0x76c9a0 | (ram, 0xda02ac, 8) = phi((ram, 0xda02ac, 8), (ram, 0xda02ac, 8), (ram, 0xda02ac, 8)) | (ram, 0xda02ac, 8) | (ram, 0xda02ac, 8), (ram, 0xda02ac, 8), (ram, 0xda02ac, 8) | inferred |
| 40 | 0x76c9a0 | (ram, 0xda02b4, 8) = phi((ram, 0xda02b4, 8), (ram, 0xda02b4, 8), (ram, 0xda02b4, 8)) | (ram, 0xda02b4, 8) | (ram, 0xda02b4, 8), (ram, 0xda02b4, 8), (ram, 0xda02b4, 8) | inferred |
| 41 | 0x76c9a0 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 42 | 0x76c9a0 | (ram, 0xda02c8, 1) = phi((ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | inferred |
| 43 | 0x76c9a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff970, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff970, 8) | inferred |
| 44 | 0x76c9b0 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 2)) | (unique, 0xab00, 8) | (register, 0x4040, 2) | inferred |
| 45 | 0x76c9b0 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 46 | 0x76c9b0 | (unique, 0x1000007e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff970, 8)) | (unique, 0x1000007e, 8) | (register, 0x8, 8), (const, 0xfffffffffffff970, 8) | inferred |
| 47 | 0x76c9b0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007e, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 48 | 0x76c9b4 | (ram, 0x76ba18, 8)((unique, 0x23700, 8), (register, 0x4018, 8)) |  | (ram, 0x76ba18, 8), (unique, 0x23700, 8), (register, 0x4018, 8) | inferred |
| 49 | 0x76c9b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 50 | 0x76c9b4 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x74, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x74, 4) | inferred |
| 51 | 0x76c9b4 | (ram, 0xda0298, 2) = indirect((ram, 0xda0298, 2), (const, 0x74, 4)) | (ram, 0xda0298, 2) | (ram, 0xda0298, 2), (const, 0x74, 4) | inferred |
| 52 | 0x76c9b4 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x74, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x74, 4) | inferred |
| 53 | 0x76c9b4 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x74, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x74, 4) | inferred |
| 54 | 0x76c9b4 | (ram, 0xda02a4, 8) = indirect((ram, 0xda02a4, 8), (const, 0x74, 4)) | (ram, 0xda02a4, 8) | (ram, 0xda02a4, 8), (const, 0x74, 4) | inferred |
| 55 | 0x76c9b4 | (ram, 0xda02ac, 8) = indirect((ram, 0xda02ac, 8), (const, 0x74, 4)) | (ram, 0xda02ac, 8) | (ram, 0xda02ac, 8), (const, 0x74, 4) | inferred |
| 56 | 0x76c9b4 | (ram, 0xda02b4, 8) = indirect((ram, 0xda02b4, 8), (const, 0x74, 4)) | (ram, 0xda02b4, 8) | (ram, 0xda02b4, 8), (const, 0x74, 4) | inferred |
| 57 | 0x76c9b4 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x74, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x74, 4) | inferred |
| 58 | 0x76c9b4 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x74, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x74, 4) | inferred |
| 59 | 0x76c9d8 | (ram, 0xda02b4, 8) = piece((ram, 0xda02b8, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 8) | (ram, 0xda02b8, 4), (ram, 0xda02b4, 4) | inferred |
| 60 | 0x76c9d8 | (ram, 0xda02b4, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02b4, 4) | (const, 0xffffffff, 4) | inferred |
| 61 | 0x76c9d8 | (ram, 0xda02b8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02b8, 4) | (const, 0xffffffff, 4) | inferred |
| 62 | 0x76c9dc | (ram, 0xda02ac, 8) = piece((ram, 0xda02b0, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 8) | (ram, 0xda02b0, 4), (ram, 0xda02ac, 4) | inferred |
| 63 | 0x76c9dc | (ram, 0xda02ac, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02ac, 4) | (const, 0xffffffff, 4) | inferred |
| 64 | 0x76c9dc | (ram, 0xda02b0, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02b0, 4) | (const, 0xffffffff, 4) | inferred |
| 65 | 0x76c9e0 | (ram, 0xda02a4, 8) = piece((ram, 0xda02a8, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 8) | (ram, 0xda02a8, 4), (ram, 0xda02a4, 4) | inferred |
| 66 | 0x76c9e0 | (ram, 0xda02a4, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02a4, 4) | (const, 0xffffffff, 4) | inferred |
| 67 | 0x76c9e0 | (ram, 0xda02a8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02a8, 4) | (const, 0xffffffff, 4) | inferred |
| 68 | 0x76c9e8 | (ram, 0xda02a0, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xda02a0, 4) | (ram, 0xcdc558, 4) | inferred |
| 69 | 0x76c9f0 | if ((register, 0x4020, 1)) goto (ram, 0x76ca20, 1) |  | (ram, 0x76ca20, 1), (register, 0x4020, 1) | inferred |
| 70 | 0x76c9f0 | (unique, 0x100000ac, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x76c9f0 | (unique, 0x100000b6, 2) = copy((register, 0x4010, 2)) | (unique, 0x100000b6, 2) | (register, 0x4010, 2) | inferred |
| 72 | 0x76c9f0 | (unique, 0x100000bc, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000bc, 4) | (register, 0x4008, 4) | inferred |
| 73 | 0x76c9f0 | (unique, 0x100000c8, 8) = copy((register, 0x4018, 8)) | (unique, 0x100000c8, 8) | (register, 0x4018, 8) | inferred |
| 74 | 0x76c9f0 | (unique, 0x100000d1, 1) = copy((register, 0x4020, 1)) | (unique, 0x100000d1, 1) | (register, 0x4020, 1) | inferred |
| 75 | 0x76ca1c | (ram, 0x76b4e4, 8)((unique, 0x100000d2, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (register, 0x4018, 8)) |  | (ram, 0x76b4e4, 8), (unique, 0x100000d2, 8), (register, 0x4000, 8),... | inferred |
| 76 | 0x76ca1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 77 | 0x76ca1c | (ram, 0xda0290, 8) = indirect((unique, 0x100000ac, 8), (const, 0xaa, 4)) | (ram, 0xda0290, 8) | (unique, 0x100000ac, 8), (const, 0xaa, 4) | inferred |
| 78 | 0x76ca1c | (ram, 0xda0298, 2) = indirect((unique, 0x100000b6, 2), (const, 0xaa, 4)) | (ram, 0xda0298, 2) | (unique, 0x100000b6, 2), (const, 0xaa, 4) | inferred |
| 79 | 0x76ca1c | (ram, 0xda029c, 4) = indirect((unique, 0x100000bc, 4), (const, 0xaa, 4)) | (ram, 0xda029c, 4) | (unique, 0x100000bc, 4), (const, 0xaa, 4) | inferred |
| 80 | 0x76ca1c | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0xaa, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0xaa, 4) | inferred |
| 81 | 0x76ca1c | (ram, 0xda02a4, 8) = indirect((ram, 0xda02a4, 8), (const, 0xaa, 4)) | (ram, 0xda02a4, 8) | (ram, 0xda02a4, 8), (const, 0xaa, 4) | inferred |
| 82 | 0x76ca1c | (ram, 0xda02ac, 8) = indirect((ram, 0xda02ac, 8), (const, 0xaa, 4)) | (ram, 0xda02ac, 8) | (ram, 0xda02ac, 8), (const, 0xaa, 4) | inferred |
| 83 | 0x76ca1c | (ram, 0xda02b4, 8) = indirect((ram, 0xda02b4, 8), (const, 0xaa, 4)) | (ram, 0xda02b4, 8) | (ram, 0xda02b4, 8), (const, 0xaa, 4) | inferred |
| 84 | 0x76ca1c | (ram, 0xda02c0, 8) = indirect((unique, 0x100000c8, 8), (const, 0xaa, 4)) | (ram, 0xda02c0, 8) | (unique, 0x100000c8, 8), (const, 0xaa, 4) | inferred |
| 85 | 0x76ca1c | (ram, 0xda02c8, 1) = indirect((unique, 0x100000d1, 1), (const, 0xaa, 4)) | (ram, 0xda02c8, 1) | (unique, 0x100000d1, 1), (const, 0xaa, 4) | inferred |
| 86 | 0x76ca1c | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 87 | 0x76ca1c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 4)) | (unique, 0x100000d2, 8) | (unique, 0x1000002e, 8), (const, 0x0, 4) | inferred |
| 88 | 0x76ca20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 89 | 0x76ca20 | (ram, 0xda0290, 8) = phi((unique, 0x100000ac, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (unique, 0x100000ac, 8), (ram, 0xda0290, 8) | inferred |
| 90 | 0x76ca20 | (ram, 0xda0298, 2) = phi((unique, 0x100000b6, 2), (ram, 0xda0298, 2)) | (ram, 0xda0298, 2) | (unique, 0x100000b6, 2), (ram, 0xda0298, 2) | inferred |
| 91 | 0x76ca20 | (ram, 0xda029c, 4) = phi((unique, 0x100000bc, 4), (ram, 0xda029c, 4)) | (ram, 0xda029c, 4) | (unique, 0x100000bc, 4), (ram, 0xda029c, 4) | inferred |
| 92 | 0x76ca20 | (ram, 0xda02a0, 4) = phi((ram, 0xda02a0, 4), (ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | inferred |
| 93 | 0x76ca20 | (ram, 0xda02a4, 8) = phi((ram, 0xda02a4, 8), (ram, 0xda02a4, 8)) | (ram, 0xda02a4, 8) | (ram, 0xda02a4, 8), (ram, 0xda02a4, 8) | inferred |
| 94 | 0x76ca20 | (ram, 0xda02ac, 8) = phi((ram, 0xda02ac, 8), (ram, 0xda02ac, 8)) | (ram, 0xda02ac, 8) | (ram, 0xda02ac, 8), (ram, 0xda02ac, 8) | inferred |
| 95 | 0x76ca20 | (ram, 0xda02b4, 8) = phi((ram, 0xda02b4, 8), (ram, 0xda02b4, 8)) | (ram, 0xda02b4, 8) | (ram, 0xda02b4, 8), (ram, 0xda02b4, 8) | inferred |
| 96 | 0x76ca20 | (ram, 0xda02c0, 8) = phi((unique, 0x100000c8, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (unique, 0x100000c8, 8), (ram, 0xda02c0, 8) | inferred |
| 97 | 0x76ca20 | (ram, 0xda02c8, 1) = phi((unique, 0x100000d1, 1), (ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (unique, 0x100000d1, 1), (ram, 0xda02c8, 1) | inferred |
| 98 | 0x76ca38 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x76ca38 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 100 | 0x76ca38 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 101 | 0x76ca38 | (ram, 0xda0298, 2) = copy((ram, 0xda0298, 2)) | (ram, 0xda0298, 2) | (ram, 0xda0298, 2) | inferred |
| 102 | 0x76ca38 | (ram, 0xda029c, 4) = copy((ram, 0xda029c, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4) | inferred |
| 103 | 0x76ca38 | (ram, 0xda02a0, 4) = copy((ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4) | inferred |
| 104 | 0x76ca38 | (ram, 0xda02a4, 8) = copy((ram, 0xda02a4, 8)) | (ram, 0xda02a4, 8) | (ram, 0xda02a4, 8) | inferred |
| 105 | 0x76ca38 | (ram, 0xda02ac, 8) = copy((ram, 0xda02ac, 8)) | (ram, 0xda02ac, 8) | (ram, 0xda02ac, 8) | inferred |
| 106 | 0x76ca38 | (ram, 0xda02b4, 8) = copy((ram, 0xda02b4, 8)) | (ram, 0xda02b4, 8) | (ram, 0xda02b4, 8) | inferred |
| 107 | 0x76ca38 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 108 | 0x76ca38 | (ram, 0xda02c8, 1) = copy((ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1696 | local_6a0 | undefined8 | local | 0 | 0 | 0 |
| -1680 | local_690 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x76c928\n0x76c95c"]
    BB1["Block 1\n0x76c98c\n0x76c99c"]
    BB2["Block 2\n0x76c960\n0x76c964"]
    BB3["Block 3\n0x76c968\n0x76c970"]
    BB4["Block 4\n0x76c974\n0x76c984"]
    BB5["Block 5\n0x76c9a0\n0x76c9f0"]
    BB6["Block 6\n0x76c9f4\n0x76ca1c"]
    BB7["Block 7\n0x76ca20\n0x76ca38"]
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
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c928 | 0x76c95c | 0 | 2 |
| 1 | 0x76c98c | 0x76c99c | 1 | 1 |
| 2 | 0x76c960 | 0x76c964 | 1 | 1 |
| 3 | 0x76c968 | 0x76c970 | 2 | 2 |
| 4 | 0x76c974 | 0x76c984 | 1 | 2 |
| 5 | 0x76c9a0 | 0x76c9f0 | 3 | 2 |
| 6 | 0x76c9f4 | 0x76ca1c | 1 | 1 |
| 7 | 0x76ca20 | 0x76ca38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x76c928\n0x76c95f"]
    BB1["Block 1\n0x76c960\n0x76c967"]
    BB2["Block 2\n0x76c968\n0x76c973"]
    BB3["Block 3\n0x76c974\n0x76c987"]
    BB4["Block 4\n0x76c988\n0x76c98b"]
    BB5["Block 5\n0x76c98c\n0x76c99f"]
    BB6["Block 6\n0x76c9a0\n0x76c9f3"]
    BB7["Block 7\n0x76c9f4\n0x76ca1f"]
    BB8["Block 8\n0x76ca20\n0x76ca3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76c928 | 0x76c95f | 14 |
| 1 | 0x76c960 | 0x76c967 | 2 |
| 2 | 0x76c968 | 0x76c973 | 3 |
| 3 | 0x76c974 | 0x76c987 | 5 |
| 4 | 0x76c988 | 0x76c98b | 1 |
| 5 | 0x76c98c | 0x76c99f | 5 |
| 6 | 0x76c9a0 | 0x76c9f3 | 21 |
| 7 | 0x76c9f4 | 0x76ca1f | 11 |
| 8 | 0x76ca20 | 0x76ca3b | 7 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Duration | typedef UInt32 dword |
| parameter | pText | GxtChar * |
| parameter | pShortText | GxtChar * |
| parameter | Colour | typedef UInt16 word |
| parameter | bAddToPrevBriefs | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x76ba18, 8) |
| call_arg | callee: (ram, 0x76b4e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessageJumpQWithString["AddMessageJumpQWithString"]
    AddMessageJumpQWithString_caller["AddMessageJumpQWithString"]
    AddMessageJumpQWithString_caller --> AddMessageJumpQWithString
    memset_callee["memset"]
    AddMessageJumpQWithString -->|"call"| memset_callee
    InsertStringInString_callee["InsertStringInString"]
    AddMessageJumpQWithString -->|"call"| InsertStringInString_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    AddMessageJumpQWithString -->|"call"| AddToPreviousBriefArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMessageJumpQWithString` | `CMessages` | `0x31afd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x76c998` | No | Yes | memset |
| `InsertStringInString` | `CMessages` | `0x76ba18` | `0x76c9b4` | No | No |  |
| `AddToPreviousBriefArray` | `CMessages` | `0x76b4e4` | `0x76ca1c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e898` | — | — | DATA | No | Yes |
| `0x31afdc` | CMessages::AddMessageJumpQWithString | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884790` | — | — | INDIRECTION | No | Yes |
| `0x9021f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CMessages::AddMessageJumpQWithString | CMessages | WRITE | Yes | Yes |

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

