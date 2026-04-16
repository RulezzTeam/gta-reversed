# Function: `ShutdownForRestart`

> **Qualified Name:** `CShopping::ShutdownForRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e2b4` |
| **Signature** | `void ShutdownForRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x52e2b4` .. `0x52e32b` |

## Function Metadata

**Comment:**

shopping.cpp:102
DWARF DIE: 747766
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e2b4
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void ShutdownForRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* shopping.cpp:102
   DWARF DIE: 747766
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::ShutdownForRestart(void)

{
  int32 iVar1;
  
                    /* Begin: inline void RemoveLoadedShop(void)
                       Begin: inline void RemoveLoadedPrices(void)
                       Unresolved local var: int32 animBlockId@[???] */
                    /* Begin: inline char * GetPriceSectionName(int32 i) */
  ms_shopLoaded[0] = '\0';
  iVar1 = CAnimManager::GetAnimationBlockIndex(ms_sectionNames[ms_priceSectionLoaded]);
  if (iVar1 != -1) {
                    /* Begin: inline void SetAnimationsAreDeletable(int32 index) */
    CStreaming::SetModelIsDeletable(iVar1 + 0x63e7);
  }
  ms_priceSectionLoaded = 0;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
  ms_numPriceModifiers = 0;
  memset(ms_bHasBought,0,0x230);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e2cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb02298, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52e2d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x52e2d4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x95f8a8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x52e2d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x52e2e0` | **COPY** | `(ram, 0xb0531c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x52e2e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x52e2e4` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x52e2e4` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52e2e4` | **INDIRECT** | `(ram, 0xb0531c, 1)` | `(ram, 0xb0531c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x52e2e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 10 | `0x52e2ec` | **CBRANCH** | `` | `(ram, 0x52e2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52e2f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 12 | `0x52e2f8` | **CALL** | `` | `(ram, 0x32bac0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 13 | `0x52e2f8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x52e2f8` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x52e2f8` | **INDIRECT** | `(ram, 0xb0531c, 1)` | `(ram, 0xb0531c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x52e2fc` | **COPY** | `(ram, 0xb02298, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x52e2fc` | **MULTIEQUAL** | `(ram, 0xb0531c, 1)` | `(ram, 0xb0531c, 1), (ram, 0xb0531c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x52e314` | **COPY** | `(ram, 0xb022a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x52e31c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000024, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 20 | `0x52e31c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x52e31c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x52e31c` | **INDIRECT** | `(ram, 0xb0531c, 1)` | `(ram, 0xb0531c, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x52e31c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x52e328` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x52e328` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 26 | `0x52e328` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 27 | `0x52e328` | **COPY** | `(ram, 0xb0531c, 1)` | `(ram, 0xb0531c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 38 | 54 | 16 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e2b4 | — |
| block_1 | BlockNode | B1 | 0x52e2f0 | — |
| block_2 | BlockNode | B2 | 0x52e2fc | — |
| stmt_0 | StmtNode | assignment | 0x52e2cc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xb02298, 4) | — | — |
| stmt_2 | StmtNode | load | 0x52e2d4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52e2d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x95f8a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52e2d4 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x52e2e0 | 4 |
| expr_9 | ExprNode | (ram, 0xb0531c, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x52e2e4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52e2e4 | 6 |
| expr_13 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52e2e4 | 7 |
| expr_15 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52e2e4 | 8 |
| expr_17 | ExprNode | (ram, 0xb0531c, 1) (ram, 0xb0531c, 1), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52e2e8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x52e2ec | 10 |
| expr_21 | ExprNode | None (ram, 0x52e2fc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x52e2f4 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_24 | StmtNode | call | 0x52e2f8 | 12 |
| expr_25 | ExprNode | None (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52e2f8 | 13 |
| expr_27 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x52e2f8 | 14 |
| expr_29 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x52e2f8 | 15 |
| expr_31 | ExprNode | (ram, 0xb0531c, 1) (ram, 0xb0531c, 1), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x52e2fc | 16 |
| expr_33 | ExprNode | (ram, 0xb02298, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x52e2fc | 17 |
| expr_35 | ExprNode | (ram, 0xb0531c, 1) (ram, 0xb0531c, 1), (ram, 0xb0531c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x52e314 | 18 |
| expr_37 | ExprNode | (ram, 0xb022a0, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x52e31c | 19 |
| expr_39 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000024, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x52e31c | 20 |
| expr_41 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52e31c | 21 |
| expr_43 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52e31c | 22 |
| expr_45 | ExprNode | (ram, 0xb0531c, 1) (ram, 0xb0531c, 1), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x52e31c | 23 |
| expr_47 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xb050e8, 8) | — | — |
| stmt_48 | StmtNode | return | 0x52e328 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x52e328 | 25 |
| expr_51 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52e328 | 26 |
| expr_53 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x52e328 | 27 |
| expr_55 | ExprNode | (ram, 0xb0531c, 1) (ram, 0xb0531c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e2cc | (register, 0x4040, 8) = int_sext((ram, 0xb02298, 4)) | (register, 0x4040, 8) | (ram, 0xb02298, 4) | inferred |
| 1 | 0x52e2d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x52e2d4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x95f8a8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x95f8a8, 8) | inferred |
| 3 | 0x52e2d4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x52e2e0 | (ram, 0xb0531c, 1) = copy((const, 0x0, 1)) | (ram, 0xb0531c, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x52e2e4 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x52e2e4 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x26, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x26, 4) | inferred |
| 7 | 0x52e2e4 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x26, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x26, 4) | inferred |
| 8 | 0x52e2e4 | (ram, 0xb0531c, 1) = indirect((ram, 0xb0531c, 1), (const, 0x26, 4)) | (ram, 0xb0531c, 1) | (ram, 0xb0531c, 1), (const, 0x26, 4) | inferred |
| 9 | 0x52e2e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 10 | 0x52e2ec | if ((register, 0x108, 1)) goto (ram, 0x52e2fc, 1) |  | (ram, 0x52e2fc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x52e2f4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 12 | 0x52e2f8 | (ram, 0x32bac0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | inferred |
| 13 | 0x52e2f8 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x3b, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x52e2f8 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x3b, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x52e2f8 | (ram, 0xb0531c, 1) = indirect((ram, 0xb0531c, 1), (const, 0x3b, 4)) | (ram, 0xb0531c, 1) | (ram, 0xb0531c, 1), (const, 0x3b, 4) | inferred |
| 16 | 0x52e2fc | (ram, 0xb02298, 4) = copy((const, 0x0, 4)) | (ram, 0xb02298, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x52e2fc | (ram, 0xb0531c, 1) = phi((ram, 0xb0531c, 1), (ram, 0xb0531c, 1)) | (ram, 0xb0531c, 1) | (ram, 0xb0531c, 1), (ram, 0xb0531c, 1) | inferred |
| 18 | 0x52e314 | (ram, 0xb022a0, 4) = copy((const, 0x0, 4)) | (ram, 0xb022a0, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x52e31c | (ram, 0x31fff0, 8)((unique, 0x10000024, 8), (const, 0x0, 4), (const, 0x230, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000024, 8), (const, 0x0, 4), (cons... | inferred |
| 20 | 0x52e31c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x4c, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x4c, 4) | inferred |
| 21 | 0x52e31c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x4c, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x4c, 4) | inferred |
| 22 | 0x52e31c | (ram, 0xb0531c, 1) = indirect((ram, 0xb0531c, 1), (const, 0x4c, 4)) | (ram, 0xb0531c, 1) | (ram, 0xb0531c, 1), (const, 0x4c, 4) | inferred |
| 23 | 0x52e31c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 24 | 0x52e328 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x52e328 | (ram, 0xb02298, 4) = copy((ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4) | inferred |
| 26 | 0x52e328 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 27 | 0x52e328 | (ram, 0xb0531c, 1) = copy((ram, 0xb0531c, 1)) | (ram, 0xb0531c, 1) | (ram, 0xb0531c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52e2b4\n0x52e2ec"]
    BB1["Block 1\n0x52e2f0\n0x52e2f8"]
    BB2["Block 2\n0x52e2fc\n0x52e328"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e2b4 | 0x52e2ec | 0 | 2 |
| 1 | 0x52e2f0 | 0x52e2f8 | 1 | 1 |
| 2 | 0x52e2fc | 0x52e328 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52e2b4\n0x52e2ef"]
    BB1["Block 1\n0x52e2f0\n0x52e2fb"]
    BB2["Block 2\n0x52e2fc\n0x52e32b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e2b4 | 0x52e2ef | 15 |
| 1 | 0x52e2f0 | 0x52e2fb | 3 |
| 2 | 0x52e2fc | 0x52e32b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownForRestart["ShutdownForRestart"]
    ShutdownForRestart_caller["ShutdownForRestart"]
    ShutdownForRestart_caller --> ShutdownForRestart
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ShutdownForRestart -->|"call"| GetAnimationBlockIndex_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    ShutdownForRestart -->|"call"| SetModelIsDeletable_callee
    memset_callee["memset"]
    ShutdownForRestart -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownForRestart` | `CShopping` | `0x32d950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x52e2e4` | No | Yes | GetAnimationBlockIndex |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x52e2f8` | No | Yes | SetModelIsDeletable |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x52e31c` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d58` | — | — | DATA | No | Yes |
| `0x32d95c` | CShopping::ShutdownForRestart | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x8731f8` | — | — | INDIRECTION | No | Yes |
| `0x8baf08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShopping::ShutdownForRestart | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

