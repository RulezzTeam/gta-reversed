# Function: `RtDictSchemaCreateDict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38ae60` |
| **Signature** | `RtDict * RtDictSchemaCreateDict(RtDictSchema * schema)` |
| **Return Type** | `RtDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x38ae60` .. `0x38af1f` |

## Function Metadata

**Comment:**

rtdict.cpp:212
DWARF DIE: 1678ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38ae60
 * Signature: RtDict * RtDictSchemaCreateDict(RtDictSchema * schema)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwSListCreate @ 0x327590 | (global)
 * CALLEE: _rwSListGetNewEntry @ 0x322840 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: _rwSListDestroy @ 0x324970 | (global)
 * TYPE: RtDictSchema * | RtDictSchema
 * TYPE: RtDict * | RtDict
 * TYPE: RwSList * | RwSList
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
 * TYPE: long * | long
 */

/* rtdict.cpp:212
   DWARF DIE: 1678ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDict * RtDictSchemaCreateDict(RtDictSchema *schema)

{
  RtDict *pRVar1;
  RwSList *pRVar2;
  long *plVar3;
  RwError local_28;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RtDict * dict@[???] */
  pRVar1 = (RtDict *)(**(code **)((long)RwEngineInstance + 0x248))(0x10);
  if (pRVar1 == (RtDict *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7fffffed,0x10);
    RwErrorSet(&local_28);
  }
  else {
                    /* Begin: inline RtDict * _rtDictSchemaInitDict(RtDictSchema * schema, RtDict *
                       dict) */
    pRVar2 = _rwSListCreate(8,schema->dictChunkType | 0x30000);
    pRVar1->entries = pRVar2;
    if (pRVar2 != (RwSList *)0x0) {
      pRVar1->schema = schema;
                    /* Begin: inline RtDictSchema * RtDictSchemaAddDict(RtDictSchema * schema,
                       RtDict * dict) */
      plVar3 = _rwSListGetNewEntry(schema->dictionaries,schema->dictChunkType | 0x30000);
      if (plVar3 != (long *)0x0) {
        *plVar3 = (long)pRVar1;
        return pRVar1;
      }
      _rwSListDestroy(pRVar1->entries);
    }
    (**(code **)((long)RwEngineInstance + 0x250))(pRVar1);
  }
  return (RtDict *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38ae84` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x38ae84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x38ae84` | **CAST** | `(unique, 0x10000081, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x38ae84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 4 | `0x38ae88` | **CALLIND** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x38ae88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38ae88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 7 | `0x38ae90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x38ae90` | **CBRANCH** | `` | `(ram, 0x38aecc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38ae94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x38ae94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x38ae9c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x30000, 4)` | Bitwise OR |
| 12 | `0x38aea0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327590, 8), (const, 0x8, 4), (unique, 0x59b00, 4)` | Direct function call |
| 13 | `0x38aea0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x38aea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x38aea4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x38aea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x38aea8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x38aea8` | **CBRANCH** | `` | `(ram, 0x38aef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x38aeac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x38aeac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x38aeac` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x38aeb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x38aeb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x38aeb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x38aeb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x38aeb8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x30000, 4)` | Bitwise OR |
| 27 | `0x38aebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322840, 8), (register, 0x4000, 8), (unique, 0x59b00, 4)` | Direct function call |
| 28 | `0x38aebc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x38aec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x38aec0` | **CBRANCH** | `` | `(ram, 0x38aef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x38aec4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000099, 8)` | Store value to memory address |
| 32 | `0x38aec4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x38aec4` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x38aed8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x38aedc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x10, 8)` | Direct function call |
| 36 | `0x38aedc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x38aedc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x38aee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x38aee8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x38aee8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x38aee8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x38aee8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x38aeec` | **BRANCH** | `` | `(ram, 0x38af0c, 1)` | Unconditional jump to target address |
| 44 | `0x38aef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x38aef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x38aef4` | **CALL** | `` | `(ram, 0x324970, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x38aef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x38aef8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x38af00` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x250, 8)` | Integer addition |
| 50 | `0x38af00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x38af00` | **CAST** | `(unique, 0x100000a1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 52 | `0x38af00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 53 | `0x38af04` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x38af04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x38af0c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x38af0c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x38af0c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x38af1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x38af1c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 60 | `0x38af1c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 61 | `0x38af1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| schema | (register, 0x4000, 8) | ? | — | 50 | 330 | 280 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 35 | 337 | 302 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 44 | 47 | 3 |
| local_28 | (register, 0x4000, 4) | ? | — | 105 | 263 | 158 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 263 | 263 | 0 |
| plVar3 | (register, 0x4000, 8) | ? | — | 59 | 63 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| schema | RtDictSchema * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| schema | RtDictSchema * | (register, 0x4000, 8) |
| pRVar1 | RtDict * | (register, 0x4000, 8) |
| pRVar2 | RwSList * | (register, 0x4000, 8) |
| plVar3 | long * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38ae60 | — |
| block_1 | BlockNode | B1 | 0x38aecc | — |
| block_2 | BlockNode | B2 | 0x38ae94 | — |
| block_3 | BlockNode | B3 | 0x38aeac | — |
| block_4 | BlockNode | B4 | 0x38aec4 | — |
| block_5 | BlockNode | B5 | 0x38aef0 | — |
| block_6 | BlockNode | B6 | 0x38aef8 | — |
| block_7 | BlockNode | B7 | 0x38af0c | — |
| stmt_0 | StmtNode | assignment | 0x38ae84 | 0 |
| expr_1 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | load | 0x38ae84 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38ae84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000081, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38ae84 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8) | — | — |
| stmt_8 | StmtNode | call | 0x38ae88 | 4 |
| expr_9 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38ae88 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38ae88 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000091, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38ae90 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x38ae90 | 8 |
| expr_17 | ExprNode | None (ram, 0x38aecc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x38ae94 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38ae94 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38ae9c | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x30000, 4) | — | — |
| stmt_24 | StmtNode | call | 0x38aea0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x327590, 8), (const, 0x8, 4), (unique, 0x59b00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38aea0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | store | 0x38aea4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38aea4 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38aea4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38aea8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x38aea8 | 18 |
| expr_37 | ExprNode | None (ram, 0x38aef8, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | store | 0x38aeac | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38aeac | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38aeac | 21 |
| expr_43 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x38aeb0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38aeb0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x38aeb4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38aeb4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38aeb8 | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x30000, 4) | — | — |
| stmt_54 | StmtNode | call | 0x38aebc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x322840, 8), (register, 0x4000, 8), (unique, 0x5... | — | — |
| stmt_56 | StmtNode | assignment | 0x38aebc | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38aec0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x38aec0 | 30 |
| expr_61 | ExprNode | None (ram, 0x38aef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | store | 0x38aec4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000099, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38aec4 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38aec4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38aed8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | call | 0x38aedc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x38aedc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38aedc | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38aee4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x38aee8 | 39 |
| expr_79 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38aee8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38aee8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38aee8 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x38aeec | 43 |
| expr_87 | ExprNode | None (ram, 0x38af0c, 1) | — | — |
| stmt_88 | StmtNode | load | 0x38aef0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38aef0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x38aef4 | 46 |
| expr_93 | ExprNode | None (ram, 0x324970, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38aef4 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38aef8 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x38af00 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x250, 8) | — | — |
| stmt_100 | StmtNode | load | 0x38af00 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38af00 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38af00 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_106 | StmtNode | call | 0x38af04 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x38af04 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38af0c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38af0c | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x38af0c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | return | 0x38af1c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38af1c | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x38af1c | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | return | 0x38af1c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38ae84 | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0x248, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x248, 8) | exact |
| 1 | 0x38ae84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x38ae84 | (unique, 0x10000081, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000081, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x38ae84 | (unique, 0xc200, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8) | inferred |
| 4 | 0x38ae88 | (unique, 0x10000091, 8) = (register, 0x4040, 8)((const, 0x10, 8)) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 5 | 0x38ae88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 6 | 0x38ae88 | (register, 0x4000, 8) = cast((unique, 0x10000091, 8)) | (register, 0x4000, 8) | (unique, 0x10000091, 8) | inferred |
| 7 | 0x38ae90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x38ae90 | if ((unique, 0x31600, 1)) goto (ram, 0x38aecc, 1) |  | (ram, 0x38aecc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x38ae94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x38ae94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x38ae9c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x30000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x30000, 4) | inferred |
| 12 | 0x38aea0 | (register, 0x4000, 8) = (ram, 0x327590, 8)((const, 0x8, 4), (unique, 0x59b00, 4)) | (register, 0x4000, 8) | (ram, 0x327590, 8), (const, 0x8, 4), (unique, 0x59b00, 4) | inferred |
| 13 | 0x38aea0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 14 | 0x38aea4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 15 | 0x38aea4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 16 | 0x38aea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x38aea8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x38aea8 | if ((unique, 0x31600, 1)) goto (ram, 0x38aef8, 1) |  | (ram, 0x38aef8, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x38aeac | *((unique, 0x10000051, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x4000, 8) | exact |
| 20 | 0x38aeac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 21 | 0x38aeac | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x38aeb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x38aeb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x38aeb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x38aeb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x38aeb8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x30000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x30000, 4) | inferred |
| 27 | 0x38aebc | (register, 0x4000, 8) = (ram, 0x322840, 8)((register, 0x4000, 8), (unique, 0x59b00, 4)) | (register, 0x4000, 8) | (ram, 0x322840, 8), (register, 0x4000, 8), (unique, 0x59b00, 4) | inferred |
| 28 | 0x38aebc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 29 | 0x38aec0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x38aec0 | if ((unique, 0x31600, 1)) goto (ram, 0x38aef0, 1) |  | (ram, 0x38aef0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x38aec4 | *((register, 0x4000, 8)) = (unique, 0x10000099, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000099, 8) | exact |
| 32 | 0x38aec4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 33 | 0x38aec4 | (unique, 0x10000099, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x38aed8 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x38aedc | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x10, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x10, 8) | inferred |
| 36 | 0x38aedc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | inferred |
| 37 | 0x38aedc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 38 | 0x38aee4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 39 | 0x38aee8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x38aee8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x74, 4) | inferred |
| 41 | 0x38aee8 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x74, 4) | inferred |
| 42 | 0x38aee8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 43 | 0x38aeec | branch((ram, 0x38af0c, 1)) |  | (ram, 0x38af0c, 1) | inferred |
| 44 | 0x38aef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x38aef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x38aef4 | (ram, 0x324970, 8)((register, 0x4000, 8)) |  | (ram, 0x324970, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x38aef4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 48 | 0x38aef8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 49 | 0x38af00 | (unique, 0x100000a9, 8) = (unique, 0x100000a1, 8) + (const, 0x250, 8) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x250, 8) | exact |
| 50 | 0x38af00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x38af00 | (unique, 0x100000a1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a1, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x38af00 | (unique, 0xc200, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8) | inferred |
| 53 | 0x38af04 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x38af04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 55 | 0x38af0c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x38af0c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 57 | 0x38af0c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x38af1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x38af1c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 60 | 0x38af1c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 61 | 0x38af1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38ae60\n0x38ae90"]
    BB1["Block 1\n0x38aecc\n0x38aeec"]
    BB2["Block 2\n0x38ae94\n0x38aea8"]
    BB3["Block 3\n0x38aeac\n0x38aec0"]
    BB4["Block 4\n0x38aec4\n0x38af1c"]
    BB5["Block 5\n0x38aef0\n0x38aef4"]
    BB6["Block 6\n0x38aef8\n0x38af08"]
    BB7["Block 7\n0x38af0c\n0x38af1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38ae60 | 0x38ae90 | 0 | 2 |
| 1 | 0x38aecc | 0x38aeec | 1 | 1 |
| 2 | 0x38ae94 | 0x38aea8 | 1 | 2 |
| 3 | 0x38aeac | 0x38aec0 | 1 | 2 |
| 4 | 0x38aec4 | 0x38af1c | 1 | 0 |
| 5 | 0x38aef0 | 0x38aef4 | 1 | 1 |
| 6 | 0x38aef8 | 0x38af08 | 2 | 1 |
| 7 | 0x38af0c | 0x38af1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x38ae60\n0x38ae93"]
    BB1["Block 1\n0x38ae94\n0x38aeab"]
    BB2["Block 2\n0x38aeac\n0x38aec3"]
    BB3["Block 3\n0x38aec4\n0x38aecb"]
    BB4["Block 4\n0x38aecc\n0x38aeef"]
    BB5["Block 5\n0x38aef0\n0x38aef7"]
    BB6["Block 6\n0x38aef8\n0x38af0b"]
    BB7["Block 7\n0x38af0c\n0x38af1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38ae60 | 0x38ae93 | 13 |
| 1 | 0x38ae94 | 0x38aeab | 6 |
| 2 | 0x38aeac | 0x38aec3 | 6 |
| 3 | 0x38aec4 | 0x38aecb | 2 |
| 4 | 0x38aecc | 0x38aeef | 9 |
| 5 | 0x38aef0 | 0x38aef7 | 2 |
| 6 | 0x38aef8 | 0x38af0b | 5 |
| 7 | 0x38af0c | 0x38af1f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | schema | RtDictSchema * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327590, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| call_arg | callee: (ram, 0x322840, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x324970, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictSchemaCreateDict["RtDictSchemaCreateDict"]
    RtDictSchemaStreamReadDict_caller["RtDictSchemaStreamReadDict"]
    RtDictSchemaStreamReadDict_caller --> RtDictSchemaCreateDict
    None_callee[""]
    RtDictSchemaCreateDict --->|"indirect"| None_callee
    _rwSListCreate_callee["_rwSListCreate"]
    RtDictSchemaCreateDict -->|"call"| _rwSListCreate_callee
    _rwSListGetNewEntry_callee["_rwSListGetNewEntry"]
    RtDictSchemaCreateDict -->|"call"| _rwSListGetNewEntry_callee
    _rwerror_callee["_rwerror"]
    RtDictSchemaCreateDict -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtDictSchemaCreateDict -->|"call"| RwErrorSet_callee
    _rwSListDestroy_callee["_rwSListDestroy"]
    RtDictSchemaCreateDict -->|"call"| _rwSListDestroy_callee
    None_callee[""]
    RtDictSchemaCreateDict --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtDictSchemaStreamReadDict` | `—` | `0x38b444` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38ae88` | Yes | No |  |
| `_rwSListCreate` | `—` | `0x327590` | `0x38aea0` | No | Yes | _rwSListCreate |
| `_rwSListGetNewEntry` | `—` | `0x322840` | `0x38aebc` | No | Yes | _rwSListGetNewEntry |
| `_rwerror` | `—` | `0x32c620` | `0x38aedc` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x38aee8` | No | Yes | RwErrorSet |
| `_rwSListDestroy` | `—` | `0x324970` | `0x38aef4` | No | Yes | _rwSListDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38af04` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ae0` | — | — | INDIRECTION | No | Yes |
| `0x893560` | — | — | DATA | No | Yes |
| `0x38b4c0` | RtDictSchemaStreamReadDict | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtDictSchemaCreateDict | — | WRITE | Yes | Yes |
