# Function: `ReplaceMapping`

> **Qualified Name:** `CHIDKeyboard::ReplaceMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450d24` |
| **Signature** | `void ReplaceMapping(CHIDKeyboard * this, HIDMapping Mapping, OSKeyboardKey key, bool bNegate, MouseButtons MouseButton)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x450d24` .. `0x450d7f` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:453
DWARF DIE: 2b7782
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReplaceMapping(CHIDKeyboard * this, HIDMapping Mapping, OSKeyboardKey key, bool bNegate, MouseButtons MouseButton)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450d24
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void ReplaceMapping(CHIDKeyboard * this, HIDMapping Mapping, OSKeyboardKey key, bool bNegate, MouseButtons MouseButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: KeyboardButtonMapping * | KeyboardButtonMapping
 * TYPE: HIDMapping | HIDMapping
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: MouseButtons | MouseButtons
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: long | long
 */

/* HIDKeyboard.cpp:453
   DWARF DIE: 2b7782
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReplaceMapping(CHIDKeyboard * this, HIDMapping Mapping,
   OSKeyboardKey key, bool bNegate, MouseButtons MouseButton) */

void __thiscall
CHIDKeyboard::ReplaceMapping
          (CHIDKeyboard *this,HIDMapping Mapping,OSKeyboardKey key,bool bNegate,
          MouseButtons MouseButton)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  KeyboardButtonMapping *pKVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  uVar3 = (this->m_Mappings).numEntries;
  if (uVar3 != 0) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      pKVar4 = (this->m_Mappings).dataPtr;
      if ((*(HIDMapping *)((long)&pKVar4->mapping + lVar1) == Mapping) &&
         ((&pKVar4->bNegate)[lVar1] == bNegate)) {
        *(OSKeyboardKey *)((long)&pKVar4->key + lVar1) = key;
        *(MouseButtons *)((long)&((this->m_Mappings).dataPtr)->MouseButton + lVar1) = MouseButton;
        uVar3 = (this->m_Mappings).numEntries;
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x14;
    } while (uVar2 < uVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450d24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x450d24` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x450d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x450d28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x450d28` | **CBRANCH** | `` | `(ram, 0x450d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x450d2c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x450d30` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x450d38` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x450d38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x450d38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x450d38` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x450d38` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x450d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x450d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x450d40` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x450d40` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (register, 0x4040, 8)` | Integer addition |
| 16 | `0x450d40` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 17 | `0x450d40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 18 | `0x450d44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 19 | `0x450d48` | **CBRANCH** | `` | `(ram, 0x450d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x450d4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x450d4c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x450d4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x450d50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x4018, 1)` | Integer equality comparison (==) |
| 24 | `0x450d54` | **CBRANCH** | `` | `(ram, 0x450d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x450d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4)` | Store value to memory address |
| 26 | `0x450d58` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x450d58` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8)` | Integer addition |
| 28 | `0x450d58` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 29 | `0x450d58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 30 | `0x450d5c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x450d5c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x450d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x450d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 34 | `0x450d64` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x450d64` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (register, 0x4040, 8)` | Integer addition |
| 36 | `0x450d64` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 37 | `0x450d64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 38 | `0x450d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x450d68` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x450d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x450d6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x450d6c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x450d70` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x450d70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Unsigned integer less-than (<) |
| 45 | `0x450d74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 46 | `0x450d78` | **CBRANCH** | `` | `(ram, 0x450d38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x450d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pKVar4 | (register, 0x4060, 8) | ? | — | 10 | 241 | 231 |
| Mapping | (register, 0x4008, 4) | ? | — | 25 | 25 | 0 |
| key | (register, 0x4010, 4) | ? | — | 51 | 51 | 0 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 69 | 189 | 120 |
| uVar2 | (register, 0x4048, 8) | ? | — | 69 | 189 | 120 |
| uVar2 | (register, 0x4048, 8) | ? | — | 6 | 189 | 183 |
| bNegate | (register, 0x4018, 1) | ? | — | 39 | 39 | 0 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1 | 213 | 212 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 64 | 214 | 150 |
| uVar3 | (register, 0x4058, 4) | ? | — | 213 | 214 | 1 |
| uVar3 | (register, 0x4058, 4) | ? | — | 73 | 214 | 141 |
| MouseButton | (register, 0x4020, 4) | ? | — | 62 | 62 | 0 |
| this | (register, 0x4000, 8) | ? | — | 229 | 249 | 20 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 88 | 187 | 99 |
| lVar1 | (register, 0x4040, 8) | ? | — | 88 | 248 | 160 |
| lVar1 | (register, 0x4040, 8) | ? | — | 5 | 187 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| key | OSKeyboardKey | 1 |
| bNegate | bool | 1 |
| MouseButton | MouseButtons | 1 |
| this | CHIDKeyboard * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x450d38 | INT_ADD@0x450d6c |
| uVar3 | (register, 0x4058, 4) | 0x450d38 | MULTIEQUAL@0x450d6c, MULTIEQUAL@0x450d6c |
| uVar3 | (register, 0x4058, 4) | 0x450d6c | MULTIEQUAL@0x450d38, INT_ZEXT@0x450d70 |
| lVar1 | (register, 0x4040, 8) | 0x450d38 | INT_ADD@0x450d40, PTRADD@0x450d4c, INT_ADD@0x450d58, INT_ADD@0x450d64, INT_ADD@0x450d74 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 40

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450d24 | — |
| block_1 | BlockNode | B1 | 0x450d2c | — |
| block_2 | BlockNode | B2 | 0x450d38 | — |
| block_3 | BlockNode | B3 | 0x450d4c | — |
| block_4 | BlockNode | B4 | 0x450d58 | — |
| block_5 | BlockNode | B5 | 0x450d6c | — |
| block_6 | BlockNode | B6 | 0x450d7c | — |
| stmt_0 | StmtNode | load | 0x450d24 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x450d24 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x450d24 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000b, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x450d28 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x450d28 | 4 |
| expr_9 | ExprNode | None (ram, 0x450d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x450d2c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x450d30 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x450d38 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x450d38 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x450d38 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x450d38 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x450d38 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x450d38 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x450d40 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x450d40 | 14 |
| expr_29 | ExprNode | (unique, 0x10000043, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x450d40 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x450d40 | 16 |
| expr_33 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000043, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x450d40 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x450d44 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x450d48 | 19 |
| expr_39 | ExprNode | None (ram, 0x450d6c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x450d4c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x450d4c | 21 |
| expr_43 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x450d4c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x450d50 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (register, 0x4018, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x450d54 | 24 |
| expr_49 | ExprNode | None (ram, 0x450d6c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | store | 0x450d58 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x450d58 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x450d58 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x450d58 | 28 |
| expr_57 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x450d58 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_60 | StmtNode | load | 0x450d5c | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x450d5c | 31 |
| expr_63 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x450d5c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x450d64 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x450d64 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4058, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x450d64 | 35 |
| expr_71 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x450d64 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x450d64 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8) | — | — |
| stmt_76 | StmtNode | load | 0x450d68 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x450d68 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x450d68 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x450d6c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x450d6c | 42 |
| expr_85 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_86 | StmtNode | assignment | 0x450d70 | 43 |
| expr_87 | ExprNode | (unique, 0xab00, 8) (register, 0x4058, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x450d70 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0xab00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x450d74 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x450d78 | 46 |
| expr_93 | ExprNode | None (ram, 0x450d38, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | return | 0x450d7c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450d24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x450d24 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x450d24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000b, 8), (const, 0x4, 8) | inferred |
| 3 | 0x450d28 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x450d28 | if ((unique, 0x31500, 1)) goto (ram, 0x450d7c, 1) |  | (ram, 0x450d7c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x450d2c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x450d30 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x450d38 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x450d38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x450d38 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x450d38 | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 11 | 0x450d38 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x450d38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (const, 0x8, 8) | inferred |
| 13 | 0x450d40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x450d40 | (unique, 0x10000043, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x10000043, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 15 | 0x450d40 | (unique, 0x100000e3, 8) = (unique, 0x100000db, 8) + (register, 0x4040, 8) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (register, 0x4040, 8) | exact |
| 16 | 0x450d40 | (unique, 0x100000db, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000043, 8) | inferred |
| 17 | 0x450d40 | (unique, 0xc000, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8) | inferred |
| 18 | 0x450d44 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x450d48 | if ((register, 0x108, 1)) goto (ram, 0x450d6c, 1) |  | (ram, 0x450d6c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x450d4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x450d4c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0x1000005b, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 22 | 0x450d4c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 23 | 0x450d50 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (register, 0x4018, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x4018, 1) | inferred |
| 24 | 0x450d54 | if ((register, 0x108, 1)) goto (ram, 0x450d6c, 1) |  | (ram, 0x450d6c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x450d58 | *((unique, 0xe300, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4) | exact |
| 26 | 0x450d58 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 27 | 0x450d58 | (unique, 0x100000f3, 8) = (unique, 0x100000eb, 8) + (register, 0x4040, 8) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (register, 0x4040, 8) | exact |
| 28 | 0x450d58 | (unique, 0x100000eb, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000006b, 8) | inferred |
| 29 | 0x450d58 | (unique, 0xe300, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f3, 8) | inferred |
| 30 | 0x450d5c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x450d5c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x450d5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 33 | 0x450d64 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 34 | 0x450d64 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x1000009b, 8) | (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 35 | 0x450d64 | (unique, 0x10000103, 8) = (unique, 0x100000fb, 8) + (register, 0x4040, 8) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (register, 0x4040, 8) | exact |
| 36 | 0x450d64 | (unique, 0x100000fb, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000009b, 8) | inferred |
| 37 | 0x450d64 | (unique, 0xc000, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8) | inferred |
| 38 | 0x450d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x450d68 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x450d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 41 | 0x450d6c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 42 | 0x450d6c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x450d70 | (unique, 0xab00, 8) = int_zext((register, 0x4058, 4)) | (unique, 0xab00, 8) | (register, 0x4058, 4) | inferred |
| 44 | 0x450d70 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 45 | 0x450d74 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 46 | 0x450d78 | if ((register, 0x105, 1)) goto (ram, 0x450d38, 1) |  | (ram, 0x450d38, 1), (register, 0x105, 1) | inferred |
| 47 | 0x450d7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x450d24\n0x450d28"]
    BB1["Block 1\n0x450d2c\n0x450d34"]
    BB2["Block 2\n0x450d38\n0x450d48"]
    BB3["Block 3\n0x450d4c\n0x450d54"]
    BB4["Block 4\n0x450d58\n0x450d68"]
    BB5["Block 5\n0x450d6c\n0x450d78"]
    BB6["Block 6\n0x450d7c\n0x450d7c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450d24 | 0x450d28 | 0 | 2 |
| 1 | 0x450d2c | 0x450d34 | 1 | 1 |
| 2 | 0x450d38 | 0x450d48 | 2 | 2 |
| 3 | 0x450d4c | 0x450d54 | 1 | 2 |
| 4 | 0x450d58 | 0x450d68 | 1 | 1 |
| 5 | 0x450d6c | 0x450d78 | 3 | 2 |
| 6 | 0x450d7c | 0x450d7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x450d24\n0x450d2b"]
    BB1["Block 1\n0x450d2c\n0x450d37"]
    BB2["Block 2\n0x450d38\n0x450d4b"]
    BB3["Block 3\n0x450d4c\n0x450d57"]
    BB4["Block 4\n0x450d58\n0x450d6b"]
    BB5["Block 5\n0x450d6c\n0x450d7b"]
    BB6["Block 6\n0x450d7c\n0x450d7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450d24 | 0x450d2b | 2 |
| 1 | 0x450d2c | 0x450d37 | 3 |
| 2 | 0x450d38 | 0x450d4b | 5 |
| 3 | 0x450d4c | 0x450d57 | 3 |
| 4 | 0x450d58 | 0x450d6b | 5 |
| 5 | 0x450d6c | 0x450d7b | 4 |
| 6 | 0x450d7c | 0x450d7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | key | OSKeyboardKey |
| parameter | bNegate | bool |
| parameter | MouseButton | MouseButtons |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReplaceMapping["ReplaceMapping"]
    ReplaceMapping_caller["ReplaceMapping"]
    ReplaceMapping_caller --> ReplaceMapping
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943bb0` | — | — | DATA | No | Yes |
| `0x32560c` | CHIDKeyboard::ReplaceMapping | CHIDKeyboard | COMPUTED_CALL | Yes | Yes |
| `0x86e600` | — | — | INDIRECTION | No | Yes |
| `0x8a6a70` | — | — | DATA | No | Yes |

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
