# Function: `GetStringWidth`

> **Qualified Name:** `CFont::GetStringWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cee60` |
| **Signature** | `float GetStringWidth(GxtChar * pCharacters, bool8 bIncludeSpaces, bool8 bUsingWithScriptValues, bool8 isAscii)` |
| **Return Type** | `float` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x7cee60` .. `0x7cef0f` |

## Function Metadata

**Comment:**

font.cpp:1826
DWARF DIE: 1230897
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cee60
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: float GetStringWidth(GxtChar * pCharacters, bool8 bIncludeSpaces, bool8 bUsingWithScriptValues, bool8 isAscii)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNextSpace @ 0x7cec80 | CFont
 * CALLEE: GetCharacterSize @ 0x7cc080 | CFont
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: float | float
 */

/* font.cpp:1826
   DWARF DIE: 1230897
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CFont::GetStringWidth
                (GxtChar *pCharacters,bool8 bIncludeSpaces,bool8 bUsingWithScriptValues,
                bool8 isAscii)

{
  GxtChar *pGVar1;
  GxtChar GVar2;
  GxtChar *pGVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: GxtChar * end@[???]
                       Unresolved local var: float width@[???] */
  pGVar1 = GetNextSpace(pCharacters);
  fVar5 = 0.0;
  do {
    if (pCharacters < pGVar1) {
                    /* Begin: inline GxtChar * skipToken(GxtChar * c) */
      GVar2 = *pCharacters;
    }
    else if ((bIncludeSpaces == '\0') || (GVar2 = *pCharacters, GVar2 == 0)) {
      return fVar5;
    }
    if (GVar2 == 0x7e) {
      pGVar3 = pCharacters + 1;
      do {
        pCharacters = pGVar3 + 1;
        GVar2 = *pGVar3;
        pGVar3 = pCharacters;
      } while (GVar2 != 0x7e);
      GVar2 = *pCharacters;
    }
    if ((GVar2 != 0) && (GVar2 != 0x7e)) {
      fVar4 = GetCharacterSize(GVar2 - 0x20,false);
      fVar5 = fVar5 + fVar4;
      pCharacters = pCharacters + 1;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cee7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7cec80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7cee84` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7cee90` | **BRANCH** | `` | `(ram, 0x7ceea8, 1)` | Unconditional jump to target address |
| 3 | `0x7cee94` | **INT_SUB** | `(register, 0x4000, 2)` | `(register, 0x4040, 2), (const, 0x20, 2)` | Integer subtraction |
| 4 | `0x7cee9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x0, 1)` | Direct function call |
| 5 | `0x7ceea0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 6 | `0x7ceea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7ceea8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 8 | `0x7ceea8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7ceea8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7ceeac` | **CBRANCH** | `` | `(ram, 0x7ceec0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7ceeb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 12 | `0x7ceec0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x7ceec0` | **CBRANCH** | `` | `(ram, 0x7ceef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7ceec4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 15 | `0x7ceec8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x7ceec8` | **CBRANCH** | `` | `(ram, 0x7ceef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7ceecc` | **INT_EQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004d, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 18 | `0x7ceed0` | **CBRANCH** | `` | `(ram, 0x7ceee8, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7ceed0` | **MULTIEQUAL** | `(unique, 0x1000004d, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7ceed4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7ceed4` | **COPY** | `(unique, 0x10000050, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x7ceed8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 23 | `0x7ceed8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7ceed8` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7ceedc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 26 | `0x7ceee0` | **CBRANCH** | `` | `(ram, 0x7ceed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7ceee0` | **COPY** | `(unique, 0x10000058, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 28 | `0x7ceee4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 29 | `0x7ceee8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 30 | `0x7ceee8` | **CBRANCH** | `` | `(ram, 0x7ceea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7ceee8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7ceee8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x1000004d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7ceeec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 34 | `0x7ceef0` | **CBRANCH** | `` | `(ram, 0x7ceea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7cef0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 36 | `0x7cef0c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCharacters | (unique, 0x23700, 8) | ? | — | 319 | 408 | 89 |
| pCharacters | (register, 0x4000, 8) | ? | — | 30 | 319 | 289 |
| pCharacters | (register, 0x4098, 8) | ? | — | 44 | 409 | 365 |
| pCharacters | (register, 0x4098, 8) | ? | — | 319 | 408 | 89 |
| pCharacters | (register, 0x4098, 8) | ? | — | 130 | 414 | 284 |
| bUsingWithScriptValues | (register, 0x4010, 1) | ? | — | — | — | — |
| bIncludeSpaces | (register, 0x4008, 1) | ? | — | 132 | 132 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 30 | 44 | 14 |
| isAscii | (register, 0x4018, 1) | ? | — | — | — | — |
| pGVar3 | (unique, 0x10000050, 8) | ? | — | 320 | 413 | 93 |
| pGVar3 | (unique, 0x10000058, 8) | ? | — | 320 | 414 | 94 |
| pGVar3 | (register, 0x4098, 8) | ? | — | 115 | 410 | 295 |
| GVar2 | (unique, 0x4a500, 2) | ? | — | 130 | 404 | 274 |
| GVar2 | (unique, 0x4a500, 2) | ? | — | 55 | 411 | 356 |
| GVar2 | (unique, 0x4a500, 2) | ? | — | 135 | 411 | 276 |
| GVar2 | (unique, 0x4a700, 2) | ? | — | 115 | 122 | 7 |
| GVar2 | (unique, 0x1000004d, 2) | ? | — | 144 | 411 | 267 |
| GVar2 | (register, 0x4040, 2) | ? | — | 69 | 404 | 335 |
| fVar5 | (register, 0x5100, 4) | ? | — | 94 | 364 | 270 |
| fVar5 | (register, 0x5100, 4) | ? | — | 344 | 364 | 20 |
| fVar5 | (register, 0x5100, 4) | ? | — | 94 | 364 | 270 |
| fVar4 | (register, 0x5000, 4) | ? | — | 93 | 94 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCharacters | GxtChar * | 5 |
| bUsingWithScriptValues | typedef bool8 uchar | 1 |
| bIncludeSpaces | typedef bool8 uchar | 1 |
| isAscii | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCharacters | (register, 0x4098, 8) | 0x7ceea8 | INT_LESS@0x7ceea8, LOAD@0x7ceec4, LOAD@0x7ceeb0, PTRADD@0x7ceed4, MULTIEQUAL@0x7ceee8 |
| pCharacters | (register, 0x4098, 8) | 0x7ceee8 | MULTIEQUAL@0x7ceea8, MULTIEQUAL@0x7ceea8, PTRADD@0x7ceea4 |
| pGVar3 | (register, 0x4098, 8) | 0x7ceed8 | PTRADD@0x7ceed8, LOAD@0x7ceed8 |
| GVar2 | (unique, 0x1000004d, 2) | 0x7ceed0 | INT_EQUAL@0x7ceecc, MULTIEQUAL@0x7ceee8 |
| GVar2 | (register, 0x4040, 2) | 0x7ceee8 | INT_NOTEQUAL@0x7ceee8, INT_NOTEQUAL@0x7ceeec, INT_SUB@0x7cee94 |
| fVar5 | (register, 0x5100, 4) | 0x7ceea8 | MULTIEQUAL@0x7ceea8, MULTIEQUAL@0x7ceea8, COPY@0x7cef0c, FLOAT_ADD@0x7ceea0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 55

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cee60 | — |
| block_1 | BlockNode | B1 | 0x7ceea8 | — |
| block_2 | BlockNode | B2 | 0x7ceec0 | — |
| block_3 | BlockNode | B3 | 0x7ceec4 | — |
| block_4 | BlockNode | B4 | 0x7ceef8 | — |
| block_5 | BlockNode | B5 | 0x7ceeb0 | — |
| block_6 | BlockNode | B6 | 0x7ceed0 | — |
| block_7 | BlockNode | B7 | 0x7ceed4 | — |
| block_8 | BlockNode | B8 | 0x7ceed8 | — |
| block_9 | BlockNode | B9 | 0x7ceee4 | — |
| block_10 | BlockNode | B10 | 0x7ceee8 | — |
| block_11 | BlockNode | B11 | 0x7ceeec | — |
| block_12 | BlockNode | B12 | 0x7cee94 | — |
| stmt_0 | StmtNode | call | 0x7cee7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7cec80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cee84 | 1 |
| expr_3 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7cee90 | 2 |
| expr_5 | ExprNode | None (ram, 0x7ceea8, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cee94 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (register, 0x4040, 2), (const, 0x20, 2) | — | — |
| stmt_8 | StmtNode | call | 0x7cee9c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ceea0 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ceea4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ceea8 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ceea8 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x7ceea8 | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_20 | StmtNode | branch | 0x7ceeac | 10 |
| expr_21 | ExprNode | None (ram, 0x7ceec0, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7ceeb0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ceec0 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x7ceec0 | 13 |
| expr_27 | ExprNode | None (ram, 0x7ceef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7ceec4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ceec8 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x7ceec8 | 16 |
| expr_33 | ExprNode | None (ram, 0x7ceef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ceecc | 17 |
| expr_35 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x1000004d, 2), (const, 0x7e, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x7ceed0 | 18 |
| expr_37 | ExprNode | None (ram, 0x7ceee8, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ceed0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004d, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ceed4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ceed4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000050, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7ceed8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ceed8 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (unique, 0x10000050, 8), (unique, 0x10000058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ceed8 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ceedc | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a700, 2), (const, 0x7e, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x7ceee0 | 26 |
| expr_53 | ExprNode | None (ram, 0x7ceed8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ceee0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000058, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7ceee4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ceee8 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x7ceee8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7ceea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ceee8 | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ceee8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x1000004d, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ceeec | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 2), (const, 0x7e, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x7ceef0 | 34 |
| expr_69 | ExprNode | None (ram, 0x7ceea8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | return | 0x7cef0c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cef0c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cee7c | (register, 0x4000, 8) = (ram, 0x7cec80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7cec80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7cee84 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7cee90 | branch((ram, 0x7ceea8, 1)) |  | (ram, 0x7ceea8, 1) | inferred |
| 3 | 0x7cee94 | (register, 0x4000, 2) = (register, 0x4040, 2) - (const, 0x20, 2) | (register, 0x4000, 2) | (register, 0x4040, 2), (const, 0x20, 2) | exact |
| 4 | 0x7cee9c | (register, 0x5000, 4) = (ram, 0x7cc080, 8)((register, 0x4000, 2), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x7cc080, 8), (register, 0x4000, 2), (const, 0x0, 1) | inferred |
| 5 | 0x7ceea0 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x7ceea4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 7 | 0x7ceea8 | (register, 0x105, 1) = int_less((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7ceea8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 9 | 0x7ceea8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 10 | 0x7ceeac | if ((register, 0x105, 1)) goto (ram, 0x7ceec0, 1) |  | (ram, 0x7ceec0, 1), (register, 0x105, 1) | inferred |
| 11 | 0x7ceeb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 12 | 0x7ceec0 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 13 | 0x7ceec0 | if ((unique, 0x31500, 1)) goto (ram, 0x7ceef8, 1) |  | (ram, 0x7ceef8, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x7ceec4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 15 | 0x7ceec8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 16 | 0x7ceec8 | if ((unique, 0x31500, 1)) goto (ram, 0x7ceef8, 1) |  | (ram, 0x7ceef8, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x7ceecc | (unique, 0x1000004f, 1) = int_equal((unique, 0x1000004d, 2), (const, 0x7e, 2)) | (unique, 0x1000004f, 1) | (unique, 0x1000004d, 2), (const, 0x7e, 2) | inferred |
| 18 | 0x7ceed0 | if ((unique, 0x1000004f, 1)) goto (ram, 0x7ceee8, 1) |  | (ram, 0x7ceee8, 1), (unique, 0x1000004f, 1) | inferred |
| 19 | 0x7ceed0 | (unique, 0x1000004d, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x1000004d, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 20 | 0x7ceed4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 21 | 0x7ceed4 | (unique, 0x10000050, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000050, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x7ceed8 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 23 | 0x7ceed8 | (register, 0x4098, 8) = phi((unique, 0x10000050, 8), (unique, 0x10000058, 8)) | (register, 0x4098, 8) | (unique, 0x10000050, 8), (unique, 0x10000058, 8) | inferred |
| 24 | 0x7ceed8 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 25 | 0x7ceedc | (register, 0x108, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (const, 0x7e, 2) | inferred |
| 26 | 0x7ceee0 | if ((register, 0x108, 1)) goto (ram, 0x7ceed8, 1) |  | (ram, 0x7ceed8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7ceee0 | (unique, 0x10000058, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000058, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x7ceee4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 29 | 0x7ceee8 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4040, 2), (const, 0x0, 2) | inferred |
| 30 | 0x7ceee8 | if ((unique, 0x31500, 1)) goto (ram, 0x7ceea8, 1) |  | (ram, 0x7ceea8, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x7ceee8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 32 | 0x7ceee8 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x1000004d, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x1000004d, 2) | inferred |
| 33 | 0x7ceeec | (register, 0x108, 1) = int_notequal((register, 0x4040, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (register, 0x4040, 2), (const, 0x7e, 2) | inferred |
| 34 | 0x7ceef0 | if ((register, 0x108, 1)) goto (ram, 0x7ceea8, 1) |  | (ram, 0x7ceea8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7cef0c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 36 | 0x7cef0c | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7cee60\n0x7cee90"]
    BB1["Block 1\n0x7ceea8\n0x7ceeac"]
    BB2["Block 2\n0x7ceec0\n0x7ceec0"]
    BB3["Block 3\n0x7ceec4\n0x7ceec8"]
    BB4["Block 4\n0x7ceef8\n0x7cef0c"]
    BB5["Block 5\n0x7ceeb0\n0x7ceeb8"]
    BB6["Block 6\n0x7ceed0\n0x7ceed0"]
    BB7["Block 7\n0x7ceed4\n0x7ceed4"]
    BB8["Block 8\n0x7ceed8\n0x7ceee0"]
    BB9["Block 9\n0x7ceee4\n0x7ceee4"]
    BB10["Block 10\n0x7ceee8\n0x7ceee8"]
    BB11["Block 11\n0x7ceeec\n0x7ceef0"]
    BB12["Block 12\n0x7cee94\n0x7ceef4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cee60 | 0x7cee90 | 0 | 1 |
| 1 | 0x7ceea8 | 0x7ceeac | 4 | 2 |
| 2 | 0x7ceec0 | 0x7ceec0 | 1 | 2 |
| 3 | 0x7ceec4 | 0x7ceec8 | 1 | 2 |
| 4 | 0x7ceef8 | 0x7cef0c | 2 | 0 |
| 5 | 0x7ceeb0 | 0x7ceeb8 | 1 | 1 |
| 6 | 0x7ceed0 | 0x7ceed0 | 2 | 2 |
| 7 | 0x7ceed4 | 0x7ceed4 | 1 | 1 |
| 8 | 0x7ceed8 | 0x7ceee0 | 2 | 2 |
| 9 | 0x7ceee4 | 0x7ceee4 | 1 | 1 |
| 10 | 0x7ceee8 | 0x7ceee8 | 2 | 2 |
| 11 | 0x7ceeec | 0x7ceef0 | 1 | 2 |
| 12 | 0x7cee94 | 0x7ceef4 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7cee60\n0x7cee93"]
    BB1["Block 1\n0x7cee94\n0x7ceea7"]
    BB2["Block 2\n0x7ceea8\n0x7ceeaf"]
    BB3["Block 3\n0x7ceeb0\n0x7ceebb"]
    BB4["Block 4\n0x7ceebc\n0x7ceebf"]
    BB5["Block 5\n0x7ceec0\n0x7ceec3"]
    BB6["Block 6\n0x7ceec4\n0x7ceecb"]
    BB7["Block 7\n0x7ceecc\n0x7ceed3"]
    BB8["Block 8\n0x7ceed4\n0x7ceed7"]
    BB9["Block 9\n0x7ceed8\n0x7ceee3"]
    BB10["Block 10\n0x7ceee4\n0x7ceee7"]
    BB11["Block 11\n0x7ceee8\n0x7ceeeb"]
    BB12["Block 12\n0x7ceeec\n0x7ceef3"]
    BB13["Block 13\n0x7ceef4\n0x7ceef7"]
    BB14["Block 14\n0x7ceef8\n0x7cef0f"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cee60 | 0x7cee93 | 13 |
| 1 | 0x7cee94 | 0x7ceea7 | 5 |
| 2 | 0x7ceea8 | 0x7ceeaf | 2 |
| 3 | 0x7ceeb0 | 0x7ceebb | 3 |
| 4 | 0x7ceebc | 0x7ceebf | 1 |
| 5 | 0x7ceec0 | 0x7ceec3 | 1 |
| 6 | 0x7ceec4 | 0x7ceecb | 2 |
| 7 | 0x7ceecc | 0x7ceed3 | 2 |
| 8 | 0x7ceed4 | 0x7ceed7 | 1 |
| 9 | 0x7ceed8 | 0x7ceee3 | 3 |
| 10 | 0x7ceee4 | 0x7ceee7 | 1 |
| 11 | 0x7ceee8 | 0x7ceeeb | 1 |
| 12 | 0x7ceeec | 0x7ceef3 | 2 |
| 13 | 0x7ceef4 | 0x7ceef7 | 1 |
| 14 | 0x7ceef8 | 0x7cef0f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCharacters | GxtChar * |
| parameter | bUsingWithScriptValues | typedef bool8 uchar |
| parameter | bIncludeSpaces | typedef bool8 uchar |
| parameter | isAscii | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cec80, 8) |
| call_arg | callee: (ram, 0x7cc080, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetStringWidth["GetStringWidth"]
    GetStringWidth_caller["GetStringWidth"]
    GetStringWidth_caller --> GetStringWidth
    GetNextSpace_callee["GetNextSpace"]
    GetStringWidth -->|"call"| GetNextSpace_callee
    GetCharacterSize_callee["GetCharacterSize"]
    GetStringWidth -->|"call"| GetCharacterSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetStringWidth` | `CFont` | `0x32acd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNextSpace` | `CFont` | `0x7cec80` | `0x7cee7c` | No | No |  |
| `GetCharacterSize` | `CFont` | `0x7cc080` | `0x7cee9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946718` | — | — | DATA | No | Yes |
| `0x32acdc` | CFont::GetStringWidth | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886498` | — | — | INDIRECTION | No | Yes |
| `0x90a1a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CFont::GetStringWidth | CFont | WRITE | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

