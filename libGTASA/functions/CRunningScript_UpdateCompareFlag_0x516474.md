# Function: `UpdateCompareFlag`

> **Qualified Name:** `CRunningScript::UpdateCompareFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516474` |
| **Signature** | `void UpdateCompareFlag(CRunningScript * this, Bool8 LatestResult)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x516474` .. `0x5164db` |

## Function Metadata

**Comment:**

script5.cpp:91
DWARF DIE: 6cbec7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateCompareFlag(CRunningScript * this, Bool8 LatestResult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x516474
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void UpdateCompareFlag(CRunningScript * this, Bool8 LatestResult)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ushort | ushort
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: byte | byte
 */

/* script5.cpp:91
   DWARF DIE: 6cbec7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateCompareFlag(CRunningScript * this, Bool8 LatestResult) */

void __thiscall CRunningScript::UpdateCompareFlag(CRunningScript *this,Bool8 LatestResult)

{
  ushort uVar1;
  byte bVar2;
  UInt16 UVar3;
  
  uVar1 = this->AndOrState;
  if (this->NotForLatestExpression != '\0') {
    LatestResult = LatestResult == '\0';
  }
  if (uVar1 != 0) {
    if (uVar1 < 9) {
      UVar3 = uVar1 - 1;
      bVar2 = this->CmpFlag & LatestResult;
    }
    else {
      if (7 < uVar1 - 0x15) {
        return;
      }
      UVar3 = 0;
      if (uVar1 != 0x15) {
        UVar3 = uVar1 - 1;
      }
      bVar2 = this->CmpFlag | LatestResult;
    }
    this->CmpFlag = bVar2;
    this->AndOrState = UVar3;
    return;
  }
  this->CmpFlag = LatestResult;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516474` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x516474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x516478` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x516478` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x51647c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x516484` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x516488` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x516488` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000005c, 1), (unique, 0x1000005d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x516488` | **COPY** | `(unique, 0x1000005c, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 9 | `0x516488` | **COPY** | `(unique, 0x1000005d, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 10 | `0x51648c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x51648c` | **CBRANCH** | `` | `(ram, 0x5164a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x516490` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x516494` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 14 | `0x516494` | **CBRANCH** | `` | `(ram, 0x5164b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x516498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x516498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x51649c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 18 | `0x5164a0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x3b200, 1)` | Bitwise AND |
| 19 | `0x5164a4` | **BRANCH** | `` | `(ram, 0x5164d0, 1)` | Unconditional jump to target address |
| 20 | `0x5164a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 21 | `0x5164a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5164ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x5164b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x15, 4)` | Integer subtraction |
| 24 | `0x5164b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 25 | `0x5164b8` | **CBRANCH** | `` | `(ram, 0x5164d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5164bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x5164bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5164c0` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 29 | `0x5164c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 30 | `0x5164c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5164c8` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 32 | `0x5164c8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000005e, 2), (unique, 0x10000060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5164c8` | **COPY** | `(unique, 0x1000005e, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 34 | `0x5164c8` | **COPY** | `(unique, 0x10000060, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 35 | `0x5164cc` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x3b200, 1)` | Bitwise OR |
| 36 | `0x5164d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 37 | `0x5164d0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5164d0` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5164d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5164d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 41 | `0x5164d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5164d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x5164d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| LatestResult | (unique, 0x3b200, 1) | ? | — | 98 | 199 | 101 |
| LatestResult | (unique, 0x1000005c, 1) | ? | — | 188 | 247 | 59 |
| LatestResult | (unique, 0x1000005d, 1) | ? | — | 188 | 248 | 60 |
| LatestResult | (register, 0x4008, 1) | ? | — | 8 | 247 | 239 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 4 | 229 | 225 |
| this | (register, 0x4000, 8) | ? | — | 239 | 245 | 6 |
| UVar3 | (unique, 0x3b200, 2) | ? | — | 226 | 232 | 6 |
| UVar3 | (unique, 0x78c00, 2) | ? | — | 226 | 229 | 3 |
| UVar3 | (unique, 0x1000005e, 2) | ? | — | 232 | 249 | 17 |
| UVar3 | (unique, 0x10000060, 2) | ? | — | 232 | 250 | 18 |
| UVar3 | (register, 0x4048, 2) | ? | — | 56 | 226 | 170 |
| bVar2 | (unique, 0x24900, 1) | ? | — | 193 | 195 | 2 |
| bVar2 | (unique, 0x5a100, 1) | ? | — | 195 | 199 | 4 |
| bVar2 | (register, 0x4040, 1) | ? | — | 53 | 195 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| LatestResult | typedef Bool8 uchar | 4 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| LatestResult | (unique, 0x3b200, 1) | 0x516488 | STORE@0x5164a8, INT_OR@0x5164cc, INT_AND@0x5164a0 |
| UVar3 | (unique, 0x3b200, 2) | 0x5164c8 | MULTIEQUAL@0x5164d0 |
| UVar3 | (register, 0x4048, 2) | 0x5164d0 | STORE@0x5164d4 |
| bVar2 | (register, 0x4040, 1) | 0x5164d0 | STORE@0x5164d0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 39

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x516474 | — |
| block_1 | BlockNode | B1 | 0x516488 | — |
| block_2 | BlockNode | B2 | 0x516488 | — |
| block_3 | BlockNode | B3 | 0x5164a8 | — |
| block_4 | BlockNode | B4 | 0x516490 | — |
| block_5 | BlockNode | B5 | 0x5164b0 | — |
| block_6 | BlockNode | B6 | 0x5164d8 | — |
| block_7 | BlockNode | B7 | 0x5164bc | — |
| block_8 | BlockNode | B8 | 0x5164c8 | — |
| block_9 | BlockNode | B9 | 0x5164c8 | — |
| block_10 | BlockNode | B10 | 0x516498 | — |
| block_11 | BlockNode | B11 | 0x5164d0 | — |
| stmt_0 | StmtNode | load | 0x516474 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x516474 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_4 | StmtNode | load | 0x516478 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x516478 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x51647c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x516484 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x516488 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x516488 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000005c, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x516488 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005c, 1) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x516488 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005d, 1) (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x51648c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x51648c | 11 |
| expr_23 | ExprNode | None (ram, 0x5164a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x516490 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x516494 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x516494 | 14 |
| expr_29 | ExprNode | None (ram, 0x5164b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x516498 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x516498 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x51649c | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5164a0 | 18 |
| expr_37 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x3b200, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5164a4 | 19 |
| expr_39 | ExprNode | None (ram, 0x5164d0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x5164a8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5164a8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5164ac | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5164b0 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x15, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5164b8 | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5164b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x5164d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5164bc | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5164bc | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5164c0 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x5164c4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x15, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5164c8 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5164c8 | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5164c8 | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000005e, 2), (unique, 0x10000060, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x5164c8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005e, 2) (unique, 0x3b200, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5164c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000060, 2) (unique, 0x78c00, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x5164cc | 35 |
| expr_71 | ExprNode | (unique, 0x5a100, 1) (unique, 0x4a100, 1), (unique, 0x3b200, 1) | — | — |
| stmt_72 | StmtNode | store | 0x5164d0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5164d0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 1) (unique, 0x24900, 1), (unique, 0x5a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5164d0 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 2) (unique, 0x78c00, 2), (unique, 0x3b200, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5164d0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5164d4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x5164d4 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_84 | StmtNode | return | 0x5164d8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x5164d8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x516474 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x516474 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 2 | 0x516478 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x516478 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 4 | 0x51647c | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 5 | 0x516484 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x516488 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x516488 | (unique, 0x3b200, 1) = phi((unique, 0x1000005c, 1), (unique, 0x1000005d, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000005c, 1), (unique, 0x1000005d, 1) | inferred |
| 8 | 0x516488 | (unique, 0x1000005c, 1) = copy((register, 0x4008, 1)) | (unique, 0x1000005c, 1) | (register, 0x4008, 1) | inferred |
| 9 | 0x516488 | (unique, 0x1000005d, 1) = copy((register, 0x108, 1)) | (unique, 0x1000005d, 1) | (register, 0x108, 1) | inferred |
| 10 | 0x51648c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 11 | 0x51648c | if ((unique, 0x31500, 1)) goto (ram, 0x5164a8, 1) |  | (ram, 0x5164a8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x516490 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x516494 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 14 | 0x516494 | if ((unique, 0x1d00, 1)) goto (ram, 0x5164b0, 1) |  | (ram, 0x5164b0, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x516498 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x516498 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 17 | 0x51649c | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 18 | 0x5164a0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x3b200, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x3b200, 1) | inferred |
| 19 | 0x5164a4 | branch((ram, 0x5164d0, 1)) |  | (ram, 0x5164d0, 1) | inferred |
| 20 | 0x5164a8 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 21 | 0x5164a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 22 | 0x5164ac | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x5164b0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x15, 4) | exact |
| 24 | 0x5164b8 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 25 | 0x5164b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5164d8, 1) |  | (ram, 0x5164d8, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x5164bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x5164bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 28 | 0x5164c0 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 29 | 0x5164c4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x15, 4) | inferred |
| 30 | 0x5164c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5164c8 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 32 | 0x5164c8 | (unique, 0x3b200, 2) = phi((unique, 0x1000005e, 2), (unique, 0x10000060, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000005e, 2), (unique, 0x10000060, 2) | inferred |
| 33 | 0x5164c8 | (unique, 0x1000005e, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000005e, 2) | (unique, 0x3b200, 2) | inferred |
| 34 | 0x5164c8 | (unique, 0x10000060, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x10000060, 2) | (unique, 0x78c00, 2) | inferred |
| 35 | 0x5164cc | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x3b200, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x3b200, 1) | inferred |
| 36 | 0x5164d0 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 37 | 0x5164d0 | (register, 0x4040, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4040, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 38 | 0x5164d0 | (register, 0x4048, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4048, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 39 | 0x5164d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 40 | 0x5164d4 | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 41 | 0x5164d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 42 | 0x5164d8 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x5164d8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x516474\n0x516488"]
    BB1["Block 1\n0x516488\n0x516488"]
    BB2["Block 2\n0x516488\n0x51648c"]
    BB3["Block 3\n0x5164a8\n0x5164ac"]
    BB4["Block 4\n0x516490\n0x516494"]
    BB5["Block 5\n0x5164b0\n0x5164b8"]
    BB6["Block 6\n0x5164d8\n0x5164d8"]
    BB7["Block 7\n0x5164bc\n0x5164c8"]
    BB8["Block 8\n0x5164c8\n0x5164c8"]
    BB9["Block 9\n0x5164c8\n0x5164cc"]
    BB10["Block 10\n0x516498\n0x5164a4"]
    BB11["Block 11\n0x5164d0\n0x5164d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516474 | 0x516488 | 0 | 2 |
| 1 | 0x516488 | 0x516488 | 1 | 1 |
| 2 | 0x516488 | 0x51648c | 2 | 2 |
| 3 | 0x5164a8 | 0x5164ac | 1 | 0 |
| 4 | 0x516490 | 0x516494 | 1 | 2 |
| 5 | 0x5164b0 | 0x5164b8 | 1 | 2 |
| 6 | 0x5164d8 | 0x5164d8 | 1 | 0 |
| 7 | 0x5164bc | 0x5164c8 | 1 | 2 |
| 8 | 0x5164c8 | 0x5164c8 | 1 | 1 |
| 9 | 0x5164c8 | 0x5164cc | 2 | 1 |
| 10 | 0x516498 | 0x5164a4 | 1 | 1 |
| 11 | 0x5164d0 | 0x5164d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x516474\n0x51648f"]
    BB1["Block 1\n0x516490\n0x516497"]
    BB2["Block 2\n0x516498\n0x5164a7"]
    BB3["Block 3\n0x5164a8\n0x5164af"]
    BB4["Block 4\n0x5164b0\n0x5164bb"]
    BB5["Block 5\n0x5164bc\n0x5164cf"]
    BB6["Block 6\n0x5164d0\n0x5164d7"]
    BB7["Block 7\n0x5164d8\n0x5164db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x516474 | 0x51648f | 7 |
| 1 | 0x516490 | 0x516497 | 2 |
| 2 | 0x516498 | 0x5164a7 | 4 |
| 3 | 0x5164a8 | 0x5164af | 2 |
| 4 | 0x5164b0 | 0x5164bb | 3 |
| 5 | 0x5164bc | 0x5164cf | 5 |
| 6 | 0x5164d0 | 0x5164d7 | 2 |
| 7 | 0x5164d8 | 0x5164db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | LatestResult | typedef Bool8 uchar |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCompareFlag["UpdateCompareFlag"]
    UpdateCompareFlag_caller["UpdateCompareFlag"]
    UpdateCompareFlag_caller --> UpdateCompareFlag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949610` | — | — | DATA | No | Yes |
| `0x330acc` | CRunningScript::UpdateCompareFlag | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872df8` | — | — | INDIRECTION | No | Yes |
| `0x8b9c08` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

