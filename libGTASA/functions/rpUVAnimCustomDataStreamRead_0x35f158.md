# Function: `_rpUVAnimCustomDataStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f158` |
| **Signature** | `_rpUVAnimCustomData * _rpUVAnimCustomDataStreamRead(RwStream * stream)` |
| **Return Type** | `_rpUVAnimCustomData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x35f158` .. `0x35f1d7` |

## Function Metadata

**Comment:**

rpuvanim.cpp:826
DWARF DIE: 9bd63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f158
 * Signature: _rpUVAnimCustomData * _rpUVAnimCustomDataStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: _rpUVAnimCustomData * | _rpUVAnimCustomData
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* rpuvanim.cpp:826
   DWARF DIE: 9bd63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

_rpUVAnimCustomData * _rpUVAnimCustomDataStreamRead(RwStream *stream)

{
  RwUInt32 RVar1;
  _rpUVAnimCustomData *buffer;
  RwStream *pRVar2;
  
                    /* Unresolved local var: _rpUVAnimCustomData * customData@[???] */
  buffer = (_rpUVAnimCustomData *)
           (**(code **)((long)RwEngineInstance + 0x268))(_rpUVAnimCustomDataFreeList);
  if (buffer != (_rpUVAnimCustomData *)0x0) {
    RVar1 = RwStreamRead(stream,buffer,0x20);
    if ((RVar1 == 0) ||
       (pRVar2 = RwStreamReadInt32(stream,(RwInt32 *)buffer->nodeToUVChannelMap,0x20),
       pRVar2 == (RwStream *)0x0)) {
      buffer = (_rpUVAnimCustomData *)0x0;
    }
    else {
      buffer->refCount = 1;
    }
  }
  return buffer;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f178` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x268, 8)` | Integer addition |
| 1 | `0x35f178` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x35f178` | **CAST** | `(unique, 0x1000002c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x35f178` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 4 | `0x35f184` | **CALLIND** | `(unique, 0x1000003c, 8)` | `(register, 0x4050, 8), (ram, 0x996058, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x35f184` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35f184` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35f184` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 8 | `0x35f18c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x35f18c` | **CBRANCH** | `` | `(ram, 0x35f1c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x35f19c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 11 | `0x35f19c` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35f19c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35f1a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x35f1a0` | **CBRANCH** | `` | `(ram, 0x35f1c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35f1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35f1b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000044, 8), (...` | Direct function call |
| 17 | `0x35f1b0` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35f1b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x35f1b0` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x35f1b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x35f1b4` | **CBRANCH** | `` | `(ram, 0x35f1c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x35f1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 23 | `0x35f1bc` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35f1bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x35f1bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x35f1c0` | **BRANCH** | `` | `(ram, 0x35f1c8, 1)` | Unconditional jump to target address |
| 27 | `0x35f1c4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x35f1c4` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x35f1c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x35f1c8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x35f1c8` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x35f1c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x35f1cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 34 | `0x35f1d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x35f1d4` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 36 | `0x35f1d4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 41 | 54 | 13 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 54 | 55 | 1 |
| buffer | (register, 0x4000, 8) | ? | — | 35 | 198 | 163 |
| buffer | (register, 0x4098, 8) | ? | — | 67 | 154 | 87 |
| buffer | (register, 0x4098, 8) | ? | — | 77 | 154 | 77 |
| RVar1 | (register, 0x4000, 4) | ? | — | 41 | 42 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| buffer | _rpUVAnimCustomData * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| buffer | (register, 0x4098, 8) | 0x35f1c8 | COPY@0x35f1cc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f158 | — |
| block_1 | BlockNode | B1 | 0x35f190 | — |
| block_2 | BlockNode | B2 | 0x35f1a4 | — |
| block_3 | BlockNode | B3 | 0x35f1c4 | — |
| block_4 | BlockNode | B4 | 0x35f1b8 | — |
| block_5 | BlockNode | B5 | 0x35f1c8 | — |
| stmt_0 | StmtNode | assignment | 0x35f178 | 0 |
| expr_1 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x268, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35f178 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35f178 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f178 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8) | — | — |
| stmt_8 | StmtNode | call | 0x35f184 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4050, 8), (ram, 0x996058, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35f184 | 5 |
| expr_11 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35f184 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35f184 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35f18c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x35f18c | 9 |
| expr_19 | ExprNode | None (ram, 0x35f1c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x35f19c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x35f19c | 11 |
| expr_23 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35f19c | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35f1a0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x35f1a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x35f1c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x35f1a4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | call | 0x35f1b0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x35f1b0 | 17 |
| expr_35 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35f1b0 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35f1b0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000044, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35f1b4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x35f1b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x35f1c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | store | 0x35f1bc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35f1bc | 23 |
| expr_47 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35f1bc | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35f1bc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x35f1c0 | 26 |
| expr_53 | ExprNode | None (ram, 0x35f1c8, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x35f1c4 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35f1c4 | 28 |
| expr_57 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35f1c4 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35f1c8 | 30 |
| expr_61 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x35f1c8 | 31 |
| expr_63 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35f1c8 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35f1cc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | return | 0x35f1d4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35f1d4 | 35 |
| expr_71 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35f1d4 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f178 | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (const, 0x268, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x268, 8) | exact |
| 1 | 0x35f178 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x35f178 | (unique, 0x1000002c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002c, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x35f178 | (unique, 0xc200, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8) | inferred |
| 4 | 0x35f184 | (unique, 0x1000003c, 8) = (register, 0x4050, 8)((ram, 0x996058, 8)) | (unique, 0x1000003c, 8) | (register, 0x4050, 8), (ram, 0x996058, 8) | inferred |
| 5 | 0x35f184 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x21, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x21, 4) | inferred |
| 6 | 0x35f184 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 7 | 0x35f184 | (register, 0x4000, 8) = cast((unique, 0x1000003c, 8)) | (register, 0x4000, 8) | (unique, 0x1000003c, 8) | inferred |
| 8 | 0x35f18c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x35f18c | if ((unique, 0x31600, 1)) goto (ram, 0x35f1c8, 1) |  | (ram, 0x35f1c8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x35f19c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x20, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 11 | 0x35f19c | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x29, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x29, 4) | inferred |
| 12 | 0x35f19c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 13 | 0x35f1a0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x35f1a0 | if ((unique, 0x31500, 1)) goto (ram, 0x35f1c4, 1) |  | (ram, 0x35f1c4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x35f1a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x35f1b0 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x10000044, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000044, 8),... | inferred |
| 17 | 0x35f1b0 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x36, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x36, 4) | inferred |
| 18 | 0x35f1b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 19 | 0x35f1b0 | (unique, 0x10000044, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000044, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x35f1b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x35f1b4 | if ((unique, 0x31600, 1)) goto (ram, 0x35f1c4, 1) |  | (ram, 0x35f1c4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x35f1bc | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 23 | 0x35f1bc | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x3b, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x35f1bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 25 | 0x35f1bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x35f1c0 | branch((ram, 0x35f1c8, 1)) |  | (ram, 0x35f1c8, 1) | inferred |
| 27 | 0x35f1c4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x35f1c4 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 29 | 0x35f1c4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 30 | 0x35f1c8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 31 | 0x35f1c8 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 32 | 0x35f1c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 33 | 0x35f1cc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 34 | 0x35f1d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x35f1d4 | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 36 | 0x35f1d4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x35f158\n0x35f18c"]
    BB1["Block 1\n0x35f190\n0x35f1a0"]
    BB2["Block 2\n0x35f1a4\n0x35f1b4"]
    BB3["Block 3\n0x35f1c4\n0x35f1c4"]
    BB4["Block 4\n0x35f1b8\n0x35f1c0"]
    BB5["Block 5\n0x35f1c8\n0x35f1d4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f158 | 0x35f18c | 0 | 2 |
| 1 | 0x35f190 | 0x35f1a0 | 1 | 2 |
| 2 | 0x35f1a4 | 0x35f1b4 | 1 | 2 |
| 3 | 0x35f1c4 | 0x35f1c4 | 2 | 1 |
| 4 | 0x35f1b8 | 0x35f1c0 | 1 | 1 |
| 5 | 0x35f1c8 | 0x35f1d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x35f158\n0x35f18f"]
    BB1["Block 1\n0x35f190\n0x35f1a3"]
    BB2["Block 2\n0x35f1a4\n0x35f1b7"]
    BB3["Block 3\n0x35f1b8\n0x35f1c3"]
    BB4["Block 4\n0x35f1c4\n0x35f1c7"]
    BB5["Block 5\n0x35f1c8\n0x35f1d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f158 | 0x35f18f | 14 |
| 1 | 0x35f190 | 0x35f1a3 | 5 |
| 2 | 0x35f1a4 | 0x35f1b7 | 5 |
| 3 | 0x35f1b8 | 0x35f1c3 | 3 |
| 4 | 0x35f1c4 | 0x35f1c7 | 1 |
| 5 | 0x35f1c8 | 0x35f1d7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpUVAnimCustomDataStreamRead["_rpUVAnimCustomDataStreamRead"]
    _rpUVAnimCustomDataStreamRead_caller["_rpUVAnimCustomDataStreamRead"]
    _rpUVAnimCustomDataStreamRead_caller --> _rpUVAnimCustomDataStreamRead
    None_callee[""]
    _rpUVAnimCustomDataStreamRead --->|"indirect"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpUVAnimCustomDataStreamRead -->|"call"| RwStreamRead_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpUVAnimCustomDataStreamRead -->|"call"| RwStreamReadInt32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpUVAnimCustomDataStreamRead` | `—` | `0x31d570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x35f184` | Yes | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x35f19c` | No | Yes | RwStreamRead |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35f1b0` | No | Yes | RwStreamReadInt32 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb68` | — | — | DATA | No | Yes |
| `0x31d57c` | _rpUVAnimCustomDataStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x868180` | — | — | INDIRECTION | No | Yes |
| `0x88d078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpUVAnimCustomDataStreamRead | — | WRITE | Yes | Yes |
