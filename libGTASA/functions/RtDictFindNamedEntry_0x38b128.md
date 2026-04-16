# Function: `RtDictFindNamedEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b128` |
| **Signature** | `RtDictEntryType RtDictFindNamedEntry(RtDict * dict, RwChar * name)` |
| **Return Type** | `typedef RtDictEntryType void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x38b128` .. `0x38b1bb` |

## Function Metadata

**Comment:**

rtdict.cpp:451
DWARF DIE: 167ad7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b128
 * Signature: RtDictEntryType RtDictFindNamedEntry(RtDict * dict, RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetEnd @ 0x323400 | (global)
 * CALLEE: _rwSListGetBegin @ 0x32c490 | (global)
 * CALLEE: ? @ (register, 0x40b8, 8) | (global)
 * CALLEE: ? @ (register, 0x40c8, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: RtDictEntryGetNameCallBack * | RtDictEntryGetNameCallBack
 * TYPE: typedef RtDictEntryConstType void * | typedef RtDictEntryConstType void
 * TYPE: RtDict * | RtDict
 * TYPE: RwChar * | RwChar
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 */

/* rtdict.cpp:451
   DWARF DIE: 167ad7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDictEntryType RtDictFindNamedEntry(RtDict *dict,RwChar *name)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  RwChar *pRVar4;
  RtDictEntryConstType pvVar5;
  RtDictEntryGetNameCallBack *pRVar6;
  code *pcVar7;
  
                    /* Unresolved local var: Iterator.conflict iter@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: RtDictEntryGetNameCallBack * getNameCB@[???] */
  pRVar6 = dict->schema->getNameCB;
  puVar2 = _rwSListGetEnd(dict->entries);
  puVar3 = _rwSListGetBegin(dict->entries);
  do {
    if (puVar2 == puVar3) {
      return (RtDictEntryType)0x0;
    }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: _rwPtrDictEntry ptrDictEntry@[???] */
    pvVar5 = (RtDictEntryConstType)*puVar3;
    pcVar7 = *(code **)((long)RwEngineInstance + 0x210);
    pRVar4 = (*pRVar6)(pvVar5);
    iVar1 = (*pcVar7)(pRVar4,name);
    puVar3 = puVar3 + 1;
  } while (iVar1 != 0);
  return pvVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b144` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 1 | `0x38b144` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x38b144` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38b144` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38b14c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x38b14c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38b150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (unique, 0x48700, 8)` | Direct function call |
| 7 | `0x38b150` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38b154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x38b154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38b160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4040, 8)` | Direct function call |
| 11 | `0x38b160` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x38b16c` | **COPY** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x38b170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 14 | `0x38b170` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x38b170` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x38b174` | **CBRANCH** | `` | `(ram, 0x38b19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x38b178` | **LOAD** | `(unique, 0x10000064, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 18 | `0x38b178` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x38b178` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 20 | `0x38b184` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x210, 8)` | Integer addition |
| 21 | `0x38b184` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x38b184` | **CAST** | `(unique, 0x1000006c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 23 | `0x38b184` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 24 | `0x38b188` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x38b188` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38b190` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x40c8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x38b190` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x38b194` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x38b194` | **CBRANCH** | `` | `(ram, 0x38b170, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x38b194` | **COPY** | `(unique, 0x1000005c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 31 | `0x38b1a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 32 | `0x38b1a0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 33 | `0x38b1a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x38b1b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x38b1b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 36 | `0x38b1b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 37 | `0x38b1b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar7 | (register, 0x40c8, 8) | ? | — | 73 | 80 | 7 |
| pRVar6 | (register, 0x40b8, 8) | ? | — | 43 | 76 | 33 |
| pvVar5 | (register, 0x40b0, 8) | ? | — | 76 | 286 | 210 |
| dict | (register, 0x4000, 8) | ? | — | 274 | 276 | 2 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 76 | 80 | 4 |
| name | (register, 0x4008, 8) | ? | — | 80 | 80 | 0 |
| puVar3 | (unique, 0x10000054, 8) | ? | — | 203 | 284 | 81 |
| puVar3 | (unique, 0x1000005c, 8) | ? | — | 203 | 285 | 82 |
| puVar3 | (register, 0x4000, 8) | ? | — | 51 | 284 | 233 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 60 | 277 | 217 |
| puVar2 | (register, 0x4000, 8) | ? | — | 45 | 60 | 15 |
| iVar1 | (register, 0x4000, 4) | ? | — | 80 | 81 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RtDict * | 1 |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dict | RtDict * | (register, 0x4000, 8) |
| pRVar4 | RwChar * | (register, 0x4000, 8) |
| puVar3 | undefined8 * | (register, 0x4000, 8) |
| puVar2 | undefined8 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (register, 0x40a8, 8) | 0x38b170 | INT_EQUAL@0x38b170, PTRADD@0x38b178, LOAD@0x38b178 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b128 | — |
| block_1 | BlockNode | B1 | 0x38b170 | — |
| block_2 | BlockNode | B2 | 0x38b19c | — |
| block_3 | BlockNode | B3 | 0x38b178 | — |
| block_4 | BlockNode | B4 | 0x38b1a0 | — |
| stmt_0 | StmtNode | load | 0x38b144 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_2 | StmtNode | load | 0x38b144 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38b144 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38b144 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x38b14c | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38b14c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | call | 0x38b150 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (unique, 0x48700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38b150 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | load | 0x38b154 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38b154 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x38b160 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38b160 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38b16c | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38b170 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38b170 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38b170 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x38b174 | 16 |
| expr_33 | ExprNode | None (ram, 0x38b19c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x38b178 | 17 |
| expr_35 | ExprNode | (unique, 0x10000064, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38b178 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38b178 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000064, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38b184 | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x210, 8) | — | — |
| stmt_42 | StmtNode | load | 0x38b184 | 21 |
| expr_43 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38b184 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38b184 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8) | — | — |
| stmt_48 | StmtNode | call | 0x38b188 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (register, 0x40b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38b188 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | call | 0x38b190 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x40c8, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_54 | StmtNode | assignment | 0x38b190 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38b194 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x38b194 | 29 |
| expr_59 | ExprNode | None (ram, 0x38b170, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x38b194 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005c, 8) (register, 0x40a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38b1a0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x40b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38b1a0 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38b1a0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x38b1b8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x38b1b8 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38b1b8 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | return | 0x38b1b8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b144 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 1 | 0x38b144 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x38b144 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38b144 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x38b14c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x38b14c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x38, 8) | inferred |
| 6 | 0x38b150 | (register, 0x4000, 8) = (ram, 0x323400, 8)((unique, 0x48700, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (unique, 0x48700, 8) | inferred |
| 7 | 0x38b150 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 8 | 0x38b154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x38b154 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x38b160 | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x38b160 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 12 | 0x38b16c | (unique, 0x10000054, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x38b170 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 14 | 0x38b170 | (register, 0x40a8, 8) = phi((unique, 0x10000054, 8), (unique, 0x1000005c, 8)) | (register, 0x40a8, 8) | (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | inferred |
| 15 | 0x38b170 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 16 | 0x38b174 | if ((register, 0x108, 1)) goto (ram, 0x38b19c, 1) |  | (ram, 0x38b19c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x38b178 | (unique, 0x10000064, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000064, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 18 | 0x38b178 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x38b178 | (register, 0x40b0, 8) = cast((unique, 0x10000064, 8)) | (register, 0x40b0, 8) | (unique, 0x10000064, 8) | inferred |
| 20 | 0x38b184 | (unique, 0x10000074, 8) = (unique, 0x1000006c, 8) + (const, 0x210, 8) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x210, 8) | exact |
| 21 | 0x38b184 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x38b184 | (unique, 0x1000006c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006c, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x38b184 | (unique, 0xc200, 8) = cast((unique, 0x10000074, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8) | inferred |
| 24 | 0x38b188 | (register, 0x4000, 8) = (register, 0x40b8, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (register, 0x40b0, 8) | inferred |
| 25 | 0x38b188 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 26 | 0x38b190 | (register, 0x4000, 4) = (register, 0x40c8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x40c8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x38b190 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 28 | 0x38b194 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x38b194 | if ((unique, 0x31300, 1)) goto (ram, 0x38b170, 1) |  | (ram, 0x38b170, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x38b194 | (unique, 0x1000005c, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000005c, 8) | (register, 0x40a8, 8) | inferred |
| 31 | 0x38b1a0 | (register, 0x4000, 8) = copy((register, 0x40b0, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8) | inferred |
| 32 | 0x38b1a0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x38b1a0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x38b1b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x38b1b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 36 | 0x38b1b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 37 | 0x38b1b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x38b128\n0x38b16c"]
    BB1["Block 1\n0x38b170\n0x38b174"]
    BB2["Block 2\n0x38b19c\n0x38b1b8"]
    BB3["Block 3\n0x38b178\n0x38b194"]
    BB4["Block 4\n0x38b1a0\n0x38b1b8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b128 | 0x38b16c | 0 | 1 |
| 1 | 0x38b170 | 0x38b174 | 2 | 2 |
| 2 | 0x38b19c | 0x38b1b8 | 1 | 0 |
| 3 | 0x38b178 | 0x38b194 | 1 | 2 |
| 4 | 0x38b1a0 | 0x38b1b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x38b128\n0x38b16f"]
    BB1["Block 1\n0x38b170\n0x38b177"]
    BB2["Block 2\n0x38b178\n0x38b197"]
    BB3["Block 3\n0x38b198\n0x38b19b"]
    BB4["Block 4\n0x38b19c\n0x38b19f"]
    BB5["Block 5\n0x38b1a0\n0x38b1bb"]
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
| 0 | 0x38b128 | 0x38b16f | 18 |
| 1 | 0x38b170 | 0x38b177 | 2 |
| 2 | 0x38b178 | 0x38b197 | 8 |
| 3 | 0x38b198 | 0x38b19b | 1 |
| 4 | 0x38b19c | 0x38b19f | 1 |
| 5 | 0x38b1a0 | 0x38b1bb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RtDict * |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (register, 0x40b8, 8) |
| call_arg | callee: (register, 0x40c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictFindNamedEntry["RtDictFindNamedEntry"]
    RtDictFindNamedEntry_caller["RtDictFindNamedEntry"]
    RtDictFindNamedEntry_caller --> RtDictFindNamedEntry
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    RtDictFindNamedEntry -->|"call"| _rwSListGetEnd_callee
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    RtDictFindNamedEntry -->|"call"| _rwSListGetBegin_callee
    None_callee[""]
    RtDictFindNamedEntry --->|"indirect"| None_callee
    None_callee[""]
    RtDictFindNamedEntry --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtDictFindNamedEntry` | `—` | `0x32fe30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38b150` | No | Yes | _rwSListGetEnd |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38b160` | No | Yes | _rwSListGetBegin |
| `(register, 0x40b8, 8)` | `—` | `(register, 0x40b8, 8)` | `0x38b188` | Yes | No |  |
| `(register, 0x40c8, 8)` | `—` | `(register, 0x40c8, 8)` | `0x38b190` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948fc8` | — | — | DATA | No | Yes |
| `0x32fe3c` | RtDictFindNamedEntry | — | COMPUTED_CALL | Yes | Yes |
| `0x869b20` | — | — | INDIRECTION | No | Yes |
| `0x893650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RtDictFindNamedEntry | — | WRITE | Yes | Yes |
