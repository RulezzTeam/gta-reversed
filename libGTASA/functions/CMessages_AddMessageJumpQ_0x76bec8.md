# Function: `AddMessageJumpQ`

> **Qualified Name:** `CMessages::AddMessageJumpQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76bec8` |
| **Signature** | `void AddMessageJumpQ(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, bool bAddToPrevBriefs)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x76bec8` .. `0x76bfa3` |

## Function Metadata

**Comment:**

messages.cpp:402
DWARF DIE: 10ae1cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76bec8
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddMessageJumpQ(char * Label, GxtChar * pText, UInt32 Duration, UInt16 Colour, bool bAddToPrevBriefs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: AddToPreviousBriefArray @ 0x76b4e4 | CMessages
 * TYPE: bool | bool
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* messages.cpp:402
   DWARF DIE: 10ae1cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::AddMessageJumpQ
               (char *Label,GxtChar *pText,UInt32 Duration,UInt16 Colour,bool bAddToPrevBriefs)

{
                    /* Unresolved local var: UInt16 StringLength@[???]
                       Unresolved local var: GxtChar[800] TestString@[???] */
  if (Label == (char *)0x0) {
    BriefMessages[0].TextLabel[0] = '\0';
  }
  else {
    strncpy(BriefMessages[0].TextLabel,Label,8);
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  BriefMessages[0].TextLabel[7] = '\0';
  BriefMessages[0].NumberToInsert5 = -1;
  BriefMessages[0].NumberToInsert6 = -1;
  BriefMessages[0].NumberToInsert3 = -1;
  BriefMessages[0].NumberToInsert4 = -1;
  BriefMessages[0].NumberToInsert = -1;
  BriefMessages[0].NumberToInsert2 = -1;
  BriefMessages[0].pShortMessage = (GxtChar *)0x0;
  BriefMessages[0].WhenStarted = CTimer::m_snTimeInMilliseconds;
  BriefMessages[0].pMessage = pText;
  BriefMessages[0].Colour = Colour;
  BriefMessages[0].Duration = Duration;
  BriefMessages[0].bAddToPreviousBriefs = bAddToPrevBriefs;
  if (bAddToPrevBriefs) {
    AddToPreviousBriefArray(BriefMessages[0].TextLabel,pText,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76bef8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x76bef8` | **CBRANCH** | `` | `(ram, 0x76bf14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x76bf0c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000053, 8), (register, 0x4000, 8), (...` | Direct function call |
| 3 | `0x76bf0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda0288, 1)` | `(ram, 0xda0288, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda028f, 1)` | `(ram, 0xda028f, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda0298, 2)` | `(ram, 0xda0298, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a4, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02ac, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b4, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76bf0c` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x76bf0c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76bf0c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x76bf10` | **BRANCH** | `` | `(ram, 0x76bf20, 1)` | Unconditional jump to target address |
| 18 | `0x76bf1c` | **COPY** | `(ram, 0xda0288, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x76bf20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x76bf20` | **MULTIEQUAL** | `(ram, 0xda0288, 1)` | `(ram, 0xda0288, 1), (ram, 0xda0288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x76bf34` | **COPY** | `(ram, 0xda028f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x76bf44` | **PIECE** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b8, 4), (ram, 0xda02b4, 4)` | Concatenate two values into a larger one |
| 23 | `0x76bf44` | **COPY** | `(ram, 0xda02b4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 24 | `0x76bf44` | **COPY** | `(ram, 0xda02b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 25 | `0x76bf48` | **PIECE** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02b0, 4), (ram, 0xda02ac, 4)` | Concatenate two values into a larger one |
| 26 | `0x76bf48` | **COPY** | `(ram, 0xda02ac, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 27 | `0x76bf48` | **COPY** | `(ram, 0xda02b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 28 | `0x76bf4c` | **PIECE** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a8, 4), (ram, 0xda02a4, 4)` | Concatenate two values into a larger one |
| 29 | `0x76bf4c` | **COPY** | `(ram, 0xda02a4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 30 | `0x76bf4c` | **COPY** | `(ram, 0xda02a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 31 | `0x76bf50` | **COPY** | `(ram, 0xda02c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x76bf54` | **COPY** | `(ram, 0xda02a0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 33 | `0x76bf5c` | **CBRANCH** | `` | `(ram, 0x76bf8c, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 34 | `0x76bf5c` | **COPY** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 35 | `0x76bf5c` | **COPY** | `(unique, 0x10000047, 2)` | `(register, 0x4018, 2)` | Direct copy/assignment of a value |
| 36 | `0x76bf5c` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 37 | `0x76bf5c` | **COPY** | `(unique, 0x10000052, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 38 | `0x76bf88` | **CALL** | `` | `(ram, 0x76b4e4, 8), (unique, 0x1000005b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 39 | `0x76bf88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x76bf88` | **INDIRECT** | `(ram, 0xda0288, 1)` | `(ram, 0xda0288, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x76bf88` | **INDIRECT** | `(ram, 0xda028f, 1)` | `(ram, 0xda028f, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x76bf88` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(unique, 0x1000003d, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x76bf88` | **INDIRECT** | `(ram, 0xda0298, 2)` | `(unique, 0x10000047, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x76bf88` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(unique, 0x1000004d, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x76bf88` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x76bf88` | **INDIRECT** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a4, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x76bf88` | **INDIRECT** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02ac, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x76bf88` | **INDIRECT** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b4, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x76bf88` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x76bf88` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(unique, 0x10000052, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x76bf88` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x76bf88` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda0288, 1)` | `(ram, 0xda0288, 1), (ram, 0xda0288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda028f, 1)` | `(ram, 0xda028f, 1), (ram, 0xda028f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(unique, 0x1000003d, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda0298, 2)` | `(unique, 0x10000047, 2), (ram, 0xda0298, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda029c, 4)` | `(unique, 0x1000004d, 4), (ram, 0xda029c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a4, 8), (ram, 0xda02a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02ac, 8), (ram, 0xda02ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b4, 8), (ram, 0xda02b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x76bf8c` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(unique, 0x10000052, 1), (ram, 0xda02c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x76bfa0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x76bfa0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 67 | `0x76bfa0` | **COPY** | `(ram, 0xda0288, 1)` | `(ram, 0xda0288, 1)` | Direct copy/assignment of a value |
| 68 | `0x76bfa0` | **COPY** | `(ram, 0xda028f, 1)` | `(ram, 0xda028f, 1)` | Direct copy/assignment of a value |
| 69 | `0x76bfa0` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 70 | `0x76bfa0` | **COPY** | `(ram, 0xda0298, 2)` | `(ram, 0xda0298, 2)` | Direct copy/assignment of a value |
| 71 | `0x76bfa0` | **COPY** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4)` | Direct copy/assignment of a value |
| 72 | `0x76bfa0` | **COPY** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4)` | Direct copy/assignment of a value |
| 73 | `0x76bfa0` | **COPY** | `(ram, 0xda02a4, 8)` | `(ram, 0xda02a4, 8)` | Direct copy/assignment of a value |
| 74 | `0x76bfa0` | **COPY** | `(ram, 0xda02ac, 8)` | `(ram, 0xda02ac, 8)` | Direct copy/assignment of a value |
| 75 | `0x76bfa0` | **COPY** | `(ram, 0xda02b4, 8)` | `(ram, 0xda02b4, 8)` | Direct copy/assignment of a value |
| 76 | `0x76bfa0` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 77 | `0x76bfa0` | **COPY** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bAddToPrevBriefs | (register, 0x4020, 1) | ? | — | 89 | 365 | 276 |
| pText | (register, 0x4008, 8) | ? | — | 104 | 359 | 255 |
| Label | (register, 0x4000, 8) | ? | — | 35 | 43 | 8 |
| Colour | (register, 0x4018, 2) | ? | — | 361 | 361 | 0 |
| Duration | (register, 0x4010, 4) | ? | — | 363 | 363 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAddToPrevBriefs | bool | 1 |
| pText | GxtChar * | 1 |
| Label | char * | 1 |
| Colour | typedef UInt16 word | 1 |
| Duration | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76bec8 | — |
| block_1 | BlockNode | B1 | 0x76bf14 | — |
| block_2 | BlockNode | B2 | 0x76befc | — |
| block_3 | BlockNode | B3 | 0x76bf20 | — |
| block_4 | BlockNode | B4 | 0x76bf60 | — |
| block_5 | BlockNode | B5 | 0x76bf8c | — |
| stmt_0 | StmtNode | assignment | 0x76bef8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x76bef8 | 1 |
| expr_3 | ExprNode | None (ram, 0x76bf14, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x76bf0c | 2 |
| expr_5 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x10000053, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_6 | StmtNode | assignment | 0x76bf0c | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76bf0c | 4 |
| expr_9 | ExprNode | (ram, 0xda0288, 1) (ram, 0xda0288, 1), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x76bf0c | 5 |
| expr_11 | ExprNode | (ram, 0xda028f, 1) (ram, 0xda028f, 1), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76bf0c | 6 |
| expr_13 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76bf0c | 7 |
| expr_15 | ExprNode | (ram, 0xda0298, 2) (ram, 0xda0298, 2), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76bf0c | 8 |
| expr_17 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76bf0c | 9 |
| expr_19 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76bf0c | 10 |
| expr_21 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a4, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76bf0c | 11 |
| expr_23 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02ac, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76bf0c | 12 |
| expr_25 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b4, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76bf0c | 13 |
| expr_27 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76bf0c | 14 |
| expr_29 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x76bf0c | 15 |
| expr_31 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76bf0c | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000025, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x76bf10 | 17 |
| expr_35 | ExprNode | None (ram, 0x76bf20, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x76bf1c | 18 |
| expr_37 | ExprNode | (ram, 0xda0288, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x76bf20 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x76bf20 | 20 |
| expr_41 | ExprNode | (ram, 0xda0288, 1) (ram, 0xda0288, 1), (ram, 0xda0288, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x76bf34 | 21 |
| expr_43 | ExprNode | (ram, 0xda028f, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x76bf44 | 22 |
| expr_45 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b8, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76bf44 | 23 |
| expr_47 | ExprNode | (ram, 0xda02b4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76bf44 | 24 |
| expr_49 | ExprNode | (ram, 0xda02b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76bf48 | 25 |
| expr_51 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02b0, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76bf48 | 26 |
| expr_53 | ExprNode | (ram, 0xda02ac, 4) (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76bf48 | 27 |
| expr_55 | ExprNode | (ram, 0xda02b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76bf4c | 28 |
| expr_57 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a8, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x76bf4c | 29 |
| expr_59 | ExprNode | (ram, 0xda02a4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76bf4c | 30 |
| expr_61 | ExprNode | (ram, 0xda02a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x76bf50 | 31 |
| expr_63 | ExprNode | (ram, 0xda02c0, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76bf54 | 32 |
| expr_65 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x76bf5c | 33 |
| expr_67 | ExprNode | None (ram, 0x76bf8c, 1), (register, 0x4020, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x76bf5c | 34 |
| expr_69 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76bf5c | 35 |
| expr_71 | ExprNode | (unique, 0x10000047, 2) (register, 0x4018, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x76bf5c | 36 |
| expr_73 | ExprNode | (unique, 0x1000004d, 4) (register, 0x4010, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76bf5c | 37 |
| expr_75 | ExprNode | (unique, 0x10000052, 1) (register, 0x4020, 1) | — | — |
| stmt_76 | StmtNode | call | 0x76bf88 | 38 |
| expr_77 | ExprNode | None (ram, 0x76b4e4, 8), (unique, 0x1000005b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_78 | StmtNode | assignment | 0x76bf88 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76bf88 | 40 |
| expr_81 | ExprNode | (ram, 0xda0288, 1) (ram, 0xda0288, 1), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76bf88 | 41 |
| expr_83 | ExprNode | (ram, 0xda028f, 1) (ram, 0xda028f, 1), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76bf88 | 42 |
| expr_85 | ExprNode | (ram, 0xda0290, 8) (unique, 0x1000003d, 8), (const, 0x68, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x76bf88 | 43 |
| expr_87 | ExprNode | (ram, 0xda0298, 2) (unique, 0x10000047, 2), (const, 0x68, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x76bf88 | 44 |
| expr_89 | ExprNode | (ram, 0xda029c, 4) (unique, 0x1000004d, 4), (const, 0x68, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76bf88 | 45 |
| expr_91 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0x68, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76bf88 | 46 |
| expr_93 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a4, 8), (const, 0x68, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x76bf88 | 47 |
| expr_95 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02ac, 8), (const, 0x68, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x76bf88 | 48 |
| expr_97 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b4, 8), (const, 0x68, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x76bf88 | 49 |
| expr_99 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x68, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x76bf88 | 50 |
| expr_101 | ExprNode | (ram, 0xda02c8, 1) (unique, 0x10000052, 1), (const, 0x68, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x76bf88 | 51 |
| expr_103 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76bf88 | 52 |
| expr_105 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000002d, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x76bf8c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76bf8c | 54 |
| expr_109 | ExprNode | (ram, 0xda0288, 1) (ram, 0xda0288, 1), (ram, 0xda0288, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x76bf8c | 55 |
| expr_111 | ExprNode | (ram, 0xda028f, 1) (ram, 0xda028f, 1), (ram, 0xda028f, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x76bf8c | 56 |
| expr_113 | ExprNode | (ram, 0xda0290, 8) (unique, 0x1000003d, 8), (ram, 0xda0290, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x76bf8c | 57 |
| expr_115 | ExprNode | (ram, 0xda0298, 2) (unique, 0x10000047, 2), (ram, 0xda0298, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x76bf8c | 58 |
| expr_117 | ExprNode | (ram, 0xda029c, 4) (unique, 0x1000004d, 4), (ram, 0xda029c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x76bf8c | 59 |
| expr_119 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x76bf8c | 60 |
| expr_121 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a4, 8), (ram, 0xda02a4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76bf8c | 61 |
| expr_123 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02ac, 8), (ram, 0xda02ac, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76bf8c | 62 |
| expr_125 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b4, 8), (ram, 0xda02b4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76bf8c | 63 |
| expr_127 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76bf8c | 64 |
| expr_129 | ExprNode | (ram, 0xda02c8, 1) (unique, 0x10000052, 1), (ram, 0xda02c8, 1) | — | — |
| stmt_130 | StmtNode | return | 0x76bfa0 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76bfa0 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76bfa0 | 67 |
| expr_135 | ExprNode | (ram, 0xda0288, 1) (ram, 0xda0288, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x76bfa0 | 68 |
| expr_137 | ExprNode | (ram, 0xda028f, 1) (ram, 0xda028f, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x76bfa0 | 69 |
| expr_139 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76bfa0 | 70 |
| expr_141 | ExprNode | (ram, 0xda0298, 2) (ram, 0xda0298, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x76bfa0 | 71 |
| expr_143 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x76bfa0 | 72 |
| expr_145 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x76bfa0 | 73 |
| expr_147 | ExprNode | (ram, 0xda02a4, 8) (ram, 0xda02a4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76bfa0 | 74 |
| expr_149 | ExprNode | (ram, 0xda02ac, 8) (ram, 0xda02ac, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76bfa0 | 75 |
| expr_151 | ExprNode | (ram, 0xda02b4, 8) (ram, 0xda02b4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76bfa0 | 76 |
| expr_153 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76bfa0 | 77 |
| expr_155 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76bef8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x76bef8 | if ((unique, 0x31600, 1)) goto (ram, 0x76bf14, 1) |  | (ram, 0x76bf14, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x76bf0c | (ram, 0x32f890, 8)((unique, 0x10000053, 8), (register, 0x4000, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x10000053, 8), (register, 0x4000, 8),... | inferred |
| 3 | 0x76bf0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x76bf0c | (ram, 0xda0288, 1) = indirect((ram, 0xda0288, 1), (const, 0x2b, 4)) | (ram, 0xda0288, 1) | (ram, 0xda0288, 1), (const, 0x2b, 4) | inferred |
| 5 | 0x76bf0c | (ram, 0xda028f, 1) = indirect((ram, 0xda028f, 1), (const, 0x2b, 4)) | (ram, 0xda028f, 1) | (ram, 0xda028f, 1), (const, 0x2b, 4) | inferred |
| 6 | 0x76bf0c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x2b, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x2b, 4) | inferred |
| 7 | 0x76bf0c | (ram, 0xda0298, 2) = indirect((ram, 0xda0298, 2), (const, 0x2b, 4)) | (ram, 0xda0298, 2) | (ram, 0xda0298, 2), (const, 0x2b, 4) | inferred |
| 8 | 0x76bf0c | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x2b, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x76bf0c | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x2b, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x76bf0c | (ram, 0xda02a4, 8) = indirect((ram, 0xda02a4, 8), (const, 0x2b, 4)) | (ram, 0xda02a4, 8) | (ram, 0xda02a4, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x76bf0c | (ram, 0xda02ac, 8) = indirect((ram, 0xda02ac, 8), (const, 0x2b, 4)) | (ram, 0xda02ac, 8) | (ram, 0xda02ac, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x76bf0c | (ram, 0xda02b4, 8) = indirect((ram, 0xda02b4, 8), (const, 0x2b, 4)) | (ram, 0xda02b4, 8) | (ram, 0xda02b4, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x76bf0c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x2b, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x2b, 4) | inferred |
| 14 | 0x76bf0c | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x2b, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x2b, 4) | inferred |
| 15 | 0x76bf0c | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 16 | 0x76bf0c | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 4)) | (unique, 0x10000053, 8) | (unique, 0x10000025, 8), (const, 0x0, 4) | inferred |
| 17 | 0x76bf10 | branch((ram, 0x76bf20, 1)) |  | (ram, 0x76bf20, 1) | inferred |
| 18 | 0x76bf1c | (ram, 0xda0288, 1) = copy((const, 0x0, 1)) | (ram, 0xda0288, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x76bf20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 20 | 0x76bf20 | (ram, 0xda0288, 1) = phi((ram, 0xda0288, 1), (ram, 0xda0288, 1)) | (ram, 0xda0288, 1) | (ram, 0xda0288, 1), (ram, 0xda0288, 1) | inferred |
| 21 | 0x76bf34 | (ram, 0xda028f, 1) = copy((const, 0x0, 1)) | (ram, 0xda028f, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x76bf44 | (ram, 0xda02b4, 8) = piece((ram, 0xda02b8, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 8) | (ram, 0xda02b8, 4), (ram, 0xda02b4, 4) | inferred |
| 23 | 0x76bf44 | (ram, 0xda02b4, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02b4, 4) | (const, 0xffffffff, 4) | inferred |
| 24 | 0x76bf44 | (ram, 0xda02b8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02b8, 4) | (const, 0xffffffff, 4) | inferred |
| 25 | 0x76bf48 | (ram, 0xda02ac, 8) = piece((ram, 0xda02b0, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 8) | (ram, 0xda02b0, 4), (ram, 0xda02ac, 4) | inferred |
| 26 | 0x76bf48 | (ram, 0xda02ac, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02ac, 4) | (const, 0xffffffff, 4) | inferred |
| 27 | 0x76bf48 | (ram, 0xda02b0, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02b0, 4) | (const, 0xffffffff, 4) | inferred |
| 28 | 0x76bf4c | (ram, 0xda02a4, 8) = piece((ram, 0xda02a8, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 8) | (ram, 0xda02a8, 4), (ram, 0xda02a4, 4) | inferred |
| 29 | 0x76bf4c | (ram, 0xda02a4, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02a4, 4) | (const, 0xffffffff, 4) | inferred |
| 30 | 0x76bf4c | (ram, 0xda02a8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda02a8, 4) | (const, 0xffffffff, 4) | inferred |
| 31 | 0x76bf50 | (ram, 0xda02c0, 8) = copy((const, 0x0, 8)) | (ram, 0xda02c0, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x76bf54 | (ram, 0xda02a0, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xda02a0, 4) | (ram, 0xcdc558, 4) | inferred |
| 33 | 0x76bf5c | if ((register, 0x4020, 1)) goto (ram, 0x76bf8c, 1) |  | (ram, 0x76bf8c, 1), (register, 0x4020, 1) | inferred |
| 34 | 0x76bf5c | (unique, 0x1000003d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x76bf5c | (unique, 0x10000047, 2) = copy((register, 0x4018, 2)) | (unique, 0x10000047, 2) | (register, 0x4018, 2) | inferred |
| 36 | 0x76bf5c | (unique, 0x1000004d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000004d, 4) | (register, 0x4010, 4) | inferred |
| 37 | 0x76bf5c | (unique, 0x10000052, 1) = copy((register, 0x4020, 1)) | (unique, 0x10000052, 1) | (register, 0x4020, 1) | inferred |
| 38 | 0x76bf88 | (ram, 0x76b4e4, 8)((unique, 0x1000005b, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 8)) |  | (ram, 0x76b4e4, 8), (unique, 0x1000005b, 8), (register, 0x4008, 8),... | inferred |
| 39 | 0x76bf88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 40 | 0x76bf88 | (ram, 0xda0288, 1) = indirect((ram, 0xda0288, 1), (const, 0x68, 4)) | (ram, 0xda0288, 1) | (ram, 0xda0288, 1), (const, 0x68, 4) | inferred |
| 41 | 0x76bf88 | (ram, 0xda028f, 1) = indirect((ram, 0xda028f, 1), (const, 0x68, 4)) | (ram, 0xda028f, 1) | (ram, 0xda028f, 1), (const, 0x68, 4) | inferred |
| 42 | 0x76bf88 | (ram, 0xda0290, 8) = indirect((unique, 0x1000003d, 8), (const, 0x68, 4)) | (ram, 0xda0290, 8) | (unique, 0x1000003d, 8), (const, 0x68, 4) | inferred |
| 43 | 0x76bf88 | (ram, 0xda0298, 2) = indirect((unique, 0x10000047, 2), (const, 0x68, 4)) | (ram, 0xda0298, 2) | (unique, 0x10000047, 2), (const, 0x68, 4) | inferred |
| 44 | 0x76bf88 | (ram, 0xda029c, 4) = indirect((unique, 0x1000004d, 4), (const, 0x68, 4)) | (ram, 0xda029c, 4) | (unique, 0x1000004d, 4), (const, 0x68, 4) | inferred |
| 45 | 0x76bf88 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x68, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x68, 4) | inferred |
| 46 | 0x76bf88 | (ram, 0xda02a4, 8) = indirect((ram, 0xda02a4, 8), (const, 0x68, 4)) | (ram, 0xda02a4, 8) | (ram, 0xda02a4, 8), (const, 0x68, 4) | inferred |
| 47 | 0x76bf88 | (ram, 0xda02ac, 8) = indirect((ram, 0xda02ac, 8), (const, 0x68, 4)) | (ram, 0xda02ac, 8) | (ram, 0xda02ac, 8), (const, 0x68, 4) | inferred |
| 48 | 0x76bf88 | (ram, 0xda02b4, 8) = indirect((ram, 0xda02b4, 8), (const, 0x68, 4)) | (ram, 0xda02b4, 8) | (ram, 0xda02b4, 8), (const, 0x68, 4) | inferred |
| 49 | 0x76bf88 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x68, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x68, 4) | inferred |
| 50 | 0x76bf88 | (ram, 0xda02c8, 1) = indirect((unique, 0x10000052, 1), (const, 0x68, 4)) | (ram, 0xda02c8, 1) | (unique, 0x10000052, 1), (const, 0x68, 4) | inferred |
| 51 | 0x76bf88 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 52 | 0x76bf88 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 4)) | (unique, 0x1000005b, 8) | (unique, 0x1000002d, 8), (const, 0x0, 4) | inferred |
| 53 | 0x76bf8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 54 | 0x76bf8c | (ram, 0xda0288, 1) = phi((ram, 0xda0288, 1), (ram, 0xda0288, 1)) | (ram, 0xda0288, 1) | (ram, 0xda0288, 1), (ram, 0xda0288, 1) | inferred |
| 55 | 0x76bf8c | (ram, 0xda028f, 1) = phi((ram, 0xda028f, 1), (ram, 0xda028f, 1)) | (ram, 0xda028f, 1) | (ram, 0xda028f, 1), (ram, 0xda028f, 1) | inferred |
| 56 | 0x76bf8c | (ram, 0xda0290, 8) = phi((unique, 0x1000003d, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (unique, 0x1000003d, 8), (ram, 0xda0290, 8) | inferred |
| 57 | 0x76bf8c | (ram, 0xda0298, 2) = phi((unique, 0x10000047, 2), (ram, 0xda0298, 2)) | (ram, 0xda0298, 2) | (unique, 0x10000047, 2), (ram, 0xda0298, 2) | inferred |
| 58 | 0x76bf8c | (ram, 0xda029c, 4) = phi((unique, 0x1000004d, 4), (ram, 0xda029c, 4)) | (ram, 0xda029c, 4) | (unique, 0x1000004d, 4), (ram, 0xda029c, 4) | inferred |
| 59 | 0x76bf8c | (ram, 0xda02a0, 4) = phi((ram, 0xda02a0, 4), (ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | inferred |
| 60 | 0x76bf8c | (ram, 0xda02a4, 8) = phi((ram, 0xda02a4, 8), (ram, 0xda02a4, 8)) | (ram, 0xda02a4, 8) | (ram, 0xda02a4, 8), (ram, 0xda02a4, 8) | inferred |
| 61 | 0x76bf8c | (ram, 0xda02ac, 8) = phi((ram, 0xda02ac, 8), (ram, 0xda02ac, 8)) | (ram, 0xda02ac, 8) | (ram, 0xda02ac, 8), (ram, 0xda02ac, 8) | inferred |
| 62 | 0x76bf8c | (ram, 0xda02b4, 8) = phi((ram, 0xda02b4, 8), (ram, 0xda02b4, 8)) | (ram, 0xda02b4, 8) | (ram, 0xda02b4, 8), (ram, 0xda02b4, 8) | inferred |
| 63 | 0x76bf8c | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 64 | 0x76bf8c | (ram, 0xda02c8, 1) = phi((unique, 0x10000052, 1), (ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (unique, 0x10000052, 1), (ram, 0xda02c8, 1) | inferred |
| 65 | 0x76bfa0 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x76bfa0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 67 | 0x76bfa0 | (ram, 0xda0288, 1) = copy((ram, 0xda0288, 1)) | (ram, 0xda0288, 1) | (ram, 0xda0288, 1) | inferred |
| 68 | 0x76bfa0 | (ram, 0xda028f, 1) = copy((ram, 0xda028f, 1)) | (ram, 0xda028f, 1) | (ram, 0xda028f, 1) | inferred |
| 69 | 0x76bfa0 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 70 | 0x76bfa0 | (ram, 0xda0298, 2) = copy((ram, 0xda0298, 2)) | (ram, 0xda0298, 2) | (ram, 0xda0298, 2) | inferred |
| 71 | 0x76bfa0 | (ram, 0xda029c, 4) = copy((ram, 0xda029c, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4) | inferred |
| 72 | 0x76bfa0 | (ram, 0xda02a0, 4) = copy((ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4) | inferred |
| 73 | 0x76bfa0 | (ram, 0xda02a4, 8) = copy((ram, 0xda02a4, 8)) | (ram, 0xda02a4, 8) | (ram, 0xda02a4, 8) | inferred |
| 74 | 0x76bfa0 | (ram, 0xda02ac, 8) = copy((ram, 0xda02ac, 8)) | (ram, 0xda02ac, 8) | (ram, 0xda02ac, 8) | inferred |
| 75 | 0x76bfa0 | (ram, 0xda02b4, 8) = copy((ram, 0xda02b4, 8)) | (ram, 0xda02b4, 8) | (ram, 0xda02b4, 8) | inferred |
| 76 | 0x76bfa0 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 77 | 0x76bfa0 | (ram, 0xda02c8, 1) = copy((ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x76bec8\n0x76bef8"]
    BB1["Block 1\n0x76bf14\n0x76bf1c"]
    BB2["Block 2\n0x76befc\n0x76bf10"]
    BB3["Block 3\n0x76bf20\n0x76bf5c"]
    BB4["Block 4\n0x76bf60\n0x76bf88"]
    BB5["Block 5\n0x76bf8c\n0x76bfa0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76bec8 | 0x76bef8 | 0 | 2 |
| 1 | 0x76bf14 | 0x76bf1c | 1 | 1 |
| 2 | 0x76befc | 0x76bf10 | 1 | 1 |
| 3 | 0x76bf20 | 0x76bf5c | 2 | 2 |
| 4 | 0x76bf60 | 0x76bf88 | 1 | 1 |
| 5 | 0x76bf8c | 0x76bfa0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x76bec8\n0x76befb"]
    BB1["Block 1\n0x76befc\n0x76bf13"]
    BB2["Block 2\n0x76bf14\n0x76bf1f"]
    BB3["Block 3\n0x76bf20\n0x76bf5f"]
    BB4["Block 4\n0x76bf60\n0x76bf8b"]
    BB5["Block 5\n0x76bf8c\n0x76bfa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76bec8 | 0x76befb | 13 |
| 1 | 0x76befc | 0x76bf13 | 6 |
| 2 | 0x76bf14 | 0x76bf1f | 3 |
| 3 | 0x76bf20 | 0x76bf5f | 16 |
| 4 | 0x76bf60 | 0x76bf8b | 11 |
| 5 | 0x76bf8c | 0x76bfa3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAddToPrevBriefs | bool |
| parameter | pText | GxtChar * |
| parameter | Label | char * |
| parameter | Colour | typedef UInt16 word |
| parameter | Duration | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x76b4e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessageJumpQ["AddMessageJumpQ"]
    AddMessageJumpQ_caller["AddMessageJumpQ"]
    AddMessageJumpQ_caller --> AddMessageJumpQ
    strncpy_callee["strncpy"]
    AddMessageJumpQ -->|"call"| strncpy_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    AddMessageJumpQ -->|"call"| AddToPreviousBriefArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMessageJumpQ` | `CMessages` | `0x31fed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x76bf0c` | No | Yes | strncpy |
| `AddToPreviousBriefArray` | `CMessages` | `0x76b4e4` | `0x76bf88` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941018` | — | — | DATA | No | Yes |
| `0x31fedc` | CMessages::AddMessageJumpQ | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884738` | — | — | INDIRECTION | No | Yes |
| `0x902060` | — | — | DATA | No | Yes |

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

