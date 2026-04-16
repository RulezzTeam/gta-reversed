# Function: `AddMessageJumpQWithNumber`

> **Qualified Name:** `CMessages::AddMessageJumpQWithNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c494` |
| **Signature** | `void AddMessageJumpQWithNumber(GxtChar * pText, UInt32 Duration, UInt16 Colour, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6, bool bAddToPrevBriefs)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x76c494` .. `0x76c587` |

## Function Metadata

**Comment:**

messages.cpp:1003
DWARF DIE: 10ae4b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76c494
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddMessageJumpQWithNumber(GxtChar * pText, UInt32 Duration, UInt16 Colour, Int32 NumToInsert, Int32 NumToInsert2, Int32 NumToInsert3, Int32 NumToInsert4, Int32 NumToInsert5, Int32 NumToInsert6, bool bAddToPrevBriefs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertNumberInString @ 0x76b744 | CMessages
 * CALLEE: AddToPreviousBriefArray @ 0x76b4e4 | CMessages
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

/* messages.cpp:1003
   DWARF DIE: 10ae4b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::AddMessageJumpQWithNumber
               (GxtChar *pText,UInt32 Duration,UInt16 Colour,Int32 NumToInsert,Int32 NumToInsert2,
               Int32 NumToInsert3,Int32 NumToInsert4,Int32 NumToInsert5,Int32 NumToInsert6,
               bool bAddToPrevBriefs)

{
  GxtChar aGStack_6a0 [800];
  
                    /* Unresolved local var: GxtChar[800] TestString@[DW_OP_breg31(sp): +32]
                       Unresolved local var: UInt16 StringLength@[???] */
  InsertNumberInString
            (pText,NumToInsert,NumToInsert2,NumToInsert3,NumToInsert4,NumToInsert5,NumToInsert6,
             aGStack_6a0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  BriefMessages[0].NumberToInsert6 = NumToInsert6;
  BriefMessages[0].pShortMessage = (GxtChar *)0x0;
  BriefMessages[0].WhenStarted = CTimer::m_snTimeInMilliseconds;
  BriefMessages[0].bAddToPreviousBriefs = bAddToPrevBriefs;
  BriefMessages[0].pMessage = pText;
  BriefMessages[0].Colour = Colour;
  BriefMessages[0].Duration = Duration;
  BriefMessages[0].NumberToInsert = NumToInsert;
  BriefMessages[0].NumberToInsert2 = NumToInsert2;
  BriefMessages[0].NumberToInsert3 = NumToInsert3;
  BriefMessages[0].NumberToInsert4 = NumToInsert4;
  BriefMessages[0].NumberToInsert5 = NumToInsert5;
  if (bAddToPrevBriefs) {
    AddToPreviousBriefArray
              (BriefMessages[0].TextLabel,pText,NumToInsert,NumToInsert2,NumToInsert3,NumToInsert4,
               NumToInsert5,NumToInsert6,(GxtChar *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff960, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76c4fc` | **CALL** | `` | `(ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4018, 4), (re...` | Direct function call |
| 2 | `0x76c4fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda0298, 2)` | `(ram, 0xda0298, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76c4fc` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x76c528` | **COPY** | `(ram, 0xda02b8, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x76c52c` | **COPY** | `(ram, 0xda02c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x76c530` | **COPY** | `(ram, 0xda02a0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 18 | `0x76c534` | **COPY** | `(ram, 0xda02c8, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| 19 | `0x76c538` | **CBRANCH** | `` | `(ram, 0x76c568, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| 20 | `0x76c538` | **COPY** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x76c538` | **COPY** | `(unique, 0x10000057, 2)` | `(register, 0x4010, 2)` | Direct copy/assignment of a value |
| 22 | `0x76c538` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 23 | `0x76c538` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 24 | `0x76c538` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 25 | `0x76c538` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 26 | `0x76c538` | **COPY** | `(unique, 0x1000007d, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 27 | `0x76c538` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x4038, 4)` | Direct copy/assignment of a value |
| 28 | `0x76c564` | **CALL** | `` | `(ram, 0x76b4e4, 8), (unique, 0x10000089, 8), (register, 0x4000, 8), (...` | Direct function call |
| 29 | `0x76c564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x76c564` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(unique, 0x1000004d, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x76c564` | **INDIRECT** | `(ram, 0xda0298, 2)` | `(unique, 0x10000057, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x76c564` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(unique, 0x1000005d, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x76c564` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x76c564` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(unique, 0x10000065, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x76c564` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(unique, 0x1000006d, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x76c564` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(unique, 0x10000075, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x76c564` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(unique, 0x1000007d, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x76c564` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(unique, 0x10000085, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x76c564` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x76c564` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x76c564` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x76c564` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x76c564` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(unique, 0x1000004d, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda0298, 2)` | `(unique, 0x10000057, 2), (ram, 0xda0298, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda029c, 4)` | `(unique, 0x1000005d, 4), (ram, 0xda029c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(unique, 0x10000065, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(unique, 0x1000006d, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(unique, 0x10000075, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(unique, 0x1000007d, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(unique, 0x10000085, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x76c568` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x76c584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x76c584` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 59 | `0x76c584` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 60 | `0x76c584` | **COPY** | `(ram, 0xda0298, 2)` | `(ram, 0xda0298, 2)` | Direct copy/assignment of a value |
| 61 | `0x76c584` | **COPY** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4)` | Direct copy/assignment of a value |
| 62 | `0x76c584` | **COPY** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4)` | Direct copy/assignment of a value |
| 63 | `0x76c584` | **COPY** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4)` | Direct copy/assignment of a value |
| 64 | `0x76c584` | **COPY** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4)` | Direct copy/assignment of a value |
| 65 | `0x76c584` | **COPY** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4)` | Direct copy/assignment of a value |
| 66 | `0x76c584` | **COPY** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4)` | Direct copy/assignment of a value |
| 67 | `0x76c584` | **COPY** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4)` | Direct copy/assignment of a value |
| 68 | `0x76c584` | **COPY** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4)` | Direct copy/assignment of a value |
| 69 | `0x76c584` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 70 | `0x76c584` | **COPY** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pText | (register, 0x4000, 8) | ? | — | 75 | 434 | 359 |
| Colour | (register, 0x4010, 2) | ? | — | 436 | 436 | 0 |
| Duration | (register, 0x4008, 4) | ? | — | 438 | 438 | 0 |
| NumToInsert2 | (register, 0x4020, 4) | ? | — | 75 | 442 | 367 |
| NumToInsert | (register, 0x4018, 4) | ? | — | 75 | 440 | 365 |
| NumToInsert4 | (register, 0x4030, 4) | ? | — | 75 | 446 | 371 |
| NumToInsert3 | (register, 0x4028, 4) | ? | — | 75 | 444 | 369 |
| NumToInsert6 | (stack, 0x0, 4) | ? | — | 75 | 142 | 67 |
| NumToInsert5 | (register, 0x4038, 4) | ? | — | 75 | 448 | 373 |
| bAddToPrevBriefs | (stack, 0x8, 1) | ? | — | 122 | 127 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | GxtChar * | 1 |
| Colour | typedef UInt16 word | 1 |
| Duration | typedef UInt32 dword | 1 |
| NumToInsert2 | typedef Int32 sdword | 1 |
| NumToInsert | typedef Int32 sdword | 1 |
| NumToInsert4 | typedef Int32 sdword | 1 |
| NumToInsert3 | typedef Int32 sdword | 1 |
| NumToInsert6 | typedef Int32 sdword | 1 |
| NumToInsert5 | typedef Int32 sdword | 1 |
| bAddToPrevBriefs | bool | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76c494 | — |
| block_1 | BlockNode | B1 | 0x76c53c | — |
| block_2 | BlockNode | B2 | 0x76c568 | — |
| stmt_0 | StmtNode | assignment | 0x76c4d8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff960, 8) | — | — |
| stmt_2 | StmtNode | call | 0x76c4fc | 1 |
| expr_3 | ExprNode | None (ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4018, 4), (regis... | — | — |
| stmt_4 | StmtNode | assignment | 0x76c4fc | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x76c4fc | 3 |
| expr_7 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x4b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76c4fc | 4 |
| expr_9 | ExprNode | (ram, 0xda0298, 2) (ram, 0xda0298, 2), (const, 0x4b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x76c4fc | 5 |
| expr_11 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (const, 0x4b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76c4fc | 6 |
| expr_13 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0x4b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76c4fc | 7 |
| expr_15 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x4b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76c4fc | 8 |
| expr_17 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x4b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76c4fc | 9 |
| expr_19 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x4b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76c4fc | 10 |
| expr_21 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x4b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76c4fc | 11 |
| expr_23 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76c4fc | 12 |
| expr_25 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x4b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76c4fc | 13 |
| expr_27 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x4b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76c4fc | 14 |
| expr_29 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0x4b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x76c528 | 15 |
| expr_31 | ExprNode | (ram, 0xda02b8, 4) (stack, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76c52c | 16 |
| expr_33 | ExprNode | (ram, 0xda02c0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76c530 | 17 |
| expr_35 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x76c534 | 18 |
| expr_37 | ExprNode | (ram, 0xda02c8, 1) (stack, 0x8, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x76c538 | 19 |
| expr_39 | ExprNode | None (ram, 0x76c568, 1), (stack, 0x8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x76c538 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76c538 | 21 |
| expr_43 | ExprNode | (unique, 0x10000057, 2) (register, 0x4010, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x76c538 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005d, 4) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76c538 | 23 |
| expr_47 | ExprNode | (unique, 0x10000065, 4) (register, 0x4018, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76c538 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006d, 4) (register, 0x4020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76c538 | 25 |
| expr_51 | ExprNode | (unique, 0x10000075, 4) (register, 0x4028, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76c538 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007d, 4) (register, 0x4030, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76c538 | 27 |
| expr_55 | ExprNode | (unique, 0x10000085, 4) (register, 0x4038, 4) | — | — |
| stmt_56 | StmtNode | call | 0x76c564 | 28 |
| expr_57 | ExprNode | None (ram, 0x76b4e4, 8), (unique, 0x10000089, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_58 | StmtNode | assignment | 0x76c564 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76c564 | 30 |
| expr_61 | ExprNode | (ram, 0xda0290, 8) (unique, 0x1000004d, 8), (const, 0x8e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x76c564 | 31 |
| expr_63 | ExprNode | (ram, 0xda0298, 2) (unique, 0x10000057, 2), (const, 0x8e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76c564 | 32 |
| expr_65 | ExprNode | (ram, 0xda029c, 4) (unique, 0x1000005d, 4), (const, 0x8e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x76c564 | 33 |
| expr_67 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0x8e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x76c564 | 34 |
| expr_69 | ExprNode | (ram, 0xda02a4, 4) (unique, 0x10000065, 4), (const, 0x8e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x76c564 | 35 |
| expr_71 | ExprNode | (ram, 0xda02a8, 4) (unique, 0x1000006d, 4), (const, 0x8e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76c564 | 36 |
| expr_73 | ExprNode | (ram, 0xda02ac, 4) (unique, 0x10000075, 4), (const, 0x8e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76c564 | 37 |
| expr_75 | ExprNode | (ram, 0xda02b0, 4) (unique, 0x1000007d, 4), (const, 0x8e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76c564 | 38 |
| expr_77 | ExprNode | (ram, 0xda02b4, 4) (unique, 0x10000085, 4), (const, 0x8e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x76c564 | 39 |
| expr_79 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x8e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76c564 | 40 |
| expr_81 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x8e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76c564 | 41 |
| expr_83 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0x8e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76c564 | 42 |
| expr_85 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76c564 | 43 |
| expr_87 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000035, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x76c568 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76c568 | 45 |
| expr_91 | ExprNode | (ram, 0xda0290, 8) (unique, 0x1000004d, 8), (ram, 0xda0290, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76c568 | 46 |
| expr_93 | ExprNode | (ram, 0xda0298, 2) (unique, 0x10000057, 2), (ram, 0xda0298, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x76c568 | 47 |
| expr_95 | ExprNode | (ram, 0xda029c, 4) (unique, 0x1000005d, 4), (ram, 0xda029c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x76c568 | 48 |
| expr_97 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x76c568 | 49 |
| expr_99 | ExprNode | (ram, 0xda02a4, 4) (unique, 0x10000065, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x76c568 | 50 |
| expr_101 | ExprNode | (ram, 0xda02a8, 4) (unique, 0x1000006d, 4), (ram, 0xda02a8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x76c568 | 51 |
| expr_103 | ExprNode | (ram, 0xda02ac, 4) (unique, 0x10000075, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x76c568 | 52 |
| expr_105 | ExprNode | (ram, 0xda02b0, 4) (unique, 0x1000007d, 4), (ram, 0xda02b0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x76c568 | 53 |
| expr_107 | ExprNode | (ram, 0xda02b4, 4) (unique, 0x10000085, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76c568 | 54 |
| expr_109 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x76c568 | 55 |
| expr_111 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76c568 | 56 |
| expr_113 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | — | — |
| stmt_114 | StmtNode | return | 0x76c584 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76c584 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x76c584 | 59 |
| expr_119 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76c584 | 60 |
| expr_121 | ExprNode | (ram, 0xda0298, 2) (ram, 0xda0298, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x76c584 | 61 |
| expr_123 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76c584 | 62 |
| expr_125 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76c584 | 63 |
| expr_127 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76c584 | 64 |
| expr_129 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76c584 | 65 |
| expr_131 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76c584 | 66 |
| expr_133 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76c584 | 67 |
| expr_135 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76c584 | 68 |
| expr_137 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76c584 | 69 |
| expr_139 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76c584 | 70 |
| expr_141 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76c4d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff960, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff960, 8) | inferred |
| 1 | 0x76c4fc | (ram, 0x76b744, 8)((register, 0x4000, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x76b744, 8), (register, 0x4000, 8), (register, 0x4018, 4), (... | inferred |
| 2 | 0x76c4fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 3 | 0x76c4fc | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x4b, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x4b, 4) | inferred |
| 4 | 0x76c4fc | (ram, 0xda0298, 2) = indirect((ram, 0xda0298, 2), (const, 0x4b, 4)) | (ram, 0xda0298, 2) | (ram, 0xda0298, 2), (const, 0x4b, 4) | inferred |
| 5 | 0x76c4fc | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x4b, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x4b, 4) | inferred |
| 6 | 0x76c4fc | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x4b, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x4b, 4) | inferred |
| 7 | 0x76c4fc | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x4b, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x4b, 4) | inferred |
| 8 | 0x76c4fc | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x4b, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x4b, 4) | inferred |
| 9 | 0x76c4fc | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x4b, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x4b, 4) | inferred |
| 10 | 0x76c4fc | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x4b, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x4b, 4) | inferred |
| 11 | 0x76c4fc | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x4b, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x4b, 4) | inferred |
| 12 | 0x76c4fc | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x4b, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x4b, 4) | inferred |
| 13 | 0x76c4fc | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x4b, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x4b, 4) | inferred |
| 14 | 0x76c4fc | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x4b, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x4b, 4) | inferred |
| 15 | 0x76c528 | (ram, 0xda02b8, 4) = copy((stack, 0x0, 4)) | (ram, 0xda02b8, 4) | (stack, 0x0, 4) | inferred |
| 16 | 0x76c52c | (ram, 0xda02c0, 8) = copy((const, 0x0, 8)) | (ram, 0xda02c0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x76c530 | (ram, 0xda02a0, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xda02a0, 4) | (ram, 0xcdc558, 4) | inferred |
| 18 | 0x76c534 | (ram, 0xda02c8, 1) = copy((stack, 0x8, 1)) | (ram, 0xda02c8, 1) | (stack, 0x8, 1) | inferred |
| 19 | 0x76c538 | if ((stack, 0x8, 1)) goto (ram, 0x76c568, 1) |  | (ram, 0x76c568, 1), (stack, 0x8, 1) | inferred |
| 20 | 0x76c538 | (unique, 0x1000004d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x76c538 | (unique, 0x10000057, 2) = copy((register, 0x4010, 2)) | (unique, 0x10000057, 2) | (register, 0x4010, 2) | inferred |
| 22 | 0x76c538 | (unique, 0x1000005d, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000005d, 4) | (register, 0x4008, 4) | inferred |
| 23 | 0x76c538 | (unique, 0x10000065, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000065, 4) | (register, 0x4018, 4) | inferred |
| 24 | 0x76c538 | (unique, 0x1000006d, 4) = copy((register, 0x4020, 4)) | (unique, 0x1000006d, 4) | (register, 0x4020, 4) | inferred |
| 25 | 0x76c538 | (unique, 0x10000075, 4) = copy((register, 0x4028, 4)) | (unique, 0x10000075, 4) | (register, 0x4028, 4) | inferred |
| 26 | 0x76c538 | (unique, 0x1000007d, 4) = copy((register, 0x4030, 4)) | (unique, 0x1000007d, 4) | (register, 0x4030, 4) | inferred |
| 27 | 0x76c538 | (unique, 0x10000085, 4) = copy((register, 0x4038, 4)) | (unique, 0x10000085, 4) | (register, 0x4038, 4) | inferred |
| 28 | 0x76c564 | (ram, 0x76b4e4, 8)((unique, 0x10000089, 8), (register, 0x4000, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4), (const, 0x0, 8)) |  | (ram, 0x76b4e4, 8), (unique, 0x10000089, 8), (register, 0x4000, 8),... | inferred |
| 29 | 0x76c564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 30 | 0x76c564 | (ram, 0xda0290, 8) = indirect((unique, 0x1000004d, 8), (const, 0x8e, 4)) | (ram, 0xda0290, 8) | (unique, 0x1000004d, 8), (const, 0x8e, 4) | inferred |
| 31 | 0x76c564 | (ram, 0xda0298, 2) = indirect((unique, 0x10000057, 2), (const, 0x8e, 4)) | (ram, 0xda0298, 2) | (unique, 0x10000057, 2), (const, 0x8e, 4) | inferred |
| 32 | 0x76c564 | (ram, 0xda029c, 4) = indirect((unique, 0x1000005d, 4), (const, 0x8e, 4)) | (ram, 0xda029c, 4) | (unique, 0x1000005d, 4), (const, 0x8e, 4) | inferred |
| 33 | 0x76c564 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x8e, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x8e, 4) | inferred |
| 34 | 0x76c564 | (ram, 0xda02a4, 4) = indirect((unique, 0x10000065, 4), (const, 0x8e, 4)) | (ram, 0xda02a4, 4) | (unique, 0x10000065, 4), (const, 0x8e, 4) | inferred |
| 35 | 0x76c564 | (ram, 0xda02a8, 4) = indirect((unique, 0x1000006d, 4), (const, 0x8e, 4)) | (ram, 0xda02a8, 4) | (unique, 0x1000006d, 4), (const, 0x8e, 4) | inferred |
| 36 | 0x76c564 | (ram, 0xda02ac, 4) = indirect((unique, 0x10000075, 4), (const, 0x8e, 4)) | (ram, 0xda02ac, 4) | (unique, 0x10000075, 4), (const, 0x8e, 4) | inferred |
| 37 | 0x76c564 | (ram, 0xda02b0, 4) = indirect((unique, 0x1000007d, 4), (const, 0x8e, 4)) | (ram, 0xda02b0, 4) | (unique, 0x1000007d, 4), (const, 0x8e, 4) | inferred |
| 38 | 0x76c564 | (ram, 0xda02b4, 4) = indirect((unique, 0x10000085, 4), (const, 0x8e, 4)) | (ram, 0xda02b4, 4) | (unique, 0x10000085, 4), (const, 0x8e, 4) | inferred |
| 39 | 0x76c564 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x8e, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x8e, 4) | inferred |
| 40 | 0x76c564 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x8e, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x8e, 4) | inferred |
| 41 | 0x76c564 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x8e, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x8e, 4) | inferred |
| 42 | 0x76c564 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 43 | 0x76c564 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 4)) | (unique, 0x10000089, 8) | (unique, 0x10000035, 8), (const, 0x0, 4) | inferred |
| 44 | 0x76c568 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 45 | 0x76c568 | (ram, 0xda0290, 8) = phi((unique, 0x1000004d, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (unique, 0x1000004d, 8), (ram, 0xda0290, 8) | inferred |
| 46 | 0x76c568 | (ram, 0xda0298, 2) = phi((unique, 0x10000057, 2), (ram, 0xda0298, 2)) | (ram, 0xda0298, 2) | (unique, 0x10000057, 2), (ram, 0xda0298, 2) | inferred |
| 47 | 0x76c568 | (ram, 0xda029c, 4) = phi((unique, 0x1000005d, 4), (ram, 0xda029c, 4)) | (ram, 0xda029c, 4) | (unique, 0x1000005d, 4), (ram, 0xda029c, 4) | inferred |
| 48 | 0x76c568 | (ram, 0xda02a0, 4) = phi((ram, 0xda02a0, 4), (ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | inferred |
| 49 | 0x76c568 | (ram, 0xda02a4, 4) = phi((unique, 0x10000065, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (unique, 0x10000065, 4), (ram, 0xda02a4, 4) | inferred |
| 50 | 0x76c568 | (ram, 0xda02a8, 4) = phi((unique, 0x1000006d, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (unique, 0x1000006d, 4), (ram, 0xda02a8, 4) | inferred |
| 51 | 0x76c568 | (ram, 0xda02ac, 4) = phi((unique, 0x10000075, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (unique, 0x10000075, 4), (ram, 0xda02ac, 4) | inferred |
| 52 | 0x76c568 | (ram, 0xda02b0, 4) = phi((unique, 0x1000007d, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (unique, 0x1000007d, 4), (ram, 0xda02b0, 4) | inferred |
| 53 | 0x76c568 | (ram, 0xda02b4, 4) = phi((unique, 0x10000085, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (unique, 0x10000085, 4), (ram, 0xda02b4, 4) | inferred |
| 54 | 0x76c568 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 55 | 0x76c568 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 56 | 0x76c568 | (ram, 0xda02c8, 1) = phi((ram, 0xda02c8, 1), (ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | inferred |
| 57 | 0x76c584 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x76c584 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 59 | 0x76c584 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 60 | 0x76c584 | (ram, 0xda0298, 2) = copy((ram, 0xda0298, 2)) | (ram, 0xda0298, 2) | (ram, 0xda0298, 2) | inferred |
| 61 | 0x76c584 | (ram, 0xda029c, 4) = copy((ram, 0xda029c, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4) | inferred |
| 62 | 0x76c584 | (ram, 0xda02a0, 4) = copy((ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4) | inferred |
| 63 | 0x76c584 | (ram, 0xda02a4, 4) = copy((ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4) | inferred |
| 64 | 0x76c584 | (ram, 0xda02a8, 4) = copy((ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4) | inferred |
| 65 | 0x76c584 | (ram, 0xda02ac, 4) = copy((ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4) | inferred |
| 66 | 0x76c584 | (ram, 0xda02b0, 4) = copy((ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4) | inferred |
| 67 | 0x76c584 | (ram, 0xda02b4, 4) = copy((ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4) | inferred |
| 68 | 0x76c584 | (ram, 0xda02b8, 4) = copy((ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4) | inferred |
| 69 | 0x76c584 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 70 | 0x76c584 | (ram, 0xda02c8, 1) = copy((ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1728 | local_6c0 | undefined8 | local | 0 | 0 | 0 |
| -1700 | local_6a4 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | NumToInsert6 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 8 | bAddToPrevBriefs | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x76c494\n0x76c538"]
    BB1["Block 1\n0x76c53c\n0x76c564"]
    BB2["Block 2\n0x76c568\n0x76c584"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c494 | 0x76c538 | 0 | 2 |
| 1 | 0x76c53c | 0x76c564 | 1 | 1 |
| 2 | 0x76c568 | 0x76c584 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x76c494\n0x76c53b"]
    BB1["Block 1\n0x76c53c\n0x76c567"]
    BB2["Block 2\n0x76c568\n0x76c587"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76c494 | 0x76c53b | 42 |
| 1 | 0x76c53c | 0x76c567 | 11 |
| 2 | 0x76c568 | 0x76c587 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pText | GxtChar * |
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
| call_arg | callee: (ram, 0x76b4e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessageJumpQWithNumber["AddMessageJumpQWithNumber"]
    AddMessageJumpQWithNumber_caller["AddMessageJumpQWithNumber"]
    AddMessageJumpQWithNumber_caller --> AddMessageJumpQWithNumber
    InsertNumberInString_callee["InsertNumberInString"]
    AddMessageJumpQWithNumber -->|"call"| InsertNumberInString_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    AddMessageJumpQWithNumber -->|"call"| AddToPreviousBriefArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMessageJumpQWithNumber` | `CMessages` | `0x31b910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertNumberInString` | `CMessages` | `0x76b744` | `0x76c4fc` | No | No |  |
| `AddToPreviousBriefArray` | `CMessages` | `0x76b4e4` | `0x76c564` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed38` | — | — | DATA | No | Yes |
| `0x31b91c` | CMessages::AddMessageJumpQWithNumber | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884770` | — | — | INDIRECTION | No | Yes |
| `0x902140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMessages::AddMessageJumpQWithNumber | CMessages | WRITE | Yes | Yes |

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

