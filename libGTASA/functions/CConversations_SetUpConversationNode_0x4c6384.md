# Function: `SetUpConversationNode`

> **Qualified Name:** `CConversations::SetUpConversationNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6384` |
| **Signature** | `void SetUpConversationNode(char * pName, char * pLinkYes, char * pLinkNo, Int32 Speech, Int32 SpeechY, Int32 SpeechN)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x4c6384` .. `0x4c647f` |

## Function Metadata

**Comment:**

conversations.cpp:435
DWARF DIE: 529519
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c6384
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void SetUpConversationNode(char * pName, char * pLinkYes, char * pLinkNo, Int32 Speech, Int32 SpeechY, Int32 SpeechN)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: MakeUpperCase @ 0x3253f0 | (global)
 * TYPE: char * | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* conversations.cpp:435
   DWARF DIE: 529519
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CConversations::SetUpConversationNode
               (char *pName,char *pLinkYes,char *pLinkNo,Int32 Speech,Int32 SpeechY,Int32 SpeechN)

{
  char *pString;
  long lVar1;
  
  strncpy(m_aTempNodes[m_SettingUpConversationNumNodes].m_Name,pName,6);
  MakeUpperCase(m_aTempNodes[m_SettingUpConversationNumNodes].m_Name);
  lVar1 = (long)m_SettingUpConversationNumNodes;
  pString = m_aTempNodes[lVar1].m_NameNodeYes;
  m_aTempNodes[lVar1].m_Speech = Speech;
  m_aTempNodes[lVar1].m_SpeechY = SpeechY;
  m_aTempNodes[lVar1].m_SpeechN = SpeechN;
  if (pLinkYes == (char *)0x0) {
    *pString = '\0';
    MakeUpperCase(pString);
  }
  else {
    strncpy(pString,pLinkYes,6);
  }
  if (pLinkNo == (char *)0x0) {
    m_aTempNodes[m_SettingUpConversationNumNodes].m_NameNodeNo[0] = '\0';
  }
  else {
    strncpy(m_aTempNodes[m_SettingUpConversationNumNodes].m_NameNodeNo,pLinkNo,6);
    MakeUpperCase(m_aTempNodes[m_SettingUpConversationNumNodes].m_NameNodeNo);
  }
  m_SettingUpConversationNumNodes = m_SettingUpConversationNumNodes + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c63b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa81248, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4c63c4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c63c4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000036, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4c63d8` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000146, 8), (register, 0x4000, 8), (...` | Direct function call |
| 4 | `0x4c63d8` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c63d8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c63dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa81248, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4c63e4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c63e4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4c63e8` | **CALL** | `` | `(ram, 0x3253f0, 8), (unique, 0x1000014e, 8)` | Direct function call |
| 10 | `0x4c63e8` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c63e8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c63ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa81248, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4c63f8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4c63f8` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4c63f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c63fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 17 | `0x4c63fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 18 | `0x4c63fc` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c63fc` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c63fc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c63fc` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c63fc` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4c63fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4c63fc` | **PTRADD** | `(unique, 0x10000106, 8)` | `(unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4c63fc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000106, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c6400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 27 | `0x4c6400` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c6400` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4c6400` | **PTRADD** | `(unique, 0x10000116, 8)` | `(unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4c6400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c6404` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x4c6404` | **CBRANCH** | `` | `(ram, 0x4c6418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4c6410` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 34 | `0x4c6410` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c6414` | **BRANCH** | `` | `(ram, 0x4c6420, 1)` | Unconditional jump to target address |
| 36 | `0x4c6418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x4c6418` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c641c` | **CALL** | `` | `(ram, 0x3253f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x4c641c` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c6420` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa81248, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4c642c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c642c` | **PTRADD** | `(unique, 0x10000126, 8)` | `(unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4c642c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000126, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4c6430` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x4c6430` | **CBRANCH** | `` | `(ram, 0x4c645c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4c643c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (con...` | Direct function call |
| 48 | `0x4c643c` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c6440` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa81248, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4c644c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4c644c` | **PTRADD** | `(unique, 0x10000136, 8)` | `(unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4c644c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000136, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4c6450` | **CALL** | `` | `(ram, 0x3253f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x4c6450` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c6458` | **BRANCH** | `` | `(ram, 0x4c6460, 1)` | Unconditional jump to target address |
| 56 | `0x4c645c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x4c6460` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x4c6460` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4c6464` | **COPY** | `(ram, 0xa81248, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 60 | `0x4c647c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x4c647c` | **COPY** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 60 | 60 | 0 |
| pLinkNo | (register, 0x4010, 8) | ? | — | 110 | 117 | 7 |
| pLinkYes | (register, 0x4008, 8) | ? | — | 88 | 95 | 7 |
| SpeechY | (register, 0x4020, 4) | ? | — | 85 | 85 | 0 |
| Speech | (register, 0x4018, 4) | ? | — | 83 | 83 | 0 |
| lVar1 | (register, 0x4040, 8) | ? | — | 70 | 468 | 398 |
| SpeechN | (register, 0x4028, 4) | ? | — | 87 | 87 | 0 |
| pString | (unique, 0x23700, 8) | ? | — | 95 | 463 | 368 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pLinkNo | char * | 1 |
| pLinkYes | char * | 1 |
| SpeechY | typedef Int32 sdword | 1 |
| Speech | typedef Int32 sdword | 1 |
| SpeechN | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c6384 | — |
| block_1 | BlockNode | B1 | 0x4c6418 | — |
| block_2 | BlockNode | B2 | 0x4c6408 | — |
| block_3 | BlockNode | B3 | 0x4c6420 | — |
| block_4 | BlockNode | B4 | 0x4c645c | — |
| block_5 | BlockNode | B5 | 0x4c6434 | — |
| block_6 | BlockNode | B6 | 0x4c6460 | — |
| stmt_0 | StmtNode | assignment | 0x4c63b0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xa81248, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c63c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c63c4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000036, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_6 | StmtNode | call | 0x4c63d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x10000146, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_8 | StmtNode | assignment | 0x4c63d8 | 4 |
| expr_9 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x3c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c63d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c63dc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0xa81248, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c63e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c63e4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003e, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_18 | StmtNode | call | 0x4c63e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3253f0, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c63e8 | 10 |
| expr_21 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c63e8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c63ec | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (ram, 0xa81248, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c63f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c63f8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000046, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x4c63f8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x4c63fc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_34 | StmtNode | store | 0x4c63fc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c63fc | 18 |
| expr_37 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c63fc | 19 |
| expr_39 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c63fc | 20 |
| expr_41 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c63fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c63fc | 22 |
| expr_45 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000076, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x4c63fc | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f6, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c63fc | 24 |
| expr_49 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000086, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x4c63fc | 25 |
| expr_51 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000106, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4c6400 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c6400 | 27 |
| expr_55 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c6400 | 28 |
| expr_57 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c6400 | 29 |
| expr_59 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000096, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x4c6400 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c6404 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4c6404 | 32 |
| expr_65 | ExprNode | None (ram, 0x4c6418, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4c6410 | 33 |
| expr_67 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x4c6410 | 34 |
| expr_69 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4c6414 | 35 |
| expr_71 | ExprNode | None (ram, 0x4c6420, 1) | — | — |
| stmt_72 | StmtNode | store | 0x4c6418 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c6418 | 37 |
| expr_75 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0xba, 4) | — | — |
| stmt_76 | StmtNode | call | 0x4c641c | 38 |
| expr_77 | ExprNode | None (ram, 0x3253f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c641c | 39 |
| expr_79 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0xbc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c6420 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (ram, 0xa81248, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c6420 | 41 |
| expr_83 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (ram, 0xa81248, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c642c | 42 |
| expr_85 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c642c | 43 |
| expr_87 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000056, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x4c642c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000126, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c6430 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4c6430 | 46 |
| expr_93 | ExprNode | None (ram, 0x4c645c, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x4c643c | 47 |
| expr_95 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x4c643c | 48 |
| expr_97 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c6440 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (ram, 0xa81248, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c644c | 50 |
| expr_101 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c644c | 51 |
| expr_103 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000066, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x4c644c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000136, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | call | 0x4c6450 | 53 |
| expr_107 | ExprNode | None (ram, 0x3253f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c6450 | 54 |
| expr_109 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x84, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4c6458 | 55 |
| expr_111 | ExprNode | None (ram, 0x4c6460, 1) | — | — |
| stmt_112 | StmtNode | store | 0x4c645c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c6460 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c6460 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (ram, 0xa81248, 4), (ram, 0xa81248, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c6464 | 59 |
| expr_119 | ExprNode | (ram, 0xa81248, 4) (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | return | 0x4c647c | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c647c | 61 |
| expr_123 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c63b0 | (register, 0x4048, 8) = int_sext((ram, 0xa81248, 4)) | (register, 0x4048, 8) | (ram, 0xa81248, 4) | inferred |
| 1 | 0x4c63c4 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 2 | 0x4c63c4 | (register, 0x4000, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4048, 8), (const, 0x2c, 8)) | (register, 0x4000, 8) | (unique, 0x10000036, 8), (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x4c63d8 | (ram, 0x32f890, 8)((unique, 0x10000146, 8), (register, 0x4000, 8), (const, 0x6, 8)) |  | (ram, 0x32f890, 8), (unique, 0x10000146, 8), (register, 0x4000, 8),... | inferred |
| 4 | 0x4c63d8 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x3c, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x3c, 4) | inferred |
| 5 | 0x4c63d8 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x4c63dc | (register, 0x4040, 8) = int_sext((ram, 0xa81248, 4)) | (register, 0x4040, 8) | (ram, 0xa81248, 4) | inferred |
| 7 | 0x4c63e4 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 8 | 0x4c63e4 | (register, 0x4000, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (register, 0x4000, 8) | (unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x4c63e8 | (ram, 0x3253f0, 8)((unique, 0x1000014e, 8)) |  | (ram, 0x3253f0, 8), (unique, 0x1000014e, 8) | inferred |
| 10 | 0x4c63e8 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x43, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x43, 4) | inferred |
| 11 | 0x4c63e8 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x4c63ec | (register, 0x4040, 8) = int_sext((ram, 0xa81248, 4)) | (register, 0x4040, 8) | (ram, 0xa81248, 4) | inferred |
| 13 | 0x4c63f8 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 14 | 0x4c63f8 | (unique, 0x100000e6, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x4c63f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4c63fc | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 17 | 0x4c63fc | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 18 | 0x4c63fc | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x53, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x53, 4) | inferred |
| 19 | 0x4c63fc | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x55, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x55, 4) | inferred |
| 20 | 0x4c63fc | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 21 | 0x4c63fc | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 22 | 0x4c63fc | (unique, 0x100000f6, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x100000f6, 8) | (unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x4c63fc | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f6, 8), (const, 0x20, 8) | inferred |
| 24 | 0x4c63fc | (unique, 0x10000106, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x4c63fc | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000106, 8), (const, 0x24, 8) | inferred |
| 26 | 0x4c6400 | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 27 | 0x4c6400 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x57, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x57, 4) | inferred |
| 28 | 0x4c6400 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 29 | 0x4c6400 | (unique, 0x10000116, 8) = ptradd((unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x4c6400 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x28, 8) | inferred |
| 31 | 0x4c6404 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4c6404 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6418, 1) |  | (ram, 0x4c6418, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4c6410 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x6, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 34 | 0x4c6410 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x5f, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x5f, 4) | inferred |
| 35 | 0x4c6414 | branch((ram, 0x4c6420, 1)) |  | (ram, 0x4c6420, 1) | inferred |
| 36 | 0x4c6418 | *((unique, 0x23700, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | exact |
| 37 | 0x4c6418 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0xba, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0xba, 4) | inferred |
| 38 | 0x4c641c | (ram, 0x3253f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3253f0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x4c641c | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0xbc, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0xbc, 4) | inferred |
| 40 | 0x4c6420 | (register, 0x4040, 8) = int_sext((ram, 0xa81248, 4)) | (register, 0x4040, 8) | (ram, 0xa81248, 4) | inferred |
| 41 | 0x4c6420 | (ram, 0xa81248, 4) = phi((ram, 0xa81248, 4), (ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (ram, 0xa81248, 4) | inferred |
| 42 | 0x4c642c | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 43 | 0x4c642c | (unique, 0x10000126, 8) = ptradd((unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 44 | 0x4c642c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000126, 8), (const, 0x10, 8) | inferred |
| 45 | 0x4c6430 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4c6430 | if ((unique, 0x31600, 1)) goto (ram, 0x4c645c, 1) |  | (ram, 0x4c645c, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x4c643c | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x6, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (c... | inferred |
| 48 | 0x4c643c | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x75, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x75, 4) | inferred |
| 49 | 0x4c6440 | (register, 0x4040, 8) = int_sext((ram, 0xa81248, 4)) | (register, 0x4040, 8) | (ram, 0xa81248, 4) | inferred |
| 50 | 0x4c644c | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 51 | 0x4c644c | (unique, 0x10000136, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 52 | 0x4c644c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000136, 8), (const, 0x10, 8) | inferred |
| 53 | 0x4c6450 | (ram, 0x3253f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3253f0, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x4c6450 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x84, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x84, 4) | inferred |
| 55 | 0x4c6458 | branch((ram, 0x4c6460, 1)) |  | (ram, 0x4c6460, 1) | inferred |
| 56 | 0x4c645c | *((unique, 0x23700, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | exact |
| 57 | 0x4c6460 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 58 | 0x4c6460 | (register, 0x4040, 4) = phi((ram, 0xa81248, 4), (ram, 0xa81248, 4)) | (register, 0x4040, 4) | (ram, 0xa81248, 4), (ram, 0xa81248, 4) | inferred |
| 59 | 0x4c6464 | (ram, 0xa81248, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xa81248, 4) | (unique, 0x22f00, 4) | inferred |
| 60 | 0x4c647c | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x4c647c | (ram, 0xa81248, 4) = copy((ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6384\n0x4c6404"]
    BB1["Block 1\n0x4c6418\n0x4c641c"]
    BB2["Block 2\n0x4c6408\n0x4c6414"]
    BB3["Block 3\n0x4c6420\n0x4c6430"]
    BB4["Block 4\n0x4c645c\n0x4c645c"]
    BB5["Block 5\n0x4c6434\n0x4c6458"]
    BB6["Block 6\n0x4c6460\n0x4c647c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6384 | 0x4c6404 | 0 | 2 |
| 1 | 0x4c6418 | 0x4c641c | 1 | 1 |
| 2 | 0x4c6408 | 0x4c6414 | 1 | 1 |
| 3 | 0x4c6420 | 0x4c6430 | 2 | 2 |
| 4 | 0x4c645c | 0x4c645c | 1 | 1 |
| 5 | 0x4c6434 | 0x4c6458 | 1 | 1 |
| 6 | 0x4c6460 | 0x4c647c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6384\n0x4c6407"]
    BB1["Block 1\n0x4c6408\n0x4c6417"]
    BB2["Block 2\n0x4c6418\n0x4c641f"]
    BB3["Block 3\n0x4c6420\n0x4c6433"]
    BB4["Block 4\n0x4c6434\n0x4c645b"]
    BB5["Block 5\n0x4c645c\n0x4c645f"]
    BB6["Block 6\n0x4c6460\n0x4c647f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c6384 | 0x4c6407 | 33 |
| 1 | 0x4c6408 | 0x4c6417 | 4 |
| 2 | 0x4c6418 | 0x4c641f | 2 |
| 3 | 0x4c6420 | 0x4c6433 | 5 |
| 4 | 0x4c6434 | 0x4c645b | 10 |
| 5 | 0x4c645c | 0x4c645f | 1 |
| 6 | 0x4c6460 | 0x4c647f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pLinkNo | char * |
| parameter | pLinkYes | char * |
| parameter | SpeechY | typedef Int32 sdword |
| parameter | Speech | typedef Int32 sdword |
| parameter | SpeechN | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x3253f0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x3253f0, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x3253f0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpConversationNode["SetUpConversationNode"]
    SetUpConversationNode_caller["SetUpConversationNode"]
    SetUpConversationNode_caller --> SetUpConversationNode
    strncpy_callee["strncpy"]
    SetUpConversationNode -->|"call"| strncpy_callee
    MakeUpperCase_callee["MakeUpperCase"]
    SetUpConversationNode -->|"call"| MakeUpperCase_callee
    strncpy_callee["strncpy"]
    SetUpConversationNode -->|"call"| strncpy_callee
    MakeUpperCase_callee["MakeUpperCase"]
    SetUpConversationNode -->|"call"| MakeUpperCase_callee
    strncpy_callee["strncpy"]
    SetUpConversationNode -->|"call"| strncpy_callee
    MakeUpperCase_callee["MakeUpperCase"]
    SetUpConversationNode -->|"call"| MakeUpperCase_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetUpConversationNode` | `CConversations` | `0x3235a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4c63d8` | No | Yes | strncpy |
| `MakeUpperCase` | `—` | `0x3253f0` | `0x4c63e8` | No | Yes | MakeUpperCase |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4c6410` | No | Yes | strncpy |
| `MakeUpperCase` | `—` | `0x3253f0` | `0x4c641c` | No | Yes | MakeUpperCase |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4c643c` | No | Yes | strncpy |
| `MakeUpperCase` | `—` | `0x3253f0` | `0x4c6450` | No | Yes | MakeUpperCase |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b80` | — | — | DATA | No | Yes |
| `0x3235ac` | CConversations::SetUpConversationNode | CConversations | COMPUTED_CALL | Yes | Yes |
| `0x871a68` | — | — | INDIRECTION | No | Yes |
| `0x8b47a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CConversations::SetUpConversationNode | CConversations | WRITE | Yes | Yes |

## Class Context: `CConversations`

```mermaid
classDiagram
    class CConversations {
        undefined ?
        IsPlayerInPositionForConversation()
        StartSettingUpConversation()
        RemoveConversationForPed()
        SetUpConversationNode()
        EnableConversation()
    }
    note "No inheritance relations found"
```

