# Function: `RtDictStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b3d4` |
| **Signature** | `RwUInt32 RtDictStreamGetSize(RtDict * dict)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x38b3d4` .. `0x38b443` |

## Function Metadata

**Comment:**

rtdict.cpp:623
DWARF DIE: 167dbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b3d4
 * Signature: RwUInt32 RtDictStreamGetSize(RtDict * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetEnd @ 0x323400 | (global)
 * CALLEE: _rwSListGetBegin @ 0x32c490 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined8 * | undefined8
 * TYPE: RtDict * | RtDict
 */

/* rtdict.cpp:623
   DWARF DIE: 167dbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RtDictStreamGetSize(RtDict *dict)

{
  RwUInt32 RVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  RwUInt32 RVar4;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: Iterator.conflict iter@[???] */
  puVar2 = _rwSListGetEnd(dict->entries);
  puVar3 = _rwSListGetBegin(dict->entries);
  RVar4 = 0x10;
  for (; puVar3 != puVar2; puVar3 = puVar3 + 1) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RtDictEntryConstType entry@[???] */
    RVar1 = (*dict->schema->streamGetSizeCB)((RtDictEntryConstType)*puVar3);
    RVar4 = RVar4 + RVar1 + 0xc;
  }
  return RVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b3e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38b3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38b3ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x38b3f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x38b3f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38b3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x38b404` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 7 | `0x38b408` | **INT_NOTEQUAL** | `(unique, 0x1000002c, 1)` | `(unique, 0x1000002d, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 8 | `0x38b40c` | **CBRANCH** | `` | `(ram, 0x38b430, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38b40c` | **MULTIEQUAL** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x38b40c` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x38b410` | **LOAD** | `(unique, 0x10000061, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 12 | `0x38b410` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x38b410` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 14 | `0x38b414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 15 | `0x38b414` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38b418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x38b418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x38b41c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x38b420` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000035, 4), (register, 0x4000, 4)` | Integer addition |
| 20 | `0x38b428` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 21 | `0x38b440` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x38b440` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000035, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 57 | 61 | 4 |
| puVar2 | (register, 0x4000, 8) | ? | — | 29 | 42 | 13 |
| dict | (register, 0x4000, 8) | ? | — | 239 | 242 | 3 |
| puVar3 | (unique, 0x1000002d, 8) | ? | — | 42 | 241 | 199 |
| puVar3 | (register, 0x4000, 8) | ? | — | 35 | 237 | 202 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 237 | 241 | 4 |
| RVar4 | (unique, 0x22f00, 4) | ? | — | 77 | 238 | 161 |
| RVar4 | (unique, 0x10000035, 4) | ? | — | 61 | 238 | 177 |
| RVar4 | (register, 0x40b0, 4) | ? | — | 203 | 238 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RtDict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (unique, 0x1000002d, 8) | 0x38b40c | INT_NOTEQUAL@0x38b408, LOAD@0x38b410, PTRADD@0x38b410 |
| RVar4 | (unique, 0x10000035, 4) | 0x38b40c | INT_ADD@0x38b420, COPY@0x38b440 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b3d4 | — |
| block_1 | BlockNode | B1 | 0x38b40c | — |
| block_2 | BlockNode | B2 | 0x38b410 | — |
| block_3 | BlockNode | B3 | 0x38b430 | — |
| stmt_0 | StmtNode | load | 0x38b3e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38b3e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x38b3ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x38b3f0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b3f0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x38b3fc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38b404 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 4) (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38b408 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x1000002d, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x38b40c | 8 |
| expr_17 | ExprNode | None (ram, 0x38b430, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x38b40c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38b40c | 10 |
| expr_21 | ExprNode | (unique, 0x10000035, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | load | 0x38b410 | 11 |
| expr_23 | ExprNode | (unique, 0x10000061, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38b410 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38b410 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000061, 8) | — | — |
| stmt_28 | StmtNode | load | 0x38b414 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38b414 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x38b418 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38b418 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | call | 0x38b41c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38b420 | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000035, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38b428 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_42 | StmtNode | return | 0x38b440 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38b440 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (unique, 0x10000035, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b3e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38b3e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x38b3ec | (register, 0x4000, 8) = (ram, 0x323400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x38b3f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x38b3f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x38b3fc | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x38b404 | (register, 0x40b0, 4) = copy((const, 0x10, 4)) | (register, 0x40b0, 4) | (const, 0x10, 4) | inferred |
| 7 | 0x38b408 | (unique, 0x1000002c, 1) = int_notequal((unique, 0x1000002d, 8), (register, 0x4000, 8)) | (unique, 0x1000002c, 1) | (unique, 0x1000002d, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x38b40c | if ((unique, 0x1000002c, 1)) goto (ram, 0x38b430, 1) |  | (ram, 0x38b430, 1), (unique, 0x1000002c, 1) | inferred |
| 9 | 0x38b40c | (unique, 0x1000002d, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 10 | 0x38b40c | (unique, 0x10000035, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (unique, 0x10000035, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x38b410 | (unique, 0x10000061, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000061, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 12 | 0x38b410 | (register, 0x40a8, 8) = ptradd((unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x38b410 | (register, 0x4000, 8) = cast((unique, 0x10000061, 8)) | (register, 0x4000, 8) | (unique, 0x10000061, 8) | inferred |
| 14 | 0x38b414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 15 | 0x38b414 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x38b418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x38b418 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 18 | 0x38b41c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x38b420 | (unique, 0x23d00, 4) = (unique, 0x10000035, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x10000035, 4), (register, 0x4000, 4) | exact |
| 20 | 0x38b428 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 21 | 0x38b440 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x38b440 | (register, 0x4000, 4) = copy((unique, 0x10000035, 4)) | (register, 0x4000, 4) | (unique, 0x10000035, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38b3d4\n0x38b40c"]
    BB1["Block 1\n0x38b40c\n0x38b40c"]
    BB2["Block 2\n0x38b410\n0x38b42c"]
    BB3["Block 3\n0x38b430\n0x38b440"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b3d4 | 0x38b40c | 0 | 1 |
| 1 | 0x38b40c | 0x38b40c | 2 | 2 |
| 2 | 0x38b410 | 0x38b42c | 1 | 1 |
| 3 | 0x38b430 | 0x38b440 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38b3d4\n0x38b40f"]
    BB1["Block 1\n0x38b410\n0x38b42f"]
    BB2["Block 2\n0x38b430\n0x38b443"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b3d4 | 0x38b40f | 15 |
| 1 | 0x38b410 | 0x38b42f | 8 |
| 2 | 0x38b430 | 0x38b443 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RtDict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictStreamGetSize["RtDictStreamGetSize"]
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    RtDictStreamGetSize -->|"call"| _rwSListGetEnd_callee
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    RtDictStreamGetSize -->|"call"| _rwSListGetBegin_callee
    None_callee[""]
    RtDictStreamGetSize --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38b3ec` | No | Yes | _rwSListGetEnd |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38b3fc` | No | Yes | _rwSListGetBegin |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b41c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869b40` | — | — | INDIRECTION | No | Yes |
| `0x8936f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtDictStreamGetSize | — | WRITE | Yes | Yes |
