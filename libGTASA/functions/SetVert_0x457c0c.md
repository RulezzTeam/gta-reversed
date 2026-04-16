# Function: `SetVert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457c0c` |
| **Signature** | `void SetVert(int i, float x, float y, float u, float v, CRGBA * CRGBA)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x457c0c` .. `0x457c4f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:6017
DWARF DIE: 2d0cfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457c0c
 * Signature: void SetVert(int i, float x, float y, float u, float v, CRGBA * CRGBA)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CRGBA * | CRGBA
 */

/* MobileMenu.cpp:6017
   DWARF DIE: 2d0cfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetVert(int i,float x,float y,float u,float v,CRGBA *CRGBA)

{
  maVertices[i].x = x;
  maVertices[i].y = y;
  maVertices[i].z = 1.0;
  maVertices[i].rhw = 1.0;
  maVertices[i].s = u;
  maVertices[i].t = v;
  maVertices[i].r = (CRGBA->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[i].g = (CRGBA->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[i].b = (CRGBA->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[i].a = (CRGBA->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457c18` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x457c18` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000000, 8), (unique, 0x10000220, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x457c18` | **INT_SEXT** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x457c18` | **INT_SEXT** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x457c18` | **INT_SEXT** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x457c18` | **INT_SEXT** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x457c18` | **INT_SEXT** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x457c18` | **INT_SEXT** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x457c18` | **INT_SEXT** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x457c18` | **INT_SEXT** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x457c18` | **INT_SEXT** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x457c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x457c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 13 | `0x457c20` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x457c20` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000008, 8), (unique, 0x10000228, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x457c20` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x457c20` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x457c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 18 | `0x457c24` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x457c24` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000018, 8), (unique, 0x10000230, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x457c24` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x457c24` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000118, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x457c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 23 | `0x457c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 24 | `0x457c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 25 | `0x457c28` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x457c28` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x457c28` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000068, 8), (unique, 0x10000238, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x457c28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000128, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x457c28` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000078, 8), (unique, 0x10000240, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x457c28` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000138, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x457c2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 32 | `0x457c2c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x457c2c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x457c2c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x457c2c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x457c2c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x457c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 38 | `0x457c30` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x457c30` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000028, 8), (unique, 0x10000248, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x457c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x457c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x457c34` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x457c34` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x457c34` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x457c34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000280, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x457c34` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x457c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 48 | `0x457c38` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x457c38` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000038, 8), (unique, 0x10000250, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x457c38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x457c3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x457c3c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x457c3c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x457c3c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x457c3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000288, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x457c3c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x457c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 58 | `0x457c40` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x457c40` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000048, 8), (unique, 0x10000258, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x457c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000168, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x457c44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x457c44` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x457c44` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x457c44` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x457c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000290, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x457c44` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x457c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 68 | `0x457c48` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x457c48` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000058, 8), (unique, 0x10000260, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x457c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000178, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x457c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 13 | 13 | 0 |
| i | (register, 0x4000, 4) | ? | — | 142 | 150 | 8 |
| u | (register, 0x5040, 4) | ? | — | 19 | 19 | 0 |
| y | (register, 0x5020, 4) | ? | — | 15 | 15 | 0 |
| CRGBA | (register, 0x4008, 8) | ? | — | 96 | 104 | 8 |
| v | (register, 0x5060, 4) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| i | int | 1 |
| u | float | 1 |
| y | float | 1 |
| CRGBA | CRGBA * | 1 |
| v | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457c0c | — |
| stmt_0 | StmtNode | assignment | 0x457c18 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x457c18 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000000, 8), (unique, 0x10000220, 8), (cons... | — | — |
| stmt_4 | StmtNode | assignment | 0x457c18 | 2 |
| expr_5 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x457c18 | 3 |
| expr_7 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x457c18 | 4 |
| expr_9 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x457c18 | 5 |
| expr_11 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x457c18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x457c18 | 7 |
| expr_15 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x457c18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x457c18 | 9 |
| expr_19 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x457c18 | 10 |
| expr_21 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x457c20 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x457c20 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x457c20 | 13 |
| expr_27 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x457c20 | 14 |
| expr_29 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000008, 8), (unique, 0x10000228, 8), (co... | — | — |
| stmt_30 | StmtNode | assignment | 0x457c20 | 15 |
| expr_31 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x457c20 | 16 |
| expr_33 | ExprNode | (unique, 0x10000188, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x457c24 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x457c24 | 18 |
| expr_37 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x457c24 | 19 |
| expr_39 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000018, 8), (unique, 0x10000230, 8), (co... | — | — |
| stmt_40 | StmtNode | assignment | 0x457c24 | 20 |
| expr_41 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x457c24 | 21 |
| expr_43 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000118, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | store | 0x457c24 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x457c28 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | store | 0x457c28 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x457c28 | 25 |
| expr_51 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x457c28 | 26 |
| expr_53 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x457c28 | 27 |
| expr_55 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000068, 8), (unique, 0x10000238, 8), (co... | — | — |
| stmt_56 | StmtNode | assignment | 0x457c28 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000128, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x457c28 | 29 |
| expr_59 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000078, 8), (unique, 0x10000240, 8), (co... | — | — |
| stmt_60 | StmtNode | assignment | 0x457c28 | 30 |
| expr_61 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000138, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | load | 0x457c2c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x457c2c | 32 |
| expr_65 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x457c2c | 33 |
| expr_67 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x457c2c | 34 |
| expr_69 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x457c2c | 35 |
| expr_71 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x457c2c | 36 |
| expr_73 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100001c8, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x457c30 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x457c30 | 38 |
| expr_77 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x457c30 | 39 |
| expr_79 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000028, 8), (unique, 0x10000248, 8), (co... | — | — |
| stmt_80 | StmtNode | assignment | 0x457c30 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x457c34 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x457c34 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x457c34 | 43 |
| expr_87 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x457c34 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x457c34 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000280, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x457c34 | 46 |
| expr_93 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100001d0, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | store | 0x457c38 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x457c38 | 48 |
| expr_97 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x457c38 | 49 |
| expr_99 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000038, 8), (unique, 0x10000250, 8), (co... | — | — |
| stmt_100 | StmtNode | assignment | 0x457c38 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x11, 8) | — | — |
| stmt_102 | StmtNode | load | 0x457c3c | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x457c3c | 52 |
| expr_105 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x457c3c | 53 |
| expr_107 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x457c3c | 54 |
| expr_109 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x457c3c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000288, 8), (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x457c3c | 56 |
| expr_113 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x457c40 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x457c40 | 58 |
| expr_117 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x457c40 | 59 |
| expr_119 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000048, 8), (unique, 0x10000258, 8), (co... | — | — |
| stmt_120 | StmtNode | assignment | 0x457c40 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000168, 8), (const, 0x12, 8) | — | — |
| stmt_122 | StmtNode | load | 0x457c44 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x457c44 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x457c44 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x457c44 | 64 |
| expr_129 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x457c44 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000290, 8), (const, 0x3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x457c44 | 66 |
| expr_133 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100001f0, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | store | 0x457c48 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x457c48 | 68 |
| expr_137 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x457c48 | 69 |
| expr_139 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000058, 8), (unique, 0x10000260, 8), (co... | — | — |
| stmt_140 | StmtNode | assignment | 0x457c48 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000178, 8), (const, 0x13, 8) | — | — |
| stmt_142 | StmtNode | return | 0x457c4c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457c18 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 1 | 0x457c18 | (register, 0x4040, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x10000220, 8), (const, 0x1c, 8)) | (register, 0x4040, 8) | (unique, 0x10000000, 8), (unique, 0x10000220, 8), (const, 0x1c, 8) | inferred |
| 2 | 0x457c18 | (unique, 0x10000220, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000220, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x457c18 | (unique, 0x10000228, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000228, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x457c18 | (unique, 0x10000230, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000230, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x457c18 | (unique, 0x10000238, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000238, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x457c18 | (unique, 0x10000240, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000240, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x457c18 | (unique, 0x10000248, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000248, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x457c18 | (unique, 0x10000250, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000250, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x457c18 | (unique, 0x10000258, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000258, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x457c18 | (unique, 0x10000260, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000260, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x457c20 | *((unique, 0x10000188, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5000, 4) | exact |
| 12 | 0x457c20 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 13 | 0x457c20 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 14 | 0x457c20 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000008, 8), (unique, 0x10000228, 8), (const, 0x1c, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000008, 8), (unique, 0x10000228, 8), (const, 0x1c, 8) | inferred |
| 15 | 0x457c20 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 16 | 0x457c20 | (unique, 0x10000188, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x457c24 | *((unique, 0x10000268, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x3f800000, 4) | exact |
| 18 | 0x457c24 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 19 | 0x457c24 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000018, 8), (unique, 0x10000230, 8), (const, 0x1c, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000018, 8), (unique, 0x10000230, 8), (const, 0x1c, 8) | inferred |
| 20 | 0x457c24 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 21 | 0x457c24 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000118, 8), (const, 0xc, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000118, 8), (const, 0xc, 8) | inferred |
| 22 | 0x457c24 | *((unique, 0x10000270, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x3f800000, 4) | exact |
| 23 | 0x457c28 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 24 | 0x457c28 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 25 | 0x457c28 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 26 | 0x457c28 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 27 | 0x457c28 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000068, 8), (unique, 0x10000238, 8), (const, 0x1c, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000068, 8), (unique, 0x10000238, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x457c28 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000128, 8), (const, 0x14, 8) | inferred |
| 29 | 0x457c28 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000078, 8), (unique, 0x10000240, 8), (const, 0x1c, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000078, 8), (unique, 0x10000240, 8), (const, 0x1c, 8) | inferred |
| 30 | 0x457c28 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x10000138, 8), (const, 0x18, 8) | inferred |
| 31 | 0x457c2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 32 | 0x457c2c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x457c2c | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x457c2c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 35 | 0x457c2c | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 36 | 0x457c2c | (unique, 0x10000278, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 4)) | (unique, 0x10000278, 8) | (unique, 0x100001c8, 8), (const, 0x0, 4) | inferred |
| 37 | 0x457c30 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 38 | 0x457c30 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 39 | 0x457c30 | (unique, 0x10000148, 8) = ptradd((unique, 0x10000028, 8), (unique, 0x10000248, 8), (const, 0x1c, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000028, 8), (unique, 0x10000248, 8), (const, 0x1c, 8) | inferred |
| 40 | 0x457c30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8), (const, 0x10, 8) | inferred |
| 41 | 0x457c34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x457c34 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x457c34 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x457c34 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 45 | 0x457c34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000280, 8), (const, 0x1, 8) | inferred |
| 46 | 0x457c34 | (unique, 0x10000280, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 4)) | (unique, 0x10000280, 8) | (unique, 0x100001d0, 8), (const, 0x0, 4) | inferred |
| 47 | 0x457c38 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 48 | 0x457c38 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 49 | 0x457c38 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000038, 8), (unique, 0x10000250, 8), (const, 0x1c, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000038, 8), (unique, 0x10000250, 8), (const, 0x1c, 8) | inferred |
| 50 | 0x457c38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x11, 8) | inferred |
| 51 | 0x457c3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x457c3c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x457c3c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x457c3c | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x457c3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000288, 8), (const, 0x2, 8) | inferred |
| 56 | 0x457c3c | (unique, 0x10000288, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 4)) | (unique, 0x10000288, 8) | (unique, 0x100001e0, 8), (const, 0x0, 4) | inferred |
| 57 | 0x457c40 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 58 | 0x457c40 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 59 | 0x457c40 | (unique, 0x10000168, 8) = ptradd((unique, 0x10000048, 8), (unique, 0x10000258, 8), (const, 0x1c, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000048, 8), (unique, 0x10000258, 8), (const, 0x1c, 8) | inferred |
| 60 | 0x457c40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000168, 8), (const, 0x12, 8) | inferred |
| 61 | 0x457c44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x457c44 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x457c44 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 64 | 0x457c44 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x457c44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000290, 8), (const, 0x3, 8) | inferred |
| 66 | 0x457c44 | (unique, 0x10000290, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 4)) | (unique, 0x10000290, 8) | (unique, 0x100001f0, 8), (const, 0x0, 4) | inferred |
| 67 | 0x457c48 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 68 | 0x457c48 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 69 | 0x457c48 | (unique, 0x10000178, 8) = ptradd((unique, 0x10000058, 8), (unique, 0x10000260, 8), (const, 0x1c, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000058, 8), (unique, 0x10000260, 8), (const, 0x1c, 8) | inferred |
| 70 | 0x457c48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000178, 8), (const, 0x13, 8) | inferred |
| 71 | 0x457c4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457c0c\n0x457c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457c0c | 0x457c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457c0c\n0x457c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457c0c | 0x457c4f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | i | int |
| parameter | u | float |
| parameter | y | float |
| parameter | CRGBA | CRGBA * |
| parameter | v | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e9a0` | — | — | INDIRECTION | No | Yes |
| `0x8a7a40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | SetVert | — | DATA | Yes | Yes |
