# Function: `JumpToGenericMessageScreen`

> **Qualified Name:** `CMenuManager::JumpToGenericMessageScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6168e8` |
| **Signature** | `void JumpToGenericMessageScreen(CMenuManager * this, int8 NewScreen, char * HeadingText, char * ErrorText)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6168e8` .. `0x6169a3` |

## Function Metadata

**Comment:**

Frontend.cpp:1815
DWARF DIE: aeb800
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void JumpToGenericMessageScreen(CMenuManager * this, int8 NewScreen, char * HeadingText, char * ErrorText)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6168e8
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void JumpToGenericMessageScreen(CMenuManager * this, int8 NewScreen, char * HeadingText, char * ErrorText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchToNewScreen @ 0x6169a4 | CMenuManager
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: undefined1 | undefined1
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: char * | char
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend.cpp:1815
   DWARF DIE: aeb800
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void JumpToGenericMessageScreen(CMenuManager * this, int8 NewScreen,
   char * HeadingText, char * ErrorText) */

void __thiscall
CMenuManager::JumpToGenericMessageScreen
          (CMenuManager *this,int8 NewScreen,char *HeadingText,char *ErrorText)

{
  undefined1 uVar1;
  
  SwitchToNewScreen(this,NewScreen);
  if (NewScreen == '\x14') {
    uVar1 = 1;
  }
  else {
    if (NewScreen != '\x15') goto LAB_00616958;
    uVar1 = 0x10;
  }
  (&DAT_00986b7e)[(long)this->CurrentScreen * 0xe2] = uVar1;
LAB_00616958:
  strncpy(aScreens + (long)this->CurrentScreen * 0xe2,HeadingText,8);
  strncpy(s_FES_PLA_00986b63 + (long)this->CurrentScreen * 0xe2,ErrorText,8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61690c` | **CALL** | `` | `(ram, 0x6169a4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x616914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 2 | `0x616918` | **CBRANCH** | `` | `(ram, 0x616930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x616920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x15, 1)` | Integer inequality comparison (!=) |
| 4 | `0x616924` | **CBRANCH** | `` | `(ram, 0x616954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x616928` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 6 | `0x61692c` | **BRANCH** | `` | `(ram, 0x616934, 1)` | Unconditional jump to target address |
| 7 | `0x616930` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x616934` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x616938` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x616938` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x616938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x616944` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x616948` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe2, 8)` | Integer multiplication |
| 14 | `0x61694c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000033, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x61694c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 16 | `0x61694c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x986b7e, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x616950` | **BRANCH** | `` | `(ram, 0x616958, 1)` | Unconditional jump to target address |
| 18 | `0x61695c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 19 | `0x61695c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x616970` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 21 | `0x616970` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000023, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x616970` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x616974` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 24 | `0x616978` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 25 | `0x616978` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x61698c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 27 | `0x616994` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000002b, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x616994` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6169a0` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (con...` | Direct function call |
| 30 | `0x6169a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 1) | ? | — | 82 | 259 | 177 |
| uVar1 | (register, 0x4040, 1) | ? | — | 259 | 261 | 2 |
| uVar1 | (register, 0x4040, 1) | ? | — | 259 | 260 | 1 |
| NewScreen | (register, 0x4008, 1) | ? | — | 33 | 55 | 22 |
| ErrorText | (register, 0x4018, 8) | ? | — | 132 | 132 | 0 |
| HeadingText | (register, 0x4010, 8) | ? | — | 96 | 96 | 0 |
| this | (register, 0x4000, 8) | ? | — | 33 | 292 | 259 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewScreen | typedef int8 char | 1 |
| ErrorText | char * | 1 |
| HeadingText | char * | 1 |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 1) | 0x616934 | STORE@0x61694c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6168e8 | — |
| block_1 | BlockNode | B1 | 0x616930 | — |
| block_2 | BlockNode | B2 | 0x61691c | — |
| block_3 | BlockNode | B3 | 0x616928 | — |
| block_4 | BlockNode | B4 | 0x616934 | — |
| block_5 | BlockNode | B5 | 0x616958 | — |
| stmt_0 | StmtNode | call | 0x61690c | 0 |
| expr_1 | ExprNode | None (ram, 0x6169a4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x616914 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x14, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x616918 | 2 |
| expr_5 | ExprNode | None (ram, 0x616930, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x616920 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x15, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x616924 | 4 |
| expr_9 | ExprNode | None (ram, 0x616954, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x616928 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 1) (const, 0x10, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x61692c | 6 |
| expr_13 | ExprNode | None (ram, 0x616934, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x616930 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x616934 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_18 | StmtNode | load | 0x616938 | 9 |
| expr_19 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x616938 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x616938 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x616944 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x616948 | 13 |
| expr_27 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0xe2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x61694c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000033, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | store | 0x61694c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x61694c | 16 |
| expr_33 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x986b7e, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x616950 | 17 |
| expr_35 | ExprNode | None (ram, 0x616958, 1) | — | — |
| stmt_36 | StmtNode | load | 0x61695c | 18 |
| expr_37 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x61695c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x616970 | 20 |
| expr_41 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x616970 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000023, 8), (unique, 0x51700, 8), (const, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x616970 | 22 |
| expr_45 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x986b58, 8) | — | — |
| stmt_46 | StmtNode | call | 0x616974 | 23 |
| expr_47 | ExprNode | None (ram, 0x32f890, 8), (register, 0x4000, 8), (register, 0x4010, 8), (const... | — | — |
| stmt_48 | StmtNode | load | 0x616978 | 24 |
| expr_49 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x616978 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x61698c | 26 |
| expr_53 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x616994 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002b, 8), (unique, 0x51700, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x616994 | 28 |
| expr_57 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x986b63, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6169a0 | 29 |
| expr_59 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const,... | — | — |
| stmt_60 | StmtNode | return | 0x6169a0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61690c | (ram, 0x6169a4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6169a4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x616914 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x14, 1) | inferred |
| 2 | 0x616918 | if ((register, 0x108, 1)) goto (ram, 0x616930, 1) |  | (ram, 0x616930, 1), (register, 0x108, 1) | inferred |
| 3 | 0x616920 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x15, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x15, 1) | inferred |
| 4 | 0x616924 | if ((register, 0x108, 1)) goto (ram, 0x616954, 1) |  | (ram, 0x616954, 1), (register, 0x108, 1) | inferred |
| 5 | 0x616928 | (register, 0x4040, 1) = copy((const, 0x10, 1)) | (register, 0x4040, 1) | (const, 0x10, 1) | inferred |
| 6 | 0x61692c | branch((ram, 0x616934, 1)) |  | (ram, 0x616934, 1) | inferred |
| 7 | 0x616930 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x616934 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 9 | 0x616938 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x616938 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 11 | 0x616938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 12 | 0x616944 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 13 | 0x616948 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0xe2, 8) | inferred |
| 14 | 0x61694c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000033, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000033, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 15 | 0x61694c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 16 | 0x61694c | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x986b7e, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x986b7e, 8) | inferred |
| 17 | 0x616950 | branch((ram, 0x616958, 1)) |  | (ram, 0x616958, 1) | inferred |
| 18 | 0x61695c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 19 | 0x61695c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 20 | 0x616970 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 21 | 0x616970 | (register, 0x4000, 8) = ptradd((unique, 0x10000023, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x10000023, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 22 | 0x616970 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x986b58, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x986b58, 8) | inferred |
| 23 | 0x616974 | (ram, 0x32f890, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 24 | 0x616978 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 25 | 0x616978 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 26 | 0x61698c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 27 | 0x616994 | (unique, 0x23700, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002b, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 28 | 0x616994 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x986b63, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x986b63, 8) | inferred |
| 29 | 0x6169a0 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (c... | inferred |
| 30 | 0x6169a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6168e8\n0x616918"]
    BB1["Block 1\n0x616930\n0x616930"]
    BB2["Block 2\n0x61691c\n0x616924"]
    BB3["Block 3\n0x616928\n0x61692c"]
    BB4["Block 4\n0x616934\n0x616950"]
    BB5["Block 5\n0x616958\n0x6169a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6168e8 | 0x616918 | 0 | 2 |
| 1 | 0x616930 | 0x616930 | 1 | 1 |
| 2 | 0x61691c | 0x616924 | 1 | 2 |
| 3 | 0x616928 | 0x61692c | 1 | 1 |
| 4 | 0x616934 | 0x616950 | 2 | 1 |
| 5 | 0x616958 | 0x6169a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6168e8\n0x61691b"]
    BB1["Block 1\n0x61691c\n0x616927"]
    BB2["Block 2\n0x616928\n0x61692f"]
    BB3["Block 3\n0x616930\n0x616933"]
    BB4["Block 4\n0x616934\n0x616953"]
    BB5["Block 5\n0x616954\n0x616957"]
    BB6["Block 6\n0x616958\n0x6169a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6168e8 | 0x61691b | 13 |
| 1 | 0x61691c | 0x616927 | 3 |
| 2 | 0x616928 | 0x61692f | 2 |
| 3 | 0x616930 | 0x616933 | 1 |
| 4 | 0x616934 | 0x616953 | 8 |
| 5 | 0x616954 | 0x616957 | 1 |
| 6 | 0x616958 | 0x6169a3 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewScreen | typedef int8 char |
| parameter | ErrorText | char * |
| parameter | HeadingText | char * |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6169a4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    JumpToGenericMessageScreen["JumpToGenericMessageScreen"]
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    JumpToGenericMessageScreen -->|"call"| SwitchToNewScreen_callee
    strncpy_callee["strncpy"]
    JumpToGenericMessageScreen -->|"call"| strncpy_callee
    strncpy_callee["strncpy"]
    JumpToGenericMessageScreen -->|"call"| strncpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchToNewScreen` | `CMenuManager` | `0x6169a4` | `0x61690c` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x616974` | No | Yes | strncpy |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x6169a0` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879f98` | — | — | INDIRECTION | No | Yes |
| `0x8d63c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CMenuManager::JumpToGenericMessageScreen | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

