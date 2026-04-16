# Function: `emu_BindShadowRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34fd78` |
| **Signature** | `void emu_BindShadowRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x34fd78` .. `0x34fe2f` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:389
DWARF DIE: 51d92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34fd78
 * Signature: void emu_BindShadowRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Create @ 0x32c840 | RQRenderTarget
 * CALLEE: Create @ 0x31c6b0 | RQRenderTarget
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * CALLEE: Clear @ 0x328190 | RQRenderTarget
 * TYPE: float[4] | float[4
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuRenderTarget.cpp:389
   DWARF DIE: 51d92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_BindShadowRenderTarget(void)

{
  float local_30 [4];
  
                    /* Unresolved local var: float[4] color@[DW_OP_breg31(sp): 0] */
  if ((NoRenderTarget) && (shadowTarget == (RQRenderTarget *)0x0)) {
    shadowTarget = RQRenderTarget::Create(0x10,0x10,TCT_RGB_565,TDT_None);
  }
  if (shadowTarget == (RQRenderTarget *)0x0) {
    shadowTarget = RQRenderTarget::Create(renderWidth,renderHeight,TCT_RGB_565,backTarget);
  }
  RQRenderTarget::Select(shadowTarget,false);
  local_30[2] = 1.0;
  local_30[3] = 1.0;
  local_30[0] = 1.0;
  local_30[1] = 1.0;
  RQRenderTarget::Clear(1,local_30,0.0,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34fd78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34fda0` | **CBRANCH** | `` | `(ram, 0x34fdc0, 1), (ram, 0x991010, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34fda4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x991028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x34fda4` | **CBRANCH** | `` | `(ram, 0x34fdc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34fdb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c840, 8), (const, 0x10, 4), (const, 0x10, 4), (const, 0x0, ...` | Direct function call |
| 5 | `0x34fdb8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x34fdb8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34fdb8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x34fdb8` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34fdb8` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34fdc0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x991028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x34fdc0` | **CBRANCH** | `` | `(ram, 0x34fdf4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x34fdc0` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x34fdc0` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x34fdc0` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x34fdc0` | **MULTIEQUAL** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x34fdc0` | **MULTIEQUAL** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x34fdec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c6b0, 8), (ram, 0x991048, 4), (ram, 0x99104c, 4), (const, 0...` | Direct function call |
| 18 | `0x34fdec` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x34fdec` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x34fdec` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x34fdec` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x34fdec` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x34fdf4` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x34fdf4` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x34fdf4` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x34fdf4` | **MULTIEQUAL** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (ram, 0x991048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x34fdf4` | **MULTIEQUAL** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (ram, 0x99104c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x34fdf8` | **CALL** | `` | `(ram, 0x324f70, 8), (ram, 0x991028, 8), (const, 0x0, 1)` | Direct function call |
| 29 | `0x34fdf8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34fdf8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34fdf8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34fdf8` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34fdf8` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34fe14` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 35 | `0x34fe14` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 36 | `0x34fe14` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 37 | `0x34fe14` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 38 | `0x34fe14` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 39 | `0x34fe14` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 40 | `0x34fe1c` | **CALL** | `` | `(ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x0,...` | Direct function call |
| 41 | `0x34fe1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34fe1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34fe1c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34fe1c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34fe1c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34fe1c` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34fe1c` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34fe2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x34fe2c` | **COPY** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1)` | Direct copy/assignment of a value |
| 50 | `0x34fe2c` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |
| 51 | `0x34fe2c` | **COPY** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8)` | Direct copy/assignment of a value |
| 52 | `0x34fe2c` | **COPY** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4)` | Direct copy/assignment of a value |
| 53 | `0x34fe2c` | **COPY** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 261 | 330 | 69 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 261 | 261 | 0 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34fd78 | — |
| block_1 | BlockNode | B1 | 0x34fda4 | — |
| block_2 | BlockNode | B2 | 0x34fda8 | — |
| block_3 | BlockNode | B3 | 0x34fdc0 | — |
| block_4 | BlockNode | B4 | 0x34fdc4 | — |
| block_5 | BlockNode | B5 | 0x34fdf4 | — |
| stmt_0 | StmtNode | assignment | 0x34fd78 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x34fda0 | 1 |
| expr_3 | ExprNode | None (ram, 0x34fdc0, 1), (ram, 0x991010, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34fda4 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (ram, 0x991028, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x34fda4 | 3 |
| expr_7 | ExprNode | None (ram, 0x34fdc0, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x34fdb8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c840, 8), (const, 0x10, 4), (const, 0x10, 4),... | — | — |
| stmt_10 | StmtNode | assignment | 0x34fdb8 | 5 |
| expr_11 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34fdb8 | 6 |
| expr_13 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34fdb8 | 7 |
| expr_15 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34fdb8 | 8 |
| expr_17 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34fdb8 | 9 |
| expr_19 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34fdc0 | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (ram, 0x991028, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x34fdc0 | 11 |
| expr_23 | ExprNode | None (ram, 0x34fdf4, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x34fdc0 | 12 |
| expr_25 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x34fdc0 | 13 |
| expr_27 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34fdc0 | 14 |
| expr_29 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (ram, 0x991028, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34fdc0 | 15 |
| expr_31 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34fdc0 | 16 |
| expr_33 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4) | — | — |
| stmt_34 | StmtNode | call | 0x34fdec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31c6b0, 8), (ram, 0x991048, 4), (ram, 0x99104c,... | — | — |
| stmt_36 | StmtNode | assignment | 0x34fdec | 18 |
| expr_37 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34fdec | 19 |
| expr_39 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34fdec | 20 |
| expr_41 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34fdec | 21 |
| expr_43 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34fdec | 22 |
| expr_45 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34fdf4 | 23 |
| expr_47 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (ram, 0x991010, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34fdf4 | 24 |
| expr_49 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34fdf4 | 25 |
| expr_51 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34fdf4 | 26 |
| expr_53 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (ram, 0x991048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34fdf4 | 27 |
| expr_55 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (ram, 0x99104c, 4) | — | — |
| stmt_56 | StmtNode | call | 0x34fdf8 | 28 |
| expr_57 | ExprNode | None (ram, 0x324f70, 8), (ram, 0x991028, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x34fdf8 | 29 |
| expr_59 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34fdf8 | 30 |
| expr_61 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34fdf8 | 31 |
| expr_63 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34fdf8 | 32 |
| expr_65 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34fdf8 | 33 |
| expr_67 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34fe14 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x34fe14 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34fe14 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34fe14 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x34fe14 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34fe14 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x34fe1c | 40 |
| expr_81 | ExprNode | None (ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x0, 4)... | — | — |
| stmt_82 | StmtNode | assignment | 0x34fe1c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34fe1c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34fe1c | 43 |
| expr_87 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34fe1c | 44 |
| expr_89 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34fe1c | 45 |
| expr_91 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34fe1c | 46 |
| expr_93 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x5f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34fe1c | 47 |
| expr_95 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | return | 0x34fe2c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34fe2c | 49 |
| expr_99 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x34fe2c | 50 |
| expr_101 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34fe2c | 51 |
| expr_103 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34fe2c | 52 |
| expr_105 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34fe2c | 53 |
| expr_107 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34fd78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x34fda0 | if ((ram, 0x991010, 1)) goto (ram, 0x34fdc0, 1) |  | (ram, 0x34fdc0, 1), (ram, 0x991010, 1) | inferred |
| 2 | 0x34fda4 | (unique, 0x31400, 1) = int_equal((ram, 0x991028, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x991028, 8), (const, 0x0, 8) | inferred |
| 3 | 0x34fda4 | if ((unique, 0x31400, 1)) goto (ram, 0x34fdc0, 1) |  | (ram, 0x34fdc0, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x34fdb8 | (register, 0x4000, 8) = (ram, 0x32c840, 8)((const, 0x10, 4), (const, 0x10, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32c840, 8), (const, 0x10, 4), (const, 0x10, 4), (const, 0x0... | inferred |
| 5 | 0x34fdb8 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x26, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x26, 4) | inferred |
| 6 | 0x34fdb8 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x26, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x26, 4) | inferred |
| 7 | 0x34fdb8 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x26, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x26, 4) | inferred |
| 8 | 0x34fdb8 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x26, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x26, 4) | inferred |
| 9 | 0x34fdb8 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x26, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x26, 4) | inferred |
| 10 | 0x34fdc0 | (unique, 0x31400, 1) = int_equal((ram, 0x991028, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x991028, 8), (const, 0x0, 8) | inferred |
| 11 | 0x34fdc0 | if ((unique, 0x31400, 1)) goto (ram, 0x34fdf4, 1) |  | (ram, 0x34fdf4, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x34fdc0 | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 13 | 0x34fdc0 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 14 | 0x34fdc0 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8), (register, 0x4000, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x34fdc0 | (ram, 0x991048, 4) = phi((ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4) | inferred |
| 16 | 0x34fdc0 | (ram, 0x99104c, 4) = phi((ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4) | inferred |
| 17 | 0x34fdec | (register, 0x4000, 8) = (ram, 0x31c6b0, 8)((ram, 0x991048, 4), (ram, 0x99104c, 4), (const, 0x0, 4), (ram, 0x991018, 8)) | (register, 0x4000, 8) | (ram, 0x31c6b0, 8), (ram, 0x991048, 4), (ram, 0x99104c, 4), (const,... | inferred |
| 18 | 0x34fdec | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x3f, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x3f, 4) | inferred |
| 19 | 0x34fdec | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x3f, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x3f, 4) | inferred |
| 20 | 0x34fdec | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x3f, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x3f, 4) | inferred |
| 21 | 0x34fdec | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x3f, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x3f, 4) | inferred |
| 22 | 0x34fdec | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x3f, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x3f, 4) | inferred |
| 23 | 0x34fdf4 | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 24 | 0x34fdf4 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 25 | 0x34fdf4 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (register, 0x4000, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x34fdf4 | (ram, 0x991048, 4) = phi((ram, 0x991048, 4), (ram, 0x991048, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (ram, 0x991048, 4) | inferred |
| 27 | 0x34fdf4 | (ram, 0x99104c, 4) = phi((ram, 0x99104c, 4), (ram, 0x99104c, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (ram, 0x99104c, 4) | inferred |
| 28 | 0x34fdf8 | (ram, 0x324f70, 8)((ram, 0x991028, 8), (const, 0x0, 1)) |  | (ram, 0x324f70, 8), (ram, 0x991028, 8), (const, 0x0, 1) | inferred |
| 29 | 0x34fdf8 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x45, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x45, 4) | inferred |
| 30 | 0x34fdf8 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x45, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x45, 4) | inferred |
| 31 | 0x34fdf8 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x45, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x45, 4) | inferred |
| 32 | 0x34fdf8 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x45, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x45, 4) | inferred |
| 33 | 0x34fdf8 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x45, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x45, 4) | inferred |
| 34 | 0x34fe14 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 35 | 0x34fe14 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x3f800000, 4) | inferred |
| 36 | 0x34fe14 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x3f800000, 4) | inferred |
| 37 | 0x34fe14 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 38 | 0x34fe14 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x3f800000, 4) | inferred |
| 39 | 0x34fe14 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x3f800000, 4) | inferred |
| 40 | 0x34fe1c | (ram, 0x328190, 8)((const, 0x1, 4), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x... | inferred |
| 41 | 0x34fe1c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x34fe1c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4) | inferred |
| 43 | 0x34fe1c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x5f, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x5f, 4) | inferred |
| 44 | 0x34fe1c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x5f, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x5f, 4) | inferred |
| 45 | 0x34fe1c | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x5f, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x5f, 4) | inferred |
| 46 | 0x34fe1c | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x5f, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x5f, 4) | inferred |
| 47 | 0x34fe1c | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x5f, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x5f, 4) | inferred |
| 48 | 0x34fe2c | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x34fe2c | (ram, 0x991010, 1) = copy((ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1) | inferred |
| 50 | 0x34fe2c | (ram, 0x991018, 8) = copy((ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8) | inferred |
| 51 | 0x34fe2c | (ram, 0x991028, 8) = copy((ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8) | inferred |
| 52 | 0x34fe2c | (ram, 0x991048, 4) = copy((ram, 0x991048, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4) | inferred |
| 53 | 0x34fe2c | (ram, 0x99104c, 4) = copy((ram, 0x99104c, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x34fd78\n0x34fda0"]
    BB1["Block 1\n0x34fda4\n0x34fda4"]
    BB2["Block 2\n0x34fda8\n0x34fdbc"]
    BB3["Block 3\n0x34fdc0\n0x34fdc0"]
    BB4["Block 4\n0x34fdc4\n0x34fdf0"]
    BB5["Block 5\n0x34fdf4\n0x34fe2c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34fd78 | 0x34fda0 | 0 | 2 |
| 1 | 0x34fda4 | 0x34fda4 | 1 | 2 |
| 2 | 0x34fda8 | 0x34fdbc | 1 | 1 |
| 3 | 0x34fdc0 | 0x34fdc0 | 3 | 2 |
| 4 | 0x34fdc4 | 0x34fdf0 | 1 | 1 |
| 5 | 0x34fdf4 | 0x34fe2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x34fd78\n0x34fda3"]
    BB1["Block 1\n0x34fda4\n0x34fda7"]
    BB2["Block 2\n0x34fda8\n0x34fdbf"]
    BB3["Block 3\n0x34fdc0\n0x34fdc3"]
    BB4["Block 4\n0x34fdc4\n0x34fdf3"]
    BB5["Block 5\n0x34fdf4\n0x34fe2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34fd78 | 0x34fda3 | 11 |
| 1 | 0x34fda4 | 0x34fda7 | 1 |
| 2 | 0x34fda8 | 0x34fdbf | 6 |
| 3 | 0x34fdc0 | 0x34fdc3 | 1 |
| 4 | 0x34fdc4 | 0x34fdf3 | 12 |
| 5 | 0x34fdf4 | 0x34fe2f | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c840, 8) |
| call_arg | callee: (ram, 0x31c6b0, 8) |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (ram, 0x328190, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_BindShadowRenderTarget["emu_BindShadowRenderTarget"]
    emu_BindShadowRenderTarget_caller["emu_BindShadowRenderTarget"]
    emu_BindShadowRenderTarget_caller --> emu_BindShadowRenderTarget
    Create_callee["Create"]
    emu_BindShadowRenderTarget -->|"call"| Create_callee
    Create_callee["Create"]
    emu_BindShadowRenderTarget -->|"call"| Create_callee
    Select_callee["Select"]
    emu_BindShadowRenderTarget -->|"call"| Select_callee
    Clear_callee["Clear"]
    emu_BindShadowRenderTarget -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_BindShadowRenderTarget` | `—` | `0x31caa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Create` | `RQRenderTarget` | `0x32c840` | `0x34fdb8` | No | Yes | Create |
| `Create` | `RQRenderTarget` | `0x31c6b0` | `0x34fdec` | No | Yes | Create |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x34fdf8` | No | Yes | Select |
| `Clear` | `RQRenderTarget` | `0x328190` | `0x34fe1c` | No | Yes | Clear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f600` | — | — | DATA | No | Yes |
| `0x31caac` | emu_BindShadowRenderTarget | — | COMPUTED_CALL | Yes | Yes |
| `0x867740` | — | — | INDIRECTION | No | Yes |
| `0x88a988` | — | — | DATA | No | Yes |
