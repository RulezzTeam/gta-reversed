# Function: `RemoveOilInArea`

> **Qualified Name:** `CShadows::RemoveOilInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2074` |
| **Signature** | `void RemoveOilInArea(float MinX, float MaxX, float MinY, float MaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7e2074` .. `0x7e20d7` |

## Function Metadata

**Comment:**

Shadows.cpp:3829
DWARF DIE: 128025d
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e2074
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void RemoveOilInArea(float MinX, float MaxX, float MinY, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention */
/* Shadows.cpp:3829
   DWARF DIE: 128025d
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShadows::RemoveOilInArea(float MinX,float MaxX,float MinY,float MaxY)

{
  long lVar1;
  float fVar2;
  
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 C@[???] */
    if (((((&aPermanentShadows[0].Type)[lVar1] == '\b') ||
         ((&aPermanentShadows[0].Type)[lVar1] == '\x04')) &&
        (fVar2 = *(float *)((long)&aPermanentShadows[0].Coors.super_RwV3d.x + lVar1),
        SUB164((float16)MinX,0) < fVar2)) &&
       (((fVar2 < SUB164((float16)MaxX,0) &&
         (fVar2 = *(float *)((long)&aPermanentShadows[0].Coors.super_RwV3d.y + lVar1),
         SUB164((float16)MinY,0) < fVar2)) && (fVar2 < SUB164((float16)MaxY,0))))) {
      (&aPermanentShadows[0].Type)[lVar1] = '\0';
    }
    lVar1 = lVar1 + 0x40;
  } while (lVar1 != 0xc00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2074` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x20, 4)` | P-code operation |
| 1 | `0x7e2074` | **FLOAT2FLOAT** | `(register, 0x5060, 16)` | `(VARIABLE, 0x10, 4)` | P-code operation |
| 2 | `0x7e2074` | **FLOAT2FLOAT** | `(register, 0x5040, 16)` | `(VARIABLE, 0x30, 4)` | P-code operation |
| 3 | `0x7e2074` | **FLOAT2FLOAT** | `(register, 0x5020, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 4 | `0x7e207c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x7e2080` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e2084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7e2084` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7e2084` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000004b, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7e2084` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7e2088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 11 | `0x7e208c` | **CBRANCH** | `` | `(ram, 0x7e2098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7e2090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 13 | `0x7e2094` | **CBRANCH** | `` | `(ram, 0x7e20c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7e2098` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 15 | `0x7e2098` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e2098` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e2098` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e2098` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e2098` | **INT_ADD** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (register, 0x4040, 8)` | Integer addition |
| 20 | `0x7e2098` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 21 | `0x7e2098` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 22 | `0x7e209c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x7e20a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 24 | `0x7e20a0` | **CBRANCH** | `` | `(ram, 0x7e20c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7e20a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x7e20a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 27 | `0x7e20a8` | **CBRANCH** | `` | `(ram, 0x7e20c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7e20b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x7e20b0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7e20b0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7e20b0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7e20b0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7e20b0` | **INT_ADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (register, 0x4040, 8)` | Integer addition |
| 34 | `0x7e20b0` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 35 | `0x7e20b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 36 | `0x7e20b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x7e20b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 38 | `0x7e20b8` | **CBRANCH** | `` | `(ram, 0x7e20c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7e20bc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x7e20bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 41 | `0x7e20c0` | **CBRANCH** | `` | `(ram, 0x7e20c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7e20c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x7e20c4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7e20c4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000005b, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7e20c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c3, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7e20c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 47 | `0x7e20cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc00, 8)` | Integer inequality comparison (!=) |
| 48 | `0x7e20d0` | **CBRANCH** | `` | `(ram, 0x7e2080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7e20d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MaxY | (VARIABLE, 0x10, 4) | ? | — | 141 | 141 | 0 |
| MinY | (VARIABLE, 0x30, 4) | ? | — | 142 | 142 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 122 | 227 | 105 |
| lVar1 | (register, 0x4040, 8) | ? | — | 122 | 336 | 214 |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 227 | 224 |
| fVar2 | (register, 0x5080, 4) | ? | — | 39 | 274 | 235 |
| fVar2 | (register, 0x5080, 4) | ? | — | 81 | 286 | 205 |
| MaxX | (VARIABLE, 0x0, 4) | ? | — | 143 | 143 | 0 |
| MinX | (VARIABLE, 0x20, 4) | ? | — | 140 | 140 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxY | float | 1 |
| MinY | float | 1 |
| MaxX | float | 1 |
| MinX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x7e2080 | PTRADD@0x7e2084, INT_ADD@0x7e2098, INT_ADD@0x7e20b0, PTRADD@0x7e20c4, INT_ADD@0x7e20c8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e2074 | — |
| block_1 | BlockNode | B1 | 0x7e2080 | — |
| block_2 | BlockNode | B2 | 0x7e2090 | — |
| block_3 | BlockNode | B3 | 0x7e2098 | — |
| block_4 | BlockNode | B4 | 0x7e20a4 | — |
| block_5 | BlockNode | B5 | 0x7e20ac | — |
| block_6 | BlockNode | B6 | 0x7e20bc | — |
| block_7 | BlockNode | B7 | 0x7e20c4 | — |
| block_8 | BlockNode | B8 | 0x7e20c8 | — |
| block_9 | BlockNode | B9 | 0x7e20d4 | — |
| stmt_0 | StmtNode | assignment | 0x7e2074 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x20, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e2074 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 16) (VARIABLE, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e2074 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 16) (VARIABLE, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e2074 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e207c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e2080 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7e2084 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e2084 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e2084 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000004b, 8), (const, 0x3a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e2084 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x7e2088 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x7e208c | 11 |
| expr_23 | ExprNode | None (ram, 0x7e2098, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e2090 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x7e2094 | 13 |
| expr_27 | ExprNode | None (ram, 0x7e20c8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7e2098 | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e2098 | 15 |
| expr_31 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e2098 | 16 |
| expr_33 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e2098 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e2098 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e2098 | 19 |
| expr_39 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e2098 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e2098 | 21 |
| expr_43 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000123, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e209c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e20a0 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7e20a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7e20c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e20a4 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e20a4 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7e20a8 | 27 |
| expr_55 | ExprNode | None (ram, 0x7e20c8, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7e20b0 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e20b0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e20b0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e20b0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e20b0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e20b0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e20b0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e20b0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e20b4 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 16), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e20b8 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7e20b8 | 38 |
| expr_77 | ExprNode | None (ram, 0x7e20c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e20bc | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 16), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e20bc | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7e20c0 | 41 |
| expr_83 | ExprNode | None (ram, 0x7e20c8, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | store | 0x7e20c4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e20c4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e20c4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000005b, 8), (const, 0x3a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e20c4 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x7e20c8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e20cc | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc00, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7e20d0 | 48 |
| expr_97 | ExprNode | None (ram, 0x7e2080, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | return | 0x7e20d4 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e2074 | (register, 0x5000, 16) = float2float((VARIABLE, 0x20, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x20, 4) | inferred |
| 1 | 0x7e2074 | (register, 0x5060, 16) = float2float((VARIABLE, 0x10, 4)) | (register, 0x5060, 16) | (VARIABLE, 0x10, 4) | inferred |
| 2 | 0x7e2074 | (register, 0x5040, 16) = float2float((VARIABLE, 0x30, 4)) | (register, 0x5040, 16) | (VARIABLE, 0x30, 4) | inferred |
| 3 | 0x7e2074 | (register, 0x5020, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5020, 16) | (VARIABLE, 0x0, 4) | inferred |
| 4 | 0x7e207c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x7e2080 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7e2084 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7e2084 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 8 | 0x7e2084 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x3a, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000004b, 8), (const, 0x3a, 8) | inferred |
| 9 | 0x7e2084 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 10 | 0x7e2088 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 11 | 0x7e208c | if ((register, 0x108, 1)) goto (ram, 0x7e2098, 1) |  | (ram, 0x7e2098, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7e2090 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 13 | 0x7e2094 | if ((register, 0x108, 1)) goto (ram, 0x7e20c8, 1) |  | (ram, 0x7e20c8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7e2098 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 15 | 0x7e2098 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 16 | 0x7e2098 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7e2098 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7e2098 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7e2098 | (unique, 0x10000123, 8) = (unique, 0x1000011b, 8) + (register, 0x4040, 8) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (register, 0x4040, 8) | exact |
| 20 | 0x7e2098 | (unique, 0x1000011b, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000f3, 8) | inferred |
| 21 | 0x7e2098 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000123, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000123, 8) | inferred |
| 22 | 0x7e209c | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 23 | 0x7e20a0 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 24 | 0x7e20a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e20c8, 1) |  | (ram, 0x7e20c8, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x7e20a4 | (register, 0x5020, 4) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 26 | 0x7e20a4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x7e20a8 | if ((register, 0x100, 1)) goto (ram, 0x7e20c8, 1) |  | (ram, 0x7e20c8, 1), (register, 0x100, 1) | inferred |
| 28 | 0x7e20b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x7e20b0 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 30 | 0x7e20b0 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7e20b0 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7e20b0 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7e20b0 | (unique, 0x10000133, 8) = (unique, 0x1000012b, 8) + (register, 0x4040, 8) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (register, 0x4040, 8) | exact |
| 34 | 0x7e20b0 | (unique, 0x1000012b, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000010b, 8) | inferred |
| 35 | 0x7e20b0 | (unique, 0xc000, 8) = cast((unique, 0x10000133, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8) | inferred |
| 36 | 0x7e20b4 | (register, 0x5040, 4) = subpiece((register, 0x5040, 16), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 16), (const, 0x0, 4) | inferred |
| 37 | 0x7e20b8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 38 | 0x7e20b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e20c8, 1) |  | (ram, 0x7e20c8, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x7e20bc | (register, 0x5060, 4) = subpiece((register, 0x5060, 16), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 16), (const, 0x0, 4) | inferred |
| 40 | 0x7e20bc | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x7e20c0 | if ((register, 0x100, 1)) goto (ram, 0x7e20c8, 1) |  | (ram, 0x7e20c8, 1), (register, 0x100, 1) | inferred |
| 42 | 0x7e20c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x7e20c4 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 44 | 0x7e20c4 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x3a, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000005b, 8), (const, 0x3a, 8) | inferred |
| 45 | 0x7e20c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c3, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c3, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 46 | 0x7e20c8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 47 | 0x7e20cc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc00, 8) | inferred |
| 48 | 0x7e20d0 | if ((register, 0x108, 1)) goto (ram, 0x7e2080, 1) |  | (ram, 0x7e2080, 1), (register, 0x108, 1) | inferred |
| 49 | 0x7e20d4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2074\n0x7e207c"]
    BB1["Block 1\n0x7e2080\n0x7e208c"]
    BB2["Block 2\n0x7e2090\n0x7e2094"]
    BB3["Block 3\n0x7e2098\n0x7e20a0"]
    BB4["Block 4\n0x7e20a4\n0x7e20a8"]
    BB5["Block 5\n0x7e20ac\n0x7e20b8"]
    BB6["Block 6\n0x7e20bc\n0x7e20c0"]
    BB7["Block 7\n0x7e20c4\n0x7e20c4"]
    BB8["Block 8\n0x7e20c8\n0x7e20d0"]
    BB9["Block 9\n0x7e20d4\n0x7e20d4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2074 | 0x7e207c | 0 | 1 |
| 1 | 0x7e2080 | 0x7e208c | 2 | 2 |
| 2 | 0x7e2090 | 0x7e2094 | 1 | 2 |
| 3 | 0x7e2098 | 0x7e20a0 | 2 | 2 |
| 4 | 0x7e20a4 | 0x7e20a8 | 1 | 2 |
| 5 | 0x7e20ac | 0x7e20b8 | 1 | 2 |
| 6 | 0x7e20bc | 0x7e20c0 | 1 | 2 |
| 7 | 0x7e20c4 | 0x7e20c4 | 1 | 1 |
| 8 | 0x7e20c8 | 0x7e20d0 | 6 | 2 |
| 9 | 0x7e20d4 | 0x7e20d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2074\n0x7e207f"]
    BB1["Block 1\n0x7e2080\n0x7e208f"]
    BB2["Block 2\n0x7e2090\n0x7e2097"]
    BB3["Block 3\n0x7e2098\n0x7e20a3"]
    BB4["Block 4\n0x7e20a4\n0x7e20ab"]
    BB5["Block 5\n0x7e20ac\n0x7e20bb"]
    BB6["Block 6\n0x7e20bc\n0x7e20c3"]
    BB7["Block 7\n0x7e20c4\n0x7e20c7"]
    BB8["Block 8\n0x7e20c8\n0x7e20d3"]
    BB9["Block 9\n0x7e20d4\n0x7e20d7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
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
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e2074 | 0x7e207f | 3 |
| 1 | 0x7e2080 | 0x7e208f | 4 |
| 2 | 0x7e2090 | 0x7e2097 | 2 |
| 3 | 0x7e2098 | 0x7e20a3 | 3 |
| 4 | 0x7e20a4 | 0x7e20ab | 2 |
| 5 | 0x7e20ac | 0x7e20bb | 4 |
| 6 | 0x7e20bc | 0x7e20c3 | 2 |
| 7 | 0x7e20c4 | 0x7e20c7 | 1 |
| 8 | 0x7e20c8 | 0x7e20d3 | 3 |
| 9 | 0x7e20d4 | 0x7e20d7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxY | float |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MinX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveOilInArea["RemoveOilInArea"]
    RemoveOilInArea_caller["RemoveOilInArea"]
    RemoveOilInArea_caller --> RemoveOilInArea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveOilInArea` | `CShadows` | `0x3312a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a00` | — | — | DATA | No | Yes |
| `0x3312ac` | CShadows::RemoveOilInArea | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886aa8` | — | — | INDIRECTION | No | Yes |
| `0x90bdc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CShadows::RemoveOilInArea | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

