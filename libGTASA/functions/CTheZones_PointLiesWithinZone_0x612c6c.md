# Function: `PointLiesWithinZone`

> **Qualified Name:** `CTheZones::PointLiesWithinZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612c6c` |
| **Signature** | `Bool8 PointLiesWithinZone(CVector * pPoint, CZone * pZone)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x612c6c` .. `0x612cff` |

## Function Metadata

**Comment:**

zones.cpp:801
DWARF DIE: ae1f13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612c6c
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: Bool8 PointLiesWithinZone(CVector * pPoint, CZone * pZone)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CZone * | CZone
 */

/* zones.cpp:801
   DWARF DIE: ae1f13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CTheZones::PointLiesWithinZone(CVector *pPoint,CZone *pZone)

{
  float fVar1;
  
  fVar1 = (pPoint->super_RwV3d).x;
  if (((((float)(int)pZone->x1 <= fVar1) && (fVar1 <= (float)(int)pZone->x2)) &&
      (fVar1 = (pPoint->super_RwV3d).y, (float)(int)pZone->y1 <= fVar1)) &&
     (((fVar1 <= (float)(int)pZone->y2 &&
       (fVar1 = (pPoint->super_RwV3d).z, (float)(int)pZone->z1 <= fVar1)) &&
      (fVar1 <= (float)(int)pZone->z2)))) {
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612c6c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x612c6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x612c70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 3 | `0x612c70` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x612c70` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x612c78` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 6 | `0x612c78` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x612c7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000c4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x612c80` | **CBRANCH** | `` | `(ram, 0x612cf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x612c84` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x612c84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x612c8c` | **INT2FLOAT** | `(unique, 0x100000cc, 4)` | `(unique, 0x10000014, 4)` | P-code operation |
| 12 | `0x612c8c` | **INT_SEXT** | `(unique, 0x10000014, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x612c94` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x100000cc, 4)` | Floating-point less-than-or-equal |
| 14 | `0x612c94` | **CBRANCH** | `` | `(ram, 0x612cf0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x612c98` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x612c98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x612c9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x612c9c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x612c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x612ca4` | **INT2FLOAT** | `(unique, 0x100000d4, 4)` | `(unique, 0x10000028, 4)` | P-code operation |
| 21 | `0x612ca4` | **INT_SEXT** | `(unique, 0x10000028, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x612ca8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000d4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 23 | `0x612cac` | **CBRANCH** | `` | `(ram, 0x612cf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x612cb0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x612cb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x612cb8` | **INT2FLOAT** | `(unique, 0x100000dc, 4)` | `(unique, 0x1000003c, 4)` | P-code operation |
| 27 | `0x612cb8` | **INT_SEXT** | `(unique, 0x1000003c, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x612cc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x100000dc, 4)` | Floating-point less-than-or-equal |
| 29 | `0x612cc0` | **CBRANCH** | `` | `(ram, 0x612cf0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x612cc4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x612cc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x612cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x612cc8` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x612cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x612cd0` | **INT2FLOAT** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000050, 4)` | P-code operation |
| 36 | `0x612cd0` | **INT_SEXT** | `(unique, 0x10000050, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x612cd4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000e4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 38 | `0x612cd8` | **CBRANCH** | `` | `(ram, 0x612cf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x612cdc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x612cdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x612ce4` | **INT2FLOAT** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000064, 4)` | P-code operation |
| 42 | `0x612ce4` | **INT_SEXT** | `(unique, 0x10000064, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x612cec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (unique, 0x100000ec, 4)` | Floating-point less-than-or-equal |
| 44 | `0x612cec` | **CBRANCH** | `` | `(ram, 0x612cf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x612cf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x612cf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x612cfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x612cfc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPoint | (register, 0x4000, 8) | ? | — | 489 | 496 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 7 | 406 | 399 |
| fVar1 | (register, 0x5000, 4) | ? | — | 79 | 427 | 348 |
| fVar1 | (register, 0x5000, 4) | ? | — | 151 | 448 | 297 |
| pZone | (register, 0x4008, 8) | ? | — | 488 | 498 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint | CVector * | 1 |
| pZone | CZone * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612c6c | — |
| block_1 | BlockNode | B1 | 0x612c84 | — |
| block_2 | BlockNode | B2 | 0x612c98 | — |
| block_3 | BlockNode | B3 | 0x612cb0 | — |
| block_4 | BlockNode | B4 | 0x612cc4 | — |
| block_5 | BlockNode | B5 | 0x612cdc | — |
| block_6 | BlockNode | B6 | 0x612cf8 | — |
| block_7 | BlockNode | B7 | 0x612cf0 | — |
| stmt_0 | StmtNode | load | 0x612c6c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x612c6c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x612c70 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x612c70 | 3 |
| expr_7 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x612c70 | 4 |
| expr_9 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x612c78 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x10000000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x612c78 | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x612c7c | 7 |
| expr_15 | ExprNode | (register, 0x100, 1) (unique, 0x100000c4, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x612c80 | 8 |
| expr_17 | ExprNode | None (ram, 0x612cf0, 1), (register, 0x100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x612c84 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x612c84 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x16, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x612c8c | 11 |
| expr_23 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x10000014, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x612c8c | 12 |
| expr_25 | ExprNode | (unique, 0x10000014, 4) (register, 0x5020, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x612c94 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x100000cc, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x612c94 | 14 |
| expr_29 | ExprNode | None (ram, 0x612cf0, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | load | 0x612c98 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x612c98 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_34 | StmtNode | load | 0x612c9c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x612c9c | 18 |
| expr_37 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x612c9c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x612ca4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x10000028, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x612ca4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000028, 4) (register, 0x5020, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x612ca8 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (unique, 0x100000d4, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x612cac | 23 |
| expr_47 | ExprNode | None (ram, 0x612cf0, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | load | 0x612cb0 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x612cb0 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x612cb8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x1000003c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x612cb8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003c, 4) (register, 0x5020, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x612cc0 | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x100000dc, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x612cc0 | 29 |
| expr_59 | ExprNode | None (ram, 0x612cf0, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | load | 0x612cc4 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x612cc4 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | load | 0x612cc8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x612cc8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x612cc8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x612cd0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x10000050, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x612cd0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000050, 4) (register, 0x5020, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x612cd4 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (unique, 0x100000e4, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x612cd8 | 38 |
| expr_77 | ExprNode | None (ram, 0x612cf0, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | load | 0x612cdc | 39 |
| expr_79 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x612cdc | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x612ce4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x10000064, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x612ce4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000064, 4) (register, 0x5020, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x612cec | 43 |
| expr_87 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (unique, 0x100000ec, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x612cec | 44 |
| expr_89 | ExprNode | None (ram, 0x612cf8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_90 | StmtNode | return | 0x612cf4 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x612cf4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | return | 0x612cfc | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x612cfc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612c6c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x612c6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x612c70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 3 | 0x612c70 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x612c70 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x612c78 | (unique, 0x100000c4, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x100000c4, 4) | (unique, 0x10000000, 4) | inferred |
| 6 | 0x612c78 | (unique, 0x10000000, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 7 | 0x612c7c | (register, 0x100, 1) = float_lessequal((unique, 0x100000c4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100000c4, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x612c80 | if ((register, 0x100, 1)) goto (ram, 0x612cf0, 1) |  | (ram, 0x612cf0, 1), (register, 0x100, 1) | inferred |
| 9 | 0x612c84 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x612c84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x16, 8) | inferred |
| 11 | 0x612c8c | (unique, 0x100000cc, 4) = int2float((unique, 0x10000014, 4)) | (unique, 0x100000cc, 4) | (unique, 0x10000014, 4) | inferred |
| 12 | 0x612c8c | (unique, 0x10000014, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000014, 4) | (register, 0x5020, 2) | inferred |
| 13 | 0x612c94 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100000cc, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x100000cc, 4) | inferred |
| 14 | 0x612c94 | if ((unique, 0x2800, 1)) goto (ram, 0x612cf0, 1) |  | (ram, 0x612cf0, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x612c98 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x612c98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 17 | 0x612c9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x612c9c | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x612c9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x4, 8) | inferred |
| 20 | 0x612ca4 | (unique, 0x100000d4, 4) = int2float((unique, 0x10000028, 4)) | (unique, 0x100000d4, 4) | (unique, 0x10000028, 4) | inferred |
| 21 | 0x612ca4 | (unique, 0x10000028, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000028, 4) | (register, 0x5020, 2) | inferred |
| 22 | 0x612ca8 | (register, 0x100, 1) = float_lessequal((unique, 0x100000d4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100000d4, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x612cac | if ((register, 0x100, 1)) goto (ram, 0x612cf0, 1) |  | (ram, 0x612cf0, 1), (register, 0x100, 1) | inferred |
| 24 | 0x612cb0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x612cb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 26 | 0x612cb8 | (unique, 0x100000dc, 4) = int2float((unique, 0x1000003c, 4)) | (unique, 0x100000dc, 4) | (unique, 0x1000003c, 4) | inferred |
| 27 | 0x612cb8 | (unique, 0x1000003c, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000003c, 4) | (register, 0x5020, 2) | inferred |
| 28 | 0x612cc0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100000dc, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x100000dc, 4) | inferred |
| 29 | 0x612cc0 | if ((unique, 0x2800, 1)) goto (ram, 0x612cf0, 1) |  | (ram, 0x612cf0, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x612cc4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x612cc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 32 | 0x612cc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x612cc8 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x612cc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 35 | 0x612cd0 | (unique, 0x100000e4, 4) = int2float((unique, 0x10000050, 4)) | (unique, 0x100000e4, 4) | (unique, 0x10000050, 4) | inferred |
| 36 | 0x612cd0 | (unique, 0x10000050, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000050, 4) | (register, 0x5020, 2) | inferred |
| 37 | 0x612cd4 | (register, 0x100, 1) = float_lessequal((unique, 0x100000e4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100000e4, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x612cd8 | if ((register, 0x100, 1)) goto (ram, 0x612cf0, 1) |  | (ram, 0x612cf0, 1), (register, 0x100, 1) | inferred |
| 39 | 0x612cdc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x612cdc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 41 | 0x612ce4 | (unique, 0x100000ec, 4) = int2float((unique, 0x10000064, 4)) | (unique, 0x100000ec, 4) | (unique, 0x10000064, 4) | inferred |
| 42 | 0x612ce4 | (unique, 0x10000064, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000064, 4) | (register, 0x5020, 2) | inferred |
| 43 | 0x612cec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100000ec, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (unique, 0x100000ec, 4) | inferred |
| 44 | 0x612cec | if ((unique, 0x2b00, 1)) goto (ram, 0x612cf8, 1) |  | (ram, 0x612cf8, 1), (unique, 0x2b00, 1) | inferred |
| 45 | 0x612cf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x612cf4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x612cfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x612cfc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x612c6c\n0x612c80"]
    BB1["Block 1\n0x612c84\n0x612c94"]
    BB2["Block 2\n0x612c98\n0x612cac"]
    BB3["Block 3\n0x612cb0\n0x612cc0"]
    BB4["Block 4\n0x612cc4\n0x612cd8"]
    BB5["Block 5\n0x612cdc\n0x612cec"]
    BB6["Block 6\n0x612cf8\n0x612cfc"]
    BB7["Block 7\n0x612cf0\n0x612cf4"]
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
| 0 | 0x612c6c | 0x612c80 | 0 | 2 |
| 1 | 0x612c84 | 0x612c94 | 1 | 2 |
| 2 | 0x612c98 | 0x612cac | 1 | 2 |
| 3 | 0x612cb0 | 0x612cc0 | 1 | 2 |
| 4 | 0x612cc4 | 0x612cd8 | 1 | 2 |
| 5 | 0x612cdc | 0x612cec | 1 | 2 |
| 6 | 0x612cf8 | 0x612cfc | 1 | 0 |
| 7 | 0x612cf0 | 0x612cf4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x612c6c\n0x612c83"]
    BB1["Block 1\n0x612c84\n0x612c97"]
    BB2["Block 2\n0x612c98\n0x612caf"]
    BB3["Block 3\n0x612cb0\n0x612cc3"]
    BB4["Block 4\n0x612cc4\n0x612cdb"]
    BB5["Block 5\n0x612cdc\n0x612cef"]
    BB6["Block 6\n0x612cf0\n0x612cf7"]
    BB7["Block 7\n0x612cf8\n0x612cff"]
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
| 0 | 0x612c6c | 0x612c83 | 6 |
| 1 | 0x612c84 | 0x612c97 | 5 |
| 2 | 0x612c98 | 0x612caf | 6 |
| 3 | 0x612cb0 | 0x612cc3 | 5 |
| 4 | 0x612cc4 | 0x612cdb | 6 |
| 5 | 0x612cdc | 0x612cef | 5 |
| 6 | 0x612cf0 | 0x612cf7 | 2 |
| 7 | 0x612cf8 | 0x612cff | 2 |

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
| parameter | pPoint | CVector * |
| parameter | pZone | CZone * |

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
| `0x879ea8` | — | — | INDIRECTION | No | Yes |
| `0x8d5fd0` | — | — | DATA | No | Yes |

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

