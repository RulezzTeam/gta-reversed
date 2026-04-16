# Function: `AddBigMessageWithNumber`

> **Qualified Name:** `CMessages::AddBigMessageWithNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c588` |
| **Signature** | `void AddBigMessageWithNumber(GxtChar * pText, UInt32 Duration, UInt16 Row, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x76c588` .. `0x76c647` |

## Function Metadata

**Comment:**

messages.cpp:1039
DWARF DIE: 10ae58d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76c588
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddBigMessageWithNumber(GxtChar * pText, UInt32 Duration, UInt16 Row, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertNumberInString @ 0x76b744 | CMessages
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* messages.cpp:1039
   DWARF DIE: 10ae58d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::AddBigMessageWithNumber
               (GxtChar *pText,UInt32 Duration,UInt16 Row,Int32 NumToInsert,Int32 NumToInsert2,
               Int32 NumToInsert3,Int32 NumToInsert4,Int32 NumToInsert5,Int32 NumToInsert6)

{
  uint32 uVar1;
  GxtChar aGStack_6a0 [800];
  
  InsertNumberInString
            (pText,NumToInsert,NumToInsert2,NumToInsert3,NumToInsert4,NumToInsert5,NumToInsert6,
             aGStack_6a0);
                    /* Unresolved local var: GxtChar[800] TestString@[DW_OP_breg31(sp): 0]
                       Unresolved local var: UInt16 StringLength@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  BIGMessages[Row][0].pMessage = pText;
  BIGMessages[Row][0].Colour = 0;
  BIGMessages[Row][0].NumberToInsert = NumToInsert;
  BIGMessages[Row][0].NumberToInsert2 = NumToInsert2;
  uVar1 = CTimer::m_snTimeInMilliseconds;
  BIGMessages[Row][0].NumberToInsert3 = NumToInsert3;
  BIGMessages[Row][0].NumberToInsert4 = NumToInsert4;
  BIGMessages[Row][0].NumberToInsert5 = NumToInsert5;
  BIGMessages[Row][0].NumberToInsert6 = NumToInsert6;
  BIGMessages[Row][0].pShortMessage = (GxtChar *)0x0;
  BIGMessages[Row][0].Duration = Duration;
  BIGMessages[Row][0].WhenStarted = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x76c588` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x76c5a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff960, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76c5e8` | **CALL** | `` | `(ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4018, 4), (re...` | Direct function call |
| 13 | `0x76c5e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76c608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x76c608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x76c608` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76c608` | **PTRADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000011, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x76c608` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76c608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76c60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 21 | `0x76c60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x76c60c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x76c60c` | **PTRADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000021, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x76c60c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x76c60c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000141, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76c610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 27 | `0x76c610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 28 | `0x76c610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x76c610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x76c610` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76c610` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x76c610` | **PTRADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000051, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x76c610` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x76c610` | **PTRADD** | `(unique, 0x10000169, 8)` | `(unique, 0x10000061, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x76c610` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x76c610` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000159, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76c610` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000171, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x76c610` | **COPY** | `(unique, 0x10000281, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 39 | `0x76c618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 40 | `0x76c618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4)` | Store value to memory address |
| 41 | `0x76c618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x76c618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x76c618` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x76c618` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x76c618` | **PTRADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000071, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x76c618` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x76c618` | **PTRADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000081, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x76c618` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x76c618` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000189, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x76c618` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001a1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x76c61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4038, 4)` | Store value to memory address |
| 52 | `0x76c61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0x0, 4)` | Store value to memory address |
| 53 | `0x76c61c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x76c61c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x76c61c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x76c61c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x76c61c` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000091, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x76c61c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x76c61c` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000a1, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x76c61c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x76c61c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x76c61c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001d1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x76c620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x76c620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x76c620` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76c620` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x100000b1, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x76c620` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x76c620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e9, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x76c624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 70 | `0x76c624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000281, 4)` | Store value to memory address |
| 71 | `0x76c624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x76c624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x76c624` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x76c624` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x76c624` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000031, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x76c624` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x76c624` | **PTRADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000041, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x76c624` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x76c624` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000201, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x76c624` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000219, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x76c644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x76c644` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumToInsert2 | (register, 0x4020, 4) | ? | — | 63 | 88 | 25 |
| uVar1 | (unique, 0x10000281, 4) | ? | — | 112 | 346 | 234 |
| NumToInsert | (register, 0x4018, 4) | ? | — | 63 | 86 | 23 |
| NumToInsert4 | (register, 0x4030, 4) | ? | — | 63 | 97 | 34 |
| NumToInsert3 | (register, 0x4028, 4) | ? | — | 63 | 95 | 32 |
| NumToInsert6 | (stack, 0x0, 4) | ? | — | 63 | 103 | 40 |
| NumToInsert5 | (register, 0x4038, 4) | ? | — | 63 | 101 | 38 |
| pText | (register, 0x4000, 8) | ? | — | 63 | 78 | 15 |
| Row | (register, 0x4010, 2) | ? | — | 335 | 345 | 10 |
| Duration | (register, 0x4008, 4) | ? | — | 110 | 110 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumToInsert2 | typedef Int32 sdword | 1 |
| NumToInsert | typedef Int32 sdword | 1 |
| NumToInsert4 | typedef Int32 sdword | 1 |
| NumToInsert3 | typedef Int32 sdword | 1 |
| NumToInsert6 | typedef Int32 sdword | 1 |
| NumToInsert5 | typedef Int32 sdword | 1 |
| pText | GxtChar * | 1 |
| Row | typedef UInt16 word | 1 |
| Duration | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76c588 | — |
| stmt_0 | StmtNode | assignment | 0x76c588 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x76c588 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x76c588 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x76c588 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76c588 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x76c588 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x76c588 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x76c588 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x76c588 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x76c588 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x76c588 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x76c5a4 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff960, 8) | — | — |
| stmt_24 | StmtNode | call | 0x76c5e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4018, 4), (regis... | — | — |
| stmt_26 | StmtNode | assignment | 0x76c5e8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | store | 0x76c608 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76c608 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76c608 | 16 |
| expr_33 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76c608 | 17 |
| expr_35 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000011, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x76c608 | 18 |
| expr_37 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76c608 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x76c60c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x76c60c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76c60c | 22 |
| expr_45 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76c60c | 23 |
| expr_47 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000021, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x76c60c | 24 |
| expr_49 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76c60c | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000141, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | store | 0x76c610 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | store | 0x76c610 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76c610 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x76c610 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76c610 | 30 |
| expr_61 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76c610 | 31 |
| expr_63 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76c610 | 32 |
| expr_65 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000051, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x76c610 | 33 |
| expr_67 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76c610 | 34 |
| expr_69 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000061, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x76c610 | 35 |
| expr_71 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76c610 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000159, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76c610 | 37 |
| expr_75 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000171, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76c610 | 38 |
| expr_77 | ExprNode | (unique, 0x10000281, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | store | 0x76c618 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4) | — | — |
| stmt_80 | StmtNode | store | 0x76c618 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76c618 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76c618 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x76c618 | 43 |
| expr_87 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76c618 | 44 |
| expr_89 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76c618 | 45 |
| expr_91 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000071, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x76c618 | 46 |
| expr_93 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76c618 | 47 |
| expr_95 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000081, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x76c618 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76c618 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000189, 8), (const, 0x24, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76c618 | 50 |
| expr_101 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001a1, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | store | 0x76c61c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4038, 4) | — | — |
| stmt_104 | StmtNode | store | 0x76c61c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x76c61c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76c61c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x76c61c | 55 |
| expr_111 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76c61c | 56 |
| expr_113 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x76c61c | 57 |
| expr_115 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000091, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x76c61c | 58 |
| expr_117 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76c61c | 59 |
| expr_119 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000a1, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x76c61c | 60 |
| expr_121 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76c61c | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b9, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76c61c | 62 |
| expr_125 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001d1, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | store | 0x76c620 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76c620 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76c620 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76c620 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100000b1, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x76c620 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76c620 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e9, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | store | 0x76c624 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_140 | StmtNode | store | 0x76c624 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000281, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x76c624 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x76c624 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x76c624 | 73 |
| expr_147 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76c624 | 74 |
| expr_149 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76c624 | 75 |
| expr_151 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000031, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x76c624 | 76 |
| expr_153 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76c624 | 77 |
| expr_155 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000041, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_156 | StmtNode | assignment | 0x76c624 | 78 |
| expr_157 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76c624 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000201, 8), (const, 0x14, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76c624 | 80 |
| expr_161 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000219, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | return | 0x76c644 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76c644 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 1 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 2 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 3 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 4 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 5 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 6 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 7 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 8 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 9 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 10 | 0x76c588 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 11 | 0x76c5a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff960, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff960, 8) | inferred |
| 12 | 0x76c5e8 | (ram, 0x76b744, 8)((register, 0x4000, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4), (register, 0x8, 8)) |  | (ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4018, 4), (... | inferred |
| 13 | 0x76c5e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 14 | 0x76c608 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 15 | 0x76c608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 16 | 0x76c608 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 17 | 0x76c608 | (unique, 0x10000121, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000011, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 18 | 0x76c608 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 19 | 0x76c608 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 20 | 0x76c60c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 21 | 0x76c60c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 22 | 0x76c60c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 23 | 0x76c60c | (unique, 0x10000139, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000021, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 24 | 0x76c60c | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 25 | 0x76c60c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000141, 8), (const, 0x10, 8) | inferred |
| 26 | 0x76c610 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 27 | 0x76c610 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 28 | 0x76c610 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 29 | 0x76c610 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 30 | 0x76c610 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 31 | 0x76c610 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 32 | 0x76c610 | (unique, 0x10000151, 8) = ptradd((unique, 0x10000051, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000051, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 33 | 0x76c610 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 34 | 0x76c610 | (unique, 0x10000169, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000061, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 35 | 0x76c610 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 36 | 0x76c610 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000159, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x76c610 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000171, 8), (const, 0x20, 8) | inferred |
| 38 | 0x76c610 | (unique, 0x10000281, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000281, 4) | (ram, 0xcdc558, 4) | inferred |
| 39 | 0x76c618 | *((unique, 0xef00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4) | exact |
| 40 | 0x76c618 | *((unique, 0x73e00, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4) | exact |
| 41 | 0x76c618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 42 | 0x76c618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 43 | 0x76c618 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 44 | 0x76c618 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 45 | 0x76c618 | (unique, 0x10000181, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000071, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 46 | 0x76c618 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 47 | 0x76c618 | (unique, 0x10000199, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000081, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 48 | 0x76c618 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 49 | 0x76c618 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x10000189, 8), (const, 0x24, 8) | inferred |
| 50 | 0x76c618 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001a1, 8), (const, 0x28, 8) | inferred |
| 51 | 0x76c61c | *((unique, 0xef00, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4038, 4) | exact |
| 52 | 0x76c61c | *((unique, 0x73e00, 8)) = (stack, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0x0, 4) | exact |
| 53 | 0x76c61c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 54 | 0x76c61c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 55 | 0x76c61c | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 56 | 0x76c61c | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 57 | 0x76c61c | (unique, 0x100001b1, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000091, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 58 | 0x76c61c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 59 | 0x76c61c | (unique, 0x100001c9, 8) = ptradd((unique, 0x100000a1, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000a1, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 60 | 0x76c61c | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 61 | 0x76c61c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b9, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x76c61c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001d1, 8), (const, 0x30, 8) | inferred |
| 63 | 0x76c620 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x76c620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 65 | 0x76c620 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 66 | 0x76c620 | (unique, 0x100001e1, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100000b1, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 67 | 0x76c620 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 68 | 0x76c620 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e9, 8), (const, 0x38, 8) | inferred |
| 69 | 0x76c624 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 70 | 0x76c624 | *((unique, 0x73e00, 8)) = (unique, 0x10000281, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000281, 4) | exact |
| 71 | 0x76c624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 72 | 0x76c624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 73 | 0x76c624 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 74 | 0x76c624 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 75 | 0x76c624 | (unique, 0x100001f9, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000031, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 76 | 0x76c624 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 77 | 0x76c624 | (unique, 0x10000211, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000041, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 78 | 0x76c624 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 79 | 0x76c624 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000201, 8), (const, 0x14, 8) | inferred |
| 80 | 0x76c624 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000219, 8), (const, 0x18, 8) | inferred |
| 81 | 0x76c644 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x76c644 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76c588\n0x76c644"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c588 | 0x76c644 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76c588\n0x76c647"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76c588 | 0x76c647 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumToInsert2 | typedef Int32 sdword |
| parameter | NumToInsert | typedef Int32 sdword |
| parameter | NumToInsert4 | typedef Int32 sdword |
| parameter | NumToInsert3 | typedef Int32 sdword |
| parameter | NumToInsert6 | typedef Int32 sdword |
| parameter | NumToInsert5 | typedef Int32 sdword |
| parameter | pText | GxtChar * |
| parameter | Row | typedef UInt16 word |
| parameter | Duration | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b744, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBigMessageWithNumber["AddBigMessageWithNumber"]
    AddBigMessageWithNumber_caller["AddBigMessageWithNumber"]
    AddBigMessageWithNumber_caller --> AddBigMessageWithNumber
    InsertNumberInString_callee["InsertNumberInString"]
    AddBigMessageWithNumber -->|"call"| InsertNumberInString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBigMessageWithNumber` | `CMessages` | `0x31eb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertNumberInString` | `CMessages` | `0x76b744` | `0x76c5e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940670` | — | — | DATA | No | Yes |
| `0x31eb8c` | CMessages::AddBigMessageWithNumber | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884778` | — | — | INDIRECTION | No | Yes |
| `0x902170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMessages::AddBigMessageWithNumber | CMessages | WRITE | Yes | Yes |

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

