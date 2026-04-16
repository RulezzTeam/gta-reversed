# Function: `RenderFadingClumpCB`

> **Qualified Name:** `CVisibilityPlugins::RenderFadingClumpCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb488` |
| **Signature** | `RpAtomic * RenderFadingClumpCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7fb488` .. `0x7fb4f3` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1455
DWARF DIE: 12ef092
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb488
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderFadingClumpCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: int | int
 */

/* VisibilityPlugins.cpp:1455
   DWARF DIE: 12ef092
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderFadingClumpCB(RpAtomic *pAtomic)

{
  int iVar1;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: uint32 alpha@[???] */
                    /* Begin: inline int32 GetClumpAlpha(RpClump * pClump) */
  iVar1 = *(int *)(&(pAtomic->clump->object).field_0x4 + ms_clumpPluginOffset);
  if (iVar1 == 0xff) {
    AtomicDefaultRenderCallBack(pAtomic);
  }
  else {
                    /* Begin: inline void RenderAtomicWithAlpha(RpAtomic * pAtomic, int32 alpha) */
    emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)iVar1 / 255.0)));
    AtomicDefaultRenderCallBack(pAtomic);
    emu_DisableAlphaModulate();
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7fb49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fb4a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98f62c, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7fb4ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 4 | `0x7fb4ac` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb4ac` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000044, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fb4ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7fb4ac` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 8 | `0x7fb4b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 9 | `0x7fb4b4` | **CBRANCH** | `` | `(ram, 0x7fb4c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7fb4bc` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x7fb4bc` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7fb4c0` | **BRANCH** | `` | `(ram, 0x7fb4e4, 1)` | Unconditional jump to target address |
| 13 | `0x7fb4cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 14 | `0x7fb4d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 15 | `0x7fb4d0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000074, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7fb4d0` | **CAST** | `(unique, 0x10000074, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 17 | `0x7fb4d4` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 18 | `0x7fb4d4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000078, 16)` | P-code operation |
| 19 | `0x7fb4d4` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fb4d4` | **CAST** | `(unique, 0x10000078, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 21 | `0x7fb4dc` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x7fb4dc` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fb4e0` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 24 | `0x7fb4e0` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7fb4e4` | **MULTIEQUAL** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (ram, 0x98f62c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7fb4e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x7fb4f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x7fb4f0` | **COPY** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 49 | 243 | 194 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 33 | 70 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb488 | — |
| block_1 | BlockNode | B1 | 0x7fb4c4 | — |
| block_2 | BlockNode | B2 | 0x7fb4b8 | — |
| block_3 | BlockNode | B3 | 0x7fb4e4 | — |
| stmt_0 | StmtNode | load | 0x7fb49c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fb49c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb4a4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x98f62c, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7fb4ac | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb4ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb4ac | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000044, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb4ac | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb4ac | 7 |
| expr_15 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb4b0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7fb4b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7fb4c4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7fb4bc | 10 |
| expr_21 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fb4bc | 11 |
| expr_23 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7fb4c0 | 12 |
| expr_25 | ExprNode | None (ram, 0x7fb4e4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fb4cc | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb4d0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fb4d0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 16) (unique, 0x10000074, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fb4d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000074, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7fb4d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fb4d4 | 18 |
| expr_37 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000078, 16) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb4d4 | 19 |
| expr_39 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x51, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fb4d4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000078, 16) (register, 0x5000, 16) | — | — |
| stmt_42 | StmtNode | call | 0x7fb4dc | 21 |
| expr_43 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fb4dc | 22 |
| expr_45 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | call | 0x7fb4e0 | 23 |
| expr_47 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fb4e0 | 24 |
| expr_49 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fb4e4 | 25 |
| expr_51 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (ram, 0x98f62c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fb4e8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x7fb4f0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fb4f0 | 28 |
| expr_57 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb49c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7fb49c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 2 | 0x7fb4a4 | (register, 0x4048, 8) = int_sext((ram, 0x98f62c, 4)) | (register, 0x4048, 8) | (ram, 0x98f62c, 4) | inferred |
| 3 | 0x7fb4ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 4 | 0x7fb4ac | (unique, 0x10000044, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7fb4ac | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x4, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000044, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7fb4ac | (unique, 0xc000, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7fb4ac | (unique, 0x1000006c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc000, 8) | inferred |
| 8 | 0x7fb4b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 9 | 0x7fb4b4 | if ((register, 0x108, 1)) goto (ram, 0x7fb4c4, 1) |  | (ram, 0x7fb4c4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7fb4bc | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x7fb4bc | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x31, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x31, 4) | inferred |
| 12 | 0x7fb4c0 | branch((ram, 0x7fb4e4, 1)) |  | (ram, 0x7fb4e4, 1) | inferred |
| 13 | 0x7fb4cc | (register, 0x5020, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5020, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x7fb4d0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 15 | 0x7fb4d0 | (register, 0x5000, 16) = int_zext((unique, 0x10000074, 4)) | (register, 0x5000, 16) | (unique, 0x10000074, 4) | inferred |
| 16 | 0x7fb4d0 | (unique, 0x10000074, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000074, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x7fb4d4 | (ram, 0x3266e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 18 | 0x7fb4d4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000078, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000078, 16) | inferred |
| 19 | 0x7fb4d4 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x51, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x51, 4) | inferred |
| 20 | 0x7fb4d4 | (unique, 0x10000078, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000078, 16) | (register, 0x5000, 16) | inferred |
| 21 | 0x7fb4dc | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x7fb4dc | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x54, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x54, 4) | inferred |
| 23 | 0x7fb4e0 | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 24 | 0x7fb4e0 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x56, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x56, 4) | inferred |
| 25 | 0x7fb4e4 | (ram, 0x98f62c, 4) = phi((ram, 0x98f62c, 4), (ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (ram, 0x98f62c, 4) | inferred |
| 26 | 0x7fb4e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x7fb4f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x7fb4f0 | (ram, 0x98f62c, 4) = copy((ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb488\n0x7fb4b4"]
    BB1["Block 1\n0x7fb4c4\n0x7fb4e0"]
    BB2["Block 2\n0x7fb4b8\n0x7fb4c0"]
    BB3["Block 3\n0x7fb4e4\n0x7fb4f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb488 | 0x7fb4b4 | 0 | 2 |
| 1 | 0x7fb4c4 | 0x7fb4e0 | 1 | 1 |
| 2 | 0x7fb4b8 | 0x7fb4c0 | 1 | 1 |
| 3 | 0x7fb4e4 | 0x7fb4f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb488\n0x7fb4b7"]
    BB1["Block 1\n0x7fb4b8\n0x7fb4c3"]
    BB2["Block 2\n0x7fb4c4\n0x7fb4e3"]
    BB3["Block 3\n0x7fb4e4\n0x7fb4f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb488 | 0x7fb4b7 | 12 |
| 1 | 0x7fb4b8 | 0x7fb4c3 | 3 |
| 2 | 0x7fb4c4 | 0x7fb4e3 | 8 |
| 3 | 0x7fb4e4 | 0x7fb4f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ce0, 8) |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderFadingClumpCB["RenderFadingClumpCB"]
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderFadingClumpCB -->|"call"| AtomicDefaultRenderCallBack_callee
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    RenderFadingClumpCB -->|"call"| emu_EnableAlphaModulate_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderFadingClumpCB -->|"call"| AtomicDefaultRenderCallBack_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    RenderFadingClumpCB -->|"call"| emu_DisableAlphaModulate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fb4bc` | No | Yes | AtomicDefaultRenderCallBack |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x7fb4d4` | No | Yes | emu_EnableAlphaModulate |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fb4dc` | No | Yes | AtomicDefaultRenderCallBack |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x7fb4e0` | No | Yes | emu_DisableAlphaModulate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d2d0` | — | — | DATA | No | Yes |
| `0x8878a0` | — | — | INDIRECTION | No | Yes |
| `0x90f660` | — | — | DATA | No | Yes |
| `0x508e50` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderFadingClumpCB | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

