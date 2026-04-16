# Function: `IsMITrafficLight`

> **Qualified Name:** `CTrafficLights::IsMITrafficLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5339e4` |
| **Signature** | `bool IsMITrafficLight(Int32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x5339e4` .. `0x533aa3` |

## Function Metadata

**Comment:**

trafficlights.cpp:1160
DWARF DIE: 762521
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5339e4
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: bool IsMITrafficLight(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* trafficlights.cpp:1160
   DWARF DIE: 762521
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CTrafficLights::IsMITrafficLight(Int32 MI)

{
  if ((((((uint)MI_TRAFFICLIGHTS != MI) && ((uint)MI_TRAFFICLIGHTS_VERTICAL != MI)) &&
       ((uint)MI_TRAFFICLIGHTS_MIAMI != MI)) &&
      (((uint)MI_TRAFFICLIGHTS_VEGAS != MI && ((uint)MI_TRAFFICLIGHTS_TWOVERTICAL != MI)))) &&
     (((uint)MI_TRAFFICLIGHTS_3 != MI &&
      (((uint)MI_TRAFFICLIGHTS_4 != MI && ((uint)MI_TRAFFICLIGHTS_GAY != MI)))))) {
    return (uint)MI_TRAFFICLIGHTS_5 == MI;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5339f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1 | `0x5339f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861c0, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5339f4` | **CBRANCH** | `` | `(ram, 0x533a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x533a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 4 | `0x533a04` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861c2, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x533a08` | **CBRANCH** | `` | `(ram, 0x533a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x533a18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 7 | `0x533a18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861c4, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x533a1c` | **CBRANCH** | `` | `(ram, 0x533a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x533a2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 10 | `0x533a2c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861c6, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x533a30` | **CBRANCH** | `` | `(ram, 0x533a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x533a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 13 | `0x533a40` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861c8, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x533a44` | **CBRANCH** | `` | `(ram, 0x533a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x533a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 16 | `0x533a54` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861ca, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x533a58` | **CBRANCH** | `` | `(ram, 0x533a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x533a68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 19 | `0x533a68` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861cc, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x533a6c` | **CBRANCH** | `` | `(ram, 0x533a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x533a7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 22 | `0x533a7c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861d0, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x533a80` | **CBRANCH** | `` | `(ram, 0x533a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x533a88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x533a88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x533a88` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 27 | `0x533a88` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 28 | `0x533a88` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 29 | `0x533a88` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 30 | `0x533a88` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 31 | `0x533a88` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 32 | `0x533a88` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 33 | `0x533a88` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 34 | `0x533a88` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 35 | `0x533a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 36 | `0x533a98` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861ce, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x533aa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x533aa0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 39 | `0x533aa0` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 40 | `0x533aa0` | **COPY** | `(ram, 0x9861c2, 2)` | `(ram, 0x9861c2, 2)` | Direct copy/assignment of a value |
| 41 | `0x533aa0` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 42 | `0x533aa0` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 43 | `0x533aa0` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 44 | `0x533aa0` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 45 | `0x533aa0` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 46 | `0x533aa0` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 47 | `0x533aa0` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | 10 | 142 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5339e4 | — |
| block_1 | BlockNode | B1 | 0x5339f8 | — |
| block_2 | BlockNode | B2 | 0x533a0c | — |
| block_3 | BlockNode | B3 | 0x533a20 | — |
| block_4 | BlockNode | B4 | 0x533a34 | — |
| block_5 | BlockNode | B5 | 0x533a48 | — |
| block_6 | BlockNode | B6 | 0x533a5c | — |
| block_7 | BlockNode | B7 | 0x533a70 | — |
| block_8 | BlockNode | B8 | 0x533a8c | — |
| block_9 | BlockNode | B9 | 0x533a84 | — |
| stmt_0 | StmtNode | assignment | 0x5339f0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5339f0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (ram, 0x9861c0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x5339f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x533a84, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x533a04 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x533a04 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (ram, 0x9861c2, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x533a08 | 5 |
| expr_11 | ExprNode | None (ram, 0x533a84, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x533a18 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x533a18 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x9861c4, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x533a1c | 8 |
| expr_17 | ExprNode | None (ram, 0x533a84, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x533a2c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x533a2c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (ram, 0x9861c6, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x533a30 | 11 |
| expr_23 | ExprNode | None (ram, 0x533a84, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x533a40 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x533a40 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (ram, 0x9861c8, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x533a44 | 14 |
| expr_29 | ExprNode | None (ram, 0x533a84, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x533a54 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x533a54 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (ram, 0x9861ca, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x533a58 | 17 |
| expr_35 | ExprNode | None (ram, 0x533a84, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x533a68 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x533a68 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (ram, 0x9861cc, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x533a6c | 20 |
| expr_41 | ExprNode | None (ram, 0x533a84, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x533a7c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x533a7c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (ram, 0x9861d0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x533a80 | 23 |
| expr_47 | ExprNode | None (ram, 0x533a8c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | return | 0x533a88 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x533a88 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x533a88 | 26 |
| expr_53 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x533a88 | 27 |
| expr_55 | ExprNode | (ram, 0x9861c2, 2) (ram, 0x9861c2, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x533a88 | 28 |
| expr_57 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x533a88 | 29 |
| expr_59 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x533a88 | 30 |
| expr_61 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x533a88 | 31 |
| expr_63 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x533a88 | 32 |
| expr_65 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x533a88 | 33 |
| expr_67 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x533a88 | 34 |
| expr_69 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x533a98 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x533a98 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (ram, 0x9861ce, 2) | — | — |
| stmt_74 | StmtNode | return | 0x533aa0 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x533aa0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x533aa0 | 39 |
| expr_79 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x533aa0 | 40 |
| expr_81 | ExprNode | (ram, 0x9861c2, 2) (ram, 0x9861c2, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x533aa0 | 41 |
| expr_83 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x533aa0 | 42 |
| expr_85 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x533aa0 | 43 |
| expr_87 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x533aa0 | 44 |
| expr_89 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x533aa0 | 45 |
| expr_91 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x533aa0 | 46 |
| expr_93 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x533aa0 | 47 |
| expr_95 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5339f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x5339f0 | (register, 0x4040, 4) = int_zext((ram, 0x9861c0, 2)) | (register, 0x4040, 4) | (ram, 0x9861c0, 2) | inferred |
| 2 | 0x5339f4 | if ((register, 0x108, 1)) goto (ram, 0x533a84, 1) |  | (ram, 0x533a84, 1), (register, 0x108, 1) | inferred |
| 3 | 0x533a04 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 4 | 0x533a04 | (register, 0x4040, 4) = int_zext((ram, 0x9861c2, 2)) | (register, 0x4040, 4) | (ram, 0x9861c2, 2) | inferred |
| 5 | 0x533a08 | if ((register, 0x108, 1)) goto (ram, 0x533a84, 1) |  | (ram, 0x533a84, 1), (register, 0x108, 1) | inferred |
| 6 | 0x533a18 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x533a18 | (register, 0x4040, 4) = int_zext((ram, 0x9861c4, 2)) | (register, 0x4040, 4) | (ram, 0x9861c4, 2) | inferred |
| 8 | 0x533a1c | if ((register, 0x108, 1)) goto (ram, 0x533a84, 1) |  | (ram, 0x533a84, 1), (register, 0x108, 1) | inferred |
| 9 | 0x533a2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x533a2c | (register, 0x4040, 4) = int_zext((ram, 0x9861c6, 2)) | (register, 0x4040, 4) | (ram, 0x9861c6, 2) | inferred |
| 11 | 0x533a30 | if ((register, 0x108, 1)) goto (ram, 0x533a84, 1) |  | (ram, 0x533a84, 1), (register, 0x108, 1) | inferred |
| 12 | 0x533a40 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x533a40 | (register, 0x4040, 4) = int_zext((ram, 0x9861c8, 2)) | (register, 0x4040, 4) | (ram, 0x9861c8, 2) | inferred |
| 14 | 0x533a44 | if ((register, 0x108, 1)) goto (ram, 0x533a84, 1) |  | (ram, 0x533a84, 1), (register, 0x108, 1) | inferred |
| 15 | 0x533a54 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x533a54 | (register, 0x4040, 4) = int_zext((ram, 0x9861ca, 2)) | (register, 0x4040, 4) | (ram, 0x9861ca, 2) | inferred |
| 17 | 0x533a58 | if ((register, 0x108, 1)) goto (ram, 0x533a84, 1) |  | (ram, 0x533a84, 1), (register, 0x108, 1) | inferred |
| 18 | 0x533a68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x533a68 | (register, 0x4040, 4) = int_zext((ram, 0x9861cc, 2)) | (register, 0x4040, 4) | (ram, 0x9861cc, 2) | inferred |
| 20 | 0x533a6c | if ((register, 0x108, 1)) goto (ram, 0x533a84, 1) |  | (ram, 0x533a84, 1), (register, 0x108, 1) | inferred |
| 21 | 0x533a7c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x533a7c | (register, 0x4040, 4) = int_zext((ram, 0x9861d0, 2)) | (register, 0x4040, 4) | (ram, 0x9861d0, 2) | inferred |
| 23 | 0x533a80 | if ((register, 0x108, 1)) goto (ram, 0x533a8c, 1) |  | (ram, 0x533a8c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x533a88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x533a88 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x533a88 | (ram, 0x9861c0, 2) = copy((ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2) | inferred |
| 27 | 0x533a88 | (ram, 0x9861c2, 2) = copy((ram, 0x9861c2, 2)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2) | inferred |
| 28 | 0x533a88 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 29 | 0x533a88 | (ram, 0x9861c6, 2) = copy((ram, 0x9861c6, 2)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2) | inferred |
| 30 | 0x533a88 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 31 | 0x533a88 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 32 | 0x533a88 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 33 | 0x533a88 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 34 | 0x533a88 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 35 | 0x533a98 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x533a98 | (register, 0x4040, 4) = int_zext((ram, 0x9861ce, 2)) | (register, 0x4040, 4) | (ram, 0x9861ce, 2) | inferred |
| 37 | 0x533aa0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x533aa0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 39 | 0x533aa0 | (ram, 0x9861c0, 2) = copy((ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2) | inferred |
| 40 | 0x533aa0 | (ram, 0x9861c2, 2) = copy((ram, 0x9861c2, 2)) | (ram, 0x9861c2, 2) | (ram, 0x9861c2, 2) | inferred |
| 41 | 0x533aa0 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 42 | 0x533aa0 | (ram, 0x9861c6, 2) = copy((ram, 0x9861c6, 2)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2) | inferred |
| 43 | 0x533aa0 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 44 | 0x533aa0 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 45 | 0x533aa0 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 46 | 0x533aa0 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 47 | 0x533aa0 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5339e4\n0x5339f4"]
    BB1["Block 1\n0x5339f8\n0x533a08"]
    BB2["Block 2\n0x533a0c\n0x533a1c"]
    BB3["Block 3\n0x533a20\n0x533a30"]
    BB4["Block 4\n0x533a34\n0x533a44"]
    BB5["Block 5\n0x533a48\n0x533a58"]
    BB6["Block 6\n0x533a5c\n0x533a6c"]
    BB7["Block 7\n0x533a70\n0x533a80"]
    BB8["Block 8\n0x533a8c\n0x533aa0"]
    BB9["Block 9\n0x533a84\n0x533a88"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5339e4 | 0x5339f4 | 0 | 2 |
| 1 | 0x5339f8 | 0x533a08 | 1 | 2 |
| 2 | 0x533a0c | 0x533a1c | 1 | 2 |
| 3 | 0x533a20 | 0x533a30 | 1 | 2 |
| 4 | 0x533a34 | 0x533a44 | 1 | 2 |
| 5 | 0x533a48 | 0x533a58 | 1 | 2 |
| 6 | 0x533a5c | 0x533a6c | 1 | 2 |
| 7 | 0x533a70 | 0x533a80 | 1 | 2 |
| 8 | 0x533a8c | 0x533aa0 | 1 | 0 |
| 9 | 0x533a84 | 0x533a88 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5339e4\n0x5339f7"]
    BB1["Block 1\n0x5339f8\n0x533a0b"]
    BB2["Block 2\n0x533a0c\n0x533a1f"]
    BB3["Block 3\n0x533a20\n0x533a33"]
    BB4["Block 4\n0x533a34\n0x533a47"]
    BB5["Block 5\n0x533a48\n0x533a5b"]
    BB6["Block 6\n0x533a5c\n0x533a6f"]
    BB7["Block 7\n0x533a70\n0x533a83"]
    BB8["Block 8\n0x533a84\n0x533a8b"]
    BB9["Block 9\n0x533a8c\n0x533aa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5339e4 | 0x5339f7 | 5 |
| 1 | 0x5339f8 | 0x533a0b | 5 |
| 2 | 0x533a0c | 0x533a1f | 5 |
| 3 | 0x533a20 | 0x533a33 | 5 |
| 4 | 0x533a34 | 0x533a47 | 5 |
| 5 | 0x533a48 | 0x533a5b | 5 |
| 6 | 0x533a5c | 0x533a6f | 5 |
| 7 | 0x533a70 | 0x533a83 | 5 |
| 8 | 0x533a84 | 0x533a8b | 2 |
| 9 | 0x533a8c | 0x533aa3 | 6 |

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
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsMITrafficLight["IsMITrafficLight"]
    IsMITrafficLight_caller["IsMITrafficLight"]
    IsMITrafficLight_caller --> IsMITrafficLight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsMITrafficLight` | `CTrafficLights` | `0x3309f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9495a8` | — | — | DATA | No | Yes |
| `0x3309fc` | CTrafficLights::IsMITrafficLight | CTrafficLights | COMPUTED_CALL | Yes | Yes |
| `0x873428` | — | — | INDIRECTION | No | Yes |
| `0x8bb770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTrafficLights::IsMITrafficLight | CTrafficLights | DATA | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

