# Function: `CanPlayerStartAGangWarHere`

> **Qualified Name:** `CGangWars::CanPlayerStartAGangWarHere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d01e8` |
| **Signature** | `bool CanPlayerStartAGangWarHere(CZoneInfo * pZoneToTest)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4d01e8` .. `0x4d0293` |

## Function Metadata

**Comment:**

gangwars.cpp:1695
DWARF DIE: 56c83f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d01e8
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool CanPlayerStartAGangWarHere(CZoneInfo * pZoneToTest)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CZoneInfo * | CZoneInfo
 */

/* gangwars.cpp:1695
   DWARF DIE: 56c83f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGangWars::CanPlayerStartAGangWarHere(CZoneInfo *pZoneToTest)

{
  long lVar1;
  
  if (bTrainingMission) {
    return CTheZones::ZoneInfoArray + ZoneInfoForTraining == pZoneToTest;
  }
  if (NumSpecificZones != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    if (NumSpecificZones < 1) {
      return false;
    }
    lVar1 = 0;
    while (CTheZones::ZoneInfoArray +
           CTheZones::NavigationZoneArray[aSpecificZones[lVar1]].ZoneInfoIndex != pZoneToTest) {
      lVar1 = lVar1 + 1;
      if (NumSpecificZones <= lVar1) {
        return false;
      }
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d01f4` | **CBRANCH** | `` | `(ram, 0x4d0220, 1), (ram, 0xa82509, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4d0204` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95f838, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4d0210` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d0210` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4d0214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 5 | `0x4d021c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x4d021c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 7 | `0x4d021c` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 8 | `0x4d021c` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 9 | `0x4d021c` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 10 | `0x4d0228` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa8252c, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4d022c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa8252c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x4d022c` | **CBRANCH** | `` | `(ram, 0x4d0284, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4d0234` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xa8252c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 14 | `0x4d0234` | **CBRANCH** | `` | `(ram, 0x4d028c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4d0250` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4d0254` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x4d0254` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4d0254` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d0254` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xa82530, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4d0254` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4d025c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x4d025c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4d025c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d025c` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000038, 8), (register, 0x4068, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4d025c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000078, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4d0264` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4d0264` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000050, 8), (register, 0x4068, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4d0268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4d026c` | **CBRANCH** | `` | `(ram, 0x4d0284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4d0270` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x4d0278` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 32 | `0x4d0278` | **CBRANCH** | `` | `(ram, 0x4d0254, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4d0280` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x4d0280` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x4d0280` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 36 | `0x4d0280` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 37 | `0x4d0280` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 38 | `0x4d0288` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x4d0288` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x4d0288` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 41 | `0x4d0288` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 42 | `0x4d0288` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 43 | `0x4d0290` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x4d0290` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x4d0290` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 46 | `0x4d0290` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 47 | `0x4d0290` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 119 | 199 | 80 |
| lVar1 | (register, 0x4048, 8) | ? | — | 119 | 237 | 118 |
| lVar1 | (register, 0x4048, 8) | ? | — | 73 | 199 | 126 |
| pZoneToTest | (register, 0x4000, 8) | ? | — | 36 | 110 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pZoneToTest | CZoneInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x4d0254 | PTRADD@0x4d0254, INT_ADD@0x4d0270 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d01e8 | — |
| block_1 | BlockNode | B1 | 0x4d0220 | — |
| block_2 | BlockNode | B2 | 0x4d0230 | — |
| block_3 | BlockNode | B3 | 0x4d028c | — |
| block_4 | BlockNode | B4 | 0x4d0238 | — |
| block_5 | BlockNode | B5 | 0x4d0254 | — |
| block_6 | BlockNode | B6 | 0x4d0284 | — |
| block_7 | BlockNode | B7 | 0x4d0270 | — |
| block_8 | BlockNode | B8 | 0x4d027c | — |
| block_9 | BlockNode | B9 | 0x4d01f8 | — |
| stmt_0 | StmtNode | branch | 0x4d01f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x4d0220, 1), (ram, 0xa82509, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d0204 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x95f838, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d0210 | 2 |
| expr_5 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d0210 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000048, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_8 | StmtNode | assignment | 0x4d0214 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x4d021c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d021c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d021c | 7 |
| expr_15 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d021c | 8 |
| expr_17 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d021c | 9 |
| expr_19 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d0228 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (ram, 0xa8252c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d022c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0xa8252c, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4d022c | 12 |
| expr_25 | ExprNode | None (ram, 0x4d0284, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d0234 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (ram, 0xa8252c, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4d0234 | 14 |
| expr_29 | ExprNode | None (ram, 0x4d028c, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d0250 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4d0254 | 16 |
| expr_33 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d0254 | 17 |
| expr_35 | ExprNode | (register, 0x4068, 8) (unique, 0x4d100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d0254 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d0254 | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xa82530, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d0254 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x4d025c | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d025c | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d025c | 23 |
| expr_47 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d025c | 24 |
| expr_49 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000038, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x4d025c | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000078, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d0264 | 26 |
| expr_53 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d0264 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000050, 8), (register, 0x4068, 8), (const, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x4d0268 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4d026c | 29 |
| expr_59 | ExprNode | None (ram, 0x4d0284, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d0270 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d0278 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4d0278 | 32 |
| expr_65 | ExprNode | None (ram, 0x4d0254, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | return | 0x4d0280 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d0280 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d0280 | 35 |
| expr_71 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d0280 | 36 |
| expr_73 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d0280 | 37 |
| expr_75 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4) | — | — |
| stmt_76 | StmtNode | return | 0x4d0288 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d0288 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d0288 | 40 |
| expr_81 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d0288 | 41 |
| expr_83 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d0288 | 42 |
| expr_85 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4) | — | — |
| stmt_86 | StmtNode | return | 0x4d0290 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d0290 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d0290 | 45 |
| expr_91 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d0290 | 46 |
| expr_93 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d0290 | 47 |
| expr_95 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d01f4 | if ((ram, 0xa82509, 1)) goto (ram, 0x4d0220, 1) |  | (ram, 0x4d0220, 1), (ram, 0xa82509, 1) | inferred |
| 1 | 0x4d0204 | (register, 0x4040, 8) = int_sext((ram, 0x95f838, 4)) | (register, 0x4040, 8) | (ram, 0x95f838, 4) | inferred |
| 2 | 0x4d0210 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 3 | 0x4d0210 | (unique, 0x24100, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 4 | 0x4d0214 | (register, 0x108, 1) = int_equal((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x4d021c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x4d021c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 7 | 0x4d021c | (ram, 0x95f838, 4) = copy((ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4) | inferred |
| 8 | 0x4d021c | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 9 | 0x4d021c | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |
| 10 | 0x4d0228 | (register, 0x4040, 8) = int_sext((ram, 0xa8252c, 4)) | (register, 0x4040, 8) | (ram, 0xa8252c, 4) | inferred |
| 11 | 0x4d022c | (unique, 0x31500, 1) = int_notequal((ram, 0xa8252c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa8252c, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4d022c | if ((unique, 0x31500, 1)) goto (ram, 0x4d0284, 1) |  | (ram, 0x4d0284, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4d0234 | (unique, 0x2400, 1) = int_sless((ram, 0xa8252c, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xa8252c, 4), (const, 0x1, 4) | inferred |
| 14 | 0x4d0234 | if ((unique, 0x2400, 1)) goto (ram, 0x4d028c, 1) |  | (ram, 0x4d028c, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x4d0250 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4d0254 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x4d0254 | (register, 0x4068, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4068, 8) | (unique, 0x4d100, 4) | inferred |
| 18 | 0x4d0254 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x4d0254 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xa82530, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xa82530, 8) | inferred |
| 20 | 0x4d0254 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4d025c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x4d025c | (register, 0x4068, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 8) | (unique, 0x4a500, 2) | inferred |
| 23 | 0x4d025c | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 24 | 0x4d025c | (unique, 0x10000078, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4068, 8), (const, 0x20, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000038, 8), (register, 0x4068, 8), (const, 0x20, 8) | inferred |
| 25 | 0x4d025c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000078, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x4d0264 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 27 | 0x4d0264 | (unique, 0x24100, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4068, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x10000050, 8), (register, 0x4068, 8), (const, 0x11, 8) | inferred |
| 28 | 0x4d0268 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x4d026c | if ((register, 0x108, 1)) goto (ram, 0x4d0284, 1) |  | (ram, 0x4d0284, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4d0270 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 31 | 0x4d0278 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x4d0278 | if ((unique, 0x2400, 1)) goto (ram, 0x4d0254, 1) |  | (ram, 0x4d0254, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x4d0280 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x4d0280 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x4d0280 | (ram, 0x95f838, 4) = copy((ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4) | inferred |
| 36 | 0x4d0280 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 37 | 0x4d0280 | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |
| 38 | 0x4d0288 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x4d0288 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x4d0288 | (ram, 0x95f838, 4) = copy((ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4) | inferred |
| 41 | 0x4d0288 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 42 | 0x4d0288 | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |
| 43 | 0x4d0290 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x4d0290 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x4d0290 | (ram, 0x95f838, 4) = copy((ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4) | inferred |
| 46 | 0x4d0290 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 47 | 0x4d0290 | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4d01e8\n0x4d01f4"]
    BB1["Block 1\n0x4d0220\n0x4d022c"]
    BB2["Block 2\n0x4d0230\n0x4d0234"]
    BB3["Block 3\n0x4d028c\n0x4d0290"]
    BB4["Block 4\n0x4d0238\n0x4d0250"]
    BB5["Block 5\n0x4d0254\n0x4d026c"]
    BB6["Block 6\n0x4d0284\n0x4d0288"]
    BB7["Block 7\n0x4d0270\n0x4d0278"]
    BB8["Block 8\n0x4d027c\n0x4d0280"]
    BB9["Block 9\n0x4d01f8\n0x4d021c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB5
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d01e8 | 0x4d01f4 | 0 | 2 |
| 1 | 0x4d0220 | 0x4d022c | 1 | 2 |
| 2 | 0x4d0230 | 0x4d0234 | 1 | 2 |
| 3 | 0x4d028c | 0x4d0290 | 1 | 0 |
| 4 | 0x4d0238 | 0x4d0250 | 1 | 1 |
| 5 | 0x4d0254 | 0x4d026c | 2 | 2 |
| 6 | 0x4d0284 | 0x4d0288 | 2 | 0 |
| 7 | 0x4d0270 | 0x4d0278 | 1 | 2 |
| 8 | 0x4d027c | 0x4d0280 | 1 | 0 |
| 9 | 0x4d01f8 | 0x4d021c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4d01e8\n0x4d01f7"]
    BB1["Block 1\n0x4d01f8\n0x4d021f"]
    BB2["Block 2\n0x4d0220\n0x4d022f"]
    BB3["Block 3\n0x4d0230\n0x4d0237"]
    BB4["Block 4\n0x4d0238\n0x4d0253"]
    BB5["Block 5\n0x4d0254\n0x4d026f"]
    BB6["Block 6\n0x4d0270\n0x4d027b"]
    BB7["Block 7\n0x4d027c\n0x4d0283"]
    BB8["Block 8\n0x4d0284\n0x4d028b"]
    BB9["Block 9\n0x4d028c\n0x4d0293"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d01e8 | 0x4d01f7 | 4 |
| 1 | 0x4d01f8 | 0x4d021f | 10 |
| 2 | 0x4d0220 | 0x4d022f | 4 |
| 3 | 0x4d0230 | 0x4d0237 | 2 |
| 4 | 0x4d0238 | 0x4d0253 | 7 |
| 5 | 0x4d0254 | 0x4d026f | 7 |
| 6 | 0x4d0270 | 0x4d027b | 3 |
| 7 | 0x4d027c | 0x4d0283 | 2 |
| 8 | 0x4d0284 | 0x4d028b | 2 |
| 9 | 0x4d028c | 0x4d0293 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pZoneToTest | CZoneInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPlayerStartAGangWarHere["CanPlayerStartAGangWarHere"]
    CanPlayerStartAGangWarHere_caller["CanPlayerStartAGangWarHere"]
    CanPlayerStartAGangWarHere_caller --> CanPlayerStartAGangWarHere
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPlayerStartAGangWarHere` | `CGangWars` | `0x326250` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9441d8` | — | — | DATA | No | Yes |
| `0x32625c` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871de8` | — | — | INDIRECTION | No | Yes |
| `0x8b5708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGangWars::CanPlayerStartAGangWarHere | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

