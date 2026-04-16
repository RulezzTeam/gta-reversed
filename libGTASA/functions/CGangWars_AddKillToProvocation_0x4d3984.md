# Function: `AddKillToProvocation`

> **Qualified Name:** `CGangWars::AddKillToProvocation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3984` |
| **Signature** | `void AddKillToProvocation(Int32 PedType)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x4d3984` .. `0x4d3a4f` |

## Function Metadata

**Comment:**

gangwars.cpp:593
DWARF DIE: 57416c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3984
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void AddKillToProvocation(Int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* gangwars.cpp:593
   DWARF DIE: 57416c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::AddKillToProvocation(Int32 PedType)

{
  Bool8 BVar1;
  long lVar2;
  
  if (((bCanTriggerGangWarWhenOnAMission) ||
      (BVar1 = CTheScripts::IsPlayerOnAMission(), BVar1 == '\0')) &&
     ((PedType == 9 || (PedType == 7)))) {
    if (NumSpecificZones == 0) {
LAB_004d3a2c:
      Provocation = Provocation + 1.0;
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
      if (0 < NumSpecificZones) {
        lVar2 = 0;
        do {
          if (*(char *)((ulong)CTheZones::NavigationZoneArray[aSpecificZones[lVar2]].ZoneInfoIndex *
                        0x11 + (long)PedType + 0xd1bff5) != '\0') goto LAB_004d3a2c;
          lVar2 = lVar2 + 1;
        } while (lVar2 < NumSpecificZones);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d39a0` | **CBRANCH** | `` | `(ram, 0x4d3a1c, 1), (ram, 0xa82525, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4d39a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 2 | `0x4d39a4` | **MULTIEQUAL** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (ram, 0xa82525, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4d39a4` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4d39a4` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4d39a8` | **CBRANCH** | `` | `(ram, 0x4d39b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4d39ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 7 | `0x4d39b0` | **CBRANCH** | `` | `(ram, 0x4d3a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4d39bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa8252c, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4d39c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa8252c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x4d39c0` | **CBRANCH** | `` | `(ram, 0x4d3a2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4d39c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa8252c, 4)` | Signed integer less-than (<) |
| 12 | `0x4d39c8` | **CBRANCH** | `` | `(ram, 0x4d3a44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4d39e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4d39e8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x4d39ec` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xd1bff5, 8)` | Integer addition |
| 16 | `0x4d39f0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x4d39f0` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4d39f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d39f0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xa82530, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4d39f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4d39f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x4d39f8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4d39f8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d39f8` | **PTRADD** | `(unique, 0x10000057, 8)` | `(unique, 0x10000037, 8), (register, 0x4070, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4d39f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000057, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4d39fc` | **INT_MULT** | `(unique, 0x10000025, 8)` | `(register, 0x4070, 8), (const, 0x11, 8)` | Integer multiplication |
| 27 | `0x4d3a04` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000025, 8), (register, 0x4060, 8)` | Integer addition |
| 28 | `0x4d3a04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x4d3a04` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 30 | `0x4d3a08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x4d3a08` | **CBRANCH** | `` | `(ram, 0x4d3a2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4d3a0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x4d3a14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 34 | `0x4d3a14` | **CBRANCH** | `` | `(ram, 0x4d39f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4d3a1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 36 | `0x4d3a1c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4d3a1c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4d3a1c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4d3a24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x4d3a24` | **CBRANCH** | `` | `(ram, 0x4d3a44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4d3a3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xa82550, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 42 | `0x4d3a44` | **MULTIEQUAL** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4d3a44` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4d3a44` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (register, 0x5000, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4d3a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x4d3a4c` | **COPY** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1)` | Direct copy/assignment of a value |
| 47 | `0x4d3a4c` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 48 | `0x4d3a4c` | **COPY** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 172 | 175 | 3 |
| PedType | (register, 0x4000, 4) | ? | — | 30 | 77 | 47 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 123 | 313 | 190 |
| lVar2 | (register, 0x4048, 8) | ? | — | 123 | 411 | 288 |
| lVar2 | (register, 0x4048, 8) | ? | — | 78 | 313 | 235 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedType | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x4d39f0 | PTRADD@0x4d39f0, INT_ADD@0x4d3a0c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3984 | — |
| block_1 | BlockNode | B1 | 0x4d3a1c | — |
| block_2 | BlockNode | B2 | 0x4d39a4 | — |
| block_3 | BlockNode | B3 | 0x4d39ac | — |
| block_4 | BlockNode | B4 | 0x4d39b4 | — |
| block_5 | BlockNode | B5 | 0x4d39c4 | — |
| block_6 | BlockNode | B6 | 0x4d39cc | — |
| block_7 | BlockNode | B7 | 0x4d39f0 | — |
| block_8 | BlockNode | B8 | 0x4d3a2c | — |
| block_9 | BlockNode | B9 | 0x4d3a0c | — |
| block_10 | BlockNode | B10 | 0x4d3a44 | — |
| stmt_0 | StmtNode | branch | 0x4d39a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x4d3a1c, 1), (ram, 0xa82525, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d39a4 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d39a4 | 2 |
| expr_5 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (ram, 0xa82525, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d39a4 | 3 |
| expr_7 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (ram, 0xa8252c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d39a4 | 4 |
| expr_9 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (ram, 0xa82550, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d39a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d39b4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d39ac | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4d39b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x4d3a44, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d39bc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0xa8252c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d39c0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xa8252c, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4d39c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4d3a2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d39c8 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa8252c, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4d39c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4d3a44, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d39e4 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d39e8 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d39ec | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xd1bff5, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4d39f0 | 16 |
| expr_33 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d39f0 | 17 |
| expr_35 | ExprNode | (register, 0x4070, 8) (unique, 0x4d100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d39f0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d39f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xa82530, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d39f0 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x4d39f8 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d39f8 | 22 |
| expr_45 | ExprNode | (register, 0x4070, 8) (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d39f8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d39f8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000037, 8), (register, 0x4070, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x4d39f8 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000057, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d39fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000025, 8) (register, 0x4070, 8), (const, 0x11, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d3a04 | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000025, 8), (register, 0x4060, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4d3a04 | 28 |
| expr_57 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d3a04 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000069, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d3a08 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4d3a08 | 31 |
| expr_63 | ExprNode | None (ram, 0x4d3a2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d3a0c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d3a14 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4d3a14 | 34 |
| expr_69 | ExprNode | None (ram, 0x4d39f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | call | 0x4d3a1c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d3a1c | 36 |
| expr_73 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0xac, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d3a1c | 37 |
| expr_75 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (const, 0xac, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d3a1c | 38 |
| expr_77 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0xac, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d3a24 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4d3a24 | 40 |
| expr_81 | ExprNode | None (ram, 0x4d3a44, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d3a3c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0xa82550, 4), (const, 0x3f800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d3a44 | 42 |
| expr_85 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa82525, 1)... | — | — |
| stmt_86 | StmtNode | assignment | 0x4d3a44 | 43 |
| expr_87 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4)... | — | — |
| stmt_88 | StmtNode | assignment | 0x4d3a44 | 44 |
| expr_89 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (ram, 0xa82550, 4), (register, 0x5000,... | — | — |
| stmt_90 | StmtNode | return | 0x4d3a4c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d3a4c | 46 |
| expr_93 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d3a4c | 47 |
| expr_95 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d3a4c | 48 |
| expr_97 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d39a0 | if ((ram, 0xa82525, 1)) goto (ram, 0x4d3a1c, 1) |  | (ram, 0x4d3a1c, 1), (ram, 0xa82525, 1) | inferred |
| 1 | 0x4d39a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 2 | 0x4d39a4 | (ram, 0xa82525, 1) = phi((ram, 0xa82525, 1), (ram, 0xa82525, 1)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (ram, 0xa82525, 1) | inferred |
| 3 | 0x4d39a4 | (ram, 0xa8252c, 4) = phi((ram, 0xa8252c, 4), (ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (ram, 0xa8252c, 4) | inferred |
| 4 | 0x4d39a4 | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (ram, 0xa82550, 4) | inferred |
| 5 | 0x4d39a8 | if ((register, 0x108, 1)) goto (ram, 0x4d39b4, 1) |  | (ram, 0x4d39b4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4d39ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 7 | 0x4d39b0 | if ((register, 0x108, 1)) goto (ram, 0x4d3a44, 1) |  | (ram, 0x4d3a44, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4d39bc | (register, 0x4040, 8) = int_sext((ram, 0xa8252c, 4)) | (register, 0x4040, 8) | (ram, 0xa8252c, 4) | inferred |
| 9 | 0x4d39c0 | (unique, 0x31500, 1) = int_equal((ram, 0xa8252c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa8252c, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4d39c0 | if ((unique, 0x31500, 1)) goto (ram, 0x4d3a2c, 1) |  | (ram, 0x4d3a2c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4d39c8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa8252c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa8252c, 4) | inferred |
| 12 | 0x4d39c8 | if ((unique, 0x2400, 1)) goto (ram, 0x4d3a44, 1) |  | (ram, 0x4d3a44, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x4d39e4 | (register, 0x4060, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4060, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x4d39e8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x4d39ec | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xd1bff5, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xd1bff5, 8) | exact |
| 16 | 0x4d39f0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x4d39f0 | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 18 | 0x4d39f0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x4d39f0 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xa82530, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xa82530, 8) | inferred |
| 20 | 0x4d39f0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4d39f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x4d39f8 | (register, 0x4070, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 8) | (unique, 0x4a500, 2) | inferred |
| 23 | 0x4d39f8 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 24 | 0x4d39f8 | (unique, 0x10000057, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4070, 8), (const, 0x20, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000037, 8), (register, 0x4070, 8), (const, 0x20, 8) | inferred |
| 25 | 0x4d39f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000057, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x4d39fc | (unique, 0x10000025, 8) = int_mult((register, 0x4070, 8), (const, 0x11, 8)) | (unique, 0x10000025, 8) | (register, 0x4070, 8), (const, 0x11, 8) | inferred |
| 27 | 0x4d3a04 | (unique, 0x10000069, 8) = (unique, 0x10000025, 8) + (register, 0x4060, 8) | (unique, 0x10000069, 8) | (unique, 0x10000025, 8), (register, 0x4060, 8) | exact |
| 28 | 0x4d3a04 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x4d3a04 | (unique, 0xe300, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xe300, 8) | (unique, 0x10000069, 8) | inferred |
| 30 | 0x4d3a08 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 31 | 0x4d3a08 | if ((unique, 0x31300, 1)) goto (ram, 0x4d3a2c, 1) |  | (ram, 0x4d3a2c, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x4d3a0c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 33 | 0x4d3a14 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x4d3a14 | if ((unique, 0x2400, 1)) goto (ram, 0x4d39f0, 1) |  | (ram, 0x4d39f0, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x4d3a1c | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 36 | 0x4d3a1c | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0xac, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0xac, 4) | inferred |
| 37 | 0x4d3a1c | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0xac, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0xac, 4) | inferred |
| 38 | 0x4d3a1c | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0xac, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0xac, 4) | inferred |
| 39 | 0x4d3a24 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 40 | 0x4d3a24 | if ((unique, 0x31300, 1)) goto (ram, 0x4d3a44, 1) |  | (ram, 0x4d3a44, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x4d3a3c | (register, 0x5000, 4) = float_add((ram, 0xa82550, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (ram, 0xa82550, 4), (const, 0x3f800000, 4) | inferred |
| 42 | 0x4d3a44 | (ram, 0xa82525, 1) = phi((ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa82525, 1)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0... | inferred |
| 43 | 0x4d3a44 | (ram, 0xa8252c, 4) = phi((ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0... | inferred |
| 44 | 0x4d3a44 | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (ram, 0xa82550, 4), (register, 0x5000, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (ram, 0xa82550, 4), (register, 0x5000, 4), (ram... | inferred |
| 45 | 0x4d3a4c | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x4d3a4c | (ram, 0xa82525, 1) = copy((ram, 0xa82525, 1)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1) | inferred |
| 47 | 0x4d3a4c | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |
| 48 | 0x4d3a4c | (ram, 0xa82550, 4) = copy((ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3984\n0x4d39a0"]
    BB1["Block 1\n0x4d3a1c\n0x4d3a24"]
    BB2["Block 2\n0x4d39a4\n0x4d39a8"]
    BB3["Block 3\n0x4d39ac\n0x4d39b0"]
    BB4["Block 4\n0x4d39b4\n0x4d39c0"]
    BB5["Block 5\n0x4d39c4\n0x4d39c8"]
    BB6["Block 6\n0x4d39cc\n0x4d39ec"]
    BB7["Block 7\n0x4d39f0\n0x4d3a08"]
    BB8["Block 8\n0x4d3a2c\n0x4d3a40"]
    BB9["Block 9\n0x4d3a0c\n0x4d3a14"]
    BB10["Block 10\n0x4d3a44\n0x4d3a4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3984 | 0x4d39a0 | 0 | 2 |
| 1 | 0x4d3a1c | 0x4d3a24 | 1 | 2 |
| 2 | 0x4d39a4 | 0x4d39a8 | 2 | 2 |
| 3 | 0x4d39ac | 0x4d39b0 | 1 | 2 |
| 4 | 0x4d39b4 | 0x4d39c0 | 2 | 2 |
| 5 | 0x4d39c4 | 0x4d39c8 | 1 | 2 |
| 6 | 0x4d39cc | 0x4d39ec | 1 | 1 |
| 7 | 0x4d39f0 | 0x4d3a08 | 2 | 2 |
| 8 | 0x4d3a2c | 0x4d3a40 | 2 | 1 |
| 9 | 0x4d3a0c | 0x4d3a14 | 1 | 2 |
| 10 | 0x4d3a44 | 0x4d3a4c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3984\n0x4d39a3"]
    BB1["Block 1\n0x4d39a4\n0x4d39ab"]
    BB2["Block 2\n0x4d39ac\n0x4d39b3"]
    BB3["Block 3\n0x4d39b4\n0x4d39c3"]
    BB4["Block 4\n0x4d39c4\n0x4d39cb"]
    BB5["Block 5\n0x4d39cc\n0x4d39ef"]
    BB6["Block 6\n0x4d39f0\n0x4d3a0b"]
    BB7["Block 7\n0x4d3a0c\n0x4d3a17"]
    BB8["Block 8\n0x4d3a18\n0x4d3a1b"]
    BB9["Block 9\n0x4d3a1c\n0x4d3a27"]
    BB10["Block 10\n0x4d3a28\n0x4d3a2b"]
    BB11["Block 11\n0x4d3a2c\n0x4d3a43"]
    BB12["Block 12\n0x4d3a44\n0x4d3a4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3984 | 0x4d39a3 | 8 |
| 1 | 0x4d39a4 | 0x4d39ab | 2 |
| 2 | 0x4d39ac | 0x4d39b3 | 2 |
| 3 | 0x4d39b4 | 0x4d39c3 | 4 |
| 4 | 0x4d39c4 | 0x4d39cb | 2 |
| 5 | 0x4d39cc | 0x4d39ef | 9 |
| 6 | 0x4d39f0 | 0x4d3a0b | 7 |
| 7 | 0x4d3a0c | 0x4d3a17 | 3 |
| 8 | 0x4d3a18 | 0x4d3a1b | 1 |
| 9 | 0x4d3a1c | 0x4d3a27 | 3 |
| 10 | 0x4d3a28 | 0x4d3a2b | 1 |
| 11 | 0x4d3a2c | 0x4d3a43 | 6 |
| 12 | 0x4d3a44 | 0x4d3a4f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddKillToProvocation["AddKillToProvocation"]
    AddKillToProvocation_caller["AddKillToProvocation"]
    AddKillToProvocation_caller --> AddKillToProvocation
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    AddKillToProvocation -->|"call"| IsPlayerOnAMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddKillToProvocation` | `CGangWars` | `0x31fab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x4d3a1c` | No | Yes | IsPlayerOnAMission |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e08` | — | — | DATA | No | Yes |
| `0x31fabc` | CGangWars::AddKillToProvocation | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871e80` | — | — | INDIRECTION | No | Yes |
| `0x8b5a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGangWars::AddKillToProvocation | CGangWars | WRITE | Yes | Yes |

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

