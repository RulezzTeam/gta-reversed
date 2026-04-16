# Function: `RtDictSchemaRemoveDict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38afcc` |
| **Signature** | `RtDictSchema * RtDictSchemaRemoveDict(RtDictSchema * schema, RtDict * dict)` |
| **Return Type** | `RtDictSchema *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x38afcc` .. `0x38b063` |

## Function Metadata

**Comment:**

rtdict.cpp:284
DWARF DIE: 1679ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38afcc
 * Signature: RtDictSchema * RtDictSchemaRemoveDict(RtDictSchema * schema, RtDict * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetBegin @ 0x32c490 | (global)
 * CALLEE: _rwSListGetEnd @ 0x323400 | (global)
 * CALLEE: _rwSListGetNumEntries @ 0x32e710 | (global)
 * CALLEE: _rwSListGetEntry @ 0x319e30 | (global)
 * CALLEE: _rwSListDestroyEndEntries @ 0x3222e0 | (global)
 * TYPE: RwSList * | RwSList
 * TYPE: RtDictSchema * | RtDictSchema
 * TYPE: RtDict * | RtDict
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined8 * | undefined8
 */

/* rtdict.cpp:284
   DWARF DIE: 1679ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDictSchema * RtDictSchemaRemoveDict(RtDictSchema *schema,RtDict *dict)

{
  RwInt32 RVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  RwSList *sList;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: RtDict * * current@[???]
                       Unresolved local var: RtDict * * end@[???] */
  puVar2 = _rwSListGetBegin(schema->dictionaries);
  puVar3 = _rwSListGetEnd(schema->dictionaries);
  while( true ) {
    if (puVar2 == puVar3) {
      return (RtDictSchema *)0x0;
    }
    if ((RtDict *)*puVar2 == dict) break;
    puVar2 = puVar2 + 1;
  }
  sList = schema->dictionaries;
  RVar1 = _rwSListGetNumEntries(sList);
  puVar3 = _rwSListGetEntry(sList,RVar1 + -1);
  *puVar2 = *puVar3;
  _rwSListDestroyEndEntries(schema->dictionaries,1);
  return schema;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38afe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38afe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38afe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x38afec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x38afec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38aff8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x38affc` | **INT_EQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x1000004b, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x38b000` | **CBRANCH** | `` | `(ram, 0x38b01c, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38b000` | **MULTIEQUAL** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x38b004` | **LOAD** | `(unique, 0x1000007c, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 10 | `0x38b004` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 11 | `0x38b008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 12 | `0x38b00c` | **CBRANCH** | `` | `(ram, 0x38b024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x38b010` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x38b024` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x38b024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38b02c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e710, 8), (register, 0x40a8, 8)` | Direct function call |
| 17 | `0x38b030` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x38b038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319e30, 8), (register, 0x40a8, 8), (unique, 0x78c00, 4)` | Direct function call |
| 19 | `0x38b03c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 20 | `0x38b044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 21 | `0x38b048` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x38b048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38b04c` | **CALL** | `` | `(ram, 0x3222e0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 24 | `0x38b050` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x38b050` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x38b060` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x38b060` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sList | (register, 0x40a8, 8) | ? | — | 95 | 103 | 8 |
| schema | (register, 0x4000, 8) | ? | — | 282 | 288 | 6 |
| dict | (register, 0x4008, 8) | ? | — | 50 | 50 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 98 | 99 | 1 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 279 | 286 | 7 |
| puVar2 | (unique, 0x1000004b, 8) | ? | — | 38 | 286 | 248 |
| puVar2 | (register, 0x4000, 8) | ? | — | 27 | 279 | 252 |
| puVar3 | (register, 0x4000, 8) | ? | — | 33 | 38 | 5 |
| puVar3 | (register, 0x4000, 8) | ? | — | 103 | 105 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| schema | RtDictSchema * | 1 |
| dict | RtDict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| schema | RtDictSchema * | (register, 0x4000, 8) |
| puVar2 | undefined8 * | (register, 0x4000, 8) |
| puVar3 | undefined8 * | (register, 0x4000, 8) |
| puVar3 | undefined8 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (unique, 0x1000004b, 8) | 0x38b000 | INT_EQUAL@0x38affc, LOAD@0x38b004, STORE@0x38b044, PTRADD@0x38b010 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38afcc | — |
| block_1 | BlockNode | B1 | 0x38b000 | — |
| block_2 | BlockNode | B2 | 0x38b01c | — |
| block_3 | BlockNode | B3 | 0x38b004 | — |
| block_4 | BlockNode | B4 | 0x38b024 | — |
| block_5 | BlockNode | B5 | 0x38b010 | — |
| stmt_0 | StmtNode | load | 0x38afe0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38afe0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x38afe8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x38afec | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38afec | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x38aff8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38affc | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x1000004b, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x38b000 | 7 |
| expr_15 | ExprNode | None (ram, 0x38b01c, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38b000 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x38b004 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007c, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38b004 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38b008 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x38b00c | 12 |
| expr_25 | ExprNode | None (ram, 0x38b024, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38b010 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x38b024 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38b024 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | call | 0x38b02c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x32e710, 8), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38b030 | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | call | 0x38b038 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x319e30, 8), (register, 0x40a8, 8), (unique, 0x7... | — | — |
| stmt_38 | StmtNode | load | 0x38b03c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x38b044 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | load | 0x38b048 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38b048 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | call | 0x38b04c | 23 |
| expr_47 | ExprNode | None (ram, 0x3222e0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38b050 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38b050 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x38b060 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x38b060 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38afe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38afe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x38afe8 | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x38afec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x38afec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x38aff8 | (register, 0x4000, 8) = (ram, 0x323400, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x38affc | (unique, 0x1000004a, 1) = int_equal((unique, 0x1000004b, 8), (register, 0x4000, 8)) | (unique, 0x1000004a, 1) | (unique, 0x1000004b, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x38b000 | if ((unique, 0x1000004a, 1)) goto (ram, 0x38b01c, 1) |  | (ram, 0x38b01c, 1), (unique, 0x1000004a, 1) | inferred |
| 8 | 0x38b000 | (unique, 0x1000004b, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x38b004 | (unique, 0x1000007c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007c, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 10 | 0x38b004 | (register, 0x4040, 8) = cast((unique, 0x1000007c, 8)) | (register, 0x4040, 8) | (unique, 0x1000007c, 8) | inferred |
| 11 | 0x38b008 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x38b00c | if ((register, 0x108, 1)) goto (ram, 0x38b024, 1) |  | (ram, 0x38b024, 1), (register, 0x108, 1) | inferred |
| 13 | 0x38b010 | (unique, 0x23700, 8) = ptradd((unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x38b024 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x38b024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x38b02c | (register, 0x4000, 4) = (ram, 0x32e710, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32e710, 8), (register, 0x40a8, 8) | inferred |
| 17 | 0x38b030 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 18 | 0x38b038 | (register, 0x4000, 8) = (ram, 0x319e30, 8)((register, 0x40a8, 8), (unique, 0x78c00, 4)) | (register, 0x4000, 8) | (ram, 0x319e30, 8), (register, 0x40a8, 8), (unique, 0x78c00, 4) | inferred |
| 19 | 0x38b03c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 20 | 0x38b044 | *((unique, 0x1000004b, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x4040, 8) | exact |
| 21 | 0x38b048 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x38b048 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x38b04c | (ram, 0x3222e0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3222e0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 24 | 0x38b050 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x38b050 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x38b060 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x38b060 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x38afcc\n0x38b000"]
    BB1["Block 1\n0x38b000\n0x38b000"]
    BB2["Block 2\n0x38b01c\n0x38b060"]
    BB3["Block 3\n0x38b004\n0x38b00c"]
    BB4["Block 4\n0x38b024\n0x38b060"]
    BB5["Block 5\n0x38b010\n0x38b018"]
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
| 0 | 0x38afcc | 0x38b000 | 0 | 1 |
| 1 | 0x38b000 | 0x38b000 | 2 | 2 |
| 2 | 0x38b01c | 0x38b060 | 1 | 0 |
| 3 | 0x38b004 | 0x38b00c | 1 | 2 |
| 4 | 0x38b024 | 0x38b060 | 1 | 0 |
| 5 | 0x38b010 | 0x38b018 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x38afcc\n0x38b003"]
    BB1["Block 1\n0x38b004\n0x38b00f"]
    BB2["Block 2\n0x38b010\n0x38b01b"]
    BB3["Block 3\n0x38b01c\n0x38b023"]
    BB4["Block 4\n0x38b024\n0x38b04f"]
    BB5["Block 5\n0x38b050\n0x38b063"]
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
| 0 | 0x38afcc | 0x38b003 | 14 |
| 1 | 0x38b004 | 0x38b00f | 3 |
| 2 | 0x38b010 | 0x38b01b | 3 |
| 3 | 0x38b01c | 0x38b023 | 2 |
| 4 | 0x38b024 | 0x38b04f | 11 |
| 5 | 0x38b050 | 0x38b063 | 5 |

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
| parameter | schema | RtDictSchema * |
| parameter | dict | RtDict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32e710, 8) |
| call_arg | callee: (ram, 0x319e30, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| call_arg | callee: (ram, 0x3222e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictSchemaRemoveDict["RtDictSchemaRemoveDict"]
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    RtDictSchemaRemoveDict -->|"call"| _rwSListGetBegin_callee
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    RtDictSchemaRemoveDict -->|"call"| _rwSListGetEnd_callee
    _rwSListGetNumEntries_callee["_rwSListGetNumEntries"]
    RtDictSchemaRemoveDict -->|"call"| _rwSListGetNumEntries_callee
    _rwSListGetEntry_callee["_rwSListGetEntry"]
    RtDictSchemaRemoveDict -->|"call"| _rwSListGetEntry_callee
    _rwSListDestroyEndEntries_callee["_rwSListDestroyEndEntries"]
    RtDictSchemaRemoveDict -->|"call"| _rwSListDestroyEndEntries_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38afe8` | No | Yes | _rwSListGetBegin |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38aff8` | No | Yes | _rwSListGetEnd |
| `_rwSListGetNumEntries` | `—` | `0x32e710` | `0x38b02c` | No | Yes | _rwSListGetNumEntries |
| `_rwSListGetEntry` | `—` | `0x319e30` | `0x38b038` | No | Yes | _rwSListGetEntry |
| `_rwSListDestroyEndEntries` | `—` | `0x3222e0` | `0x38b04c` | No | Yes | _rwSListDestroyEndEntries |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869af8` | — | — | INDIRECTION | No | Yes |
| `0x8935c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtDictSchemaRemoveDict | — | WRITE | Yes | Yes |
