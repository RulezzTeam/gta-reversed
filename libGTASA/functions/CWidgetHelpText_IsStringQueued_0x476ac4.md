# Function: `IsStringQueued`

> **Qualified Name:** `CWidgetHelpText::IsStringQueued`

| Property | Value |
| -------- | ----- |
| **Address** | `0x476ac4` |
| **Signature** | `bool IsStringQueued(CWidgetHelpText * this, GxtChar * pMessage)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x476ac4` .. `0x476bef` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:594
DWARF DIE: 36f07d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsStringQueued(CWidgetHelpText * this, GxtChar * pMessage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x476ac4
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: bool IsStringQueued(CWidgetHelpText * this, GxtChar * pMessage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GxtStringCompare @ 0x324e60 | CMessages
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:594
   DWARF DIE: 36f07d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsStringQueued(CWidgetHelpText * this, GxtChar * pMessage) */

bool __thiscall CWidgetHelpText::IsStringQueued(CWidgetHelpText *this,GxtChar *pMessage)

{
  bool bVar1;
  Bool8 BVar2;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
  BVar2 = CMessages::GxtStringCompare(pMessage,this->m_messages[0].m_GxtString,400);
  if ((((((BVar2 == '\0') &&
         (BVar2 = CMessages::GxtStringCompare(pMessage,this->m_messages[1].m_GxtString,400),
         BVar2 == '\0')) &&
        (BVar2 = CMessages::GxtStringCompare(pMessage,this->m_messages[2].m_GxtString,400),
        BVar2 == '\0')) &&
       ((BVar2 = CMessages::GxtStringCompare(pMessage,this->m_messages[3].m_GxtString,400),
        BVar2 == '\0' &&
        (BVar2 = CMessages::GxtStringCompare(pMessage,this->m_messages[4].m_GxtString,400),
        BVar2 == '\0')))) &&
      ((BVar2 = CMessages::GxtStringCompare(pMessage,this->m_messages[5].m_GxtString,400),
       BVar2 == '\0' &&
       ((BVar2 = CMessages::GxtStringCompare(pMessage,this->m_messages[6].m_GxtString,400),
        BVar2 == '\0' &&
        (BVar2 = CMessages::GxtStringCompare(pMessage,this->m_messages[7].m_GxtString,400),
        BVar2 == '\0')))))) &&
     (BVar2 = CMessages::GxtStringCompare(pMessage,this->m_messages[8].m_GxtString,400),
     BVar2 == '\0')) {
    BVar2 = CMessages::GxtStringCompare(pMessage,this->m_messages[9].m_GxtString,400);
    bVar1 = BVar2 != '\0';
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x476ae4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1000013b, 8), (...` | Direct function call |
| 2 | `0x476ae4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x476aec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x476aec` | **CBRANCH** | `` | `(ram, 0x476bc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x476af0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x476af0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x476afc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x10000143, 8), (...` | Direct function call |
| 8 | `0x476afc` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x476b04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x476b04` | **CBRANCH** | `` | `(ram, 0x476bc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x476b08` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x476b08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x476b14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1000014b, 8), (...` | Direct function call |
| 14 | `0x476b14` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x476b1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x476b1c` | **CBRANCH** | `` | `(ram, 0x476bc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x476b20` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x476b20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x476b2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x10000153, 8), (...` | Direct function call |
| 20 | `0x476b2c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x476b34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x476b34` | **CBRANCH** | `` | `(ram, 0x476bc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x476b38` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x476b38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000093, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x476b44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1000015b, 8), (...` | Direct function call |
| 26 | `0x476b44` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x476b4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x476b4c` | **CBRANCH** | `` | `(ram, 0x476bc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x476b54` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x476b54` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000a3, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x476b60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x10000163, 8), (...` | Direct function call |
| 32 | `0x476b60` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x476b68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x476b68` | **CBRANCH** | `` | `(ram, 0x476bc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x476b70` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x476b70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b3, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x476b7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1000016b, 8), (...` | Direct function call |
| 38 | `0x476b7c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x476b84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x476b84` | **CBRANCH** | `` | `(ram, 0x476bc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x476b8c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x476b8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000c3, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x476b98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x10000173, 8), (...` | Direct function call |
| 44 | `0x476b98` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x476ba0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x476ba0` | **CBRANCH** | `` | `(ram, 0x476bc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x476ba8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x476ba8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x476bb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1000017b, 8), (...` | Direct function call |
| 50 | `0x476bb4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x476bbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x476bbc` | **CBRANCH** | `` | `(ram, 0x476bd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x476bc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x476bc4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x476bcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x476bcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 57 | `0x476bd4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x476bd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000e3, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x476be0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x10000183, 8), (...` | Direct function call |
| 60 | `0x476be0` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x476be4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x476bec` | **BRANCH** | `` | `(ram, 0x476bc4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 517 | 534 | 17 |
| pMessage | (register, 0x4008, 8) | ? | — | 31 | 187 | 156 |
| BVar2 | (register, 0x4000, 1) | ? | — | 31 | 34 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 46 | 49 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 61 | 64 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 76 | 79 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 91 | 94 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 107 | 110 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 123 | 126 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 139 | 142 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 155 | 158 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 187 | 190 | 3 |
| bVar1 | (register, 0x108, 1) | ? | — | 190 | 464 | 274 |
| bVar1 | (register, 0x4000, 1) | ? | — | 352 | 464 | 112 |
| bVar1 | (register, 0x4000, 1) | ? | — | 462 | 464 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |
| pMessage | GxtChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x476bc4 | COPY@0x476bcc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 46

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x476ac4 | — |
| block_1 | BlockNode | B1 | 0x476af0 | — |
| block_2 | BlockNode | B2 | 0x476b08 | — |
| block_3 | BlockNode | B3 | 0x476b20 | — |
| block_4 | BlockNode | B4 | 0x476b38 | — |
| block_5 | BlockNode | B5 | 0x476b50 | — |
| block_6 | BlockNode | B6 | 0x476b6c | — |
| block_7 | BlockNode | B7 | 0x476b88 | — |
| block_8 | BlockNode | B8 | 0x476ba4 | — |
| block_9 | BlockNode | B9 | 0x476bd0 | — |
| block_10 | BlockNode | B10 | 0x476bc0 | — |
| block_11 | BlockNode | B11 | 0x476bc4 | — |
| stmt_0 | StmtNode | assignment | 0x476ad8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x476ae4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_4 | StmtNode | assignment | 0x476ae4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x476aec | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x476aec | 4 |
| expr_9 | ExprNode | None (ram, 0x476bc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x476af0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x476af0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x334, 8) | — | — |
| stmt_14 | StmtNode | call | 0x476afc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x476afc | 8 |
| expr_17 | ExprNode | (unique, 0x10000143, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x476b04 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x476b04 | 10 |
| expr_21 | ExprNode | None (ram, 0x476bc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x476b08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x476b08 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x334, 8) | — | — |
| stmt_26 | StmtNode | call | 0x476b14 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x476b14 | 14 |
| expr_29 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x476b1c | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x476b1c | 16 |
| expr_33 | ExprNode | None (ram, 0x476bc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x476b20 | 17 |
| expr_35 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x476b20 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x334, 8) | — | — |
| stmt_38 | StmtNode | call | 0x476b2c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x476b2c | 20 |
| expr_41 | ExprNode | (unique, 0x10000153, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x476b34 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x476b34 | 22 |
| expr_45 | ExprNode | None (ram, 0x476bc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x476b38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x476b38 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000093, 8), (const, 0x4, 8), (const, 0x334, 8) | — | — |
| stmt_50 | StmtNode | call | 0x476b44 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x476b44 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x476b4c | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x476b4c | 28 |
| expr_57 | ExprNode | None (ram, 0x476bc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x476b54 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x476b54 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a3, 8), (const, 0x5, 8), (const, 0x334, 8) | — | — |
| stmt_62 | StmtNode | call | 0x476b60 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x476b60 | 32 |
| expr_65 | ExprNode | (unique, 0x10000163, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x476b68 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x476b68 | 34 |
| expr_69 | ExprNode | None (ram, 0x476bc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x476b70 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x476b70 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b3, 8), (const, 0x6, 8), (const, 0x334, 8) | — | — |
| stmt_74 | StmtNode | call | 0x476b7c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x476b7c | 38 |
| expr_77 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x476b84 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x476b84 | 40 |
| expr_81 | ExprNode | None (ram, 0x476bc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x476b8c | 41 |
| expr_83 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x476b8c | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c3, 8), (const, 0x7, 8), (const, 0x334, 8) | — | — |
| stmt_86 | StmtNode | call | 0x476b98 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x476b98 | 44 |
| expr_89 | ExprNode | (unique, 0x10000173, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x476ba0 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x476ba0 | 46 |
| expr_93 | ExprNode | None (ram, 0x476bc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x476ba8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x476ba8 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d3, 8), (const, 0x8, 8), (const, 0x334, 8) | — | — |
| stmt_98 | StmtNode | call | 0x476bb4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x476bb4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x476bbc | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x476bbc | 52 |
| expr_105 | ExprNode | None (ram, 0x476bd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x476bc0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x476bc4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | return | 0x476bcc | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x476bcc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x476bd4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x476bd4 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e3, 8), (const, 0x9, 8), (const, 0x334, 8) | — | — |
| stmt_118 | StmtNode | call | 0x476be0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x476be0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000183, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x476be4 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x476bec | 62 |
| expr_125 | ExprNode | None (ram, 0x476bc4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476ad8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 1 | 0x476ae4 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4008, 8), (unique, 0x1000013b, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1000013b, 8),... | inferred |
| 2 | 0x476ae4 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000013b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 3 | 0x476aec | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x476aec | if ((unique, 0x31300, 1)) goto (ram, 0x476bc0, 1) |  | (ram, 0x476bc0, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x476af0 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 6 | 0x476af0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 7 | 0x476afc | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4008, 8), (unique, 0x10000143, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x10000143, 8),... | inferred |
| 8 | 0x476afc | (unique, 0x10000143, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000143, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 9 | 0x476b04 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x476b04 | if ((unique, 0x31300, 1)) goto (ram, 0x476bc0, 1) |  | (ram, 0x476bc0, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x476b08 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 12 | 0x476b08 | (unique, 0x23700, 8) = ptradd((unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 13 | 0x476b14 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4008, 8), (unique, 0x1000014b, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1000014b, 8),... | inferred |
| 14 | 0x476b14 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000014b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 15 | 0x476b1c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 16 | 0x476b1c | if ((unique, 0x31300, 1)) goto (ram, 0x476bc0, 1) |  | (ram, 0x476bc0, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x476b20 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 18 | 0x476b20 | (unique, 0x23700, 8) = ptradd((unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 19 | 0x476b2c | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4008, 8), (unique, 0x10000153, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x10000153, 8),... | inferred |
| 20 | 0x476b2c | (unique, 0x10000153, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000153, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 21 | 0x476b34 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 22 | 0x476b34 | if ((unique, 0x31300, 1)) goto (ram, 0x476bc0, 1) |  | (ram, 0x476bc0, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x476b38 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 24 | 0x476b38 | (unique, 0x23700, 8) = ptradd((unique, 0x10000093, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x10000093, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 25 | 0x476b44 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4008, 8), (unique, 0x1000015b, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1000015b, 8),... | inferred |
| 26 | 0x476b44 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000015b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 27 | 0x476b4c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 28 | 0x476b4c | if ((unique, 0x31300, 1)) goto (ram, 0x476bc0, 1) |  | (ram, 0x476bc0, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x476b54 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 30 | 0x476b54 | (unique, 0x24100, 8) = ptradd((unique, 0x100000a3, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a3, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 31 | 0x476b60 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4008, 8), (unique, 0x10000163, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x10000163, 8),... | inferred |
| 32 | 0x476b60 | (unique, 0x10000163, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000163, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 33 | 0x476b68 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 34 | 0x476b68 | if ((unique, 0x31300, 1)) goto (ram, 0x476bc0, 1) |  | (ram, 0x476bc0, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x476b70 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 36 | 0x476b70 | (unique, 0x24100, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b3, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 37 | 0x476b7c | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4008, 8), (unique, 0x1000016b, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1000016b, 8),... | inferred |
| 38 | 0x476b7c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000016b, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 39 | 0x476b84 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 40 | 0x476b84 | if ((unique, 0x31300, 1)) goto (ram, 0x476bc0, 1) |  | (ram, 0x476bc0, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x476b8c | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 42 | 0x476b8c | (unique, 0x24100, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c3, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 43 | 0x476b98 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4008, 8), (unique, 0x10000173, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x10000173, 8),... | inferred |
| 44 | 0x476b98 | (unique, 0x10000173, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000173, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 45 | 0x476ba0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 46 | 0x476ba0 | if ((unique, 0x31300, 1)) goto (ram, 0x476bc0, 1) |  | (ram, 0x476bc0, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x476ba8 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 48 | 0x476ba8 | (unique, 0x24100, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 49 | 0x476bb4 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4008, 8), (unique, 0x1000017b, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x1000017b, 8),... | inferred |
| 50 | 0x476bb4 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000017b, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 51 | 0x476bbc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 52 | 0x476bbc | if ((unique, 0x31500, 1)) goto (ram, 0x476bd0, 1) |  | (ram, 0x476bd0, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x476bc0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x476bc4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 55 | 0x476bcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x476bcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 57 | 0x476bd4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 58 | 0x476bd4 | (unique, 0x24100, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e3, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 59 | 0x476be0 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4008, 8), (unique, 0x10000183, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4008, 8), (unique, 0x10000183, 8),... | inferred |
| 60 | 0x476be0 | (unique, 0x10000183, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000183, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 61 | 0x476be4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 62 | 0x476bec | branch((ram, 0x476bc4, 1)) |  | (ram, 0x476bc4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x476ac4\n0x476aec"]
    BB1["Block 1\n0x476af0\n0x476b04"]
    BB2["Block 2\n0x476b08\n0x476b1c"]
    BB3["Block 3\n0x476b20\n0x476b34"]
    BB4["Block 4\n0x476b38\n0x476b4c"]
    BB5["Block 5\n0x476b50\n0x476b68"]
    BB6["Block 6\n0x476b6c\n0x476b84"]
    BB7["Block 7\n0x476b88\n0x476ba0"]
    BB8["Block 8\n0x476ba4\n0x476bbc"]
    BB9["Block 9\n0x476bd0\n0x476bec"]
    BB10["Block 10\n0x476bc0\n0x476bc0"]
    BB11["Block 11\n0x476bc4\n0x476bcc"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x476ac4 | 0x476aec | 0 | 2 |
| 1 | 0x476af0 | 0x476b04 | 1 | 2 |
| 2 | 0x476b08 | 0x476b1c | 1 | 2 |
| 3 | 0x476b20 | 0x476b34 | 1 | 2 |
| 4 | 0x476b38 | 0x476b4c | 1 | 2 |
| 5 | 0x476b50 | 0x476b68 | 1 | 2 |
| 6 | 0x476b6c | 0x476b84 | 1 | 2 |
| 7 | 0x476b88 | 0x476ba0 | 1 | 2 |
| 8 | 0x476ba4 | 0x476bbc | 1 | 2 |
| 9 | 0x476bd0 | 0x476bec | 1 | 1 |
| 10 | 0x476bc0 | 0x476bc0 | 9 | 1 |
| 11 | 0x476bc4 | 0x476bcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x476ac4\n0x476aef"]
    BB1["Block 1\n0x476af0\n0x476b07"]
    BB2["Block 2\n0x476b08\n0x476b1f"]
    BB3["Block 3\n0x476b20\n0x476b37"]
    BB4["Block 4\n0x476b38\n0x476b4f"]
    BB5["Block 5\n0x476b50\n0x476b6b"]
    BB6["Block 6\n0x476b6c\n0x476b87"]
    BB7["Block 7\n0x476b88\n0x476ba3"]
    BB8["Block 8\n0x476ba4\n0x476bbf"]
    BB9["Block 9\n0x476bc0\n0x476bc3"]
    BB10["Block 10\n0x476bc4\n0x476bcf"]
    BB11["Block 11\n0x476bd0\n0x476bef"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x476ac4 | 0x476aef | 11 |
| 1 | 0x476af0 | 0x476b07 | 6 |
| 2 | 0x476b08 | 0x476b1f | 6 |
| 3 | 0x476b20 | 0x476b37 | 6 |
| 4 | 0x476b38 | 0x476b4f | 6 |
| 5 | 0x476b50 | 0x476b6b | 7 |
| 6 | 0x476b6c | 0x476b87 | 7 |
| 7 | 0x476b88 | 0x476ba3 | 7 |
| 8 | 0x476ba4 | 0x476bbf | 7 |
| 9 | 0x476bc0 | 0x476bc3 | 1 |
| 10 | 0x476bc4 | 0x476bcf | 3 |
| 11 | 0x476bd0 | 0x476bef | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |
| parameter | pMessage | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324e60, 8) |

## Call Graph

```mermaid
flowchart LR
    IsStringQueued["IsStringQueued"]
    AddMessageToQueue_caller["AddMessageToQueue"]
    AddMessageToQueue_caller --> IsStringQueued
    IsStringQueued_caller["IsStringQueued"]
    IsStringQueued_caller --> IsStringQueued
    GxtStringCompare_callee["GxtStringCompare"]
    IsStringQueued -->|"call"| GxtStringCompare_callee
    GxtStringCompare_callee["GxtStringCompare"]
    IsStringQueued -->|"call"| GxtStringCompare_callee
    GxtStringCompare_callee["GxtStringCompare"]
    IsStringQueued -->|"call"| GxtStringCompare_callee
    GxtStringCompare_callee["GxtStringCompare"]
    IsStringQueued -->|"call"| GxtStringCompare_callee
    GxtStringCompare_callee["GxtStringCompare"]
    IsStringQueued -->|"call"| GxtStringCompare_callee
    GxtStringCompare_callee["GxtStringCompare"]
    IsStringQueued -->|"call"| GxtStringCompare_callee
    GxtStringCompare_callee["GxtStringCompare"]
    IsStringQueued -->|"call"| GxtStringCompare_callee
    GxtStringCompare_callee["GxtStringCompare"]
    IsStringQueued -->|"call"| GxtStringCompare_callee
    GxtStringCompare_callee["GxtStringCompare"]
    IsStringQueued -->|"call"| GxtStringCompare_callee
    GxtStringCompare_callee["GxtStringCompare"]
    IsStringQueued -->|"call"| GxtStringCompare_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMessageToQueue` | `CWidgetHelpText` | `0x476904` |
| `IsStringQueued` | `CWidgetHelpText` | `0x31ea20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x476ae4` | No | Yes | GxtStringCompare |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x476afc` | No | Yes | GxtStringCompare |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x476b14` | No | Yes | GxtStringCompare |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x476b2c` | No | Yes | GxtStringCompare |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x476b44` | No | Yes | GxtStringCompare |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x476b60` | No | Yes | GxtStringCompare |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x476b7c` | No | Yes | GxtStringCompare |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x476b98` | No | Yes | GxtStringCompare |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x476bb4` | No | Yes | GxtStringCompare |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x476be0` | No | Yes | GxtStringCompare |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9405c0` | — | — | DATA | No | Yes |
| `0x31ea2c` | CWidgetHelpText::IsStringQueued | CWidgetHelpText | COMPUTED_CALL | Yes | Yes |
| `0x86f890` | — | — | INDIRECTION | No | Yes |
| `0x8ab6b8` | — | — | DATA | No | Yes |
| `0x476968` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetHelpText::IsStringQueued | CWidgetHelpText | WRITE | Yes | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
