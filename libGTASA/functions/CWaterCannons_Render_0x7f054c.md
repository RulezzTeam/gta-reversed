# Function: `Render`

> **Qualified Name:** `CWaterCannons::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f054c` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannons` |
| **Class** | `CWaterCannons` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7f054c` .. `0x7f05a7` |

## Function Metadata

**Comment:**

watercannon.cpp:512
DWARF DIE: 12ade8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f054c
 * Qualified namespace: CWaterCannons
 * Class / struct (namespace): CWaterCannons
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x7efad8 | CWaterCannon
 */

/* watercannon.cpp:512
   DWARF DIE: 12ade8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterCannons::Render(void)

{
                    /* Unresolved local var: Int16 i@[???] */
  if (aCannons[0].ID != 0) {
    CWaterCannon::Render(aCannons);
  }
  if (aCannons[1].ID != 0) {
    CWaterCannon::Render(aCannons + 1);
  }
  if (aCannons[2].ID != 0) {
    CWaterCannon::Render(aCannons + 2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f0564` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe20880, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7f0564` | **CBRANCH** | `` | `(ram, 0x7f0574, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f0570` | **CALL** | `` | `(ram, 0x7efad8, 8), (unique, 0x1000001e, 8)` | Direct function call |
| 3 | `0x7f0570` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f0570` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f0570` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f0570` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f0574` | **MULTIEQUAL** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (ram, 0xe20880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7f0574` | **MULTIEQUAL** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (ram, 0xe20c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7f0574` | **MULTIEQUAL** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (ram, 0xe21070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7f0578` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe20c78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7f0578` | **CBRANCH** | `` | `(ram, 0x7f0584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7f0580` | **CALL** | `` | `(ram, 0x7efad8, 8), (unique, 0x1000002e, 8)` | Direct function call |
| 13 | `0x7f0580` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f0580` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f0580` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f0580` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f0580` | **PTRADD** | `(unique, 0x1000002e, 8)` | `(unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7f0584` | **MULTIEQUAL** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (ram, 0xe20880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7f0584` | **MULTIEQUAL** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (ram, 0xe20c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f0584` | **MULTIEQUAL** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (ram, 0xe21070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7f0588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe21070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x7f0588` | **CBRANCH** | `` | `(ram, 0x7f059c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7f0598` | **CALL** | `` | `(ram, 0x7efad8, 8), (unique, 0x1000003e, 8)` | Direct function call |
| 24 | `0x7f0598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x7f0598` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f0598` | **COPY** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4)` | Direct copy/assignment of a value |
| 27 | `0x7f0598` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f0598` | **COPY** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4)` | Direct copy/assignment of a value |
| 29 | `0x7f0598` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f0598` | **COPY** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4)` | Direct copy/assignment of a value |
| 31 | `0x7f0598` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f0598` | **PTRADD** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000036, 8), (const, 0x2, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7f05a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x7f05a4` | **COPY** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4)` | Direct copy/assignment of a value |
| 35 | `0x7f05a4` | **COPY** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4)` | Direct copy/assignment of a value |
| 36 | `0x7f05a4` | **COPY** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f054c | — |
| block_1 | BlockNode | B1 | 0x7f0568 | — |
| block_2 | BlockNode | B2 | 0x7f0574 | — |
| block_3 | BlockNode | B3 | 0x7f057c | — |
| block_4 | BlockNode | B4 | 0x7f0584 | — |
| block_5 | BlockNode | B5 | 0x7f059c | — |
| block_6 | BlockNode | B6 | 0x7f058c | — |
| stmt_0 | StmtNode | assignment | 0x7f0564 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xe20880, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7f0564 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f0574, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7f0570 | 2 |
| expr_5 | ExprNode | None (ram, 0x7efad8, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f0570 | 3 |
| expr_7 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f0570 | 4 |
| expr_9 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f0570 | 5 |
| expr_11 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f0570 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f0574 | 7 |
| expr_15 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (ram, 0xe20880, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f0574 | 8 |
| expr_17 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (ram, 0xe20c78, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f0574 | 9 |
| expr_19 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (ram, 0xe21070, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f0578 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0xe20c78, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7f0578 | 11 |
| expr_23 | ExprNode | None (ram, 0x7f0584, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x7f0580 | 12 |
| expr_25 | ExprNode | None (ram, 0x7efad8, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f0580 | 13 |
| expr_27 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f0580 | 14 |
| expr_29 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f0580 | 15 |
| expr_31 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f0580 | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f0580 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_36 | StmtNode | assignment | 0x7f0584 | 18 |
| expr_37 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (ram, 0xe20880, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f0584 | 19 |
| expr_39 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (ram, 0xe20c78, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f0584 | 20 |
| expr_41 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (ram, 0xe21070, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f0588 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0xe21070, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7f0588 | 22 |
| expr_45 | ExprNode | None (ram, 0x7f059c, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x7f0598 | 23 |
| expr_47 | ExprNode | None (ram, 0x7efad8, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_48 | StmtNode | return | 0x7f0598 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f0598 | 25 |
| expr_51 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f0598 | 26 |
| expr_53 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f0598 | 27 |
| expr_55 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f0598 | 28 |
| expr_57 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f0598 | 29 |
| expr_59 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f0598 | 30 |
| expr_61 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f0598 | 31 |
| expr_63 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f0598 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000036, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_66 | StmtNode | return | 0x7f05a4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f05a4 | 34 |
| expr_69 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f05a4 | 35 |
| expr_71 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f05a4 | 36 |
| expr_73 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f0564 | (unique, 0x31500, 1) = int_notequal((ram, 0xe20880, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe20880, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7f0564 | if ((unique, 0x31500, 1)) goto (ram, 0x7f0574, 1) |  | (ram, 0x7f0574, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7f0570 | (ram, 0x7efad8, 8)((unique, 0x1000001e, 8)) |  | (ram, 0x7efad8, 8), (unique, 0x1000001e, 8) | inferred |
| 3 | 0x7f0570 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x1c, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x7f0570 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x1c, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x7f0570 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x1c, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x7f0570 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 7 | 0x7f0574 | (ram, 0xe20880, 4) = phi((ram, 0xe20880, 4), (ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (ram, 0xe20880, 4) | inferred |
| 8 | 0x7f0574 | (ram, 0xe20c78, 4) = phi((ram, 0xe20c78, 4), (ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (ram, 0xe20c78, 4) | inferred |
| 9 | 0x7f0574 | (ram, 0xe21070, 4) = phi((ram, 0xe21070, 4), (ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (ram, 0xe21070, 4) | inferred |
| 10 | 0x7f0578 | (unique, 0x31500, 1) = int_notequal((ram, 0xe20c78, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe20c78, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7f0578 | if ((unique, 0x31500, 1)) goto (ram, 0x7f0584, 1) |  | (ram, 0x7f0584, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x7f0580 | (ram, 0x7efad8, 8)((unique, 0x1000002e, 8)) |  | (ram, 0x7efad8, 8), (unique, 0x1000002e, 8) | inferred |
| 13 | 0x7f0580 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x2a, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x7f0580 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x2a, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x2a, 4) | inferred |
| 15 | 0x7f0580 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x2a, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x2a, 4) | inferred |
| 16 | 0x7f0580 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 17 | 0x7f0580 | (unique, 0x1000002e, 8) = ptradd((unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x3f8, 8)) | (unique, 0x1000002e, 8) | (unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x3f8, 8) | inferred |
| 18 | 0x7f0584 | (ram, 0xe20880, 4) = phi((ram, 0xe20880, 4), (ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (ram, 0xe20880, 4) | inferred |
| 19 | 0x7f0584 | (ram, 0xe20c78, 4) = phi((ram, 0xe20c78, 4), (ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (ram, 0xe20c78, 4) | inferred |
| 20 | 0x7f0584 | (ram, 0xe21070, 4) = phi((ram, 0xe21070, 4), (ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (ram, 0xe21070, 4) | inferred |
| 21 | 0x7f0588 | (unique, 0x31500, 1) = int_notequal((ram, 0xe21070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe21070, 4), (const, 0x0, 4) | inferred |
| 22 | 0x7f0588 | if ((unique, 0x31500, 1)) goto (ram, 0x7f059c, 1) |  | (ram, 0x7f059c, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x7f0598 | (ram, 0x7efad8, 8)((unique, 0x1000003e, 8)) |  | (ram, 0x7efad8, 8), (unique, 0x1000003e, 8) | inferred |
| 24 | 0x7f0598 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x7f0598 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x40, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x40, 4) | inferred |
| 26 | 0x7f0598 | (ram, 0xe20880, 4) = copy((ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4) | inferred |
| 27 | 0x7f0598 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x40, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x40, 4) | inferred |
| 28 | 0x7f0598 | (ram, 0xe20c78, 4) = copy((ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4) | inferred |
| 29 | 0x7f0598 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x40, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x40, 4) | inferred |
| 30 | 0x7f0598 | (ram, 0xe21070, 4) = copy((ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4) | inferred |
| 31 | 0x7f0598 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 32 | 0x7f0598 | (unique, 0x1000003e, 8) = ptradd((unique, 0x10000036, 8), (const, 0x2, 8), (const, 0x3f8, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000036, 8), (const, 0x2, 8), (const, 0x3f8, 8) | inferred |
| 33 | 0x7f05a4 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x7f05a4 | (ram, 0xe20880, 4) = copy((ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4) | inferred |
| 35 | 0x7f05a4 | (ram, 0xe20c78, 4) = copy((ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4) | inferred |
| 36 | 0x7f05a4 | (ram, 0xe21070, 4) = copy((ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f054c\n0x7f0564"]
    BB1["Block 1\n0x7f0568\n0x7f0570"]
    BB2["Block 2\n0x7f0574\n0x7f0578"]
    BB3["Block 3\n0x7f057c\n0x7f0580"]
    BB4["Block 4\n0x7f0584\n0x7f0588"]
    BB5["Block 5\n0x7f059c\n0x7f05a4"]
    BB6["Block 6\n0x7f058c\n0x7f0598"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f054c | 0x7f0564 | 0 | 2 |
| 1 | 0x7f0568 | 0x7f0570 | 1 | 1 |
| 2 | 0x7f0574 | 0x7f0578 | 2 | 2 |
| 3 | 0x7f057c | 0x7f0580 | 1 | 1 |
| 4 | 0x7f0584 | 0x7f0588 | 2 | 2 |
| 5 | 0x7f059c | 0x7f05a4 | 1 | 0 |
| 6 | 0x7f058c | 0x7f0598 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f054c\n0x7f0567"]
    BB1["Block 1\n0x7f0568\n0x7f0573"]
    BB2["Block 2\n0x7f0574\n0x7f057b"]
    BB3["Block 3\n0x7f057c\n0x7f0583"]
    BB4["Block 4\n0x7f0584\n0x7f058b"]
    BB5["Block 5\n0x7f058c\n0x7f059b"]
    BB6["Block 6\n0x7f059c\n0x7f05a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f054c | 0x7f0567 | 7 |
| 1 | 0x7f0568 | 0x7f0573 | 3 |
| 2 | 0x7f0574 | 0x7f057b | 2 |
| 3 | 0x7f057c | 0x7f0583 | 2 |
| 4 | 0x7f0584 | 0x7f058b | 2 |
| 5 | 0x7f058c | 0x7f059b | 4 |
| 6 | 0x7f059c | 0x7f05a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7efad8, 8) |
| call_arg | callee: (ram, 0x7efad8, 8) |
| call_arg | callee: (ram, 0x7efad8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CWaterCannons` | `0x322c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CWaterCannon` | `0x7efad8` | `0x7f0570` | No | No |  |
| `Render` | `CWaterCannon` | `0x7efad8` | `0x7f0580` | No | No |  |
| `Render` | `CWaterCannon` | `0x7efad8` | `0x7f0598` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426f0` | — | — | DATA | No | Yes |
| `0x322c8c` | CWaterCannons::Render | CWaterCannons | COMPUTED_CALL | Yes | Yes |
| `0x886fa0` | — | — | INDIRECTION | No | Yes |
| `0x90d4c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWaterCannons::Render | CWaterCannons | WRITE | Yes | Yes |

## Class Context: `CWaterCannons`

```mermaid
classDiagram
    class CWaterCannons {
        undefined ?
        Render()
        Update()
        Init()
        Init()
        UpdateOne()
    }
    note "No inheritance relations found"
```

