# Function: `GetDataHasAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x346324` |
| **Signature** | `RwUInt8 GetDataHasAlpha(RwUInt8 * imageData, RwUInt32 width, RwUInt32 height)` |
| **Return Type** | `typedef RwUInt8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x346324` .. `0x346373` |

## Function Metadata

**Comment:**

texcreate.cpp:88
DWARF DIE: 31299
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x346324
 * Signature: RwUInt8 GetDataHasAlpha(RwUInt8 * imageData, RwUInt32 width, RwUInt32 height)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* texcreate.cpp:88
   DWARF DIE: 31299
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt8 GetDataHasAlpha(RwUInt8 *imageData,RwUInt32 width,RwUInt32 height)

{
  ulong uVar1;
  ulong uVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 p@[???] */
  if (height * width == 0) {
    return '\0';
  }
  uVar1 = 0;
  uVar2 = 0;
  do {
    if (imageData[uVar1 & 0xfffffffc | 3] != 0xff) {
      return '\x01';
    }
    uVar2 = uVar2 + 1;
    uVar1 = uVar1 + 4;
  } while (uVar2 < height * width);
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x346324` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Integer multiplication |
| 1 | `0x346328` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x346328` | **CBRANCH** | `` | `(ram, 0x346364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34632c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x346330` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x346334` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x346338` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0xfffffffc, 8)` | Bitwise AND |
| 7 | `0x346338` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x346338` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34633c` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Bitwise OR |
| 10 | `0x346340` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x346340` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x346344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 13 | `0x346348` | **CBRANCH** | `` | `(ram, 0x34636c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x34634c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x346350` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 16 | `0x346354` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x346358` | **CBRANCH** | `` | `(ram, 0x346338, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x346360` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x346360` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x346368` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x346368` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x346370` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x346370` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x23700, 8) | ? | — | 30 | 92 | 62 |
| uVar2 | (register, 0x4048, 8) | ? | — | 30 | 92 | 62 |
| uVar2 | (register, 0x4048, 8) | ? | — | 5 | 92 | 87 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 46 | 91 | 45 |
| uVar1 | (register, 0x4040, 8) | ? | — | 7 | 91 | 84 |
| uVar1 | (register, 0x4040, 8) | ? | — | 4 | 91 | 87 |
| imageData | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| width | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| height | (register, 0x4010, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imageData | RwUInt8 * | 1 |
| width | typedef RwUInt32 dword | 1 |
| height | typedef RwUInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x346338 | INT_ADD@0x34634c |
| uVar1 | (register, 0x4040, 8) | 0x346338 | INT_AND@0x346338, INT_ADD@0x346354 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x346324 | — |
| block_1 | BlockNode | B1 | 0x346364 | — |
| block_2 | BlockNode | B2 | 0x34632c | — |
| block_3 | BlockNode | B3 | 0x346338 | — |
| block_4 | BlockNode | B4 | 0x34636c | — |
| block_5 | BlockNode | B5 | 0x34634c | — |
| block_6 | BlockNode | B6 | 0x34635c | — |
| stmt_0 | StmtNode | assignment | 0x346324 | 0 |
| expr_1 | ExprNode | (unique, 0x55e00, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x346328 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x346328 | 2 |
| expr_5 | ExprNode | None (ram, 0x346364, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34632c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x346330 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x346334 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x55e00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x346338 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0xfffffffc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x346338 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x346338 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34633c | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x346340 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | load | 0x346340 | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x346344 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xff, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x346348 | 13 |
| expr_27 | ExprNode | None (ram, 0x34636c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x34634c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x346350 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x346354 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x346358 | 17 |
| expr_35 | ExprNode | None (ram, 0x346338, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | return | 0x346360 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x346360 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | return | 0x346368 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x346368 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | return | 0x346370 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x346370 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x346324 | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x346328 | (unique, 0x31500, 1) = int_equal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 2 | 0x346328 | if ((unique, 0x31500, 1)) goto (ram, 0x346364, 1) |  | (ram, 0x346364, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x34632c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x346330 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x346334 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 6 | 0x346338 | (register, 0x4058, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffc, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0xfffffffc, 8) | inferred |
| 7 | 0x346338 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x346338 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x34633c | (register, 0x4058, 8) = int_or((register, 0x4058, 8), (const, 0x3, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 10 | 0x346340 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 11 | 0x346340 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x346344 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | inferred |
| 13 | 0x346348 | if ((register, 0x108, 1)) goto (ram, 0x34636c, 1) |  | (ram, 0x34636c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x34634c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 15 | 0x346350 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 16 | 0x346354 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 17 | 0x346358 | if ((register, 0x105, 1)) goto (ram, 0x346338, 1) |  | (ram, 0x346338, 1), (register, 0x105, 1) | inferred |
| 18 | 0x346360 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x346360 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x346368 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x346368 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x346370 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x346370 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x346324\n0x346328"]
    BB1["Block 1\n0x346364\n0x346368"]
    BB2["Block 2\n0x34632c\n0x346334"]
    BB3["Block 3\n0x346338\n0x346348"]
    BB4["Block 4\n0x34636c\n0x346370"]
    BB5["Block 5\n0x34634c\n0x346358"]
    BB6["Block 6\n0x34635c\n0x346360"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x346324 | 0x346328 | 0 | 2 |
| 1 | 0x346364 | 0x346368 | 1 | 0 |
| 2 | 0x34632c | 0x346334 | 1 | 1 |
| 3 | 0x346338 | 0x346348 | 2 | 2 |
| 4 | 0x34636c | 0x346370 | 1 | 0 |
| 5 | 0x34634c | 0x346358 | 1 | 2 |
| 6 | 0x34635c | 0x346360 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x346324\n0x34632b"]
    BB1["Block 1\n0x34632c\n0x346337"]
    BB2["Block 2\n0x346338\n0x34634b"]
    BB3["Block 3\n0x34634c\n0x34635b"]
    BB4["Block 4\n0x34635c\n0x346363"]
    BB5["Block 5\n0x346364\n0x34636b"]
    BB6["Block 6\n0x34636c\n0x346373"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x346324 | 0x34632b | 2 |
| 1 | 0x34632c | 0x346337 | 3 |
| 2 | 0x346338 | 0x34634b | 5 |
| 3 | 0x34634c | 0x34635b | 4 |
| 4 | 0x34635c | 0x346363 | 2 |
| 5 | 0x346364 | 0x34636b | 2 |
| 6 | 0x34636c | 0x346373 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imageData | RwUInt8 * |
| parameter | width | typedef RwUInt32 dword |
| parameter | height | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867180` | — | — | INDIRECTION | No | Yes |
| `0x888f50` | — | — | DATA | No | Yes |
