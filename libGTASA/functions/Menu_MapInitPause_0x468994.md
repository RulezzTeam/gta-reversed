# Function: `Menu_MapInitPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468994` |
| **Signature** | `void Menu_MapInitPause(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x468994` .. `0x468a57` |

## Function Metadata

**Comment:**

MobileMenuMap.cpp:239
DWARF DIE: 2ecb5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x468994
 * Signature: void Menu_MapInitPause(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMapCentreToPlayerCoords @ 0x31ea50 | CRadar
 * CALLEE: Menu_MapUpdate @ 0x468a58 | (global)
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuMap.cpp:239
   DWARF DIE: 2ecb5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_MapInitPause(void)

{
  float fVar1;
  
                    /* Unresolved local var: float map_limit_left@[???]
                       Unresolved local var: float map_limit_right@[???]
                       Unresolved local var: float map_limit_top@[???]
                       Unresolved local var: float map_limit_bottom@[???]
                       Begin: inline void CalculateMapLimits(float * pTop, float * pBottom, float *
                       pLeft, float * pRight) */
                    /* Begin: inline bool IsWideScreen(void)
                       Unresolved local var: bool wideScreen@[???] */
  fVar1 = gMobileMenu.NEW_MAP_SCALE;
  if ((float)RsGlobal.screenWidth / (float)RsGlobal.screenHeight <= 1.8) {
    fVar1 = (gMobileMenu.NEW_MAP_SCALE * (float)RsGlobal.screenWidth) / (float)RsGlobal.screenHeight
    ;
  }
  fVar1 = gMobileMenu.MAP_OFFSET_X + fVar1;
  if (0.0 < gMobileMenu.MAP_OFFSET_X - gMobileMenu.NEW_MAP_SCALE) {
    gMobileMenu.MAP_OFFSET_X =
         gMobileMenu.MAP_OFFSET_X - (gMobileMenu.MAP_OFFSET_X - gMobileMenu.NEW_MAP_SCALE);
  }
  if (fVar1 < 640.0) {
    gMobileMenu.MAP_OFFSET_X = (640.0 - fVar1) + gMobileMenu.MAP_OFFSET_X;
  }
  fVar1 = gMobileMenu.MAP_OFFSET_Y + gMobileMenu.NEW_MAP_SCALE;
  if (0.0 < gMobileMenu.MAP_OFFSET_Y - gMobileMenu.NEW_MAP_SCALE) {
    gMobileMenu.MAP_OFFSET_Y =
         gMobileMenu.MAP_OFFSET_Y - (gMobileMenu.MAP_OFFSET_Y - gMobileMenu.NEW_MAP_SCALE);
  }
  if (fVar1 < 448.0) {
    gMobileMenu.MAP_OFFSET_Y = (448.0 - fVar1) + gMobileMenu.MAP_OFFSET_Y;
  }
  CRadar::SetMapCentreToPlayerCoords();
  Menu_MapUpdate(0.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4689b8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1 | `0x4689bc` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2 | `0x4689c0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 3 | `0x4689c8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4)` | Floating-point subtraction |
| 4 | `0x4689d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x3fe66666, 4)` | Floating-point less-than-or-equal |
| 5 | `0x4689d0` | **CBRANCH** | `` | `(ram, 0x4689dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4689d0` | **COPY** | `(unique, 0x10000046, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 7 | `0x4689d4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0x9be7f8, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 8 | `0x4689d8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point division |
| 9 | `0x4689dc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000046, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4689e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5060, 4)` | Floating-point addition |
| 11 | `0x4689e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 12 | `0x4689e4` | **CBRANCH** | `` | `(ram, 0x4689f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4689e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 14 | `0x4689f0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4689f8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be7f8, 4)` | Floating-point subtraction |
| 16 | `0x4689fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x44200000, 4)` | Floating-point less-than |
| 17 | `0x468a00` | **CBRANCH** | `` | `(ram, 0x468a10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x468a04` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x44200000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 19 | `0x468a08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (ram, 0x9be7fc, 4)` | Floating-point addition |
| 20 | `0x468a10` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x468a14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be7f8, 4)` | Floating-point addition |
| 22 | `0x468a18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 23 | `0x468a18` | **CBRANCH** | `` | `(ram, 0x468a24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x468a1c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x9be800, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 25 | `0x468a24` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x468a2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point less-than |
| 27 | `0x468a30` | **CBRANCH** | `` | `(ram, 0x468a40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x468a34` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x43e00000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 29 | `0x468a38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0x9be800, 4)` | Floating-point addition |
| 30 | `0x468a40` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x468a48` | **CALL** | `` | `(ram, 0x31ea50, 8)` | Direct function call |
| 32 | `0x468a48` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x468a48` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x468a48` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x468a48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x468a48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x468a54` | **CALL** | `` | `(ram, 0x468a58, 8), (const, 0x0, 4)` | Direct function call |
| 38 | `0x468a54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x468a54` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x468a54` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 41 | `0x468a54` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x468a54` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 43 | `0x468a54` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x468a54` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 45 | `0x468a54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x468a54` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 47 | `0x468a54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x468a54` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x10000046, 4) | ? | — | 450 | 526 | 76 |
| fVar1 | (register, 0x5020, 4) | ? | — | 171 | 484 | 313 |
| fVar1 | (register, 0x5060, 4) | ? | — | 105 | 470 | 365 |
| fVar1 | (register, 0x5060, 4) | ? | — | 105 | 450 | 345 |
| fVar1 | (register, 0x5060, 4) | ? | — | 87 | 450 | 363 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5060, 4) | 0x4689dc | FLOAT_ADD@0x4689e0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x468994 | — |
| block_1 | BlockNode | B1 | 0x4689d4 | — |
| block_2 | BlockNode | B2 | 0x4689dc | — |
| block_3 | BlockNode | B3 | 0x4689e8 | — |
| block_4 | BlockNode | B4 | 0x4689f0 | — |
| block_5 | BlockNode | B5 | 0x468a04 | — |
| block_6 | BlockNode | B6 | 0x468a10 | — |
| block_7 | BlockNode | B7 | 0x468a1c | — |
| block_8 | BlockNode | B8 | 0x468a24 | — |
| block_9 | BlockNode | B9 | 0x468a34 | — |
| block_10 | BlockNode | B10 | 0x468a40 | — |
| stmt_0 | StmtNode | assignment | 0x4689b8 | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4689bc | 1 |
| expr_3 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4689c0 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4689c8 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4689d0 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (const, 0x3fe66666, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4689d0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4689dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4689d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000046, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4689d4 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (ram, 0x9be7f8, 4), (register, 0x50a0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4689d8 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4689dc | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (unique, 0x10000046, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4689e0 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (ram, 0x9be7fc, 4), (register, 0x5060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4689e4 | 11 |
| expr_23 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4689e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4689f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4689e8 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (ram, 0x9be7fc, 4), (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4689f0 | 14 |
| expr_29 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4689f8 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (ram, 0x9be800, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4689fc | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x44200000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x468a00 | 17 |
| expr_35 | ExprNode | None (ram, 0x468a10, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x468a04 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (const, 0x44200000, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x468a08 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x468a10 | 20 |
| expr_41 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x468a14 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (ram, 0x9be800, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x468a18 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x468a18 | 23 |
| expr_47 | ExprNode | None (ram, 0x468a24, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x468a1c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x9be800, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x468a24 | 25 |
| expr_51 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x468a2c | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x468a30 | 27 |
| expr_55 | ExprNode | None (ram, 0x468a40, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x468a34 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x43e00000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x468a38 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (ram, 0x9be800, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x468a40 | 30 |
| expr_61 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x468a48 | 31 |
| expr_63 | ExprNode | None (ram, 0x31ea50, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x468a48 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0xe3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x468a48 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0xe3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x468a48 | 34 |
| expr_69 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0xe3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x468a48 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x468a48 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe3, 4) | — | — |
| stmt_74 | StmtNode | call | 0x468a54 | 37 |
| expr_75 | ExprNode | None (ram, 0x468a58, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | return | 0x468a54 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x468a54 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0xf1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x468a54 | 40 |
| expr_81 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x468a54 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0xf1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x468a54 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x468a54 | 43 |
| expr_87 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0xf1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x468a54 | 44 |
| expr_89 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x468a54 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x468a54 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x468a54 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x468a54 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4689b8 | (register, 0x50a0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b328, 4) | inferred |
| 1 | 0x4689bc | (register, 0x50c0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 2 | 0x4689c0 | (register, 0x5060, 4) = float_div((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 3 | 0x4689c8 | (register, 0x5080, 4) = float_sub((ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4)) | (register, 0x5080, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4) | inferred |
| 4 | 0x4689d0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3fe66666, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (const, 0x3fe66666, 4) | inferred |
| 5 | 0x4689d0 | if ((unique, 0x2800, 1)) goto (ram, 0x4689dc, 1) |  | (ram, 0x4689dc, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x4689d0 | (unique, 0x10000046, 4) = copy((ram, 0x9be7f8, 4)) | (unique, 0x10000046, 4) | (ram, 0x9be7f8, 4) | inferred |
| 7 | 0x4689d4 | (register, 0x5060, 4) = float_mult((ram, 0x9be7f8, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (ram, 0x9be7f8, 4), (register, 0x50a0, 4) | inferred |
| 8 | 0x4689d8 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 9 | 0x4689dc | (register, 0x5060, 4) = phi((unique, 0x10000046, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000046, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x4689e0 | (register, 0x5060, 4) = float_add((ram, 0x9be7fc, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (ram, 0x9be7fc, 4), (register, 0x5060, 4) | inferred |
| 11 | 0x4689e4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 12 | 0x4689e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4689f0, 1) |  | (ram, 0x4689f0, 1), (unique, 0x2b00, 1) | inferred |
| 13 | 0x4689e8 | (register, 0x5040, 4) = float_sub((ram, 0x9be7fc, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (ram, 0x9be7fc, 4), (register, 0x5080, 4) | inferred |
| 14 | 0x4689f0 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (register, 0x5040, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x4689f8 | (register, 0x5080, 4) = float_sub((ram, 0x9be800, 4), (ram, 0x9be7f8, 4)) | (register, 0x5080, 4) | (ram, 0x9be800, 4), (ram, 0x9be7f8, 4) | inferred |
| 16 | 0x4689fc | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x44200000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x44200000, 4) | inferred |
| 17 | 0x468a00 | if ((register, 0x100, 1)) goto (ram, 0x468a10, 1) |  | (ram, 0x468a10, 1), (register, 0x100, 1) | inferred |
| 18 | 0x468a04 | (register, 0x5060, 4) = float_sub((const, 0x44200000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x44200000, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x468a08 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (ram, 0x9be7fc, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (ram, 0x9be7fc, 4) | inferred |
| 20 | 0x468a10 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (register, 0x5040, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x468a14 | (register, 0x5020, 4) = float_add((ram, 0x9be800, 4), (ram, 0x9be7f8, 4)) | (register, 0x5020, 4) | (ram, 0x9be800, 4), (ram, 0x9be7f8, 4) | inferred |
| 22 | 0x468a18 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x468a18 | if ((unique, 0x2b00, 1)) goto (ram, 0x468a24, 1) |  | (ram, 0x468a24, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x468a1c | (register, 0x5000, 4) = float_sub((ram, 0x9be800, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (ram, 0x9be800, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x468a24 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (register, 0x5000, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x468a2c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 27 | 0x468a30 | if ((register, 0x100, 1)) goto (ram, 0x468a40, 1) |  | (ram, 0x468a40, 1), (register, 0x100, 1) | inferred |
| 28 | 0x468a34 | (register, 0x5020, 4) = float_sub((const, 0x43e00000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x43e00000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x468a38 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (ram, 0x9be800, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (ram, 0x9be800, 4) | inferred |
| 30 | 0x468a40 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (register, 0x5000, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x468a48 | (ram, 0x31ea50, 8)() |  | (ram, 0x31ea50, 8) | inferred |
| 32 | 0x468a48 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xe3, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xe3, 4) | inferred |
| 33 | 0x468a48 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xe3, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xe3, 4) | inferred |
| 34 | 0x468a48 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xe3, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xe3, 4) | inferred |
| 35 | 0x468a48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe3, 4) | inferred |
| 36 | 0x468a48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe3, 4) | inferred |
| 37 | 0x468a54 | (ram, 0x468a58, 8)((const, 0x0, 4)) |  | (ram, 0x468a58, 8), (const, 0x0, 4) | inferred |
| 38 | 0x468a54 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x468a54 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xf1, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xf1, 4) | inferred |
| 40 | 0x468a54 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 41 | 0x468a54 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xf1, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xf1, 4) | inferred |
| 42 | 0x468a54 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 43 | 0x468a54 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xf1, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xf1, 4) | inferred |
| 44 | 0x468a54 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 45 | 0x468a54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf1, 4) | inferred |
| 46 | 0x468a54 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 47 | 0x468a54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf1, 4) | inferred |
| 48 | 0x468a54 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x468994\n0x4689d0"]
    BB1["Block 1\n0x4689d4\n0x4689d8"]
    BB2["Block 2\n0x4689dc\n0x4689e4"]
    BB3["Block 3\n0x4689e8\n0x4689ec"]
    BB4["Block 4\n0x4689f0\n0x468a00"]
    BB5["Block 5\n0x468a04\n0x468a0c"]
    BB6["Block 6\n0x468a10\n0x468a18"]
    BB7["Block 7\n0x468a1c\n0x468a20"]
    BB8["Block 8\n0x468a24\n0x468a30"]
    BB9["Block 9\n0x468a34\n0x468a3c"]
    BB10["Block 10\n0x468a40\n0x468a54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468994 | 0x4689d0 | 0 | 2 |
| 1 | 0x4689d4 | 0x4689d8 | 1 | 1 |
| 2 | 0x4689dc | 0x4689e4 | 2 | 2 |
| 3 | 0x4689e8 | 0x4689ec | 1 | 1 |
| 4 | 0x4689f0 | 0x468a00 | 2 | 2 |
| 5 | 0x468a04 | 0x468a0c | 1 | 1 |
| 6 | 0x468a10 | 0x468a18 | 2 | 2 |
| 7 | 0x468a1c | 0x468a20 | 1 | 1 |
| 8 | 0x468a24 | 0x468a30 | 2 | 2 |
| 9 | 0x468a34 | 0x468a3c | 1 | 1 |
| 10 | 0x468a40 | 0x468a54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x468994\n0x4689d3"]
    BB1["Block 1\n0x4689d4\n0x4689db"]
    BB2["Block 2\n0x4689dc\n0x4689e7"]
    BB3["Block 3\n0x4689e8\n0x4689ef"]
    BB4["Block 4\n0x4689f0\n0x468a03"]
    BB5["Block 5\n0x468a04\n0x468a0f"]
    BB6["Block 6\n0x468a10\n0x468a1b"]
    BB7["Block 7\n0x468a1c\n0x468a23"]
    BB8["Block 8\n0x468a24\n0x468a33"]
    BB9["Block 9\n0x468a34\n0x468a3f"]
    BB10["Block 10\n0x468a40\n0x468a57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x468994 | 0x4689d3 | 16 |
| 1 | 0x4689d4 | 0x4689db | 2 |
| 2 | 0x4689dc | 0x4689e7 | 3 |
| 3 | 0x4689e8 | 0x4689ef | 2 |
| 4 | 0x4689f0 | 0x468a03 | 5 |
| 5 | 0x468a04 | 0x468a0f | 3 |
| 6 | 0x468a10 | 0x468a1b | 3 |
| 7 | 0x468a1c | 0x468a23 | 2 |
| 8 | 0x468a24 | 0x468a33 | 4 |
| 9 | 0x468a34 | 0x468a3f | 3 |
| 10 | 0x468a40 | 0x468a57 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea50, 8) |
| call_arg | callee: (ram, 0x468a58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_MapInitPause["Menu_MapInitPause"]
    Menu_MapInitPause_caller["Menu_MapInitPause"]
    Menu_MapInitPause_caller --> Menu_MapInitPause
    SetMapCentreToPlayerCoords_callee["SetMapCentreToPlayerCoords"]
    Menu_MapInitPause -->|"call"| SetMapCentreToPlayerCoords_callee
    Menu_MapUpdate_callee["Menu_MapUpdate"]
    Menu_MapInitPause -->|"call"| Menu_MapUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapInitPause` | `—` | `0x328650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMapCentreToPlayerCoords` | `CRadar` | `0x31ea50` | `0x468a48` | No | Yes | SetMapCentreToPlayerCoords |
| `Menu_MapUpdate` | `—` | `0x468a58` | `0x468a54` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9453d8` | — | — | DATA | No | Yes |
| `0x32865c` | Menu_MapInitPause | — | COMPUTED_CALL | Yes | Yes |
| `0x86f050` | — | — | INDIRECTION | No | Yes |
| `0x8a95b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | Menu_MapInitPause | — | DATA | Yes | Yes |
