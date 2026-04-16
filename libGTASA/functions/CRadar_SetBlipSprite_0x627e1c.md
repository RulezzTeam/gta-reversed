# Function: `SetBlipSprite`

> **Qualified Name:** `CRadar::SetBlipSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627e1c` |
| **Signature** | `void SetBlipSprite(int32 nIndex, int32 BlipSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x627e1c` .. `0x627e67` |

## Function Metadata

**Comment:**

Radar.cpp:2528
DWARF DIE: b2c2e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627e1c
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetBlipSprite(int32 nIndex, int32 BlipSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:2528
   DWARF DIE: b2c2e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::SetBlipSprite(int32 nIndex,int32 BlipSprite)

{
  uint uVar1;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
  if (nIndex != -1) {
    uVar1 = nIndex & 0xffff;
    if (((uint)nIndex >> 0x10 == (uint)ms_RadarTrace[uVar1].ReferenceIndex) &&
       (((byte)ms_RadarTrace[uVar1].field_0x29 >> 1 & 1) != 0)) {
      ms_RadarTrace[uVar1].nBlipSprite = (Int8)BlipSprite;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x627e20` | **CBRANCH** | `` | `(ram, 0x627e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x627e2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x627e2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x627e2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x627e2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x627e34` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000081, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x627e34` | **CAST** | `(unique, 0x10000081, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x627e3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x627e3c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x627e3c` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x627e3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000051, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x627e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 13 | `0x627e40` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x627e44` | **CBRANCH** | `` | `(ram, 0x627e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x627e50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x627e50` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x627e50` | **PTRADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x627e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000061, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x627e54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000005, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x627e54` | **CBRANCH** | `` | `(ram, 0x627e64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x627e54` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(unique, 0x10000085, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x627e54` | **INT_AND** | `(unique, 0x10000005, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x627e54` | **CAST** | `(unique, 0x10000085, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x627e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 25 | `0x627e60` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x627e60` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x627e60` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x627e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000071, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x627e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 14 | 141 | 127 |
| nIndex | (register, 0x4000, 4) | ? | — | 5 | 142 | 137 |
| BlipSprite | (register, 0x4008, 4) | ? | — | 79 | 79 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| BlipSprite | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627e1c | — |
| block_1 | BlockNode | B1 | 0x627e24 | — |
| block_2 | BlockNode | B2 | 0x627e48 | — |
| block_3 | BlockNode | B3 | 0x627e58 | — |
| block_4 | BlockNode | B4 | 0x627e64 | — |
| stmt_0 | StmtNode | assignment | 0x627e1c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x627e20 | 1 |
| expr_3 | ExprNode | None (ram, 0x627e64, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x627e2c | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627e2c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x627e2c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x627e2c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x627e34 | 6 |
| expr_13 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000081, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x627e34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000081, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x627e3c | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x627e3c | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x627e3c | 10 |
| expr_21 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000009, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x627e3c | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000051, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x627e40 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x627e40 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x627e44 | 14 |
| expr_29 | ExprNode | None (ram, 0x627e64, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x627e50 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x627e50 | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x627e50 | 17 |
| expr_35 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000029, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x627e50 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000061, 8), (const, 0x29, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x627e54 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000005, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x627e54 | 20 |
| expr_41 | ExprNode | None (ram, 0x627e64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x627e54 | 21 |
| expr_43 | ExprNode | (unique, 0x10000004, 1) (unique, 0x10000085, 1), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x627e54 | 22 |
| expr_45 | ExprNode | (unique, 0x10000005, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x627e54 | 23 |
| expr_47 | ExprNode | (unique, 0x10000085, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | store | 0x627e60 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x627e60 | 25 |
| expr_51 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x627e60 | 26 |
| expr_53 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x627e60 | 27 |
| expr_55 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000019, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x627e60 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000071, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | return | 0x627e64 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627e1c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x627e20 | if ((register, 0x108, 1)) goto (ram, 0x627e64, 1) |  | (ram, 0x627e64, 1), (register, 0x108, 1) | inferred |
| 2 | 0x627e2c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x627e2c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x627e2c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x627e2c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x627e34 | (unique, 0x50c00, 4) = int_right((unique, 0x10000081, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000081, 4), (const, 0x10, 4) | inferred |
| 7 | 0x627e34 | (unique, 0x10000081, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000081, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x627e3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x627e3c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 10 | 0x627e3c | (unique, 0x10000051, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x627e3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000051, 8), (const, 0x14, 8) | inferred |
| 12 | 0x627e40 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 13 | 0x627e40 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 14 | 0x627e44 | if ((register, 0x108, 1)) goto (ram, 0x627e64, 1) |  | (ram, 0x627e64, 1), (register, 0x108, 1) | inferred |
| 15 | 0x627e50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x627e50 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 17 | 0x627e50 | (unique, 0x10000061, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x627e50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000061, 8), (const, 0x29, 8) | inferred |
| 19 | 0x627e54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000005, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000005, 1), (const, 0x0, 1) | inferred |
| 20 | 0x627e54 | if ((unique, 0x30c00, 1)) goto (ram, 0x627e64, 1) |  | (ram, 0x627e64, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x627e54 | (unique, 0x10000004, 1) = int_right((unique, 0x10000085, 1), (const, 0x1, 4)) | (unique, 0x10000004, 1) | (unique, 0x10000085, 1), (const, 0x1, 4) | inferred |
| 22 | 0x627e54 | (unique, 0x10000005, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x10000005, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 23 | 0x627e54 | (unique, 0x10000085, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000085, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x627e60 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 25 | 0x627e60 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 26 | 0x627e60 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 27 | 0x627e60 | (unique, 0x10000071, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 28 | 0x627e60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000071, 8), (const, 0x28, 8) | inferred |
| 29 | 0x627e64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627e1c\n0x627e20"]
    BB1["Block 1\n0x627e24\n0x627e44"]
    BB2["Block 2\n0x627e48\n0x627e54"]
    BB3["Block 3\n0x627e58\n0x627e60"]
    BB4["Block 4\n0x627e64\n0x627e64"]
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
| 0 | 0x627e1c | 0x627e20 | 0 | 2 |
| 1 | 0x627e24 | 0x627e44 | 1 | 2 |
| 2 | 0x627e48 | 0x627e54 | 1 | 2 |
| 3 | 0x627e58 | 0x627e60 | 1 | 1 |
| 4 | 0x627e64 | 0x627e64 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627e1c\n0x627e23"]
    BB1["Block 1\n0x627e24\n0x627e47"]
    BB2["Block 2\n0x627e48\n0x627e57"]
    BB3["Block 3\n0x627e58\n0x627e63"]
    BB4["Block 4\n0x627e64\n0x627e67"]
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
| 0 | 0x627e1c | 0x627e23 | 2 |
| 1 | 0x627e24 | 0x627e47 | 9 |
| 2 | 0x627e48 | 0x627e57 | 4 |
| 3 | 0x627e58 | 0x627e63 | 3 |
| 4 | 0x627e64 | 0x627e67 | 1 |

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
| parameter | BlipSprite | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBlipSprite["SetBlipSprite"]
    SetBlipSprite_caller["SetBlipSprite"]
    SetBlipSprite_caller --> SetBlipSprite
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBlipSprite` | `CRadar` | `0x330170` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949168` | — | — | DATA | No | Yes |
| `0x33017c` | CRadar::SetBlipSprite | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a4d8` | — | — | INDIRECTION | No | Yes |
| `0x8d7b18` | — | — | DATA | No | Yes |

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

