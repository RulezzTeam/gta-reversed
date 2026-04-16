# Function: `RpLightSetColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bd930` |
| **Signature** | `RpLight * RpLightSetColor(RpLight * light, RwRGBAReal * color)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3bd930` .. `0x3bd967` |

## Function Metadata

**Comment:**

balight.cpp:293
DWARF DIE: 1b4846
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bd930
 * Signature: RpLight * RpLightSetColor(RpLight * light, RwRGBAReal * color)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpLight * | RpLight
 * TYPE: RwRGBAReal * | RwRGBAReal
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 */

/* balight.cpp:293
   DWARF DIE: 1b4846
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpLight * RpLightSetColor(RpLight *light,RwRGBAReal *color)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  float fVar4;
  
  RVar1 = color->alpha;
  RVar2 = color->red;
  RVar3 = color->green;
  (light->color).blue = color->blue;
  (light->color).alpha = RVar1;
  (light->color).red = RVar2;
  (light->color).green = RVar3;
  fVar4 = (light->color).red;
  if ((fVar4 == (light->color).green) && (fVar4 == (light->color).blue)) {
    (light->object).object.privateFlags = '\x01';
    return light;
  }
  (light->object).object.privateFlags = '\0';
  return light;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bd930` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bd930` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bd930` | **LOAD** | `(unique, 0x100000e6, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 3 | `0x3bd930` | **LOAD** | `(unique, 0x100000ea, 4)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 4 | `0x3bd930` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bd930` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bd930` | **LOAD** | `(unique, 0x1000011e, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 7 | `0x3bd930` | **LOAD** | `(unique, 0x10000122, 4)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 8 | `0x3bd934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x100000e6, 4)` | Store value to memory address |
| 9 | `0x3bd934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x1000011e, 4)` | Store value to memory address |
| 10 | `0x3bd934` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3bd934` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3bd934` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3bd934` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3bd934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x100000ea, 4)` | Store value to memory address |
| 15 | `0x3bd934` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3bd934` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3bd934` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3bd934` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3bd934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x10000122, 4)` | Store value to memory address |
| 20 | `0x3bd938` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 21 | `0x3bd938` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x3bd938` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3bd938` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3bd938` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3bd938` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000004e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3bd93c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 27 | `0x3bd940` | **CBRANCH** | `` | `(ram, 0x3bd95c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3bd944` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x3bd944` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3bd944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3bd948` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 32 | `0x3bd94c` | **CBRANCH** | `` | `(ram, 0x3bd95c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3bd954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x3bd954` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3bd954` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3bd954` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a6, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3bd958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x3bd960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x3bd960` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3bd960` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3bd960` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b6, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3bd964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 57 | 169 | 112 |
| color | (register, 0x4008, 8) | ? | — | 154 | 164 | 10 |
| RVar2 | (unique, 0x1000011e, 4) | ? | — | 69 | 165 | 96 |
| RVar1 | (unique, 0x100000ea, 4) | ? | — | 157 | 162 | 5 |
| fVar4 | (register, 0x5000, 4) | ? | — | 7 | 116 | 109 |
| RVar3 | (unique, 0x10000122, 4) | ? | — | 166 | 171 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |
| color | RwRGBAReal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| light | RpLight * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 24

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bd930 | — |
| block_1 | BlockNode | B1 | 0x3bd944 | — |
| block_2 | BlockNode | B2 | 0x3bd950 | — |
| block_3 | BlockNode | B3 | 0x3bd95c | — |
| stmt_0 | StmtNode | assignment | 0x3bd930 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bd930 | 1 |
| expr_3 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3bd930 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e6, 4) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3bd930 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ea, 4) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bd930 | 4 |
| expr_9 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bd930 | 5 |
| expr_11 | ExprNode | (unique, 0x10000116, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3bd930 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011e, 4) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3bd930 | 7 |
| expr_15 | ExprNode | (unique, 0x10000122, 4) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3bd934 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x100000e6, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3bd934 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x1000011e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bd934 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bd934 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bd934 | 12 |
| expr_25 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bd934 | 13 |
| expr_27 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3bd934 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x100000ea, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bd934 | 15 |
| expr_31 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bd934 | 16 |
| expr_33 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bd934 | 17 |
| expr_35 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bd934 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3bd934 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x10000122, 4) | — | — |
| stmt_40 | StmtNode | load | 0x3bd938 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3bd938 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bd938 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bd938 | 23 |
| expr_47 | ExprNode | (unique, 0x10000046, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bd938 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bd938 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000004e, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bd93c | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3bd940 | 27 |
| expr_55 | ExprNode | None (ram, 0x3bd95c, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | load | 0x3bd944 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bd944 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bd944 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bd948 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3bd94c | 32 |
| expr_65 | ExprNode | None (ram, 0x3bd95c, 1), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | store | 0x3bd954 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bd954 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bd954 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bd954 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a6, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | return | 0x3bd958 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3bd960 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bd960 | 39 |
| expr_79 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bd960 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bd960 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b6, 8), (const, 0x3, 8) | — | — |
| stmt_84 | StmtNode | return | 0x3bd964 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bd930 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 1 | 0x3bd930 | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 2 | 0x3bd930 | (unique, 0x100000e6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e6, 4) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 3 | 0x3bd930 | (unique, 0x100000ea, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000ea, 4) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 4 | 0x3bd930 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3bd930 | (unique, 0x10000116, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000116, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x3bd930 | (unique, 0x1000011e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000011e, 4) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 7 | 0x3bd930 | (unique, 0x10000122, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000122, 4) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 8 | 0x3bd934 | *((unique, 0x100000f6, 8)) = (unique, 0x100000e6, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x100000e6, 4) | exact |
| 9 | 0x3bd934 | *((unique, 0x1000012e, 8)) = (unique, 0x1000011e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x1000011e, 4) | exact |
| 10 | 0x3bd934 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x3bd934 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3bd934 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x3bd934 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0xc, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0xc, 8) | inferred |
| 14 | 0x3bd934 | *((unique, 0x10000106, 8)) = (unique, 0x100000ea, 4) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x100000ea, 4) | exact |
| 15 | 0x3bd934 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x3bd934 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3bd934 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x3bd934 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x4, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x4, 8) | inferred |
| 19 | 0x3bd934 | *((unique, 0x1000013e, 8)) = (unique, 0x10000122, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x10000122, 4) | exact |
| 20 | 0x3bd938 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 21 | 0x3bd938 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x3bd938 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x3bd938 | (unique, 0x10000046, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3bd938 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x3bd938 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000004e, 8), (const, 0x4, 8) | inferred |
| 26 | 0x3bd93c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x3bd940 | if ((register, 0x101, 1)) goto (ram, 0x3bd95c, 1) |  | (ram, 0x3bd95c, 1), (register, 0x101, 1) | inferred |
| 28 | 0x3bd944 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x3bd944 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x3bd944 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3bd948 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x3bd94c | if ((register, 0x101, 1)) goto (ram, 0x3bd95c, 1) |  | (ram, 0x3bd95c, 1), (register, 0x101, 1) | inferred |
| 33 | 0x3bd954 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 34 | 0x3bd954 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3bd954 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3bd954 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a6, 8), (const, 0x3, 8) | inferred |
| 37 | 0x3bd958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3bd960 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x3bd960 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3bd960 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3bd960 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b6, 8), (const, 0x3, 8) | inferred |
| 42 | 0x3bd964 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3bd930\n0x3bd940"]
    BB1["Block 1\n0x3bd944\n0x3bd94c"]
    BB2["Block 2\n0x3bd950\n0x3bd958"]
    BB3["Block 3\n0x3bd95c\n0x3bd964"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bd930 | 0x3bd940 | 0 | 2 |
| 1 | 0x3bd944 | 0x3bd94c | 1 | 2 |
| 2 | 0x3bd950 | 0x3bd958 | 1 | 0 |
| 3 | 0x3bd95c | 0x3bd964 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3bd930\n0x3bd943"]
    BB1["Block 1\n0x3bd944\n0x3bd94f"]
    BB2["Block 2\n0x3bd950\n0x3bd95b"]
    BB3["Block 3\n0x3bd95c\n0x3bd967"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bd930 | 0x3bd943 | 5 |
| 1 | 0x3bd944 | 0x3bd94f | 3 |
| 2 | 0x3bd950 | 0x3bd95b | 3 |
| 3 | 0x3bd95c | 0x3bd967 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |
| parameter | color | RwRGBAReal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightSetColor["RpLightSetColor"]
    RpLightSetColor_caller["RpLightSetColor"]
    RpLightSetColor_caller --> RpLightSetColor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942530` | — | — | DATA | No | Yes |
| `0x32290c` | RpLightSetColor | — | COMPUTED_CALL | Yes | Yes |
| `0x86afd0` | — | — | INDIRECTION | No | Yes |
| `0x8989e0` | — | — | DATA | No | Yes |
