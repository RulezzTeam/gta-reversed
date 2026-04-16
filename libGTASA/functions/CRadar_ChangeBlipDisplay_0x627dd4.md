# Function: `ChangeBlipDisplay`

> **Qualified Name:** `CRadar::ChangeBlipDisplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627dd4` |
| **Signature** | `void ChangeBlipDisplay(int32 nIndex, eBlipDisplay DispFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x627dd4` .. `0x627e1b` |

## Function Metadata

**Comment:**

Radar.cpp:2445
DWARF DIE: b2c274
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627dd4
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ChangeBlipDisplay(int32 nIndex, eBlipDisplay DispFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ushort | ushort
 * TYPE: eBlipDisplay | eBlipDisplay
 */

/* Radar.cpp:2445
   DWARF DIE: b2c274
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::ChangeBlipDisplay(int32 nIndex,eBlipDisplay DispFlag)

{
  ushort uVar1;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
  if (nIndex != -1) {
    if ((uint)nIndex >> 0x10 == (uint)ms_RadarTrace[nIndex & 0xffffU].ReferenceIndex) {
      uVar1 = *(ushort *)&ms_RadarTrace[nIndex & 0xffffU].field_0x29;
      if ((uVar1 >> 1 & 1) != 0) {
        *(ushort *)&ms_RadarTrace[nIndex & 0xffffU].field_0x29 =
             uVar1 & 0xfc00 | uVar1 & 0xff | (ushort)((DispFlag & BLIPDISPLAY_BOTH) << 8);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x627dd8` | **CBRANCH** | `` | `(ram, 0x627e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x627de4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x627de4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x627de4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x627dec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000087, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x627dec` | **CAST** | `(unique, 0x10000087, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x627df4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x627df4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x627df4` | **PTRADD** | `(unique, 0x10000067, 8)` | `(unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x627df4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000067, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x627df8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 12 | `0x627df8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x627dfc` | **CBRANCH** | `` | `(ram, 0x627e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x627e08` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 15 | `0x627e08` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x627e08` | **PTRADD** | `(unique, 0x10000077, 8)` | `(unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x627e08` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000077, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x627e08` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x627e0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000012, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 20 | `0x627e0c` | **CBRANCH** | `` | `(ram, 0x627e18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x627e0c` | **INT_RIGHT** | `(unique, 0x10000010, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x627e0c` | **INT_AND** | `(unique, 0x10000012, 2)` | `(unique, 0x10000010, 2), (const, 0x1, 2)` | Bitwise AND |
| 23 | `0x627e10` | **INT_AND** | `(unique, 0x10000024, 2)` | `(unique, 0x4a700, 2), (const, 0xfc00, 2)` | Bitwise AND |
| 24 | `0x627e10` | **INT_OR** | `(unique, 0x10000026, 2)` | `(unique, 0x1000002c, 2), (unique, 0x1000002e, 2)` | Bitwise OR |
| 25 | `0x627e10` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000024, 2), (unique, 0x10000026, 2)` | Bitwise OR |
| 26 | `0x627e10` | **INT_LEFT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000020, 4), (const, 0x8, 4)` | Left bit shift |
| 27 | `0x627e10` | **INT_AND** | `(unique, 0x1000002c, 2)` | `(unique, 0x4a700, 2), (const, 0xff, 2)` | Bitwise AND |
| 28 | `0x627e10` | **INT_AND** | `(unique, 0x10000020, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 29 | `0x627e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 30 | `0x627e14` | **SUBPIECE** | `(unique, 0x1000002e, 2)` | `(unique, 0x1000000c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x627e14` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x627e18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4000, 4) | ? | — | 5 | 182 | 177 |
| uVar1 | (unique, 0x4a700, 2) | ? | — | 45 | 155 | 110 |
| DispFlag | (register, 0x4008, 4) | ? | — | 158 | 158 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| DispFlag | eBlipDisplay | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627dd4 | — |
| block_1 | BlockNode | B1 | 0x627ddc | — |
| block_2 | BlockNode | B2 | 0x627e00 | — |
| block_3 | BlockNode | B3 | 0x627e10 | — |
| block_4 | BlockNode | B4 | 0x627e18 | — |
| stmt_0 | StmtNode | assignment | 0x627dd4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x627dd8 | 1 |
| expr_3 | ExprNode | None (ram, 0x627e18, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x627de4 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627de4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x627de4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x627dec | 5 |
| expr_11 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000087, 4), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x627dec | 6 |
| expr_13 | ExprNode | (unique, 0x10000087, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x627df4 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x627df4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x627df4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000037, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x627df4 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000067, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x627df8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x627df8 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x627dfc | 13 |
| expr_27 | ExprNode | None (ram, 0x627e18, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x627e08 | 14 |
| expr_29 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x627e08 | 15 |
| expr_31 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x627e08 | 16 |
| expr_33 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000047, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x627e08 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x10000077, 8), (const, 0x29, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x627e08 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x627e0c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000012, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x627e0c | 20 |
| expr_41 | ExprNode | None (ram, 0x627e18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x627e0c | 21 |
| expr_43 | ExprNode | (unique, 0x10000010, 2) (unique, 0x4a700, 2), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x627e0c | 22 |
| expr_45 | ExprNode | (unique, 0x10000012, 2) (unique, 0x10000010, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x627e10 | 23 |
| expr_47 | ExprNode | (unique, 0x10000024, 2) (unique, 0x4a700, 2), (const, 0xfc00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x627e10 | 24 |
| expr_49 | ExprNode | (unique, 0x10000026, 2) (unique, 0x1000002c, 2), (unique, 0x1000002e, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x627e10 | 25 |
| expr_51 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000024, 2), (unique, 0x10000026, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x627e10 | 26 |
| expr_53 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x10000020, 4), (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x627e10 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002c, 2) (unique, 0x4a700, 2), (const, 0xff, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x627e10 | 28 |
| expr_57 | ExprNode | (unique, 0x10000020, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | store | 0x627e14 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x74a00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x627e14 | 30 |
| expr_61 | ExprNode | (unique, 0x1000002e, 2) (unique, 0x1000000c, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x627e14 | 31 |
| expr_63 | ExprNode | (unique, 0x10000093, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | return | 0x627e18 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627dd4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x627dd8 | if ((register, 0x108, 1)) goto (ram, 0x627e18, 1) |  | (ram, 0x627e18, 1), (register, 0x108, 1) | inferred |
| 2 | 0x627de4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x627de4 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x627de4 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x627dec | (unique, 0x50c00, 4) = int_right((unique, 0x10000087, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000087, 4), (const, 0x10, 4) | inferred |
| 6 | 0x627dec | (unique, 0x10000087, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000087, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x627df4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x627df4 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 9 | 0x627df4 | (unique, 0x10000067, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x627df4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000067, 8), (const, 0x14, 8) | inferred |
| 11 | 0x627df8 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 12 | 0x627df8 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x627dfc | if ((register, 0x108, 1)) goto (ram, 0x627e18, 1) |  | (ram, 0x627e18, 1), (register, 0x108, 1) | inferred |
| 14 | 0x627e08 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 15 | 0x627e08 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 16 | 0x627e08 | (unique, 0x10000077, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x627e08 | (register, 0x4040, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x29, 8)) | (register, 0x4040, 8) | (unique, 0x10000077, 8), (const, 0x29, 8) | inferred |
| 18 | 0x627e08 | (unique, 0x1000008b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000008b, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x627e0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000012, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000012, 2), (const, 0x0, 2) | inferred |
| 20 | 0x627e0c | if ((unique, 0x30c00, 1)) goto (ram, 0x627e18, 1) |  | (ram, 0x627e18, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x627e0c | (unique, 0x10000010, 2) = int_right((unique, 0x4a700, 2), (const, 0x1, 4)) | (unique, 0x10000010, 2) | (unique, 0x4a700, 2), (const, 0x1, 4) | inferred |
| 22 | 0x627e0c | (unique, 0x10000012, 2) = int_and((unique, 0x10000010, 2), (const, 0x1, 2)) | (unique, 0x10000012, 2) | (unique, 0x10000010, 2), (const, 0x1, 2) | inferred |
| 23 | 0x627e10 | (unique, 0x10000024, 2) = int_and((unique, 0x4a700, 2), (const, 0xfc00, 2)) | (unique, 0x10000024, 2) | (unique, 0x4a700, 2), (const, 0xfc00, 2) | inferred |
| 24 | 0x627e10 | (unique, 0x10000026, 2) = int_or((unique, 0x1000002c, 2), (unique, 0x1000002e, 2)) | (unique, 0x10000026, 2) | (unique, 0x1000002c, 2), (unique, 0x1000002e, 2) | inferred |
| 25 | 0x627e10 | (unique, 0x74a00, 2) = int_or((unique, 0x10000024, 2), (unique, 0x10000026, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000024, 2), (unique, 0x10000026, 2) | inferred |
| 26 | 0x627e10 | (unique, 0x1000000c, 4) = int_left((unique, 0x10000020, 4), (const, 0x8, 4)) | (unique, 0x1000000c, 4) | (unique, 0x10000020, 4), (const, 0x8, 4) | inferred |
| 27 | 0x627e10 | (unique, 0x1000002c, 2) = int_and((unique, 0x4a700, 2), (const, 0xff, 2)) | (unique, 0x1000002c, 2) | (unique, 0x4a700, 2), (const, 0xff, 2) | inferred |
| 28 | 0x627e10 | (unique, 0x10000020, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x10000020, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 29 | 0x627e14 | *((unique, 0x10000093, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x74a00, 2) | exact |
| 30 | 0x627e14 | (unique, 0x1000002e, 2) = subpiece((unique, 0x1000000c, 4), (const, 0x0, 4)) | (unique, 0x1000002e, 2) | (unique, 0x1000000c, 4), (const, 0x0, 4) | inferred |
| 31 | 0x627e14 | (unique, 0x10000093, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000093, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x627e18 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627dd4\n0x627dd8"]
    BB1["Block 1\n0x627ddc\n0x627dfc"]
    BB2["Block 2\n0x627e00\n0x627e0c"]
    BB3["Block 3\n0x627e10\n0x627e14"]
    BB4["Block 4\n0x627e18\n0x627e18"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627dd4 | 0x627dd8 | 0 | 2 |
| 1 | 0x627ddc | 0x627dfc | 1 | 2 |
| 2 | 0x627e00 | 0x627e0c | 1 | 2 |
| 3 | 0x627e10 | 0x627e14 | 1 | 1 |
| 4 | 0x627e18 | 0x627e18 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627dd4\n0x627ddb"]
    BB1["Block 1\n0x627ddc\n0x627dff"]
    BB2["Block 2\n0x627e00\n0x627e0f"]
    BB3["Block 3\n0x627e10\n0x627e17"]
    BB4["Block 4\n0x627e18\n0x627e1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627dd4 | 0x627ddb | 2 |
| 1 | 0x627ddc | 0x627dff | 9 |
| 2 | 0x627e00 | 0x627e0f | 4 |
| 3 | 0x627e10 | 0x627e17 | 2 |
| 4 | 0x627e18 | 0x627e1b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |
| parameter | DispFlag | eBlipDisplay |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000093, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeBlipDisplay["ChangeBlipDisplay"]
    ChangeBlipDisplay_caller["ChangeBlipDisplay"]
    ChangeBlipDisplay_caller --> ChangeBlipDisplay
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChangeBlipDisplay` | `CRadar` | `0x31bcf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef28` | — | — | DATA | No | Yes |
| `0x31bcfc` | CRadar::ChangeBlipDisplay | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a4d0` | — | — | INDIRECTION | No | Yes |
| `0x8d7b00` | — | — | DATA | No | Yes |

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

