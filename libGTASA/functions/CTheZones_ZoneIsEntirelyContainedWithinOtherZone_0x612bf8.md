# Function: `ZoneIsEntirelyContainedWithinOtherZone`

> **Qualified Name:** `CTheZones::ZoneIsEntirelyContainedWithinOtherZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612bf8` |
| **Signature** | `Bool8 ZoneIsEntirelyContainedWithinOtherZone(CZone * pSmallZone, CZone * pBigZone)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x612bf8` .. `0x612c67` |

## Function Metadata

**Comment:**

zones.cpp:751
DWARF DIE: ae1ec8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612bf8
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: Bool8 ZoneIsEntirelyContainedWithinOtherZone(CZone * pSmallZone, CZone * pBigZone)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CZone * | CZone
 */

/* zones.cpp:751
   DWARF DIE: ae1ec8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CTheZones::ZoneIsEntirelyContainedWithinOtherZone(CZone *pSmallZone,CZone *pBigZone)

{
  if ((((pBigZone->x1 <= pSmallZone->x1) && (pSmallZone->x2 <= pBigZone->x2)) &&
      (pBigZone->y1 <= pSmallZone->y1)) &&
     (((pSmallZone->y2 <= pBigZone->y2 && (pBigZone->z1 <= pSmallZone->z1)) &&
      (pSmallZone->z2 <= pBigZone->z2)))) {
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612bf8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x612bf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x612bfc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x612bfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x612c04` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 5 | `0x612c04` | **CBRANCH** | `` | `(ram, 0x612c58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x612c08` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x612c08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x612c0c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x612c0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x612c14` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 11 | `0x612c14` | **CBRANCH** | `` | `(ram, 0x612c58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x612c18` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x612c18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x612c1c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x612c1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x612c24` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x612c24` | **CBRANCH** | `` | `(ram, 0x612c58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x612c28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x612c28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x612c2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x612c2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x612c34` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 23 | `0x612c34` | **CBRANCH** | `` | `(ram, 0x612c58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x612c38` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x612c38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x612c3c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x612c3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x612c44` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x612c44` | **CBRANCH** | `` | `(ram, 0x612c58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x612c48` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x612c48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x612c4c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x612c4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x612c54` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 35 | `0x612c54` | **CBRANCH** | `` | `(ram, 0x612c60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x612c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x612c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x612c64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x612c64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSmallZone | (register, 0x4000, 8) | ? | — | 195 | 205 | 10 |
| pBigZone | (register, 0x4008, 8) | ? | — | 196 | 206 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSmallZone | CZone * | 1 |
| pBigZone | CZone * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612bf8 | — |
| block_1 | BlockNode | B1 | 0x612c08 | — |
| block_2 | BlockNode | B2 | 0x612c18 | — |
| block_3 | BlockNode | B3 | 0x612c28 | — |
| block_4 | BlockNode | B4 | 0x612c38 | — |
| block_5 | BlockNode | B5 | 0x612c48 | — |
| block_6 | BlockNode | B6 | 0x612c60 | — |
| block_7 | BlockNode | B7 | 0x612c58 | — |
| stmt_0 | StmtNode | load | 0x612bf8 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x612bf8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x612bfc | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x612bfc | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x612c04 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x612c04 | 5 |
| expr_11 | ExprNode | None (ram, 0x612c58, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x612c08 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x612c08 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_16 | StmtNode | load | 0x612c0c | 8 |
| expr_17 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x612c0c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x16, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x612c14 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x612c14 | 11 |
| expr_23 | ExprNode | None (ram, 0x612c58, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | load | 0x612c18 | 12 |
| expr_25 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x612c18 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_28 | StmtNode | load | 0x612c1c | 14 |
| expr_29 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x612c1c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x612c24 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x612c24 | 17 |
| expr_35 | ExprNode | None (ram, 0x612c58, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | load | 0x612c28 | 18 |
| expr_37 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x612c28 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x612c2c | 20 |
| expr_41 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x612c2c | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x612c34 | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x612c34 | 23 |
| expr_47 | ExprNode | None (ram, 0x612c58, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | load | 0x612c38 | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x612c38 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | load | 0x612c3c | 26 |
| expr_53 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x612c3c | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x612c44 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x612c44 | 29 |
| expr_59 | ExprNode | None (ram, 0x612c58, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | load | 0x612c48 | 30 |
| expr_61 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x612c48 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_64 | StmtNode | load | 0x612c4c | 32 |
| expr_65 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x612c4c | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x612c54 | 34 |
| expr_69 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x612c54 | 35 |
| expr_71 | ExprNode | None (ram, 0x612c60, 1), (unique, 0x2b00, 1) | — | — |
| stmt_72 | StmtNode | return | 0x612c5c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x612c5c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | return | 0x612c64 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x612c64 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612bf8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x612bf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x612bfc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x612bfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 4 | 0x612c04 | (unique, 0x2400, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 5 | 0x612c04 | if ((unique, 0x2400, 1)) goto (ram, 0x612c58, 1) |  | (ram, 0x612c58, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x612c08 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x612c08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 8 | 0x612c0c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x612c0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x16, 8) | inferred |
| 10 | 0x612c14 | (unique, 0x2800, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 11 | 0x612c14 | if ((unique, 0x2800, 1)) goto (ram, 0x612c58, 1) |  | (ram, 0x612c58, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x612c18 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x612c18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 14 | 0x612c1c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x612c1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 16 | 0x612c24 | (unique, 0x2400, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 17 | 0x612c24 | if ((unique, 0x2400, 1)) goto (ram, 0x612c58, 1) |  | (ram, 0x612c58, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x612c28 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x612c28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x612c2c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x612c2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 22 | 0x612c34 | (unique, 0x2800, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 23 | 0x612c34 | if ((unique, 0x2800, 1)) goto (ram, 0x612c58, 1) |  | (ram, 0x612c58, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x612c38 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x612c38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 26 | 0x612c3c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x612c3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 28 | 0x612c44 | (unique, 0x2400, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 29 | 0x612c44 | if ((unique, 0x2400, 1)) goto (ram, 0x612c58, 1) |  | (ram, 0x612c58, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x612c48 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x612c48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 32 | 0x612c4c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x612c4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 34 | 0x612c54 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 35 | 0x612c54 | if ((unique, 0x2b00, 1)) goto (ram, 0x612c60, 1) |  | (ram, 0x612c60, 1), (unique, 0x2b00, 1) | inferred |
| 36 | 0x612c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x612c5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x612c64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x612c64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x612bf8\n0x612c04"]
    BB1["Block 1\n0x612c08\n0x612c14"]
    BB2["Block 2\n0x612c18\n0x612c24"]
    BB3["Block 3\n0x612c28\n0x612c34"]
    BB4["Block 4\n0x612c38\n0x612c44"]
    BB5["Block 5\n0x612c48\n0x612c54"]
    BB6["Block 6\n0x612c60\n0x612c64"]
    BB7["Block 7\n0x612c58\n0x612c5c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612bf8 | 0x612c04 | 0 | 2 |
| 1 | 0x612c08 | 0x612c14 | 1 | 2 |
| 2 | 0x612c18 | 0x612c24 | 1 | 2 |
| 3 | 0x612c28 | 0x612c34 | 1 | 2 |
| 4 | 0x612c38 | 0x612c44 | 1 | 2 |
| 5 | 0x612c48 | 0x612c54 | 1 | 2 |
| 6 | 0x612c60 | 0x612c64 | 1 | 0 |
| 7 | 0x612c58 | 0x612c5c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x612bf8\n0x612c07"]
    BB1["Block 1\n0x612c08\n0x612c17"]
    BB2["Block 2\n0x612c18\n0x612c27"]
    BB3["Block 3\n0x612c28\n0x612c37"]
    BB4["Block 4\n0x612c38\n0x612c47"]
    BB5["Block 5\n0x612c48\n0x612c57"]
    BB6["Block 6\n0x612c58\n0x612c5f"]
    BB7["Block 7\n0x612c60\n0x612c67"]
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
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612bf8 | 0x612c07 | 4 |
| 1 | 0x612c08 | 0x612c17 | 4 |
| 2 | 0x612c18 | 0x612c27 | 4 |
| 3 | 0x612c28 | 0x612c37 | 4 |
| 4 | 0x612c38 | 0x612c47 | 4 |
| 5 | 0x612c48 | 0x612c57 | 4 |
| 6 | 0x612c58 | 0x612c5f | 2 |
| 7 | 0x612c60 | 0x612c67 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSmallZone | CZone * |
| parameter | pBigZone | CZone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879e98` | — | — | INDIRECTION | No | Yes |
| `0x8d5fa0` | — | — | DATA | No | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

