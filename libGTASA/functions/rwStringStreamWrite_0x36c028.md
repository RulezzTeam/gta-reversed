# Function: `_rwStringStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36c028` |
| **Signature** | `RwChar * _rwStringStreamWrite(RwChar * string, RwStream * stream)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x36c028` .. `0x36c0b7` |

## Function Metadata

**Comment:**

babintex.cpp:143
DWARF DIE: cfd3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36c028
 * Signature: RwChar * _rwStringStreamWrite(RwChar * string, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: int | int
 * TYPE: RwChar * | RwChar
 * TYPE: uint | uint
 * TYPE: RwStream * | RwStream
 */

/* babintex.cpp:143
   DWARF DIE: cfd3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * _rwStringStreamWrite(RwChar *string,RwStream *stream)

{
  uint length;
  RwChar *buffer;
  int iVar1;
  RwStream *pRVar2;
  RwChar *pRVar3;
  
                    /* Unresolved local var: RwUInt32 stringSize@[???] */
                    /* Begin: inline RwUInt32 _rwStringStreamGetSize(RwChar * string) */
  buffer = "";
  if (string != (RwChar *)0x0) {
    buffer = string;
  }
  pRVar3 = buffer;
  if (buffer == (RwChar *)0x0) {
    pRVar3 = "";
  }
  iVar1 = (**(code **)((long)RwEngineInstance + 0x220))(pRVar3);
  length = iVar1 + 8U & 0xfffffff8;
  pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,2,length,0x36003,0xffff);
  pRVar3 = (RwChar *)0x0;
  if (pRVar2 != (RwStream *)0x0) {
    pRVar2 = RwStreamWrite(stream,buffer,length);
    pRVar3 = (RwChar *)0x0;
    if (pRVar2 != (RwStream *)0x0) {
      pRVar3 = buffer;
    }
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36c044` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8134d0, 8)` | Direct copy/assignment of a value |
| 1 | `0x36c048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x36c050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x36c050` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000004f, 8), (unique, 0x10000057, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x36c050` | **COPY** | `(unique, 0x1000004f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5 | `0x36c050` | **COPY** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x36c054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x36c058` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x36c058` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000003f, 8), (unique, 0x10000047, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x36c058` | **COPY** | `(unique, 0x1000003f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10 | `0x36c058` | **COPY** | `(unique, 0x10000047, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x36c05c` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x220, 8)` | Integer addition |
| 12 | `0x36c05c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x36c05c` | **CAST** | `(unique, 0x10000077, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x36c05c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 15 | `0x36c064` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x36c064` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36c068` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x36c06c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 19 | `0x36c088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x2, 4), (unique, ...` | Direct function call |
| 20 | `0x36c088` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36c08c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x36c08c` | **CBRANCH** | `` | `(ram, 0x36c0a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x36c08c` | **COPY** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x36c08c` | **COPY** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000037, 8)` | Direct copy/assignment of a value |
| 25 | `0x36c09c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x3b500, 8), (uni...` | Direct function call |
| 26 | `0x36c09c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36c0a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x36c0a4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x36c0a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x36c0a4` | **COPY** | `(unique, 0x10000067, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 31 | `0x36c0a4` | **COPY** | `(unique, 0x1000006f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 32 | `0x36c0a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000005f, 8), (unique, 0x10000067, 8), (unique, 0x1000006f...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x36c0a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x36c0b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x36c0b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 73 | 4 |
| buffer | (unique, 0x3b500, 8) | ? | — | 54 | 262 | 208 |
| buffer | (unique, 0x1000004f, 8) | ? | — | 142 | 258 | 116 |
| buffer | (unique, 0x10000057, 8) | ? | — | 142 | 259 | 117 |
| string | (register, 0x4000, 8) | ? | — | 38 | 259 | 221 |
| length | (unique, 0x24300, 4) | ? | — | 77 | 97 | 20 |
| stream | (register, 0x4008, 8) | ? | — | 90 | 97 | 7 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 69 | 141 | 72 |
| pRVar3 | (unique, 0x1000003f, 8) | ? | — | 141 | 256 | 115 |
| pRVar3 | (unique, 0x10000047, 8) | ? | — | 141 | 257 | 116 |
| pRVar3 | (unique, 0x1000005f, 8) | ? | — | 183 | 260 | 77 |
| pRVar3 | (unique, 0x10000067, 8) | ? | — | 183 | 261 | 78 |
| pRVar3 | (unique, 0x1000006f, 8) | ? | — | 183 | 262 | 79 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 129 | 183 | 54 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 90 | 91 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 97 | 103 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| string | RwChar * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| string | RwChar * | (register, 0x4000, 8) |
| pRVar3 | RwChar * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| buffer | (unique, 0x3b500, 8) | 0x36c050 | INT_EQUAL@0x36c054, COPY@0x36c058, CALL@0x36c09c, COPY@0x36c0a4 |
| pRVar3 | (unique, 0x3b500, 8) | 0x36c058 | CALLIND@0x36c064 |
| pRVar3 | (register, 0x4000, 8) | 0x36c0a8 | RETURN@0x36c0b4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 36

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36c028 | — |
| block_1 | BlockNode | B1 | 0x36c050 | — |
| block_2 | BlockNode | B2 | 0x36c050 | — |
| block_3 | BlockNode | B3 | 0x36c058 | — |
| block_4 | BlockNode | B4 | 0x36c058 | — |
| block_5 | BlockNode | B5 | 0x36c090 | — |
| block_6 | BlockNode | B6 | 0x36c0a4 | — |
| block_7 | BlockNode | B7 | 0x36c0a8 | — |
| stmt_0 | StmtNode | assignment | 0x36c044 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x8134d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36c048 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x36c050 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x36c050 | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000004f, 8), (unique, 0x10000057, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36c050 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36c050 | 5 |
| expr_11 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36c054 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x36c058 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x36c058 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000003f, 8), (unique, 0x10000047, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36c058 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36c058 | 10 |
| expr_21 | ExprNode | (unique, 0x10000047, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36c05c | 11 |
| expr_23 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x220, 8) | — | — |
| stmt_24 | StmtNode | load | 0x36c05c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36c05c | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36c05c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_30 | StmtNode | call | 0x36c064 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36c064 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36c068 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36c06c | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_38 | StmtNode | call | 0x36c088 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x2,... | — | — |
| stmt_40 | StmtNode | assignment | 0x36c088 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36c08c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x36c08c | 22 |
| expr_45 | ExprNode | None (ram, 0x36c0a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x36c08c | 23 |
| expr_47 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36c08c | 24 |
| expr_49 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000037, 8) | — | — |
| stmt_50 | StmtNode | call | 0x36c09c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x3... | — | — |
| stmt_52 | StmtNode | assignment | 0x36c09c | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36c0a0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36c0a4 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x36c0a4 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x36c0a4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000067, 8) (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36c0a4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36c0a8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005f, 8), (unique, 0x10000067, 8), (uniq... | — | — |
| stmt_66 | StmtNode | assignment | 0x36c0a8 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | return | 0x36c0b4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36c0b4 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36c044 | (unique, 0x23700, 8) = copy((const, 0x8134d0, 8)) | (unique, 0x23700, 8) | (const, 0x8134d0, 8) | inferred |
| 1 | 0x36c048 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x36c050 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x36c050 | (unique, 0x3b500, 8) = phi((unique, 0x1000004f, 8), (unique, 0x10000057, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000004f, 8), (unique, 0x10000057, 8) | inferred |
| 4 | 0x36c050 | (unique, 0x1000004f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000004f, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x36c050 | (unique, 0x10000057, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x36c054 | (register, 0x108, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 7 | 0x36c058 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x36c058 | (unique, 0x3b500, 8) = phi((unique, 0x1000003f, 8), (unique, 0x10000047, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000003f, 8), (unique, 0x10000047, 8) | inferred |
| 9 | 0x36c058 | (unique, 0x1000003f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000003f, 8) | (unique, 0x3b500, 8) | inferred |
| 10 | 0x36c058 | (unique, 0x10000047, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000047, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x36c05c | (unique, 0x1000007f, 8) = (unique, 0x10000077, 8) + (const, 0x220, 8) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x220, 8) | exact |
| 12 | 0x36c05c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x36c05c | (unique, 0x10000077, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000077, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x36c05c | (unique, 0xc200, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8) | inferred |
| 15 | 0x36c064 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 16 | 0x36c064 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 17 | 0x36c068 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 18 | 0x36c06c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 19 | 0x36c088 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x2, 4), (unique, 0x24300, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x2, 4), (unique... | inferred |
| 20 | 0x36c088 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 21 | 0x36c08c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x36c08c | if ((unique, 0x31600, 1)) goto (ram, 0x36c0a8, 1) |  | (ram, 0x36c0a8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x36c08c | (unique, 0x10000037, 8) = copy((const, 0x0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x36c08c | (unique, 0x1000005f, 8) = copy((unique, 0x10000037, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000037, 8) | inferred |
| 25 | 0x36c09c | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x3b500, 8), (unique, 0x24300, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x3b500, 8), (u... | inferred |
| 26 | 0x36c09c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 27 | 0x36c0a0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x36c0a4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x36c0a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x36c0a4 | (unique, 0x10000067, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000067, 8) | (unique, 0x3b500, 8) | inferred |
| 31 | 0x36c0a4 | (unique, 0x1000006f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000006f, 8) | (unique, 0x3b500, 8) | inferred |
| 32 | 0x36c0a8 | (register, 0x4000, 8) = phi((unique, 0x1000005f, 8), (unique, 0x10000067, 8), (unique, 0x1000006f, 8)) | (register, 0x4000, 8) | (unique, 0x1000005f, 8), (unique, 0x10000067, 8), (unique, 0x100000... | inferred |
| 33 | 0x36c0a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 34 | 0x36c0b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x36c0b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x36c028\n0x36c050"]
    BB1["Block 1\n0x36c050\n0x36c050"]
    BB2["Block 2\n0x36c050\n0x36c058"]
    BB3["Block 3\n0x36c058\n0x36c058"]
    BB4["Block 4\n0x36c058\n0x36c08c"]
    BB5["Block 5\n0x36c090\n0x36c0a4"]
    BB6["Block 6\n0x36c0a4\n0x36c0a4"]
    BB7["Block 7\n0x36c0a8\n0x36c0b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36c028 | 0x36c050 | 0 | 2 |
| 1 | 0x36c050 | 0x36c050 | 1 | 1 |
| 2 | 0x36c050 | 0x36c058 | 2 | 2 |
| 3 | 0x36c058 | 0x36c058 | 1 | 1 |
| 4 | 0x36c058 | 0x36c08c | 2 | 2 |
| 5 | 0x36c090 | 0x36c0a4 | 1 | 2 |
| 6 | 0x36c0a4 | 0x36c0a4 | 1 | 1 |
| 7 | 0x36c0a8 | 0x36c0b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36c028\n0x36c08f"]
    BB1["Block 1\n0x36c090\n0x36c0a7"]
    BB2["Block 2\n0x36c0a8\n0x36c0b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36c028 | 0x36c08f | 26 |
| 1 | 0x36c090 | 0x36c0a7 | 6 |
| 2 | 0x36c0a8 | 0x36c0b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | string | RwChar * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStringStreamWrite["_rwStringStreamWrite"]
    _rwStringStreamWrite_caller["_rwStringStreamWrite"]
    _rwStringStreamWrite_caller --> _rwStringStreamWrite
    None_callee[""]
    _rwStringStreamWrite --->|"indirect"| None_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    _rwStringStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rwStringStreamWrite -->|"call"| RwStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwStringStreamWrite` | `—` | `0x3261a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c064` | Yes | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36c088` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWrite` | `—` | `0x320450` | `0x36c09c` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944180` | — | — | DATA | No | Yes |
| `0x3261ac` | _rwStringStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x8687a0` | — | — | INDIRECTION | No | Yes |
| `0x88e908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwStringStreamWrite | — | WRITE | Yes | Yes |
