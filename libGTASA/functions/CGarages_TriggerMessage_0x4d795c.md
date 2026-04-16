# Function: `TriggerMessage`

> **Qualified Name:** `CGarages::TriggerMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d795c` |
| **Signature** | `void TriggerMessage(char * pMessageID, Int16 NumberInString, UInt16 Duration, Int16 NumberInString2)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4d795c` .. `0x4d7a37` |

## Function Metadata

**Comment:**

garages.cpp:3410
DWARF DIE: 5879ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d795c
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void TriggerMessage(char * pMessageID, Int16 NumberInString, UInt16 Duration, Int16 NumberInString2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: int | int
 * TYPE: char * | char
 */

/* garages.cpp:3410
   DWARF DIE: 5879ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGarages::TriggerMessage
               (char *pMessageID,Int16 NumberInString,UInt16 Duration,Int16 NumberInString2)

{
  int iVar1;
  
  iVar1 = strcmp(pMessageID,MessageIDString);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((iVar1 == 0) && (MessageStartTime <= CTimer::m_snTimeInMilliseconds)) &&
     (CTimer::m_snTimeInMilliseconds <= MessageEndTime)) {
    if (CTimer::m_snTimeInMilliseconds - MessageStartTime < 0x1f5) {
      return;
    }
    MessageStartTime = CTimer::m_snTimeInMilliseconds - 500;
  }
  else {
    strcpy(MessageIDString,pMessageID);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    MessageStartTime = CTimer::m_snTimeInMilliseconds;
  }
  MessageNumberInString2 = (int)NumberInString2;
  MessageNumberInString = (int)NumberInString;
  MessageEndTime = MessageStartTime + Duration;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7984` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000001e, 8)` | Direct function call |
| 1 | `0x4d7984` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4d7984` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4d7984` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4d7984` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4d7984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4d7984` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xa8556c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d7988` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x4d7988` | **CBRANCH** | `` | `(ram, 0x4d79f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4d7998` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000026, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x4d7998` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4d7998` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4d7998` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4d7998` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4d7998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4d7998` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xa8556c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d79a4` | **COPY** | `(unique, 0x1000002f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 17 | `0x4d79a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000002f, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4d79a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d79c8` | **INT_ZEXT** | `(unique, 0x9700, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4d79c8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer addition |
| 21 | `0x4d79cc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x4d79d0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4d79e4` | **COPY** | `(ram, 0xa85564, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 24 | `0x4d79e4` | **COPY** | `(ram, 0xa85568, 4)` | `(unique, 0x22400, 4)` | Direct copy/assignment of a value |
| 25 | `0x4d79e4` | **COPY** | `(ram, 0xa85574, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 26 | `0x4d79e4` | **COPY** | `(ram, 0xa85578, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 27 | `0x4d79e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 28 | `0x4d79f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x4d79f0` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 30 | `0x4d79f0` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 31 | `0x4d79f0` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 32 | `0x4d79f0` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 33 | `0x4d79f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 34 | `0x4d79f0` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 35 | `0x4d79f0` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 36 | `0x4d79f0` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 37 | `0x4d79f0` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 38 | `0x4d79f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 39 | `0x4d79f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x4d7a0c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xa85564, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 41 | `0x4d7a0c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xcdc558, 4), (ram, 0xa85564, 4)` | Integer subtraction |
| 42 | `0x4d7a10` | **CBRANCH** | `` | `(ram, 0x4d798c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4d7a24` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (ram, 0xa85568, 4)` | Unsigned integer less-than-or-equal (<=) |
| 44 | `0x4d7a24` | **CBRANCH** | `` | `(ram, 0x4d798c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4d7a28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x7b600, 4), (const, 0x1f5, 4)` | Unsigned integer less-than (<) |
| 46 | `0x4d7a2c` | **CBRANCH** | `` | `(ram, 0x4d79e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4d7a30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Integer subtraction |
| 48 | `0x4d7a34` | **BRANCH** | `` | `(ram, 0x4d79a8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumberInString2 | (register, 0x4018, 2) | ? | — | 75 | 75 | 0 |
| Duration | (register, 0x4010, 2) | ? | — | 61 | 61 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| NumberInString | (register, 0x4008, 2) | ? | — | 72 | 72 | 0 |
| pMessageID | (register, 0x4000, 8) | ? | — | 33 | 41 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumberInString2 | typedef Int16 sword | 1 |
| Duration | typedef UInt16 word | 1 |
| NumberInString | typedef Int16 sword | 1 |
| pMessageID | char * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d795c | — |
| block_1 | BlockNode | B1 | 0x4d79f4 | — |
| block_2 | BlockNode | B2 | 0x4d7a14 | — |
| block_3 | BlockNode | B3 | 0x4d7a28 | — |
| block_4 | BlockNode | B4 | 0x4d79e4 | — |
| block_5 | BlockNode | B5 | 0x4d7a30 | — |
| block_6 | BlockNode | B6 | 0x4d798c | — |
| block_7 | BlockNode | B7 | 0x4d79a8 | — |
| stmt_0 | StmtNode | call | 0x4d7984 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x4d7984 | 1 |
| expr_3 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d7984 | 2 |
| expr_5 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d7984 | 3 |
| expr_7 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d7984 | 4 |
| expr_9 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d7984 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d7984 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xa8556c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d7988 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4d7988 | 8 |
| expr_17 | ExprNode | None (ram, 0x4d79f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4d7998 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000026, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d7998 | 10 |
| expr_21 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7998 | 11 |
| expr_23 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d7998 | 12 |
| expr_25 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d7998 | 13 |
| expr_27 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d7998 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d7998 | 15 |
| expr_31 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xa8556c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d79a4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d79a8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x1000002f, 4), (unique, 0x78c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d79a8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d79c8 | 19 |
| expr_39 | ExprNode | (unique, 0x9700, 4) (register, 0x4010, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d79c8 | 20 |
| expr_41 | ExprNode | (unique, 0x22400, 4) (register, 0x4040, 4), (unique, 0x9700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d79cc | 21 |
| expr_43 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d79d0 | 22 |
| expr_45 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4018, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d79e4 | 23 |
| expr_47 | ExprNode | (ram, 0xa85564, 4) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d79e4 | 24 |
| expr_49 | ExprNode | (ram, 0xa85568, 4) (unique, 0x22400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d79e4 | 25 |
| expr_51 | ExprNode | (ram, 0xa85574, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d79e4 | 26 |
| expr_53 | ExprNode | (ram, 0xa85578, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d79e4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_56 | StmtNode | return | 0x4d79f0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d79f0 | 29 |
| expr_59 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d79f0 | 30 |
| expr_61 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d79f0 | 31 |
| expr_63 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d79f0 | 32 |
| expr_65 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d79f0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d79f0 | 34 |
| expr_69 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d79f0 | 35 |
| expr_71 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d79f0 | 36 |
| expr_73 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d79f0 | 37 |
| expr_75 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d79f0 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | return | 0x4d79f0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d7a0c | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (ram, 0xa85564, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d7a0c | 41 |
| expr_83 | ExprNode | (unique, 0x7b600, 4) (ram, 0xcdc558, 4), (ram, 0xa85564, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4d7a10 | 42 |
| expr_85 | ExprNode | None (ram, 0x4d798c, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d7a24 | 43 |
| expr_87 | ExprNode | (unique, 0x1d00, 1) (ram, 0xcdc558, 4), (ram, 0xa85568, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4d7a24 | 44 |
| expr_89 | ExprNode | None (ram, 0x4d798c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d7a28 | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (unique, 0x7b600, 4), (const, 0x1f5, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4d7a2c | 46 |
| expr_93 | ExprNode | None (ram, 0x4d79e4, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d7a30 | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4d7a34 | 48 |
| expr_97 | ExprNode | None (ram, 0x4d79a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d7984 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000001e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000001e, 8) | inferred |
| 1 | 0x4d7984 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x21, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x21, 4) | inferred |
| 2 | 0x4d7984 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x21, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x21, 4) | inferred |
| 3 | 0x4d7984 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x21, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x21, 4) | inferred |
| 4 | 0x4d7984 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x21, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x21, 4) | inferred |
| 5 | 0x4d7984 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 6 | 0x4d7984 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xa8556c, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xa8556c, 8) | inferred |
| 7 | 0x4d7988 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4d7988 | if ((unique, 0x31500, 1)) goto (ram, 0x4d79f4, 1) |  | (ram, 0x4d79f4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4d7998 | (ram, 0x32b850, 8)((unique, 0x10000026, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000026, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x4d7998 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x29, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x29, 4) | inferred |
| 11 | 0x4d7998 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x29, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x29, 4) | inferred |
| 12 | 0x4d7998 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x29, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x29, 4) | inferred |
| 13 | 0x4d7998 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x29, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x29, 4) | inferred |
| 14 | 0x4d7998 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 15 | 0x4d7998 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xa8556c, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xa8556c, 8) | inferred |
| 16 | 0x4d79a4 | (unique, 0x1000002f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000002f, 4) | (ram, 0xcdc558, 4) | inferred |
| 17 | 0x4d79a8 | (register, 0x4040, 4) = phi((unique, 0x1000002f, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x1000002f, 4), (unique, 0x78c00, 4) | inferred |
| 18 | 0x4d79a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 19 | 0x4d79c8 | (unique, 0x9700, 4) = int_zext((register, 0x4010, 2)) | (unique, 0x9700, 4) | (register, 0x4010, 2) | inferred |
| 20 | 0x4d79c8 | (unique, 0x22400, 4) = (register, 0x4040, 4) + (unique, 0x9700, 4) | (unique, 0x22400, 4) | (register, 0x4040, 4), (unique, 0x9700, 4) | exact |
| 21 | 0x4d79cc | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 22 | 0x4d79d0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 23 | 0x4d79e4 | (ram, 0xa85564, 4) = copy((register, 0x4040, 4)) | (ram, 0xa85564, 4) | (register, 0x4040, 4) | inferred |
| 24 | 0x4d79e4 | (ram, 0xa85568, 4) = copy((unique, 0x22400, 4)) | (ram, 0xa85568, 4) | (unique, 0x22400, 4) | inferred |
| 25 | 0x4d79e4 | (ram, 0xa85574, 4) = copy((unique, 0x7cb00, 4)) | (ram, 0xa85574, 4) | (unique, 0x7cb00, 4) | inferred |
| 26 | 0x4d79e4 | (ram, 0xa85578, 4) = copy((unique, 0x7cb00, 4)) | (ram, 0xa85578, 4) | (unique, 0x7cb00, 4) | inferred |
| 27 | 0x4d79e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 28 | 0x4d79f0 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x4d79f0 | (ram, 0xa85564, 4) = copy((ram, 0xa85564, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4) | inferred |
| 30 | 0x4d79f0 | (ram, 0xa85568, 4) = copy((ram, 0xa85568, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4) | inferred |
| 31 | 0x4d79f0 | (ram, 0xa85574, 4) = copy((ram, 0xa85574, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4) | inferred |
| 32 | 0x4d79f0 | (ram, 0xa85578, 4) = copy((ram, 0xa85578, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4) | inferred |
| 33 | 0x4d79f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 34 | 0x4d79f0 | (ram, 0xa85564, 4) = copy((ram, 0xa85564, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4) | inferred |
| 35 | 0x4d79f0 | (ram, 0xa85568, 4) = copy((ram, 0xa85568, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4) | inferred |
| 36 | 0x4d79f0 | (ram, 0xa85574, 4) = copy((ram, 0xa85574, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4) | inferred |
| 37 | 0x4d79f0 | (ram, 0xa85578, 4) = copy((ram, 0xa85578, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4) | inferred |
| 38 | 0x4d79f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 39 | 0x4d79f0 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x4d7a0c | (register, 0x105, 1) = int_lessequal((ram, 0xa85564, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (ram, 0xa85564, 4), (ram, 0xcdc558, 4) | inferred |
| 41 | 0x4d7a0c | (unique, 0x7b600, 4) = (ram, 0xcdc558, 4) - (ram, 0xa85564, 4) | (unique, 0x7b600, 4) | (ram, 0xcdc558, 4), (ram, 0xa85564, 4) | exact |
| 42 | 0x4d7a10 | if ((register, 0x105, 1)) goto (ram, 0x4d798c, 1) |  | (ram, 0x4d798c, 1), (register, 0x105, 1) | inferred |
| 43 | 0x4d7a24 | (unique, 0x1d00, 1) = int_lessequal((ram, 0xcdc558, 4), (ram, 0xa85568, 4)) | (unique, 0x1d00, 1) | (ram, 0xcdc558, 4), (ram, 0xa85568, 4) | inferred |
| 44 | 0x4d7a24 | if ((unique, 0x1d00, 1)) goto (ram, 0x4d798c, 1) |  | (ram, 0x4d798c, 1), (unique, 0x1d00, 1) | inferred |
| 45 | 0x4d7a28 | (register, 0x105, 1) = int_less((unique, 0x7b600, 4), (const, 0x1f5, 4)) | (register, 0x105, 1) | (unique, 0x7b600, 4), (const, 0x1f5, 4) | inferred |
| 46 | 0x4d7a2c | if ((register, 0x105, 1)) goto (ram, 0x4d79e4, 1) |  | (ram, 0x4d79e4, 1), (register, 0x105, 1) | inferred |
| 47 | 0x4d7a30 | (unique, 0x78c00, 4) = (ram, 0xcdc558, 4) - (const, 0x1f4, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | exact |
| 48 | 0x4d7a34 | branch((ram, 0x4d79a8, 1)) |  | (ram, 0x4d79a8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4d795c\n0x4d7988"]
    BB1["Block 1\n0x4d79f4\n0x4d7a10"]
    BB2["Block 2\n0x4d7a14\n0x4d7a24"]
    BB3["Block 3\n0x4d7a28\n0x4d7a2c"]
    BB4["Block 4\n0x4d79e4\n0x4d79f0"]
    BB5["Block 5\n0x4d7a30\n0x4d7a34"]
    BB6["Block 6\n0x4d798c\n0x4d79a4"]
    BB7["Block 7\n0x4d79a8\n0x4d79f0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d795c | 0x4d7988 | 0 | 2 |
| 1 | 0x4d79f4 | 0x4d7a10 | 1 | 2 |
| 2 | 0x4d7a14 | 0x4d7a24 | 1 | 2 |
| 3 | 0x4d7a28 | 0x4d7a2c | 1 | 2 |
| 4 | 0x4d79e4 | 0x4d79f0 | 1 | 0 |
| 5 | 0x4d7a30 | 0x4d7a34 | 1 | 1 |
| 6 | 0x4d798c | 0x4d79a4 | 3 | 1 |
| 7 | 0x4d79a8 | 0x4d79f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4d795c\n0x4d798b"]
    BB1["Block 1\n0x4d798c\n0x4d79a7"]
    BB2["Block 2\n0x4d79a8\n0x4d79e3"]
    BB3["Block 3\n0x4d79e4\n0x4d79f3"]
    BB4["Block 4\n0x4d79f4\n0x4d7a13"]
    BB5["Block 5\n0x4d7a14\n0x4d7a27"]
    BB6["Block 6\n0x4d7a28\n0x4d7a2f"]
    BB7["Block 7\n0x4d7a30\n0x4d7a37"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d795c | 0x4d798b | 12 |
| 1 | 0x4d798c | 0x4d79a7 | 7 |
| 2 | 0x4d79a8 | 0x4d79e3 | 15 |
| 3 | 0x4d79e4 | 0x4d79f3 | 4 |
| 4 | 0x4d79f4 | 0x4d7a13 | 8 |
| 5 | 0x4d7a14 | 0x4d7a27 | 5 |
| 6 | 0x4d7a28 | 0x4d7a2f | 2 |
| 7 | 0x4d7a30 | 0x4d7a37 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumberInString2 | typedef Int16 sword |
| parameter | Duration | typedef UInt16 word |
| parameter | NumberInString | typedef Int16 sword |
| parameter | pMessageID | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriggerMessage["TriggerMessage"]
    TriggerMessage_caller["TriggerMessage"]
    TriggerMessage_caller --> TriggerMessage
    strcmp_callee["strcmp"]
    TriggerMessage -->|"call"| strcmp_callee
    strcpy_callee["strcpy"]
    TriggerMessage -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerMessage` | `CGarages` | `0x32bea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4d7984` | No | Yes | strcmp |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4d7998` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947000` | — | — | DATA | No | Yes |
| `0x32beac` | CGarages::TriggerMessage | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x871f70` | — | — | INDIRECTION | No | Yes |
| `0x8b5e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGarages::TriggerMessage | CGarages | WRITE | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

