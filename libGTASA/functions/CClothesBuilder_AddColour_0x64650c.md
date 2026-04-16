# Function: `AddColour`

> **Qualified Name:** `CClothesBuilder::AddColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64650c` |
| **Signature** | `void AddColour(RwRGBA * pRGBA)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x64650c` .. `0x64653b` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2698
DWARF DIE: bcfe0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64650c
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void AddColour(RwRGBA * pRGBA)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Insert @ 0x321c10 | COctTreeBase
 * TYPE: RwRGBA * | RwRGBA
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* ClothesBuilder.cpp:2698
   DWARF DIE: bcfe0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClothesBuilder::AddColour(RwRGBA *pRGBA)

{
  if ((pRGBA->super_RwRGBA_Base).field_0.field_0.alpha == '\0') {
                    /* Begin: inline void IncludeAlpha(COctTreeBase * this) */
    gOctTree.includeAlpha = 1;
  }
  COctTreeBase::Insert
            (&gOctTree,(pRGBA->super_RwRGBA_Base).field_0.field_0.red,
             (pRGBA->super_RwRGBA_Base).field_0.field_0.green,
             (pRGBA->super_RwRGBA_Base).field_0.field_0.blue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64650c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x64650c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x64650c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x64650c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x64650c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x646510` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x646510` | **CBRANCH** | `` | `(ram, 0x646524, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x646520` | **COPY** | `(ram, 0xd3ec48, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x646524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x646524` | **MULTIEQUAL** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x646524` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x646524` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x646524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x646524` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x646528` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x646528` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x646528` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x646528` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x646528` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x64652c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 20 | `0x64652c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x64652c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x64652c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x64652c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x646538` | **CALL** | `` | `(ram, 0x321c10, 8), (unique, 0x1000000a, 8), (unique, 0x4a100, 1), (u...` | Direct function call |
| 25 | `0x646538` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x646538` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x646538` | **COPY** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4)` | Direct copy/assignment of a value |
| 28 | `0x646538` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRGBA | (register, 0x4000, 8) | ? | — | 73 | 79 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRGBA | RwRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64650c | — |
| block_1 | BlockNode | B1 | 0x646514 | — |
| block_2 | BlockNode | B2 | 0x646524 | — |
| stmt_0 | StmtNode | load | 0x64650c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64650c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64650c | 2 |
| expr_5 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64650c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a2, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x64650c | 4 |
| expr_9 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000004a, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x646510 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x646510 | 6 |
| expr_13 | ExprNode | None (ram, 0x646524, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x646520 | 7 |
| expr_15 | ExprNode | (ram, 0xd3ec48, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | load | 0x646524 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x646524 | 9 |
| expr_19 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x646524 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x646524 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x646524 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x646524 | 13 |
| expr_27 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000005a, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x646528 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x646528 | 15 |
| expr_31 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x646528 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x646528 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b2, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x646528 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000006a, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x64652c | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x64652c | 20 |
| expr_41 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x64652c | 21 |
| expr_43 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x64652c | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x64652c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000007a, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x646538 | 24 |
| expr_49 | ExprNode | None (ram, 0x321c10, 8), (unique, 0x1000000a, 8), (unique, 0x4a100, 1), (uniq... | — | — |
| stmt_50 | StmtNode | return | 0x646538 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x646538 | 26 |
| expr_53 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x21, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x646538 | 27 |
| expr_55 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x646538 | 28 |
| expr_57 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64650c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x64650c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x64650c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x64650c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a2, 8), (const, 0x3, 8) | inferred |
| 4 | 0x64650c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 4) | inferred |
| 5 | 0x646510 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x646510 | if ((unique, 0x31300, 1)) goto (ram, 0x646524, 1) |  | (ram, 0x646524, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x646520 | (ram, 0xd3ec48, 4) = copy((const, 0x1, 4)) | (ram, 0xd3ec48, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x646524 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x646524 | (ram, 0xd3ec48, 4) = phi((ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | inferred |
| 10 | 0x646524 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x646524 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 12 | 0x646524 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8), (const, 0x2, 8) | inferred |
| 13 | 0x646524 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 4)) | (unique, 0x100000aa, 8) | (unique, 0x1000005a, 8), (const, 0x0, 4) | inferred |
| 14 | 0x646528 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x646528 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x646528 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 17 | 0x646528 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b2, 8), (const, 0x1, 8) | inferred |
| 18 | 0x646528 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 4)) | (unique, 0x100000b2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 4) | inferred |
| 19 | 0x64652c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 20 | 0x64652c | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x64652c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 22 | 0x64652c | (unique, 0x1000009a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 23 | 0x64652c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 4)) | (unique, 0x100000ba, 8) | (unique, 0x1000007a, 8), (const, 0x0, 4) | inferred |
| 24 | 0x646538 | (ram, 0x321c10, 8)((unique, 0x1000000a, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x321c10, 8), (unique, 0x1000000a, 8), (unique, 0x4a100, 1), ... | inferred |
| 25 | 0x646538 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x646538 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x21, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x21, 4) | inferred |
| 27 | 0x646538 | (ram, 0xd3ec48, 4) = copy((ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4) | inferred |
| 28 | 0x646538 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x64650c\n0x646510"]
    BB1["Block 1\n0x646514\n0x646520"]
    BB2["Block 2\n0x646524\n0x646538"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64650c | 0x646510 | 0 | 2 |
| 1 | 0x646514 | 0x646520 | 1 | 1 |
| 2 | 0x646524 | 0x646538 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x64650c\n0x646513"]
    BB1["Block 1\n0x646514\n0x646523"]
    BB2["Block 2\n0x646524\n0x64653b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64650c | 0x646513 | 2 |
| 1 | 0x646514 | 0x646523 | 4 |
| 2 | 0x646524 | 0x64653b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRGBA | RwRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321c10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddColour["AddColour"]
    Insert_callee["Insert"]
    AddColour -->|"call"| Insert_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Insert` | `COctTreeBase` | `0x321c10` | `0x646538` | No | Yes | Insert |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b100` | — | — | INDIRECTION | No | Yes |
| `0x8db0d0` | — | — | DATA | No | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

