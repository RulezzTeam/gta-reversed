# Function: `RtDictRemoveEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b228` |
| **Signature** | `RtDict * RtDictRemoveEntry(RtDict * dict, RtDictEntryType entry)` |
| **Return Type** | `RtDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x38b228` .. `0x38b2cf` |

## Function Metadata

**Comment:**

rtdict.cpp:536
DWARF DIE: 167bdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b228
 * Signature: RtDict * RtDictRemoveEntry(RtDict * dict, RtDictEntryType entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetEnd @ 0x323400 | (global)
 * CALLEE: _rwSListGetBegin @ 0x32c490 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwSListGetNumEntries @ 0x32e710 | (global)
 * CALLEE: _rwSListGetEntry @ 0x319e30 | (global)
 * CALLEE: _rwSListDestroyEndEntries @ 0x3222e0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined8 * | undefined8
 * TYPE: RtDict * | RtDict
 * TYPE: typedef RtDictEntryType void * | typedef RtDictEntryType void
 * TYPE: void * | void
 * TYPE: RwSList * | RwSList
 */

/* rtdict.cpp:536
   DWARF DIE: 167bdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDict * RtDictRemoveEntry(RtDict *dict,RtDictEntryType entry)

{
  RwInt32 entry_00;
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  RwSList *sList;
  
                    /* Unresolved local var: Iterator.conflict iter@[???] */
  puVar1 = _rwSListGetEnd(dict->entries);
  puVar2 = _rwSListGetBegin(dict->entries);
  while( true ) {
    if (puVar2 == puVar1) {
      return (RtDict *)0x0;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RtDictEntryType * dictEntry@[???] */
    if ((RtDictEntryType)*puVar2 == entry) break;
    puVar2 = puVar2 + 1;
  }
  (*dict->schema->destroyCB)(entry);
  sList = dict->entries;
  entry_00 = _rwSListGetNumEntries(sList);
  pvVar3 = _rwSListGetEntry(sList,entry_00);
  *puVar2 = pvVar3;
  _rwSListDestroyEndEntries(dict->entries,1);
  return dict;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b23c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38b23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38b244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x38b248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x38b248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38b254` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x38b25c` | **INT_EQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x10000050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x38b260` | **CBRANCH** | `` | `(ram, 0x38b27c, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38b260` | **MULTIEQUAL** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x38b264` | **LOAD** | `(unique, 0x10000091, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 10 | `0x38b264` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 11 | `0x38b268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 12 | `0x38b26c` | **CBRANCH** | `` | `(ram, 0x38b284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x38b270` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x38b284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 15 | `0x38b284` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38b28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x38b28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x38b290` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x38b294` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x38b294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x38b29c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e710, 8), (register, 0x40a8, 8)` | Direct function call |
| 22 | `0x38b2a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319e30, 8), (register, 0x40a8, 8), (register, 0x4000, 4)` | Direct function call |
| 23 | `0x38b2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x38b2b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x38b2b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x38b2b8` | **CALL** | `` | `(ram, 0x3222e0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 27 | `0x38b2bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x38b2bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x38b2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x38b2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entry_00 | (register, 0x4000, 4) | ? | — | 114 | 118 | 4 |
| puVar1 | (register, 0x4000, 8) | ? | — | 30 | 42 | 12 |
| dict | (register, 0x4000, 8) | ? | — | 318 | 325 | 7 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 315 | 322 | 7 |
| puVar2 | (unique, 0x10000050, 8) | ? | — | 42 | 322 | 280 |
| puVar2 | (register, 0x4000, 8) | ? | — | 36 | 315 | 279 |
| entry | (register, 0x4008, 8) | ? | — | 54 | 109 | 55 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 118 | 120 | 2 |
| sList | (register, 0x40a8, 8) | ? | — | 111 | 118 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RtDict * | 1 |
| entry | typedef RtDictEntryType void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar1 | undefined8 * | (register, 0x4000, 8) |
| dict | RtDict * | (register, 0x4000, 8) |
| puVar2 | undefined8 * | (register, 0x4000, 8) |
| pvVar3 | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (unique, 0x10000050, 8) | 0x38b260 | INT_EQUAL@0x38b25c, LOAD@0x38b264, STORE@0x38b2ac, PTRADD@0x38b270 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b228 | — |
| block_1 | BlockNode | B1 | 0x38b260 | — |
| block_2 | BlockNode | B2 | 0x38b27c | — |
| block_3 | BlockNode | B3 | 0x38b264 | — |
| block_4 | BlockNode | B4 | 0x38b284 | — |
| block_5 | BlockNode | B5 | 0x38b270 | — |
| stmt_0 | StmtNode | load | 0x38b23c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38b23c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x38b244 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x38b248 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b248 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x38b254 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38b25c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x10000050, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x38b260 | 7 |
| expr_15 | ExprNode | None (ram, 0x38b27c, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38b260 | 8 |
| expr_17 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x38b264 | 9 |
| expr_19 | ExprNode | (unique, 0x10000091, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38b264 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000091, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38b268 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x38b26c | 12 |
| expr_25 | ExprNode | None (ram, 0x38b284, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38b270 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x38b284 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38b284 | 15 |
| expr_31 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x38b28c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38b28c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | call | 0x38b290 | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | load | 0x38b294 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38b294 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x38b29c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x32e710, 8), (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x38b2a8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x319e30, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | store | 0x38b2ac | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x38b2b0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38b2b0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x38b2b8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3222e0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38b2bc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38b2bc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x38b2cc | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x38b2cc | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b23c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38b23c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x38b244 | (register, 0x4000, 8) = (ram, 0x323400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x38b248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x38b248 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x38b254 | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x38b25c | (unique, 0x1000004f, 1) = int_equal((unique, 0x10000050, 8), (register, 0x4000, 8)) | (unique, 0x1000004f, 1) | (unique, 0x10000050, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x38b260 | if ((unique, 0x1000004f, 1)) goto (ram, 0x38b27c, 1) |  | (ram, 0x38b27c, 1), (unique, 0x1000004f, 1) | inferred |
| 8 | 0x38b260 | (unique, 0x10000050, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x38b264 | (unique, 0x10000091, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000091, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 10 | 0x38b264 | (register, 0x4040, 8) = cast((unique, 0x10000091, 8)) | (register, 0x4040, 8) | (unique, 0x10000091, 8) | inferred |
| 11 | 0x38b268 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x38b26c | if ((register, 0x108, 1)) goto (ram, 0x38b284, 1) |  | (ram, 0x38b284, 1), (register, 0x108, 1) | inferred |
| 13 | 0x38b270 | (unique, 0x23700, 8) = ptradd((unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x38b284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 15 | 0x38b284 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x38b28c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x38b28c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x38b290 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x38b294 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x38b294 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x38b29c | (register, 0x4000, 4) = (ram, 0x32e710, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32e710, 8), (register, 0x40a8, 8) | inferred |
| 22 | 0x38b2a8 | (register, 0x4000, 8) = (ram, 0x319e30, 8)((register, 0x40a8, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x319e30, 8), (register, 0x40a8, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x38b2ac | *((unique, 0x10000050, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x4000, 8) | exact |
| 24 | 0x38b2b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x38b2b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x38b2b8 | (ram, 0x3222e0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3222e0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 27 | 0x38b2bc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x38b2bc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x38b2cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x38b2cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38b228\n0x38b260"]
    BB1["Block 1\n0x38b260\n0x38b260"]
    BB2["Block 2\n0x38b27c\n0x38b2cc"]
    BB3["Block 3\n0x38b264\n0x38b26c"]
    BB4["Block 4\n0x38b284\n0x38b2cc"]
    BB5["Block 5\n0x38b270\n0x38b278"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b228 | 0x38b260 | 0 | 1 |
| 1 | 0x38b260 | 0x38b260 | 2 | 2 |
| 2 | 0x38b27c | 0x38b2cc | 1 | 0 |
| 3 | 0x38b264 | 0x38b26c | 1 | 2 |
| 4 | 0x38b284 | 0x38b2cc | 1 | 0 |
| 5 | 0x38b270 | 0x38b278 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x38b228\n0x38b263"]
    BB1["Block 1\n0x38b264\n0x38b26f"]
    BB2["Block 2\n0x38b270\n0x38b27b"]
    BB3["Block 3\n0x38b27c\n0x38b283"]
    BB4["Block 4\n0x38b284\n0x38b2bb"]
    BB5["Block 5\n0x38b2bc\n0x38b2cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b228 | 0x38b263 | 15 |
| 1 | 0x38b264 | 0x38b26f | 3 |
| 2 | 0x38b270 | 0x38b27b | 3 |
| 3 | 0x38b27c | 0x38b283 | 2 |
| 4 | 0x38b284 | 0x38b2bb | 14 |
| 5 | 0x38b2bc | 0x38b2cf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RtDict * |
| parameter | entry | typedef RtDictEntryType void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e710, 8) |
| call_arg | callee: (ram, 0x319e30, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| call_arg | callee: (ram, 0x3222e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictRemoveEntry["RtDictRemoveEntry"]
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    RtDictRemoveEntry -->|"call"| _rwSListGetEnd_callee
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    RtDictRemoveEntry -->|"call"| _rwSListGetBegin_callee
    None_callee[""]
    RtDictRemoveEntry --->|"indirect"| None_callee
    _rwSListGetNumEntries_callee["_rwSListGetNumEntries"]
    RtDictRemoveEntry -->|"call"| _rwSListGetNumEntries_callee
    _rwSListGetEntry_callee["_rwSListGetEntry"]
    RtDictRemoveEntry -->|"call"| _rwSListGetEntry_callee
    _rwSListDestroyEndEntries_callee["_rwSListDestroyEndEntries"]
    RtDictRemoveEntry -->|"call"| _rwSListDestroyEndEntries_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38b244` | No | Yes | _rwSListGetEnd |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38b254` | No | Yes | _rwSListGetBegin |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b290` | Yes | No |  |
| `_rwSListGetNumEntries` | `—` | `0x32e710` | `0x38b29c` | No | Yes | _rwSListGetNumEntries |
| `_rwSListGetEntry` | `—` | `0x319e30` | `0x38b2a8` | No | Yes | _rwSListGetEntry |
| `_rwSListDestroyEndEntries` | `—` | `0x3222e0` | `0x38b2b8` | No | Yes | _rwSListDestroyEndEntries |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869b30` | — | — | INDIRECTION | No | Yes |
| `0x8936a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtDictRemoveEntry | — | WRITE | Yes | Yes |
