# Function: `AddBigMessage`

> **Qualified Name:** `CMessages::AddBigMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c150` |
| **Signature** | `void AddBigMessage(GxtChar * pText, UInt32 Duration, UInt16 Row)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x76c150` .. `0x76c193` |

## Function Metadata

**Comment:**

messages.cpp:495
DWARF DIE: 10ae2ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76c150
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddBigMessage(GxtChar * pText, UInt32 Duration, UInt16 Row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* messages.cpp:495
   DWARF DIE: 10ae2ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMessages::AddBigMessage(GxtChar *pText,UInt32 Duration,UInt16 Row)

{
  uint32 uVar1;
  
                    /* Unresolved local var: UInt16 StringLength@[???]
                       Unresolved local var: GxtChar[800] TestString@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  BIGMessages[Row][0].pMessage = pText;
  BIGMessages[Row][0].Colour = 0;
  uVar1 = CTimer::m_snTimeInMilliseconds;
  ((CQueuedMessage *)((long)(BIGMessages + Row) + 0))->NumberToInsert5 = -1;
  ((CQueuedMessage *)((long)(BIGMessages + Row) + 0))->NumberToInsert6 = -1;
  ((CQueuedMessage *)((long)(BIGMessages + Row) + 0))->NumberToInsert3 = -1;
  ((CQueuedMessage *)((long)(BIGMessages + Row) + 0))->NumberToInsert4 = -1;
  ((CQueuedMessage *)((long)(BIGMessages + Row) + 0))->NumberToInsert = -1;
  ((CQueuedMessage *)((long)(BIGMessages + Row) + 0))->NumberToInsert2 = -1;
  BIGMessages[Row][0].Duration = Duration;
  BIGMessages[Row][0].WhenStarted = uVar1;
  BIGMessages[Row][0].pShortMessage = (GxtChar *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c150` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x76c150` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x76c150` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x76c150` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x76c150` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x76c150` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x76c150` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x76c150` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x76c170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 9 | `0x76c170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x76c170` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x76c170` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000000, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x76c170` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76c170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76c174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x76c174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x76c174` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76c174` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000010, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x76c174` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76c174` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76c174` | **COPY** | `(unique, 0x10000220, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 21 | `0x76c17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 22 | `0x76c17c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x76c17c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x76c17c` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000060, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x76c17c` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Integer addition |
| 26 | `0x76c17c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76c17c` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Integer addition |
| 28 | `0x76c17c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76c17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 30 | `0x76c17c` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 31 | `0x76c17c` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 32 | `0x76c17c` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 33 | `0x76c17c` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 34 | `0x76c180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 35 | `0x76c180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x76c180` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76c180` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000050, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x76c180` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Integer addition |
| 39 | `0x76c180` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x76c180` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Integer addition |
| 41 | `0x76c180` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x76c180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 43 | `0x76c180` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 44 | `0x76c180` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 45 | `0x76c180` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 46 | `0x76c180` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 47 | `0x76c184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 48 | `0x76c184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x76c184` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x76c184` | **PTRADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000040, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x76c184` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Integer addition |
| 52 | `0x76c184` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76c184` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Integer addition |
| 54 | `0x76c184` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x76c184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 56 | `0x76c184` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 57 | `0x76c184` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 58 | `0x76c184` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 59 | `0x76c184` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 60 | `0x76c188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 61 | `0x76c188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000220, 4)` | Store value to memory address |
| 62 | `0x76c188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x76c188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x76c188` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x76c188` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76c188` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000020, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x76c188` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x76c188` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000030, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x76c188` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x76c188` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000140, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x76c188` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000158, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x76c18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x76c18c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x76c18c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x76c18c` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000070, 8), (register, 0x4010, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x76c18c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x76c18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x76c190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x76c190` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Duration | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |
| pText | (register, 0x4000, 8) | ? | — | 15 | 15 | 0 |
| uVar1 | (unique, 0x10000220, 4) | ? | — | 37 | 143 | 106 |
| Row | (register, 0x4010, 2) | ? | — | 120 | 127 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Duration | typedef UInt32 dword | 1 |
| pText | GxtChar * | 1 |
| Row | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76c150 | — |
| stmt_0 | StmtNode | assignment | 0x76c150 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x76c150 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x76c150 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x76c150 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76c150 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x76c150 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x76c150 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x76c150 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_16 | StmtNode | store | 0x76c170 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76c170 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76c170 | 10 |
| expr_21 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76c170 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000000, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x76c170 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76c170 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x76c174 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x76c174 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76c174 | 16 |
| expr_33 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76c174 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000010, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x76c174 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76c174 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e0, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76c174 | 20 |
| expr_41 | ExprNode | (unique, 0x10000220, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | store | 0x76c17c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76c17c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76c17c | 23 |
| expr_47 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76c17c | 24 |
| expr_49 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000060, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x76c17c | 25 |
| expr_51 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76c17c | 26 |
| expr_53 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x2c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76c17c | 27 |
| expr_55 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76c17c | 28 |
| expr_57 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | store | 0x76c17c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76c17c | 30 |
| expr_61 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76c17c | 31 |
| expr_63 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76c17c | 32 |
| expr_65 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76c17c | 33 |
| expr_67 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x76c180 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x76c180 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76c180 | 36 |
| expr_73 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76c180 | 37 |
| expr_75 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000050, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x76c180 | 38 |
| expr_77 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76c180 | 39 |
| expr_79 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x24, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76c180 | 40 |
| expr_81 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76c180 | 41 |
| expr_83 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | store | 0x76c180 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x76c180 | 43 |
| expr_87 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000108, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76c180 | 44 |
| expr_89 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76c180 | 45 |
| expr_91 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000108, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76c180 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_94 | StmtNode | store | 0x76c184 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x76c184 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x76c184 | 49 |
| expr_99 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76c184 | 50 |
| expr_101 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000040, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x76c184 | 51 |
| expr_103 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76c184 | 52 |
| expr_105 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x1c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76c184 | 53 |
| expr_107 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76c184 | 54 |
| expr_109 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | store | 0x76c184 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x76c184 | 56 |
| expr_113 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000120, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x76c184 | 57 |
| expr_115 | ExprNode | (unique, 0x10000200, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76c184 | 58 |
| expr_117 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000120, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76c184 | 59 |
| expr_119 | ExprNode | (unique, 0x10000210, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_120 | StmtNode | store | 0x76c188 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_122 | StmtNode | store | 0x76c188 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000220, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76c188 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76c188 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76c188 | 64 |
| expr_129 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76c188 | 65 |
| expr_131 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76c188 | 66 |
| expr_133 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000020, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x76c188 | 67 |
| expr_135 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76c188 | 68 |
| expr_137 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000030, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x76c188 | 69 |
| expr_139 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76c188 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000140, 8), (const, 0x14, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76c188 | 71 |
| expr_143 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000158, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | store | 0x76c18c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76c18c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x76c18c | 74 |
| expr_149 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76c18c | 75 |
| expr_151 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000070, 8), (register, 0x4010, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x76c18c | 76 |
| expr_153 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76c18c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | return | 0x76c190 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76c190 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76c150 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 1 | 0x76c150 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 2 | 0x76c150 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 3 | 0x76c150 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 4 | 0x76c150 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 5 | 0x76c150 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 6 | 0x76c150 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 7 | 0x76c150 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 8 | 0x76c170 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 9 | 0x76c170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf, 4) | inferred |
| 10 | 0x76c170 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 11 | 0x76c170 | (unique, 0x100000c0, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000000, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 12 | 0x76c170 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x76c170 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 14 | 0x76c174 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 15 | 0x76c174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13, 4) | inferred |
| 16 | 0x76c174 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 17 | 0x76c174 | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000010, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 18 | 0x76c174 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x76c174 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e0, 8), (const, 0x10, 8) | inferred |
| 20 | 0x76c174 | (unique, 0x10000220, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000220, 4) | (ram, 0xcdc558, 4) | inferred |
| 21 | 0x76c17c | *((unique, 0x100001c8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xffffffff, 4) | exact |
| 22 | 0x76c17c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19, 4) | inferred |
| 23 | 0x76c17c | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 24 | 0x76c17c | (unique, 0x100000f0, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000060, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 25 | 0x76c17c | (unique, 0x1000022c, 8) = (unique, 0x10000224, 8) + (const, 0x0, 8) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | exact |
| 26 | 0x76c17c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x2c, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x2c, 8) | inferred |
| 27 | 0x76c17c | (unique, 0x1000023c, 8) = (unique, 0x10000234, 8) + (const, 0x0, 8) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | exact |
| 28 | 0x76c17c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x30, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x30, 8) | inferred |
| 29 | 0x76c17c | *((unique, 0x100001d8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffffffff, 4) | exact |
| 30 | 0x76c17c | (unique, 0x10000224, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x10000224, 8) | (unique, 0x100000f0, 8) | inferred |
| 31 | 0x76c17c | (unique, 0x100001c0, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x100001c0, 8) | (unique, 0x1000022c, 8) | inferred |
| 32 | 0x76c17c | (unique, 0x10000234, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x10000234, 8) | (unique, 0x100000f0, 8) | inferred |
| 33 | 0x76c17c | (unique, 0x100001d0, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0x100001d0, 8) | (unique, 0x1000023c, 8) | inferred |
| 34 | 0x76c180 | *((unique, 0x100001e8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffffffff, 4) | exact |
| 35 | 0x76c180 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c, 4) | inferred |
| 36 | 0x76c180 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 37 | 0x76c180 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000050, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 38 | 0x76c180 | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (const, 0x0, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | exact |
| 39 | 0x76c180 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x24, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x24, 8) | inferred |
| 40 | 0x76c180 | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (const, 0x0, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | exact |
| 41 | 0x76c180 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x28, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x28, 8) | inferred |
| 42 | 0x76c180 | *((unique, 0x100001f8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xffffffff, 4) | exact |
| 43 | 0x76c180 | (unique, 0x10000244, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000108, 8) | inferred |
| 44 | 0x76c180 | (unique, 0x100001e0, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0x100001e0, 8) | (unique, 0x1000024c, 8) | inferred |
| 45 | 0x76c180 | (unique, 0x10000254, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000108, 8) | inferred |
| 46 | 0x76c180 | (unique, 0x100001f0, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x100001f0, 8) | (unique, 0x1000025c, 8) | inferred |
| 47 | 0x76c184 | *((unique, 0x10000208, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0xffffffff, 4) | exact |
| 48 | 0x76c184 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 49 | 0x76c184 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 50 | 0x76c184 | (unique, 0x10000120, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000040, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 51 | 0x76c184 | (unique, 0x1000026c, 8) = (unique, 0x10000264, 8) + (const, 0x0, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | exact |
| 52 | 0x76c184 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x1c, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x1c, 8) | inferred |
| 53 | 0x76c184 | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (const, 0x0, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | exact |
| 54 | 0x76c184 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x20, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x20, 8) | inferred |
| 55 | 0x76c184 | *((unique, 0x10000218, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0xffffffff, 4) | exact |
| 56 | 0x76c184 | (unique, 0x10000264, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000120, 8) | inferred |
| 57 | 0x76c184 | (unique, 0x10000200, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0x10000200, 8) | (unique, 0x1000026c, 8) | inferred |
| 58 | 0x76c184 | (unique, 0x10000274, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000120, 8) | inferred |
| 59 | 0x76c184 | (unique, 0x10000210, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x10000210, 8) | (unique, 0x1000027c, 8) | inferred |
| 60 | 0x76c188 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 61 | 0x76c188 | *((unique, 0x73e00, 8)) = (unique, 0x10000220, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000220, 4) | exact |
| 62 | 0x76c188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 63 | 0x76c188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 64 | 0x76c188 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 65 | 0x76c188 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 66 | 0x76c188 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000020, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 67 | 0x76c188 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 68 | 0x76c188 | (unique, 0x10000150, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000030, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 69 | 0x76c188 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 70 | 0x76c188 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000140, 8), (const, 0x14, 8) | inferred |
| 71 | 0x76c188 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000158, 8), (const, 0x18, 8) | inferred |
| 72 | 0x76c18c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 73 | 0x76c18c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 74 | 0x76c18c | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 75 | 0x76c18c | (unique, 0x10000168, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4010, 8), (const, 0x120, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000070, 8), (register, 0x4010, 8), (const, 0x120, 8) | inferred |
| 76 | 0x76c18c | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 77 | 0x76c18c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x38, 8) | inferred |
| 78 | 0x76c190 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x76c190 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76c150\n0x76c190"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c150 | 0x76c190 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76c150\n0x76c193"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76c150 | 0x76c193 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Duration | typedef UInt32 dword |
| parameter | pText | GxtChar * |
| parameter | Row | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x100001f8, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0x10000218, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBigMessage["AddBigMessage"]
    AddBigMessage_caller["AddBigMessage"]
    AddBigMessage_caller --> AddBigMessage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBigMessage` | `CMessages` | `0x327140` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944950` | — | — | DATA | No | Yes |
| `0x32714c` | CMessages::AddBigMessage | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884750` | — | — | INDIRECTION | No | Yes |
| `0x9020b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CMessages::AddBigMessage | CMessages | DATA | Yes | Yes |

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

