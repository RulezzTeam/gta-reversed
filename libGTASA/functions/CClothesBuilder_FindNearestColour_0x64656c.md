# Function: `FindNearestColour`

> **Qualified Name:** `CClothesBuilder::FindNearestColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64656c` |
| **Signature** | `int32 FindNearestColour(RwRGBA * pRGBA)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x64656c` .. `0x646593` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2717
DWARF DIE: bcfe7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64656c
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: int32 FindNearestColour(RwRGBA * pRGBA)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestColour @ 0x321f50 | COctTree
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* ClothesBuilder.cpp:2717
   DWARF DIE: bcfe7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CClothesBuilder::FindNearestColour(RwRGBA *pRGBA)

{
  int32 iVar1;
  
  if ((pRGBA->super_RwRGBA_Base).field_0.field_0.alpha != '\0') {
    iVar1 = COctTree::FindNearestColour
                      (&gOctTree.super_COctTree,(pRGBA->super_RwRGBA_Base).field_0.field_0.red,
                       (pRGBA->super_RwRGBA_Base).field_0.field_0.green,
                       (pRGBA->super_RwRGBA_Base).field_0.field_0.blue);
    return iVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64656c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x64656c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x64656c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x64656c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x64656c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x646570` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x646570` | **CBRANCH** | `` | `(ram, 0x64658c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x646574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x646574` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x646574` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x646574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x646574` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x646578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x646578` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x646578` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x646578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x646578` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x64657c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 18 | `0x64657c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x64657c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x64657c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x64657c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x646588` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f50, 8), (unique, 0x100000c2, 8), (unique, 0x4a100, 1), (u...` | Direct function call |
| 23 | `0x646588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x646588` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 25 | `0x646588` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x646588` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x646590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x646590` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRGBA | (register, 0x4000, 8) | ? | — | 56 | 62 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 22 | 36 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRGBA | RwRGBA * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64656c | — |
| block_1 | BlockNode | B1 | 0x64658c | — |
| block_2 | BlockNode | B2 | 0x646574 | — |
| stmt_0 | StmtNode | load | 0x64656c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64656c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64656c | 2 |
| expr_5 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64656c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a2, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x64656c | 4 |
| expr_9 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000004a, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x646570 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x646570 | 6 |
| expr_13 | ExprNode | None (ram, 0x64658c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x646574 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x646574 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x646574 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x646574 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x646574 | 11 |
| expr_23 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000005a, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x646578 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x646578 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x646578 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x646578 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b2, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x646578 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000006a, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x64657c | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x64657c | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x64657c | 19 |
| expr_39 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x64657c | 20 |
| expr_41 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x64657c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000007a, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x646588 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x321f50, 8), (unique, 0x100000c2, 8), (unique, 0... | — | — |
| stmt_46 | StmtNode | return | 0x646588 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x646588 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x646588 | 25 |
| expr_51 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x646588 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000000a, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x646590 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x646590 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64656c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x64656c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x64656c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x64656c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a2, 8), (const, 0x3, 8) | inferred |
| 4 | 0x64656c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 4) | inferred |
| 5 | 0x646570 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x646570 | if ((unique, 0x31500, 1)) goto (ram, 0x64658c, 1) |  | (ram, 0x64658c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x646574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x646574 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x646574 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 10 | 0x646574 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8), (const, 0x2, 8) | inferred |
| 11 | 0x646574 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 4)) | (unique, 0x100000aa, 8) | (unique, 0x1000005a, 8), (const, 0x0, 4) | inferred |
| 12 | 0x646578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x646578 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x646578 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 15 | 0x646578 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b2, 8), (const, 0x1, 8) | inferred |
| 16 | 0x646578 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 4)) | (unique, 0x100000b2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 4) | inferred |
| 17 | 0x64657c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 18 | 0x64657c | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x64657c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 20 | 0x64657c | (unique, 0x1000009a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 21 | 0x64657c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 4)) | (unique, 0x100000ba, 8) | (unique, 0x1000007a, 8), (const, 0x0, 4) | inferred |
| 22 | 0x646588 | (register, 0x4000, 4) = (ram, 0x321f50, 8)((unique, 0x100000c2, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 4) | (ram, 0x321f50, 8), (unique, 0x100000c2, 8), (unique, 0x4a100, 1), ... | inferred |
| 23 | 0x646588 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x646588 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 25 | 0x646588 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |
| 26 | 0x646588 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 4)) | (unique, 0x100000c2, 8) | (unique, 0x1000000a, 8), (const, 0x0, 4) | inferred |
| 27 | 0x646590 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x646590 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x64656c\n0x646570"]
    BB1["Block 1\n0x64658c\n0x646590"]
    BB2["Block 2\n0x646574\n0x646588"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64656c | 0x646570 | 0 | 2 |
| 1 | 0x64658c | 0x646590 | 1 | 0 |
| 2 | 0x646574 | 0x646588 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x64656c\n0x646573"]
    BB1["Block 1\n0x646574\n0x64658b"]
    BB2["Block 2\n0x64658c\n0x646593"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64656c | 0x646573 | 2 |
| 1 | 0x646574 | 0x64658b | 6 |
| 2 | 0x64658c | 0x646593 | 2 |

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
| call_arg | callee: (ram, 0x321f50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestColour["FindNearestColour"]
    FindNearestColour_callee["FindNearestColour"]
    FindNearestColour -->|"call"| FindNearestColour_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestColour` | `COctTree` | `0x321f50` | `0x646588` | No | Yes | FindNearestColour |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b118` | — | — | INDIRECTION | No | Yes |
| `0x8db118` | — | — | DATA | No | Yes |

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

