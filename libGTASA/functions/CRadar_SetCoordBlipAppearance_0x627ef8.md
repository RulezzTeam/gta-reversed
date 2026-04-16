# Function: `SetCoordBlipAppearance`

> **Qualified Name:** `CRadar::SetCoordBlipAppearance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627ef8` |
| **Signature** | `void SetCoordBlipAppearance(int32 nIndex, UInt8 Appearance)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x627ef8` .. `0x627f57` |

## Function Metadata

**Comment:**

Radar.cpp:2593
DWARF DIE: b2c442
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627ef8
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetCoordBlipAppearance(int32 nIndex, UInt8 Appearance)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: ushort | ushort
 */

/* Radar.cpp:2593
   DWARF DIE: b2c442
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::SetCoordBlipAppearance(int32 nIndex,UInt8 Appearance)

{
  ushort uVar1;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
  if (nIndex != -1) {
    if ((uint)nIndex >> 0x10 == (uint)ms_RadarTrace[nIndex & 0xffffU].ReferenceIndex) {
      uVar1 = *(ushort *)&ms_RadarTrace[nIndex & 0xffffU].field_0x29;
      if ((((uVar1 >> 1 & 1) != 0) && (Appearance < 3)) && ((uVar1 & 0x3c00) == 0x1000)) {
        *(ushort *)&ms_RadarTrace[nIndex & 0xffffU].field_0x29 =
             uVar1 & 0xff00 | uVar1 & 0x3f | (Appearance & 3) << 6;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627ef8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x627efc` | **CBRANCH** | `` | `(ram, 0x627f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x627f08` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x627f08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x627f08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x627f10` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000008a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x627f10` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x627f18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x627f18` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x627f18` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000003a, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x627f18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x627f1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 12 | `0x627f1c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x627f20` | **CBRANCH** | `` | `(ram, 0x627f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x627f2c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 15 | `0x627f2c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x627f2c` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x627f2c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000007a, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x627f2c` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x627f30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 20 | `0x627f30` | **CBRANCH** | `` | `(ram, 0x627f54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x627f30` | **INT_RIGHT** | `(unique, 0x10000011, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x627f30` | **INT_AND** | `(unique, 0x10000013, 2)` | `(unique, 0x10000011, 2), (const, 0x1, 2)` | Bitwise AND |
| 23 | `0x627f34` | **INT_ZEXT** | `(register, 0x4008, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x627f3c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 25 | `0x627f3c` | **CBRANCH** | `` | `(ram, 0x627f54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x627f40` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a700, 2), (const, 0x3c00, 2)` | Bitwise AND |
| 27 | `0x627f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| 28 | `0x627f48` | **CBRANCH** | `` | `(ram, 0x627f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x627f4c` | **INT_AND** | `(unique, 0x10000025, 2)` | `(unique, 0x4a700, 2), (const, 0xff00, 2)` | Bitwise AND |
| 30 | `0x627f4c` | **INT_OR** | `(unique, 0x10000027, 2)` | `(unique, 0x1000002d, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 31 | `0x627f4c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000025, 2), (unique, 0x10000027, 2)` | Bitwise OR |
| 32 | `0x627f4c` | **INT_AND** | `(unique, 0x1000002d, 2)` | `(unique, 0x4a700, 2), (const, 0x3f, 2)` | Bitwise AND |
| 33 | `0x627f4c` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000021, 2), (const, 0x6, 2)` | Left bit shift |
| 34 | `0x627f4c` | **INT_AND** | `(unique, 0x10000021, 2)` | `(register, 0x4008, 2), (const, 0x3, 2)` | Bitwise AND |
| 35 | `0x627f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 36 | `0x627f50` | **CAST** | `(unique, 0x10000096, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 37 | `0x627f54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4000, 4) | ? | — | 5 | 235 | 230 |
| Appearance | (register, 0x4008, 1) | ? | — | 65 | 165 | 100 |
| uVar1 | (unique, 0x4a700, 2) | ? | — | 45 | 217 | 172 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| Appearance | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627ef8 | — |
| block_1 | BlockNode | B1 | 0x627f00 | — |
| block_2 | BlockNode | B2 | 0x627f24 | — |
| block_3 | BlockNode | B3 | 0x627f34 | — |
| block_4 | BlockNode | B4 | 0x627f40 | — |
| block_5 | BlockNode | B5 | 0x627f4c | — |
| block_6 | BlockNode | B6 | 0x627f54 | — |
| stmt_0 | StmtNode | assignment | 0x627ef8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x627efc | 1 |
| expr_3 | ExprNode | None (ram, 0x627f54, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x627f08 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627f08 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x627f08 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x627f10 | 5 |
| expr_11 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000008a, 4), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x627f10 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008a, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x627f18 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x627f18 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x627f18 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000003a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x627f18 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006a, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x627f1c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x627f1c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x627f20 | 13 |
| expr_27 | ExprNode | None (ram, 0x627f54, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x627f2c | 14 |
| expr_29 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x627f2c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x627f2c | 16 |
| expr_33 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000004a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x627f2c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007a, 8), (const, 0x29, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x627f2c | 18 |
| expr_37 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x627f30 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x627f30 | 20 |
| expr_41 | ExprNode | None (ram, 0x627f54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x627f30 | 21 |
| expr_43 | ExprNode | (unique, 0x10000011, 2) (unique, 0x4a700, 2), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x627f30 | 22 |
| expr_45 | ExprNode | (unique, 0x10000013, 2) (unique, 0x10000011, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x627f34 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x627f3c | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 1), (const, 0x3, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x627f3c | 25 |
| expr_51 | ExprNode | None (ram, 0x627f54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x627f40 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a700, 2), (const, 0x3c00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x627f44 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x1000, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x627f48 | 28 |
| expr_57 | ExprNode | None (ram, 0x627f54, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x627f4c | 29 |
| expr_59 | ExprNode | (unique, 0x10000025, 2) (unique, 0x4a700, 2), (const, 0xff00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x627f4c | 30 |
| expr_61 | ExprNode | (unique, 0x10000027, 2) (unique, 0x1000002d, 2), (unique, 0x28200, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x627f4c | 31 |
| expr_63 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000025, 2), (unique, 0x10000027, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x627f4c | 32 |
| expr_65 | ExprNode | (unique, 0x1000002d, 2) (unique, 0x4a700, 2), (const, 0x3f, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x627f4c | 33 |
| expr_67 | ExprNode | (unique, 0x28200, 2) (unique, 0x10000021, 2), (const, 0x6, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x627f4c | 34 |
| expr_69 | ExprNode | (unique, 0x10000021, 2) (register, 0x4008, 2), (const, 0x3, 2) | — | — |
| stmt_70 | StmtNode | store | 0x627f50 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x74a00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x627f50 | 36 |
| expr_73 | ExprNode | (unique, 0x10000096, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | return | 0x627f54 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627ef8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x627efc | if ((register, 0x108, 1)) goto (ram, 0x627f54, 1) |  | (ram, 0x627f54, 1), (register, 0x108, 1) | inferred |
| 2 | 0x627f08 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x627f08 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x627f08 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x627f10 | (unique, 0x50c00, 4) = int_right((unique, 0x1000008a, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000008a, 4), (const, 0x10, 4) | inferred |
| 6 | 0x627f10 | (unique, 0x1000008a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000008a, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x627f18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x627f18 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 9 | 0x627f18 | (unique, 0x1000006a, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000003a, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x627f18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006a, 8), (const, 0x14, 8) | inferred |
| 11 | 0x627f1c | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 12 | 0x627f1c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x627f20 | if ((register, 0x108, 1)) goto (ram, 0x627f54, 1) |  | (ram, 0x627f54, 1), (register, 0x108, 1) | inferred |
| 14 | 0x627f2c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 15 | 0x627f2c | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 16 | 0x627f2c | (unique, 0x1000007a, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x627f2c | (register, 0x4040, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x29, 8)) | (register, 0x4040, 8) | (unique, 0x1000007a, 8), (const, 0x29, 8) | inferred |
| 18 | 0x627f2c | (unique, 0x1000008e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000008e, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x627f30 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000013, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 2), (const, 0x0, 2) | inferred |
| 20 | 0x627f30 | if ((unique, 0x30c00, 1)) goto (ram, 0x627f54, 1) |  | (ram, 0x627f54, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x627f30 | (unique, 0x10000011, 2) = int_right((unique, 0x4a700, 2), (const, 0x1, 4)) | (unique, 0x10000011, 2) | (unique, 0x4a700, 2), (const, 0x1, 4) | inferred |
| 22 | 0x627f30 | (unique, 0x10000013, 2) = int_and((unique, 0x10000011, 2), (const, 0x1, 2)) | (unique, 0x10000013, 2) | (unique, 0x10000011, 2), (const, 0x1, 2) | inferred |
| 23 | 0x627f34 | (register, 0x4008, 2) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 2) | (register, 0x4008, 1) | inferred |
| 24 | 0x627f3c | (unique, 0x1d00, 1) = int_less((register, 0x4008, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (register, 0x4008, 1), (const, 0x3, 1) | inferred |
| 25 | 0x627f3c | if ((unique, 0x1d00, 1)) goto (ram, 0x627f54, 1) |  | (ram, 0x627f54, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x627f40 | (unique, 0x24300, 2) = int_and((unique, 0x4a700, 2), (const, 0x3c00, 2)) | (unique, 0x24300, 2) | (unique, 0x4a700, 2), (const, 0x3c00, 2) | inferred |
| 27 | 0x627f44 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 28 | 0x627f48 | if ((register, 0x108, 1)) goto (ram, 0x627f54, 1) |  | (ram, 0x627f54, 1), (register, 0x108, 1) | inferred |
| 29 | 0x627f4c | (unique, 0x10000025, 2) = int_and((unique, 0x4a700, 2), (const, 0xff00, 2)) | (unique, 0x10000025, 2) | (unique, 0x4a700, 2), (const, 0xff00, 2) | inferred |
| 30 | 0x627f4c | (unique, 0x10000027, 2) = int_or((unique, 0x1000002d, 2), (unique, 0x28200, 2)) | (unique, 0x10000027, 2) | (unique, 0x1000002d, 2), (unique, 0x28200, 2) | inferred |
| 31 | 0x627f4c | (unique, 0x74a00, 2) = int_or((unique, 0x10000025, 2), (unique, 0x10000027, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000025, 2), (unique, 0x10000027, 2) | inferred |
| 32 | 0x627f4c | (unique, 0x1000002d, 2) = int_and((unique, 0x4a700, 2), (const, 0x3f, 2)) | (unique, 0x1000002d, 2) | (unique, 0x4a700, 2), (const, 0x3f, 2) | inferred |
| 33 | 0x627f4c | (unique, 0x28200, 2) = int_left((unique, 0x10000021, 2), (const, 0x6, 2)) | (unique, 0x28200, 2) | (unique, 0x10000021, 2), (const, 0x6, 2) | inferred |
| 34 | 0x627f4c | (unique, 0x10000021, 2) = int_and((register, 0x4008, 2), (const, 0x3, 2)) | (unique, 0x10000021, 2) | (register, 0x4008, 2), (const, 0x3, 2) | inferred |
| 35 | 0x627f50 | *((unique, 0x10000096, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x74a00, 2) | exact |
| 36 | 0x627f50 | (unique, 0x10000096, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000096, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x627f54 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x627ef8\n0x627efc"]
    BB1["Block 1\n0x627f00\n0x627f20"]
    BB2["Block 2\n0x627f24\n0x627f30"]
    BB3["Block 3\n0x627f34\n0x627f3c"]
    BB4["Block 4\n0x627f40\n0x627f48"]
    BB5["Block 5\n0x627f4c\n0x627f50"]
    BB6["Block 6\n0x627f54\n0x627f54"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627ef8 | 0x627efc | 0 | 2 |
| 1 | 0x627f00 | 0x627f20 | 1 | 2 |
| 2 | 0x627f24 | 0x627f30 | 1 | 2 |
| 3 | 0x627f34 | 0x627f3c | 1 | 2 |
| 4 | 0x627f40 | 0x627f48 | 1 | 2 |
| 5 | 0x627f4c | 0x627f50 | 1 | 1 |
| 6 | 0x627f54 | 0x627f54 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x627ef8\n0x627eff"]
    BB1["Block 1\n0x627f00\n0x627f23"]
    BB2["Block 2\n0x627f24\n0x627f33"]
    BB3["Block 3\n0x627f34\n0x627f3f"]
    BB4["Block 4\n0x627f40\n0x627f4b"]
    BB5["Block 5\n0x627f4c\n0x627f53"]
    BB6["Block 6\n0x627f54\n0x627f57"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627ef8 | 0x627eff | 2 |
| 1 | 0x627f00 | 0x627f23 | 9 |
| 2 | 0x627f24 | 0x627f33 | 4 |
| 3 | 0x627f34 | 0x627f3f | 3 |
| 4 | 0x627f40 | 0x627f4b | 3 |
| 5 | 0x627f4c | 0x627f53 | 2 |
| 6 | 0x627f54 | 0x627f57 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |
| parameter | Appearance | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000096, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCoordBlipAppearance["SetCoordBlipAppearance"]
    SetCoordBlipAppearance_caller["SetCoordBlipAppearance"]
    SetCoordBlipAppearance_caller --> SetCoordBlipAppearance
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCoordBlipAppearance` | `CRadar` | `0x320460` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9412e0` | — | — | DATA | No | Yes |
| `0x32046c` | CRadar::SetCoordBlipAppearance | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a4f0` | — | — | INDIRECTION | No | Yes |
| `0x8d7b60` | — | — | DATA | No | Yes |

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

