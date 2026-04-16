# Function: `GetTopAreaHeight`

> **Qualified Name:** `CAdjustableHUD::GetTopAreaHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441bac` |
| **Signature** | `float GetTopAreaHeight(void)` |
| **Return Type** | `float` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x441bac` .. `0x441c1b` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:1075
DWARF DIE: 27e0ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x441bac
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: float GetTopAreaHeight(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * TYPE: float[4] | float[4
 */

/* AdjustableHUD.cpp:1075
   DWARF DIE: 27e0ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CAdjustableHUD::GetTopAreaHeight(void)

{
  float local_20 [4];
  
                    /* Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: CRect RectScreen@[???] */
  local_20[3] = 0.0;
  local_20[2] = 0.0;
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  CTouchInterface::GetWidgetPosition
            (WIDGET_POSITION_PLAYER_INFO,local_20 + 3,local_20 + 2,local_20 + 1,local_20);
                    /* Begin: inline bool IsWideAspect(void) */
  OS_ScreenGetWidth();
  OS_ScreenGetHeight();
                    /* Begin: inline bool IsWideAspect(void) */
  OS_ScreenGetWidth();
  OS_ScreenGetHeight();
  return local_20[1] + ((float)RsGlobal.screenHeight / 448.0) * local_20[2];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441bac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x441bbc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x441bbc` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000065, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x441bc0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x441bc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x441bc4` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x441bc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x441bcc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x441bd0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x441bd4` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 10 | `0x441bd4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x441bd4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x441bd8` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x70, 4), (register, 0x4008, 8), (unique,...` | Direct function call |
| 13 | `0x441bd8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x441bd8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x441bd8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x441bd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x441bdc` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 18 | `0x441bdc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x441bdc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x441bdc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x441bdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x441be0` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 23 | `0x441be0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x441be0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x441be0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x441be0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x441be4` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 28 | `0x441be4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x441be4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x441be4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x441be4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x441be8` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 33 | `0x441be8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x441be8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x441be8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x441be8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x441bf0` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x441c08` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 39 | `0x441c0c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 40 | `0x441c10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point multiplication |
| 41 | `0x441c10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x441c18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 43 | `0x441c18` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 294 | 337 | 43 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 294 | 295 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 295 | 296 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 296 | 297 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 297 | 298 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 293 | 298 | 5 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x441bac | — |
| stmt_0 | StmtNode | assignment | 0x441bac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x441bbc | 1 |
| expr_3 | ExprNode | (unique, 0x10000065, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x441bbc | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (unique, 0x10000065, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x441bc0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000075, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x441bc0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x441bc4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x441bc4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x441bcc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x441bd0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x441bd4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x441bd4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x441bd4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x441bd8 | 12 |
| expr_25 | ExprNode | None (ram, 0x31a250, 8), (const, 0x70, 4), (register, 0x4008, 8), (unique, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x441bd8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x441bd8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x441bd8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x441bd8 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | call | 0x441bdc | 17 |
| expr_35 | ExprNode | None (ram, 0x32f290, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x441bdc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x441bdc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x441bdc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x441bdc | 21 |
| expr_43 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | call | 0x441be0 | 22 |
| expr_45 | ExprNode | None (ram, 0x32bfe0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x441be0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x441be0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x441be0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x441be0 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x30, 4) | — | — |
| stmt_54 | StmtNode | call | 0x441be4 | 27 |
| expr_55 | ExprNode | None (ram, 0x32f290, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x441be4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x441be4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x441be4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x441be4 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | call | 0x441be8 | 32 |
| expr_65 | ExprNode | None (ram, 0x32bfe0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x441be8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x34, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x441be8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x34, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x441be8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x34, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x441be8 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x34, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x441bf0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe0, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x441c08 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x441c0c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x441c10 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x441c10 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffe4, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | return | 0x441c18 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x441c18 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x441bac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x441bbc | (unique, 0x10000065, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000065, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 2 | 0x441bbc | (register, 0x4008, 8) = ptradd((unique, 0x10000065, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x10000065, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 3 | 0x441bc0 | (unique, 0x10000075, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000075, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 4 | 0x441bc0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 5 | 0x441bc4 | (unique, 0x10000055, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000055, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 6 | 0x441bc4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x441bcc | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x441bd0 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x441bd4 | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 10 | 0x441bd4 | (stack, 0xffffffffffffffe0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x441bd4 | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x441bd8 | (ram, 0x31a250, 8)((const, 0x70, 4), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x31a250, 8), (const, 0x70, 4), (register, 0x4008, 8), (uniqu... | inferred |
| 13 | 0x441bd8 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x2c, 4) | inferred |
| 14 | 0x441bd8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x441bd8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2c, 4) | inferred |
| 16 | 0x441bd8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x441bdc | (ram, 0x32f290, 8)() |  | (ram, 0x32f290, 8) | inferred |
| 18 | 0x441bdc | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x2e, 4) | inferred |
| 19 | 0x441bdc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4) | inferred |
| 20 | 0x441bdc | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2e, 4) | inferred |
| 21 | 0x441bdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e, 4) | inferred |
| 22 | 0x441be0 | (ram, 0x32bfe0, 8)() |  | (ram, 0x32bfe0, 8) | inferred |
| 23 | 0x441be0 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x30, 4) | inferred |
| 24 | 0x441be0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x30, 4) | inferred |
| 25 | 0x441be0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x30, 4) | inferred |
| 26 | 0x441be0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x30, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x30, 4) | inferred |
| 27 | 0x441be4 | (ram, 0x32f290, 8)() |  | (ram, 0x32f290, 8) | inferred |
| 28 | 0x441be4 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x32, 4) | inferred |
| 29 | 0x441be4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x32, 4) | inferred |
| 30 | 0x441be4 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x32, 4) | inferred |
| 31 | 0x441be4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x32, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x32, 4) | inferred |
| 32 | 0x441be8 | (ram, 0x32bfe0, 8)() |  | (ram, 0x32bfe0, 8) | inferred |
| 33 | 0x441be8 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x34, 4) | inferred |
| 34 | 0x441be8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x34, 4) | inferred |
| 35 | 0x441be8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x34, 4) | inferred |
| 36 | 0x441be8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x34, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x34, 4) | inferred |
| 37 | 0x441bf0 | (stack, 0xffffffffffffffe4, 4) = subpiece((stack, 0xffffffffffffffe0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe0, 8), (const, 0x4, 8) | inferred |
| 38 | 0x441c08 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 39 | 0x441c0c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 40 | 0x441c10 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffe8, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 41 | 0x441c10 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffe4, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffe4, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x441c18 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 43 | 0x441c18 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x441bac\n0x441c18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441bac | 0x441c18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x441bac\n0x441c1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x441bac | 0x441c1b | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a250, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetTopAreaHeight["GetTopAreaHeight"]
    GetTopAreaHeight_caller["GetTopAreaHeight"]
    GetTopAreaHeight_caller --> GetTopAreaHeight
    GetWidgetPosition_callee["GetWidgetPosition"]
    GetTopAreaHeight -->|"call"| GetWidgetPosition_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    GetTopAreaHeight -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    GetTopAreaHeight -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    GetTopAreaHeight -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    GetTopAreaHeight -->|"call"| OS_ScreenGetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTopAreaHeight` | `CAdjustableHUD` | `0x327580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x441bd8` | No | Yes | GetWidgetPosition |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x441bdc` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x441be0` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x441be4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x441be8` | No | Yes | OS_ScreenGetHeight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b70` | — | — | DATA | No | Yes |
| `0x32758c` | CAdjustableHUD::GetTopAreaHeight | CAdjustableHUD | COMPUTED_CALL | Yes | Yes |
| `0x86e280` | — | — | INDIRECTION | No | Yes |
| `0x8a5ca8` | — | — | DATA | No | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

