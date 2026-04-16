# Function: `ReloadPreviousBriefArray`

> **Qualified Name:** `CMessages::ReloadPreviousBriefArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c238` |
| **Signature** | `void ReloadPreviousBriefArray(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x76c238` .. `0x76c297` |

## Function Metadata

**Comment:**

messages.cpp:655
DWARF DIE: 10ae394
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76c238
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ReloadPreviousBriefArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: GxtChar * | GxtChar
 */

/* messages.cpp:655
   DWARF DIE: 10ae394
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::ReloadPreviousBriefArray(void)

{
  char *pcVar1;
  GxtChar *pGVar2;
  long lVar3;
  
                    /* Unresolved local var: Int16 C@[???] */
  lVar3 = 0;
  do {
    if (PreviousBriefs[0].TextLabel[lVar3] != '\0') {
      pGVar2 = CText::Get(&TheText,PreviousBriefs[0].TextLabel + lVar3);
      *(GxtChar **)(PreviousBriefs[0].TextLabel + lVar3 + 8) = pGVar2;
      pcVar1 = PreviousBriefs[0].TextLabel + lVar3 + 0x28;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
    }
    lVar3 = lVar3 + 0x30;
  } while (lVar3 != 0x3c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c258` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x76c25c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x76c25c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76c25c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76c25c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000042, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x76c260` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x76c264` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x76c264` | **CBRANCH** | `` | `(ram, 0x76c27c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x76c270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000003a, 8), (unique, 0x24100, 8)` | Direct function call |
| 9 | `0x76c270` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76c274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x76c274` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76c274` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 13 | `0x76c274` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76c274` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (unique, 0x10000052, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x76c274` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 16 | `0x76c278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x76c278` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x76c278` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Integer addition |
| 19 | `0x76c278` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76c278` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (unique, 0x1000005a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x76c278` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x76c278` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x76c278` | **PTRADD** | `(unique, 0x10000092, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x76c278` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x76c278` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76c278` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x76c278` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x76c278` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x76c278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x76c278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x76c278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x76c278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x76c278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x76c278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x76c278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x76c27c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Integer addition |
| 37 | `0x76c280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3c0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x76c284` | **CBRANCH** | `` | `(ram, 0x76c25c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x76c294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 56 | 146 | 90 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 56 | 178 | 122 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 31 | 146 | 115 |
| pcVar1 | (unique, 0xc200, 8) | ? | — | 182 | 190 | 8 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 47 | 49 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x76c25c | PTRADD@0x76c25c, INT_ADD@0x76c274, INT_ADD@0x76c278, INT_ADD@0x76c27c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76c238 | — |
| block_1 | BlockNode | B1 | 0x76c25c | — |
| block_2 | BlockNode | B2 | 0x76c268 | — |
| block_3 | BlockNode | B3 | 0x76c27c | — |
| block_4 | BlockNode | B4 | 0x76c288 | — |
| stmt_0 | StmtNode | assignment | 0x76c258 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76c25c | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76c25c | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76c25c | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76c25c | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000042, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_10 | StmtNode | load | 0x76c260 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76c264 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x76c264 | 7 |
| expr_15 | ExprNode | None (ram, 0x76c27c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x76c270 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000003a, 8), (unique, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x76c270 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_20 | StmtNode | store | 0x76c274 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76c274 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76c274 | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76c274 | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76c274 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (unique, 0x10000052, 8), (const,... | — | — |
| stmt_30 | StmtNode | assignment | 0x76c274 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | store | 0x76c278 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x76c278 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76c278 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76c278 | 19 |
| expr_39 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76c278 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (unique, 0x1000005a, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x76c278 | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76c278 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76c278 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76c278 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76c278 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76c278 | 26 |
| expr_53 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76c278 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76c278 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x76c278 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x76c278 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x76c278 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x76c278 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x76c278 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x76c278 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x76c278 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x76c27c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76c280 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x3c0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x76c284 | 38 |
| expr_77 | ExprNode | None (ram, 0x76c25c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x76c294 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76c258 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x76c25c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x76c25c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 3 | 0x76c25c | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76c25c | (unique, 0x24100, 8) = ptradd((unique, 0x10000042, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000042, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 5 | 0x76c260 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x76c264 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x76c264 | if ((unique, 0x31500, 1)) goto (ram, 0x76c27c, 1) |  | (ram, 0x76c27c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x76c270 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000003a, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000003a, 8), (unique, 0x24100, 8) | inferred |
| 9 | 0x76c270 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 10 | 0x76c274 | *((unique, 0x100000c2, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x4000, 8) | exact |
| 11 | 0x76c274 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 12 | 0x76c274 | (unique, 0x10000052, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x10000052, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 13 | 0x76c274 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x76c274 | (unique, 0xc200, 8) = ptradd((unique, 0x10000062, 8), (unique, 0x10000052, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (unique, 0x10000052, 8), (const, 0x1, 8) | inferred |
| 15 | 0x76c274 | (unique, 0x100000c2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000c2, 8) | (unique, 0xc200, 8) | inferred |
| 16 | 0x76c278 | *((unique, 0x10000082, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 1) | exact |
| 17 | 0x76c278 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 18 | 0x76c278 | (unique, 0x1000005a, 8) = (register, 0x40a8, 8) + (const, 0x28, 8) | (unique, 0x1000005a, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | exact |
| 19 | 0x76c278 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76c278 | (unique, 0xc200, 8) = ptradd((unique, 0x10000072, 8), (unique, 0x1000005a, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (unique, 0x1000005a, 8), (const, 0x1, 8) | inferred |
| 21 | 0x76c278 | (unique, 0x10000082, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000082, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 22 | 0x76c278 | (unique, 0x1000008a, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 23 | 0x76c278 | (unique, 0x10000092, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000092, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 24 | 0x76c278 | (unique, 0x1000009a, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000009a, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 25 | 0x76c278 | (unique, 0x100000a2, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 26 | 0x76c278 | (unique, 0x100000aa, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 27 | 0x76c278 | (unique, 0x100000b2, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100000b2, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 28 | 0x76c278 | (unique, 0x100000ba, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 29 | 0x76c278 | *((unique, 0x1000008a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 1) | exact |
| 30 | 0x76c278 | *((unique, 0x10000092, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1) | exact |
| 31 | 0x76c278 | *((unique, 0x1000009a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1) | exact |
| 32 | 0x76c278 | *((unique, 0x100000a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1) | exact |
| 33 | 0x76c278 | *((unique, 0x100000aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1) | exact |
| 34 | 0x76c278 | *((unique, 0x100000b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1) | exact |
| 35 | 0x76c278 | *((unique, 0x100000ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 1) | exact |
| 36 | 0x76c27c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | exact |
| 37 | 0x76c280 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3c0, 8) | inferred |
| 38 | 0x76c284 | if ((register, 0x108, 1)) goto (ram, 0x76c25c, 1) |  | (ram, 0x76c25c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x76c294 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76c238\n0x76c258"]
    BB1["Block 1\n0x76c25c\n0x76c264"]
    BB2["Block 2\n0x76c268\n0x76c278"]
    BB3["Block 3\n0x76c27c\n0x76c284"]
    BB4["Block 4\n0x76c288\n0x76c294"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c238 | 0x76c258 | 0 | 1 |
| 1 | 0x76c25c | 0x76c264 | 2 | 2 |
| 2 | 0x76c268 | 0x76c278 | 1 | 1 |
| 3 | 0x76c27c | 0x76c284 | 2 | 2 |
| 4 | 0x76c288 | 0x76c294 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76c238\n0x76c25b"]
    BB1["Block 1\n0x76c25c\n0x76c267"]
    BB2["Block 2\n0x76c268\n0x76c27b"]
    BB3["Block 3\n0x76c27c\n0x76c287"]
    BB4["Block 4\n0x76c288\n0x76c297"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76c238 | 0x76c25b | 9 |
| 1 | 0x76c25c | 0x76c267 | 3 |
| 2 | 0x76c268 | 0x76c27b | 5 |
| 3 | 0x76c27c | 0x76c287 | 3 |
| 4 | 0x76c288 | 0x76c297 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReloadPreviousBriefArray["ReloadPreviousBriefArray"]
    ReloadPreviousBriefArray_caller["ReloadPreviousBriefArray"]
    ReloadPreviousBriefArray_caller --> ReloadPreviousBriefArray
    Get_callee["Get"]
    ReloadPreviousBriefArray -->|"call"| Get_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReloadPreviousBriefArray` | `CMessages` | `0x329a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x76c270` | No | Yes | Get |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945db0` | — | — | DATA | No | Yes |
| `0x329a0c` | CMessages::ReloadPreviousBriefArray | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884760` | — | — | INDIRECTION | No | Yes |
| `0x9020e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMessages::ReloadPreviousBriefArray | CMessages | WRITE | Yes | Yes |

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

