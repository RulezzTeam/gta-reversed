# Function: `emu_BindAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34f544` |
| **Signature** | `void emu_BindAltRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x34f544` .. `0x34f5b7` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:379
DWARF DIE: 517be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34f544
 * Signature: void emu_BindAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * CALLEE: Clear @ 0x328190 | RQRenderTarget
 * TYPE: float[4] | float[4
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuRenderTarget.cpp:379
   DWARF DIE: 517be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_BindAltRenderTarget(void)

{
  float local_20 [4];
  
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
  if (RQCaps[0xc]) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float[4] cc@[DW_OP_breg31(sp): 0] */
    RQRenderTarget::Select(hackTarget,false);
    local_20[2] = 0.0;
    local_20[3] = 1.0;
    local_20[0] = 0.0;
    local_20[1] = 0.0;
    RQRenderTarget::Clear(1,local_20,1.0,0);
  }
  RQRenderTarget::Select(backTarget,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34f544` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34f55c` | **CBRANCH** | `` | `(ram, 0x34f598, 1), (ram, 0x99613c, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34f570` | **CALL** | `` | `(ram, 0x324f70, 8), (ram, 0x991020, 8), (const, 0x0, 1)` | Direct function call |
| 3 | `0x34f570` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x34f570` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x34f570` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x34f58c` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 7 | `0x34f58c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x34f58c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 9 | `0x34f58c` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 10 | `0x34f58c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x34f58c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x34f594` | **CALL** | `` | `(ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x3f...` | Direct function call |
| 13 | `0x34f594` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34f594` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x34f594` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x34f594` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x34f594` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34f598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x34f598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x34f598` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x34f598` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34f598` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x34f5a8` | **CALL** | `` | `(ram, 0x324f70, 8), (ram, 0x991018, 8), (const, 0x0, 1)` | Direct function call |
| 24 | `0x34f5a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x34f5a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x34f5a8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x34f5a8` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x34f5a8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34f5b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x34f5b4` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |
| 31 | `0x34f5b4` | **COPY** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8)` | Direct copy/assignment of a value |
| 32 | `0x34f5b4` | **COPY** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 169 | 169 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 167 | 202 | 35 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 167 | 169 | 2 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 168 | 169 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 168 | 168 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | 0x34f598 | INDIRECT@0x34f5a8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34f544 | — |
| block_1 | BlockNode | B1 | 0x34f560 | — |
| block_2 | BlockNode | B2 | 0x34f598 | — |
| stmt_0 | StmtNode | assignment | 0x34f544 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x34f55c | 1 |
| expr_3 | ExprNode | None (ram, 0x34f598, 1), (ram, 0x99613c, 1) | — | — |
| stmt_4 | StmtNode | call | 0x34f570 | 2 |
| expr_5 | ExprNode | None (ram, 0x324f70, 8), (ram, 0x991020, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34f570 | 3 |
| expr_7 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34f570 | 4 |
| expr_9 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34f570 | 5 |
| expr_11 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34f58c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x34f58c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34f58c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34f58c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x34f58c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34f58c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x34f594 | 12 |
| expr_25 | ExprNode | None (ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x3f800... | — | — |
| stmt_26 | StmtNode | assignment | 0x34f594 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34f594 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34f594 | 15 |
| expr_31 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34f594 | 16 |
| expr_33 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34f594 | 17 |
| expr_35 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34f598 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x34f598 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x34f598 | 20 |
| expr_41 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x34f598 | 21 |
| expr_43 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (ram, 0x991020, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34f598 | 22 |
| expr_45 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (ram, 0x99613c, 1) | — | — |
| stmt_46 | StmtNode | call | 0x34f5a8 | 23 |
| expr_47 | ExprNode | None (ram, 0x324f70, 8), (ram, 0x991018, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34f5a8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34f5a8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34f5a8 | 26 |
| expr_53 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34f5a8 | 27 |
| expr_55 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34f5a8 | 28 |
| expr_57 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | return | 0x34f5b4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34f5b4 | 30 |
| expr_61 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34f5b4 | 31 |
| expr_63 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34f5b4 | 32 |
| expr_65 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34f544 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x34f55c | if ((ram, 0x99613c, 1)) goto (ram, 0x34f598, 1) |  | (ram, 0x34f598, 1), (ram, 0x99613c, 1) | inferred |
| 2 | 0x34f570 | (ram, 0x324f70, 8)((ram, 0x991020, 8), (const, 0x0, 1)) |  | (ram, 0x324f70, 8), (ram, 0x991020, 8), (const, 0x0, 1) | inferred |
| 3 | 0x34f570 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x1e, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x1e, 4) | inferred |
| 4 | 0x34f570 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x1e, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x1e, 4) | inferred |
| 5 | 0x34f570 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x1e, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x1e, 4) | inferred |
| 6 | 0x34f58c | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 7 | 0x34f58c | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x34f58c | (stack, 0xffffffffffffffec, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x3f800000, 4) | inferred |
| 9 | 0x34f58c | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 10 | 0x34f58c | (stack, 0xffffffffffffffe0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x34f58c | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x34f594 | (ram, 0x328190, 8)((const, 0x1, 4), (register, 0x8, 8), (const, 0x3f800000, 4), (const, 0x0, 4)) |  | (ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x... | inferred |
| 13 | 0x34f594 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x37, 4) | inferred |
| 14 | 0x34f594 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x37, 4) | inferred |
| 15 | 0x34f594 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x37, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x37, 4) | inferred |
| 16 | 0x34f594 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x37, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x37, 4) | inferred |
| 17 | 0x34f594 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x37, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x37, 4) | inferred |
| 18 | 0x34f598 | (stack, 0xffffffffffffffe0, 8) = phi((stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8) | inferred |
| 19 | 0x34f598 | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 20 | 0x34f598 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 21 | 0x34f598 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 22 | 0x34f598 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 23 | 0x34f5a8 | (ram, 0x324f70, 8)((ram, 0x991018, 8), (const, 0x0, 1)) |  | (ram, 0x324f70, 8), (ram, 0x991018, 8), (const, 0x0, 1) | inferred |
| 24 | 0x34f5a8 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x40, 4) | inferred |
| 25 | 0x34f5a8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x40, 4) | inferred |
| 26 | 0x34f5a8 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x40, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x40, 4) | inferred |
| 27 | 0x34f5a8 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x40, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x40, 4) | inferred |
| 28 | 0x34f5a8 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x40, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x40, 4) | inferred |
| 29 | 0x34f5b4 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x34f5b4 | (ram, 0x991018, 8) = copy((ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8) | inferred |
| 31 | 0x34f5b4 | (ram, 0x991020, 8) = copy((ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8) | inferred |
| 32 | 0x34f5b4 | (ram, 0x99613c, 1) = copy((ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34f544\n0x34f55c"]
    BB1["Block 1\n0x34f560\n0x34f594"]
    BB2["Block 2\n0x34f598\n0x34f5b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34f544 | 0x34f55c | 0 | 2 |
| 1 | 0x34f560 | 0x34f594 | 1 | 1 |
| 2 | 0x34f598 | 0x34f5b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34f544\n0x34f55f"]
    BB1["Block 1\n0x34f560\n0x34f597"]
    BB2["Block 2\n0x34f598\n0x34f5b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34f544 | 0x34f55f | 7 |
| 1 | 0x34f560 | 0x34f597 | 14 |
| 2 | 0x34f598 | 0x34f5b7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (ram, 0x328190, 8) |
| call_arg | callee: (ram, 0x324f70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_BindAltRenderTarget["emu_BindAltRenderTarget"]
    emu_BindAltRenderTarget_caller["emu_BindAltRenderTarget"]
    emu_BindAltRenderTarget_caller --> emu_BindAltRenderTarget
    Select_callee["Select"]
    emu_BindAltRenderTarget -->|"call"| Select_callee
    Clear_callee["Clear"]
    emu_BindAltRenderTarget -->|"call"| Clear_callee
    Select_callee["Select"]
    emu_BindAltRenderTarget -->|"call"| Select_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_BindAltRenderTarget` | `—` | `0x326cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x34f570` | No | Yes | Select |
| `Clear` | `RQRenderTarget` | `0x328190` | `0x34f594` | No | Yes | Clear |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x34f5a8` | No | Yes | Select |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944718` | — | — | DATA | No | Yes |
| `0x326cdc` | emu_BindAltRenderTarget | — | COMPUTED_CALL | Yes | Yes |
| `0x867708` | — | — | INDIRECTION | No | Yes |
| `0x88a8b0` | — | — | DATA | No | Yes |
