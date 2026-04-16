# Function: `HasThisBlipBeenRevealed`

> **Qualified Name:** `CRadar::HasThisBlipBeenRevealed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x626848` |
| **Signature** | `bool8 HasThisBlipBeenRevealed(int32 nIndex)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x626848` .. `0x6268b7` |

## Function Metadata

**Comment:**

Radar.cpp:2334
DWARF DIE: b2a885
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x626848
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: bool8 HasThisBlipBeenRevealed(int32 nIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentZoneLockedOrUnlocked @ 0x327cf0 | CTheZones
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:2334
   DWARF DIE: b2a885
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CRadar::HasThisBlipBeenRevealed(int32 nIndex)

{
  bool8 bVar1;
  
  if (((gMobileMenu.DisplayingMap) && (((byte)ms_RadarTrace[nIndex].field_0x29 >> 2 & 1) != 0)) &&
     (CTheZones::ZonesRevealed < 0x50)) {
    bVar1 = CTheZones::GetCurrentZoneLockedOrUnlocked
                      (ms_RadarTrace[nIndex].position.super_RwV3d.x,
                       ms_RadarTrace[nIndex].position.super_RwV3d.y);
    return bVar1 != '\0';
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x626854` | **CBRANCH** | `` | `(ram, 0x6268b0, 1), (ram, 0x9be80c, 1)` | Conditional branch based on boolean condition |
| 1 | `0x626864` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x626868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x626868` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x626868` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (unique, 0x6db00, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x626868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005a, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62686c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x62686c` | **CBRANCH** | `` | `(ram, 0x6268b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x62686c` | **INT_RIGHT** | `(unique, 0x1000000d, 1)` | `(unique, 0x100000ba, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x62686c` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000d, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x62686c` | **CAST** | `(unique, 0x100000ba, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x626880` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xd1bff8, 4), (const, 0x50, 4)` | Unsigned integer less-than (<) |
| 12 | `0x626880` | **CBRANCH** | `` | `(ram, 0x6268b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x62688c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x62688c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x626898` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 16 | `0x626898` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x626898` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x626898` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x626898` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x626898` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x626898` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x626898` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x626898` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x626898` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x626898` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x626898` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62689c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327cf0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 28 | `0x62689c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x62689c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6268a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x6268ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x6268ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 33 | `0x6268ac` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 34 | `0x6268ac` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 35 | `0x6268b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x6268b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x6268b4` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 38 | `0x6268b4` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 71 | 74 | 3 |
| nIndex | (register, 0x4000, 4) | ? | — | 14 | 203 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x626848 | — |
| block_1 | BlockNode | B1 | 0x626858 | — |
| block_2 | BlockNode | B2 | 0x626870 | — |
| block_3 | BlockNode | B3 | 0x6268b0 | — |
| block_4 | BlockNode | B4 | 0x626884 | — |
| stmt_0 | StmtNode | branch | 0x626854 | 0 |
| expr_1 | ExprNode | None (ram, 0x6268b0, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x626864 | 1 |
| expr_3 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x626868 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x626868 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x626868 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_10 | StmtNode | assignment | 0x626868 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005a, 8), (const, 0x29, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62686c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000e, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x62686c | 7 |
| expr_15 | ExprNode | None (ram, 0x6268b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x62686c | 8 |
| expr_17 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x100000ba, 1), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x62686c | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x1000000d, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x62686c | 10 |
| expr_21 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x626880 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (ram, 0xd1bff8, 4), (const, 0x50, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x626880 | 12 |
| expr_25 | ExprNode | None (ram, 0x6268b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x62688c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62688c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | load | 0x626898 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_32 | StmtNode | load | 0x626898 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x626898 | 17 |
| expr_35 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x626898 | 18 |
| expr_37 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x626898 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000012, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x626898 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x626898 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000022, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x626898 | 22 |
| expr_45 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x626898 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x626898 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x626898 | 25 |
| expr_51 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x626898 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | call | 0x62689c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x327cf0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x62689c | 28 |
| expr_57 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62689c | 29 |
| expr_59 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6268a0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | return | 0x6268ac | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6268ac | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6268ac | 33 |
| expr_67 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6268ac | 34 |
| expr_69 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4) | — | — |
| stmt_70 | StmtNode | return | 0x6268b4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6268b4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6268b4 | 37 |
| expr_75 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6268b4 | 38 |
| expr_77 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x626854 | if ((ram, 0x9be80c, 1)) goto (ram, 0x6268b0, 1) |  | (ram, 0x6268b0, 1), (ram, 0x9be80c, 1) | inferred |
| 1 | 0x626864 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x626868 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x626868 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 4 | 0x626868 | (unique, 0x1000005a, 8) = ptradd((unique, 0x10000032, 8), (unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 5 | 0x626868 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005a, 8), (const, 0x29, 8) | inferred |
| 6 | 0x62686c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000e, 1), (const, 0x0, 1) | inferred |
| 7 | 0x62686c | if ((unique, 0x30c00, 1)) goto (ram, 0x6268b0, 1) |  | (ram, 0x6268b0, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x62686c | (unique, 0x1000000d, 1) = int_right((unique, 0x100000ba, 1), (const, 0x2, 4)) | (unique, 0x1000000d, 1) | (unique, 0x100000ba, 1), (const, 0x2, 4) | inferred |
| 9 | 0x62686c | (unique, 0x1000000e, 1) = int_and((unique, 0x1000000d, 1), (const, 0x1, 1)) | (unique, 0x1000000e, 1) | (unique, 0x1000000d, 1), (const, 0x1, 1) | inferred |
| 10 | 0x62686c | (unique, 0x100000ba, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000ba, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x626880 | (unique, 0x1d00, 1) = int_less((ram, 0xd1bff8, 4), (const, 0x50, 4)) | (unique, 0x1d00, 1) | (ram, 0xd1bff8, 4), (const, 0x50, 4) | inferred |
| 12 | 0x626880 | if ((unique, 0x1d00, 1)) goto (ram, 0x6268b0, 1) |  | (ram, 0x6268b0, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x62688c | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x62688c | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x626898 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 16 | 0x626898 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x626898 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 18 | 0x626898 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 19 | 0x626898 | (unique, 0x1000006a, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 20 | 0x626898 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 21 | 0x626898 | (unique, 0x1000007a, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x626898 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 23 | 0x626898 | (unique, 0x10000092, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x626898 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 25 | 0x626898 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 26 | 0x626898 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 27 | 0x62689c | (register, 0x4000, 1) = (ram, 0x327cf0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 1) | (ram, 0x327cf0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x62689c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x47, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x47, 4) | inferred |
| 29 | 0x62689c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x47, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x47, 4) | inferred |
| 30 | 0x6268a0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 31 | 0x6268ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x6268ac | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 33 | 0x6268ac | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 34 | 0x6268ac | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |
| 35 | 0x6268b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x6268b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x6268b4 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 38 | 0x6268b4 | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x626848\n0x626854"]
    BB1["Block 1\n0x626858\n0x62686c"]
    BB2["Block 2\n0x626870\n0x626880"]
    BB3["Block 3\n0x6268b0\n0x6268b4"]
    BB4["Block 4\n0x626884\n0x6268ac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x626848 | 0x626854 | 0 | 2 |
| 1 | 0x626858 | 0x62686c | 1 | 2 |
| 2 | 0x626870 | 0x626880 | 1 | 2 |
| 3 | 0x6268b0 | 0x6268b4 | 3 | 0 |
| 4 | 0x626884 | 0x6268ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x626848\n0x626857"]
    BB1["Block 1\n0x626858\n0x62686f"]
    BB2["Block 2\n0x626870\n0x626883"]
    BB3["Block 3\n0x626884\n0x6268af"]
    BB4["Block 4\n0x6268b0\n0x6268b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x626848 | 0x626857 | 4 |
| 1 | 0x626858 | 0x62686f | 6 |
| 2 | 0x626870 | 0x626883 | 5 |
| 3 | 0x626884 | 0x6268af | 11 |
| 4 | 0x6268b0 | 0x6268b7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327cf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasThisBlipBeenRevealed["HasThisBlipBeenRevealed"]
    GetCurrentZoneLockedOrUnlocked_callee["GetCurrentZoneLockedOrUnlocked"]
    HasThisBlipBeenRevealed -->|"call"| GetCurrentZoneLockedOrUnlocked_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentZoneLockedOrUnlocked` | `CTheZones` | `0x327cf0` | `0x62689c` | No | Yes | GetCurrentZoneLockedOrUnlocked |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a438` | — | — | INDIRECTION | No | Yes |
| `0x8d7898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CRadar::HasThisBlipBeenRevealed | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

