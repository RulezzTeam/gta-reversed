# Function: `RxRenderStateVectorGetDefaultRenderStateVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37c014` |
| **Signature** | `RxRenderStateVector * RxRenderStateVectorGetDefaultRenderStateVector(void)` |
| **Return Type** | `RxRenderStateVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x37c014` .. `0x37c07b` |

## Function Metadata

**Comment:**

p2renderstate.cpp:120
DWARF DIE: 114616
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37c014
 * Signature: RxRenderStateVector * RxRenderStateVectorGetDefaultRenderStateVector(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* p2renderstate.cpp:120
   DWARF DIE: 114616
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxRenderStateVector * RxRenderStateVectorGetDefaultRenderStateVector(void)

{
  RwError local_18;
  
  if (*(int *)((long)RwEngineInstance + 0x280) == 3) {
    return (RxRenderStateVector *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 8);
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
  local_18.pluginID = 0;
  local_18.errorCode = _rwerror(-0x7fffffe8);
  RwErrorSet(&local_18);
  return (RxRenderStateVector *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37c020` | **INT_ADD** | `(unique, 0x10000037, 8)` | `(unique, 0x1000002f, 8), (const, 0x280, 8)` | Integer addition |
| 1 | `0x37c020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x37c020` | **CAST** | `(unique, 0x1000002f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37c020` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 4 | `0x37c024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 5 | `0x37c028` | **CBRANCH** | `` | `(ram, 0x37c044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37c034` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x37c03c` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (unique, 0x1000001f, 8)` | Integer addition |
| 8 | `0x37c03c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x37c03c` | **INT_ADD** | `(unique, 0x1000001f, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 10 | `0x37c03c` | **CAST** | `(unique, 0x1000003f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x37c03c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 12 | `0x37c040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x37c040` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 14 | `0x37c040` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 15 | `0x37c058` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x37c05c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000018, 4)` | Direct function call |
| 17 | `0x37c05c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37c05c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x37c05c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x37c064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37c068` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x37c068` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x37c068` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37c068` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x37c068` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x37c070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x37c078` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x37c078` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 29 | `0x37c078` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (register, 0x4000, 4) | ? | — | 64 | 138 | 74 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 138 | 138 | 0 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37c014 | — |
| block_1 | BlockNode | B1 | 0x37c044 | — |
| block_2 | BlockNode | B2 | 0x37c02c | — |
| stmt_0 | StmtNode | assignment | 0x37c020 | 0 |
| expr_1 | ExprNode | (unique, 0x10000037, 8) (unique, 0x1000002f, 8), (const, 0x280, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37c020 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37c020 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37c020 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37c024 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x37c028 | 5 |
| expr_11 | ExprNode | None (ram, 0x37c044, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x37c034 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37c03c | 7 |
| expr_15 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (unique, 0x1000001f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37c03c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37c03c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37c03c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37c03c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000047, 8) | — | — |
| stmt_24 | StmtNode | return | 0x37c040 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37c040 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37c040 | 14 |
| expr_29 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37c058 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x37c05c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000018, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37c05c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37c05c | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37c05c | 19 |
| expr_39 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37c064 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x37c068 | 21 |
| expr_43 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37c068 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37c068 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37c068 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37c068 | 25 |
| expr_51 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37c070 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x37c078 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37c078 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37c078 | 29 |
| expr_59 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37c020 | (unique, 0x10000037, 8) = (unique, 0x1000002f, 8) + (const, 0x280, 8) | (unique, 0x10000037, 8) | (unique, 0x1000002f, 8), (const, 0x280, 8) | exact |
| 1 | 0x37c020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x37c020 | (unique, 0x1000002f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002f, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37c020 | (unique, 0xc000, 8) = cast((unique, 0x10000037, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8) | inferred |
| 4 | 0x37c024 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 5 | 0x37c028 | if ((register, 0x108, 1)) goto (ram, 0x37c044, 1) |  | (ram, 0x37c044, 1), (register, 0x108, 1) | inferred |
| 6 | 0x37c034 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 7 | 0x37c03c | (unique, 0x10000047, 8) = (unique, 0x1000003f, 8) + (unique, 0x1000001f, 8) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (unique, 0x1000001f, 8) | exact |
| 8 | 0x37c03c | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x37c03c | (unique, 0x1000001f, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000001f, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 10 | 0x37c03c | (unique, 0x1000003f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003f, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x37c03c | (unique, 0x23700, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x23700, 8) | (unique, 0x10000047, 8) | inferred |
| 12 | 0x37c040 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x37c040 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x37c040 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 15 | 0x37c058 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x37c05c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000018, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000018, 4) | inferred |
| 17 | 0x37c05c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x40, 4) | inferred |
| 18 | 0x37c05c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 19 | 0x37c05c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x40, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x40, 4) | inferred |
| 20 | 0x37c064 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 21 | 0x37c068 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x37c068 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x37c068 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x37c068 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 25 | 0x37c068 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x4b, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x4b, 4) | inferred |
| 26 | 0x37c070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x37c078 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x37c078 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x37c078 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x37c014\n0x37c028"]
    BB1["Block 1\n0x37c044\n0x37c078"]
    BB2["Block 2\n0x37c02c\n0x37c040"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37c014 | 0x37c028 | 0 | 2 |
| 1 | 0x37c044 | 0x37c078 | 1 | 0 |
| 2 | 0x37c02c | 0x37c040 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x37c014\n0x37c02b"]
    BB1["Block 1\n0x37c02c\n0x37c043"]
    BB2["Block 2\n0x37c044\n0x37c07b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37c014 | 0x37c02b | 6 |
| 1 | 0x37c02c | 0x37c043 | 6 |
| 2 | 0x37c044 | 0x37c07b | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxRenderStateVectorGetDefaultRenderStateVector["RxRenderStateVectorGetDefaultRenderStateVector"]
    _rwerror_callee["_rwerror"]
    RxRenderStateVectorGetDefaultRenderStateVector -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxRenderStateVectorGetDefaultRenderStateVector -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x37c05c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37c068` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8691b8` | — | — | INDIRECTION | No | Yes |
| `0x891120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RxRenderStateVectorGetDefaultRenderStateVector | — | DATA | Yes | Yes |
