# Function: `GetMappingString`

> **Qualified Name:** `CHIDKeyboard::GetMappingString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450750` |
| **Signature** | `GxtChar * GetMappingString(OSKeyboardKey key)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x450750` .. `0x4507b7` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:505
DWARF DIE: 2b7173
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450750
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: GxtChar * GetMappingString(OSKeyboardKey key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: ulong | ulong
 */

/* HIDKeyboard.cpp:505
   DWARF DIE: 2b7173
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar * CHIDKeyboard::GetMappingString(OSKeyboardKey key)

{
  GxtChar *pGVar1;
  char *Ident;
  char *pcVar2;
  ulong uVar3;
  
                    /* Unresolved local var: char * psztag@[???]
                       Unresolved local var: GxtChar * pString@[???]
                       Begin: inline char * GetTagName(OSKeyboardKey key)
                       Begin: lexical_block_0_0
                       Unresolved local var: int ndx@[???]
                       Begin: inline uint n(OSArray<KeyPair> * this) */
  if (m_KeyPairs.numEntries == 0) {
    pGVar1 = CText::Get(&TheText,"KEY_UNK");
    return pGVar1;
  }
  uVar3 = 0;
  pcVar2 = (m_KeyPairs.dataPtr)->m_szTag;
  do {
    Ident = pcVar2;
    if (((KeyPair *)(pcVar2 + -4))->m_key == key) break;
    uVar3 = uVar3 + 1;
    pcVar2 = pcVar2 + 0xc;
    Ident = "KEY_UNK";
  } while (uVar3 < m_KeyPairs.numEntries);
  pGVar1 = CText::Get(&TheText,Ident);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450758` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be734, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x45075c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be734, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x45075c` | **CBRANCH** | `` | `(ram, 0x450794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x450768` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x45076c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83aa73, 8)` | Direct copy/assignment of a value |
| 5 | `0x450770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9be738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x450774` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x450774` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 8 | `0x450774` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x450774` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x450774` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x450774` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 12 | `0x450778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 13 | `0x45077c` | **CBRANCH** | `` | `(ram, 0x4507a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x45077c` | **COPY** | `(unique, 0x1000003e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 15 | `0x450780` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x450784` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 17 | `0x450788` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x45078c` | **CBRANCH** | `` | `(ram, 0x450774, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x45078c` | **COPY** | `(unique, 0x10000046, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x4507a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000001e, 8), (unique, 0x10000016, 8)` | Direct function call |
| 21 | `0x4507a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x4507a4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4507a4` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 24 | `0x4507a4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4507a4` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 26 | `0x4507a4` | **COPY** | `(unique, 0x10000016, 8)` | `(const, 0x83aa73, 8)` | Direct copy/assignment of a value |
| 27 | `0x4507a4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4507ac` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000003e, 8), (unique, 0x10000046, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4507b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000026, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x4507b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x4507b4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4507b4` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 33 | `0x4507b4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4507b4` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 35 | `0x4507b4` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 33 | 33 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 82 | 83 | 1 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| Ident | (unique, 0x1000003e, 8) | ? | — | 138 | 172 | 34 |
| Ident | (unique, 0x10000046, 8) | ? | — | 138 | 173 | 35 |
| Ident | (register, 0x4008, 8) | ? | — | 68 | 138 | 70 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 144 | 170 | 26 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 58 | 144 | 86 |
| pcVar2 | (register, 0x4048, 8) | ? | — | 26 | 172 | 146 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 42 | 148 | 106 |
| uVar3 | (register, 0x4050, 8) | ? | — | 42 | 148 | 106 |
| uVar3 | (register, 0x4050, 8) | ? | — | 11 | 148 | 137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | OSKeyboardKey | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Ident | (register, 0x4008, 8) | 0x4507ac | CALL@0x4507b4 |
| pcVar2 | (register, 0x4048, 8) | 0x450774 | PTRADD@0x450774, COPY@0x45077c, PTRADD@0x450788 |
| uVar3 | (register, 0x4050, 8) | 0x450774 | INT_ADD@0x450780 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450750 | — |
| block_1 | BlockNode | B1 | 0x450794 | — |
| block_2 | BlockNode | B2 | 0x450760 | — |
| block_3 | BlockNode | B3 | 0x450774 | — |
| block_4 | BlockNode | B4 | 0x450780 | — |
| block_5 | BlockNode | B5 | 0x4507ac | — |
| stmt_0 | StmtNode | assignment | 0x450758 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9be734, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45075c | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be734, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x45075c | 2 |
| expr_5 | ExprNode | None (ram, 0x450794, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x450768 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45076c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0x83aa73, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x450770 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be738, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x450774 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_14 | StmtNode | load | 0x450774 | 7 |
| expr_15 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x450774 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x450774 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x450774 | 10 |
| expr_21 | ExprNode | (unique, 0x10000036, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x450774 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x450778 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x45077c | 13 |
| expr_27 | ExprNode | None (ram, 0x4507a8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x45077c | 14 |
| expr_29 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x450780 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x450784 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x450788 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x45078c | 18 |
| expr_37 | ExprNode | None (ram, 0x450774, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x45078c | 19 |
| expr_39 | ExprNode | (unique, 0x10000046, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4507a4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000001e, 8), (unique, 0... | — | — |
| stmt_42 | StmtNode | return | 0x4507a4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4507a4 | 22 |
| expr_45 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x52, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4507a4 | 23 |
| expr_47 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4507a4 | 24 |
| expr_49 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x52, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4507a4 | 25 |
| expr_51 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4507a4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000016, 8) (const, 0x83aa73, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4507a4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4507ac | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (unique, 0x1000003e, 8), (unique, 0x10000046, 8) | — | — |
| stmt_58 | StmtNode | call | 0x4507b4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000026, 8), (register,... | — | — |
| stmt_60 | StmtNode | return | 0x4507b4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4507b4 | 31 |
| expr_63 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4507b4 | 32 |
| expr_65 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4507b4 | 33 |
| expr_67 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4507b4 | 34 |
| expr_69 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4507b4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450758 | (register, 0x4040, 8) = int_zext((ram, 0x9be734, 4)) | (register, 0x4040, 8) | (ram, 0x9be734, 4) | inferred |
| 1 | 0x45075c | (unique, 0x31500, 1) = int_equal((ram, 0x9be734, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be734, 4), (const, 0x0, 4) | inferred |
| 2 | 0x45075c | if ((unique, 0x31500, 1)) goto (ram, 0x450794, 1) |  | (ram, 0x450794, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x450768 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x45076c | (unique, 0x23700, 8) = copy((const, 0x83aa73, 8)) | (unique, 0x23700, 8) | (const, 0x83aa73, 8) | inferred |
| 5 | 0x450770 | (unique, 0x23700, 8) = ptrsub((ram, 0x9be738, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0x9be738, 8), (const, 0x4, 8) | inferred |
| 6 | 0x450774 | (unique, 0x1000004e, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x1000004e, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 7 | 0x450774 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 8 | 0x450774 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x450774 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x450774 | (unique, 0x10000036, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x450774 | (unique, 0xcb00, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000004e, 8) | inferred |
| 12 | 0x450778 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x45077c | if ((register, 0x108, 1)) goto (ram, 0x4507a8, 1) |  | (ram, 0x4507a8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x45077c | (unique, 0x1000003e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000003e, 8) | (register, 0x4048, 8) | inferred |
| 15 | 0x450780 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 16 | 0x450784 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x450788 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 18 | 0x45078c | if ((register, 0x105, 1)) goto (ram, 0x450774, 1) |  | (ram, 0x450774, 1), (register, 0x105, 1) | inferred |
| 19 | 0x45078c | (unique, 0x10000046, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000046, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4507a4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000001e, 8), (unique, 0x10000016, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000001e, 8), (unique, 0x10000016, 8) | inferred |
| 21 | 0x4507a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x4507a4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x52, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x52, 4) | inferred |
| 23 | 0x4507a4 | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 24 | 0x4507a4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x52, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x52, 4) | inferred |
| 25 | 0x4507a4 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 26 | 0x4507a4 | (unique, 0x10000016, 8) = copy((const, 0x83aa73, 8)) | (unique, 0x10000016, 8) | (const, 0x83aa73, 8) | inferred |
| 27 | 0x4507a4 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 28 | 0x4507ac | (register, 0x4008, 8) = phi((unique, 0x1000003e, 8), (unique, 0x10000046, 8)) | (register, 0x4008, 8) | (unique, 0x1000003e, 8), (unique, 0x10000046, 8) | inferred |
| 29 | 0x4507b4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000026, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000026, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x4507b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x4507b4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x44, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x44, 4) | inferred |
| 32 | 0x4507b4 | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 33 | 0x4507b4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x44, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x44, 4) | inferred |
| 34 | 0x4507b4 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 35 | 0x4507b4 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x450750\n0x45075c"]
    BB1["Block 1\n0x450794\n0x4507a4"]
    BB2["Block 2\n0x450760\n0x450770"]
    BB3["Block 3\n0x450774\n0x45077c"]
    BB4["Block 4\n0x450780\n0x45078c"]
    BB5["Block 5\n0x4507ac\n0x4507b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450750 | 0x45075c | 0 | 2 |
| 1 | 0x450794 | 0x4507a4 | 1 | 0 |
| 2 | 0x450760 | 0x450770 | 1 | 1 |
| 3 | 0x450774 | 0x45077c | 2 | 2 |
| 4 | 0x450780 | 0x45078c | 1 | 2 |
| 5 | 0x4507ac | 0x4507b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x450750\n0x45075f"]
    BB1["Block 1\n0x450760\n0x450773"]
    BB2["Block 2\n0x450774\n0x45077f"]
    BB3["Block 3\n0x450780\n0x45078f"]
    BB4["Block 4\n0x450790\n0x450793"]
    BB5["Block 5\n0x450794\n0x4507a7"]
    BB6["Block 6\n0x4507a8\n0x4507ab"]
    BB7["Block 7\n0x4507ac\n0x4507b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450750 | 0x45075f | 4 |
| 1 | 0x450760 | 0x450773 | 5 |
| 2 | 0x450774 | 0x45077f | 3 |
| 3 | 0x450780 | 0x45078f | 4 |
| 4 | 0x450790 | 0x450793 | 1 |
| 5 | 0x450794 | 0x4507a7 | 5 |
| 6 | 0x4507a8 | 0x4507ab | 1 |
| 7 | 0x4507ac | 0x4507b7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | OSKeyboardKey |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMappingString["GetMappingString"]
    GetMappingString_caller["GetMappingString"]
    GetMappingString_caller --> GetMappingString
    Get_callee["Get"]
    GetMappingString -->|"call"| Get_callee
    Get_callee["Get"]
    GetMappingString -->|"call"| Get_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMappingString` | `CHIDKeyboard` | `0x329f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x4507a4` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x4507b4` | No | Yes | Get |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946038` | — | — | DATA | No | Yes |
| `0x329f1c` | CHIDKeyboard::GetMappingString | CHIDKeyboard | COMPUTED_CALL | Yes | Yes |
| `0x86e5a8` | — | — | INDIRECTION | No | Yes |
| `0x8a6910` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CHIDKeyboard::GetMappingString | CHIDKeyboard | DATA | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
