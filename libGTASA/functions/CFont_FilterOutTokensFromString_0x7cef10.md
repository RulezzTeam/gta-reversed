# Function: `FilterOutTokensFromString`

> **Qualified Name:** `CFont::FilterOutTokensFromString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cef10` |
| **Signature** | `void FilterOutTokensFromString(GxtChar * String)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7cef10` .. `0x7cef93` |

## Function Metadata

**Comment:**

font.cpp:2222
DWARF DIE: 1230943
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cef10
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void FilterOutTokensFromString(GxtChar * String)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 * TYPE: int | int
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 */

/* font.cpp:2222
   DWARF DIE: 1230943
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::FilterOutTokensFromString(GxtChar *String)

{
  GxtChar GVar1;
  GxtChar *pGVar2;
  int iVar3;
  GxtChar *pGVar4;
  GxtChar *pGVar5;
  GxtChar local_210 [256];
  
                    /* Unresolved local var: GxtChar[256] buf@[DW_OP_fbreg: 0]
                       Unresolved local var: GxtChar * pCharacters@[???]
                       Unresolved local var: int32 i@[???] */
  pGVar5 = local_210;
                    /* Begin: inline GxtChar * GxtCharStrcpy(GxtChar * Dest, GxtChar * Src)
                       Unresolved local var: GxtChar * src@[DW_OP_reg0(x0)]
                       Unresolved local var: GxtChar * dest@[???] */
  GVar1 = *String;
  pGVar4 = String;
  pGVar2 = local_210;
  while (GVar1 != 0) {
    pGVar4 = pGVar4 + 1;
    *pGVar2 = GVar1;
    pGVar2 = pGVar2 + 1;
    GVar1 = *pGVar4;
  }
  *pGVar2 = 0;
  iVar3 = 0;
  while( true ) {
    while (GVar1 = *pGVar5, GVar1 == 0x7e) {
      do {
        pGVar4 = pGVar5;
        pGVar5 = pGVar4 + 1;
      } while (*pGVar5 != 0x7e);
      pGVar5 = pGVar4 + 2;
    }
    if (GVar1 == 0) break;
    String[iVar3] = GVar1;
    pGVar5 = pGVar5 + 1;
    iVar3 = iVar3 + 1;
  }
  String[iVar3] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cef14` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7cef14` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7cef18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x7cef1c` | **INT_NOTEQUAL** | `(unique, 0x1000006d, 1)` | `(unique, 0x1000006b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 4 | `0x7cef1c` | **CBRANCH** | `` | `(ram, 0x7cef38, 1), (unique, 0x1000006d, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7cef1c` | **MULTIEQUAL** | `(unique, 0x1000006b, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7cef1c` | **MULTIEQUAL** | `(unique, 0x1000006e, 8)` | `(unique, 0x100000a6, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7cef1c` | **MULTIEQUAL** | `(unique, 0x10000076, 8)` | `(unique, 0x100000ae, 8), (unique, 0x100000b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7cef1c` | **COPY** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x7cef1c` | **COPY** | `(unique, 0x100000ae, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 10 | `0x7cef24` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000006e, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7cef28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (unique, 0x1000006b, 2)` | Store value to memory address |
| 12 | `0x7cef28` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7cef2c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 14 | `0x7cef30` | **COPY** | `(unique, 0x100000b6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 15 | `0x7cef3c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7cef44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x7cef48` | **BRANCH** | `` | `(ram, 0x7cef50, 1)` | Unconditional jump to target address |
| 18 | `0x7cef48` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 19 | `0x7cef4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7cef50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 21 | `0x7cef50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7cef50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7cef54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 24 | `0x7cef58` | **CBRANCH** | `` | `(ram, 0x7cef74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7cef58` | **COPY** | `(unique, 0x10000086, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 26 | `0x7cef5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 27 | `0x7cef5c` | **CBRANCH** | `` | `(ram, 0x7cef84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7cef60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x7cef64` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x7cef64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 31 | `0x7cef64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7cef6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7cef70` | **BRANCH** | `` | `(ram, 0x7cef50, 1)` | Unconditional jump to target address |
| 34 | `0x7cef70` | **COPY** | `(unique, 0x100000a2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 35 | `0x7cef74` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 36 | `0x7cef74` | **MULTIEQUAL** | `(unique, 0x10000096, 8)` | `(unique, 0x10000086, 8), (unique, 0x1000008e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7cef74` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7cef74` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x10000096, 8)` | Direct copy/assignment of a value |
| 39 | `0x7cef78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 40 | `0x7cef7c` | **CBRANCH** | `` | `(ram, 0x7cef74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7cef7c` | **COPY** | `(unique, 0x1000008e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 42 | `0x7cef84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7cef84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x7cef84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7cef90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar4 | (unique, 0x1000006e, 8) | ? | — | 229 | 240 | 11 |
| pGVar4 | (unique, 0x100000a6, 8) | ? | — | 240 | 248 | 8 |
| pGVar4 | (register, 0x4048, 8) | ? | — | 23 | 240 | 217 |
| pGVar4 | (register, 0x4048, 8) | ? | — | 231 | 245 | 14 |
| iVar3 | (unique, 0x1000009e, 4) | ? | — | 204 | 246 | 42 |
| iVar3 | (unique, 0x100000a2, 4) | ? | — | 204 | 247 | 43 |
| iVar3 | (register, 0x4040, 4) | ? | — | 55 | 204 | 149 |
| pGVar2 | (unique, 0x10000076, 8) | ? | — | 20 | 241 | 221 |
| pGVar2 | (unique, 0x100000ae, 8) | ? | — | 241 | 249 | 8 |
| pGVar2 | (unique, 0x100000b6, 8) | ? | — | 241 | 250 | 9 |
| GVar1 | (unique, 0x4a500, 2) | ? | — | 5 | 238 | 233 |
| GVar1 | (unique, 0x4a500, 2) | ? | — | 37 | 64 | 27 |
| GVar1 | (unique, 0x4a700, 2) | ? | — | 23 | 238 | 215 |
| GVar1 | (unique, 0x1000006b, 2) | ? | — | 7 | 238 | 231 |
| String | (register, 0x4000, 8) | ? | — | 5 | 248 | 243 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| String | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pGVar4 | (unique, 0x1000006e, 8) | 0x7cef1c | PTRADD@0x7cef24 |
| iVar3 | (register, 0x4040, 4) | 0x7cef50 | MULTIEQUAL@0x7cef50, INT_SEXT@0x7cef84, INT_ADD@0x7cef60, INT_SEXT@0x7cef64 |
| pGVar2 | (unique, 0x10000076, 8) | 0x7cef1c | PTRADD@0x7cef28, STORE@0x7cef28, STORE@0x7cef44 |
| GVar1 | (unique, 0x1000006b, 2) | 0x7cef1c | INT_NOTEQUAL@0x7cef1c, STORE@0x7cef28 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cef10 | — |
| block_1 | BlockNode | B1 | 0x7cef1c | — |
| block_2 | BlockNode | B2 | 0x7cef28 | — |
| block_3 | BlockNode | B3 | 0x7cef3c | — |
| block_4 | BlockNode | B4 | 0x7cef50 | — |
| block_5 | BlockNode | B5 | 0x7cef74 | — |
| block_6 | BlockNode | B6 | 0x7cef4c | — |
| block_7 | BlockNode | B7 | 0x7cef5c | — |
| block_8 | BlockNode | B8 | 0x7cef84 | — |
| block_9 | BlockNode | B9 | 0x7cef60 | — |
| stmt_0 | StmtNode | assignment | 0x7cef14 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cef14 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7cef18 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cef1c | 3 |
| expr_7 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x1000006b, 2), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x7cef1c | 4 |
| expr_9 | ExprNode | None (ram, 0x7cef38, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cef1c | 5 |
| expr_11 | ExprNode | (unique, 0x1000006b, 2) (unique, 0x4a500, 2), (unique, 0x4a700, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cef1c | 6 |
| expr_13 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x100000a6, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cef1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000076, 8) (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cef1c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cef1c | 9 |
| expr_19 | ExprNode | (unique, 0x100000ae, 8) (register, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cef24 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x1000006e, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7cef28 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (unique, 0x1000006b, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cef28 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7cef2c | 13 |
| expr_27 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cef30 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cef3c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x7cef44 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x7cef48 | 17 |
| expr_35 | ExprNode | None (ram, 0x7cef50, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cef48 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009e, 4) (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cef4c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7cef50 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cef50 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_44 | StmtNode | assignment | 0x7cef50 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (regi... | — | — |
| stmt_46 | StmtNode | assignment | 0x7cef54 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x7e, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x7cef58 | 24 |
| expr_49 | ExprNode | None (ram, 0x7cef74, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cef58 | 25 |
| expr_51 | ExprNode | (unique, 0x10000086, 8) (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cef5c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x7cef5c | 27 |
| expr_55 | ExprNode | None (ram, 0x7cef84, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cef60 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cef64 | 29 |
| expr_59 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | store | 0x7cef64 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cef64 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cef6c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7cef70 | 33 |
| expr_67 | ExprNode | None (ram, 0x7cef50, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cef70 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | load | 0x7cef74 | 35 |
| expr_71 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cef74 | 36 |
| expr_73 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000086, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cef74 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cef74 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (unique, 0x10000096, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cef78 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4a700, 2), (const, 0x7e, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x7cef7c | 40 |
| expr_81 | ExprNode | None (ram, 0x7cef74, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cef7c | 41 |
| expr_83 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cef84 | 42 |
| expr_85 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | store | 0x7cef84 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cef84 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | return | 0x7cef90 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cef14 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | inferred |
| 1 | 0x7cef14 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | inferred |
| 2 | 0x7cef18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x7cef1c | (unique, 0x1000006d, 1) = int_notequal((unique, 0x1000006b, 2), (const, 0x0, 2)) | (unique, 0x1000006d, 1) | (unique, 0x1000006b, 2), (const, 0x0, 2) | inferred |
| 4 | 0x7cef1c | if ((unique, 0x1000006d, 1)) goto (ram, 0x7cef38, 1) |  | (ram, 0x7cef38, 1), (unique, 0x1000006d, 1) | inferred |
| 5 | 0x7cef1c | (unique, 0x1000006b, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a700, 2)) | (unique, 0x1000006b, 2) | (unique, 0x4a500, 2), (unique, 0x4a700, 2) | inferred |
| 6 | 0x7cef1c | (unique, 0x1000006e, 8) = phi((unique, 0x100000a6, 8), (register, 0x4048, 8)) | (unique, 0x1000006e, 8) | (unique, 0x100000a6, 8), (register, 0x4048, 8) | inferred |
| 7 | 0x7cef1c | (unique, 0x10000076, 8) = phi((unique, 0x100000ae, 8), (unique, 0x100000b6, 8)) | (unique, 0x10000076, 8) | (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | inferred |
| 8 | 0x7cef1c | (unique, 0x100000a6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7cef1c | (unique, 0x100000ae, 8) = copy((register, 0x8, 8)) | (unique, 0x100000ae, 8) | (register, 0x8, 8) | inferred |
| 10 | 0x7cef24 | (register, 0x4048, 8) = ptradd((unique, 0x1000006e, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (unique, 0x1000006e, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 11 | 0x7cef28 | *((unique, 0x10000076, 8)) = (unique, 0x1000006b, 2) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (unique, 0x1000006b, 2) | exact |
| 12 | 0x7cef28 | (register, 0x4050, 8) = ptradd((unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 13 | 0x7cef2c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 14 | 0x7cef30 | (unique, 0x100000b6, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000b6, 8) | (register, 0x4050, 8) | inferred |
| 15 | 0x7cef3c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x7cef44 | *((unique, 0x10000076, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 2) | exact |
| 17 | 0x7cef48 | branch((ram, 0x7cef50, 1)) |  | (ram, 0x7cef50, 1) | inferred |
| 18 | 0x7cef48 | (unique, 0x1000009e, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000009e, 4) | (register, 0x4040, 4) | inferred |
| 19 | 0x7cef4c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 20 | 0x7cef50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 21 | 0x7cef50 | (register, 0x4048, 8) = phi((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x7cef50 | (register, 0x4040, 4) = phi((unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (register, 0x4040... | inferred |
| 23 | 0x7cef54 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x7e, 2) | inferred |
| 24 | 0x7cef58 | if ((register, 0x108, 1)) goto (ram, 0x7cef74, 1) |  | (ram, 0x7cef74, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7cef58 | (unique, 0x10000086, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000086, 8) | (register, 0x4048, 8) | inferred |
| 26 | 0x7cef5c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 27 | 0x7cef5c | if ((unique, 0x31500, 1)) goto (ram, 0x7cef84, 1) |  | (ram, 0x7cef84, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x7cef60 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 29 | 0x7cef64 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 30 | 0x7cef64 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 31 | 0x7cef64 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 32 | 0x7cef6c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 33 | 0x7cef70 | branch((ram, 0x7cef50, 1)) |  | (ram, 0x7cef50, 1) | inferred |
| 34 | 0x7cef70 | (unique, 0x100000a2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a2, 4) | (unique, 0x22f00, 4) | inferred |
| 35 | 0x7cef74 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 36 | 0x7cef74 | (unique, 0x10000096, 8) = phi((unique, 0x10000086, 8), (unique, 0x1000008e, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000086, 8), (unique, 0x1000008e, 8) | inferred |
| 37 | 0x7cef74 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 38 | 0x7cef74 | (register, 0x4048, 8) = copy((unique, 0x10000096, 8)) | (register, 0x4048, 8) | (unique, 0x10000096, 8) | inferred |
| 39 | 0x7cef78 | (register, 0x108, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (const, 0x7e, 2) | inferred |
| 40 | 0x7cef7c | if ((register, 0x108, 1)) goto (ram, 0x7cef74, 1) |  | (ram, 0x7cef74, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7cef7c | (unique, 0x1000008e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000008e, 8) | (register, 0x4048, 8) | inferred |
| 42 | 0x7cef84 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 43 | 0x7cef84 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 44 | 0x7cef84 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 45 | 0x7cef90 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -528 | local_210 | undefined2 | local | 0 | 0 | 0 |
| -526 | local_20e | undefined2 | local | 0 | 0 | 0 |
| -524 | local_20c | undefined2 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7cef10\n0x7cef1c"]
    BB1["Block 1\n0x7cef1c\n0x7cef1c"]
    BB2["Block 2\n0x7cef28\n0x7cef30"]
    BB3["Block 3\n0x7cef3c\n0x7cef48"]
    BB4["Block 4\n0x7cef50\n0x7cef58"]
    BB5["Block 5\n0x7cef74\n0x7cef7c"]
    BB6["Block 6\n0x7cef4c\n0x7cef80"]
    BB7["Block 7\n0x7cef5c\n0x7cef5c"]
    BB8["Block 8\n0x7cef84\n0x7cef90"]
    BB9["Block 9\n0x7cef60\n0x7cef70"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cef10 | 0x7cef1c | 0 | 1 |
| 1 | 0x7cef1c | 0x7cef1c | 2 | 2 |
| 2 | 0x7cef28 | 0x7cef30 | 1 | 1 |
| 3 | 0x7cef3c | 0x7cef48 | 1 | 1 |
| 4 | 0x7cef50 | 0x7cef58 | 3 | 2 |
| 5 | 0x7cef74 | 0x7cef7c | 2 | 2 |
| 6 | 0x7cef4c | 0x7cef80 | 1 | 1 |
| 7 | 0x7cef5c | 0x7cef5c | 1 | 2 |
| 8 | 0x7cef84 | 0x7cef90 | 1 | 0 |
| 9 | 0x7cef60 | 0x7cef70 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7cef10\n0x7cef1f"]
    BB1["Block 1\n0x7cef20\n0x7cef27"]
    BB2["Block 2\n0x7cef28\n0x7cef33"]
    BB3["Block 3\n0x7cef34\n0x7cef37"]
    BB4["Block 4\n0x7cef38\n0x7cef3b"]
    BB5["Block 5\n0x7cef3c\n0x7cef4b"]
    BB6["Block 6\n0x7cef4c\n0x7cef4f"]
    BB7["Block 7\n0x7cef50\n0x7cef5b"]
    BB8["Block 8\n0x7cef5c\n0x7cef5f"]
    BB9["Block 9\n0x7cef60\n0x7cef73"]
    BB10["Block 10\n0x7cef74\n0x7cef7f"]
    BB11["Block 11\n0x7cef80\n0x7cef83"]
    BB12["Block 12\n0x7cef84\n0x7cef93"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB7
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cef10 | 0x7cef1f | 4 |
| 1 | 0x7cef20 | 0x7cef27 | 2 |
| 2 | 0x7cef28 | 0x7cef33 | 3 |
| 3 | 0x7cef34 | 0x7cef37 | 1 |
| 4 | 0x7cef38 | 0x7cef3b | 1 |
| 5 | 0x7cef3c | 0x7cef4b | 4 |
| 6 | 0x7cef4c | 0x7cef4f | 1 |
| 7 | 0x7cef50 | 0x7cef5b | 3 |
| 8 | 0x7cef5c | 0x7cef5f | 1 |
| 9 | 0x7cef60 | 0x7cef73 | 5 |
| 10 | 0x7cef74 | 0x7cef7f | 3 |
| 11 | 0x7cef80 | 0x7cef83 | 1 |
| 12 | 0x7cef84 | 0x7cef93 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | String | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000076, 8) |
| global_write | addr: (unique, 0x10000076, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FilterOutTokensFromString["FilterOutTokensFromString"]
    FilterOutTokensFromString_caller["FilterOutTokensFromString"]
    FilterOutTokensFromString_caller --> FilterOutTokensFromString
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FilterOutTokensFromString` | `CFont` | `0x32a280` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9461f0` | — | — | DATA | No | Yes |
| `0x32a28c` | CFont::FilterOutTokensFromString | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864a0` | — | — | INDIRECTION | No | Yes |
| `0x90a1c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CFont::FilterOutTokensFromString | CFont | WRITE | Yes | Yes |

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

