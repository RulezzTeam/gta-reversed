# Function: `GetIndex`

> **Qualified Name:** `CScripted2dEffects::GetIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0c18` |
| **Signature** | `int GetIndex(C2dEffect * pEffect)` |
| **Return Type** | `int` |
| **Namespace** | `CScripted2dEffects` |
| **Class** | `CScripted2dEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x7c0c18` .. `0x7c0c53` |

## Function Metadata

**Comment:**

2dEffect.cpp:160
DWARF DIE: 11f153b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0c18
 * Qualified namespace: CScripted2dEffects
 * Class / struct (namespace): CScripted2dEffects
 * Signature: int GetIndex(C2dEffect * pEffect)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: char * | char
 * TYPE: int | int
 */

/* 2dEffect.cpp:160
   DWARF DIE: 11f153b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CScripted2dEffects::GetIndex(C2dEffect *pEffect)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  
                    /* Unresolved local var: int index@[???]
                       Unresolved local var: int i@[???] */
  pcVar3 = pEffect[-0x37053].attr.q.m_scriptName;
  lVar1 = -1;
  do {
    lVar4 = lVar1;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: C2dEffect * p@[???] */
    pcVar3 = pcVar3 + -0x40;
    if (pcVar3 == (char *)0x0) break;
    lVar1 = lVar4 + 1;
  } while (lVar1 < 0x3f);
  iVar2 = -1;
  if (pcVar3 == (char *)0x0) {
    iVar2 = (int)lVar4 + 1;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0c20` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x7c0c28` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffc8fad, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7c0c28` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c0c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000059, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c0c28` | **COPY** | `(unique, 0x10000041, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 5 | `0x7c0c28` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c0c2c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7c0c2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7c0c2c` | **MULTIEQUAL** | `(unique, 0x10000051, 8)` | `(unique, 0x10000041, 8), (unique, 0x10000049, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7c0c2c` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x10000051, 8)` | Direct copy/assignment of a value |
| 10 | `0x7c0c34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x7c0c34` | **CBRANCH** | `` | `(ram, 0x7c0c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7c0c38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x7c0c40` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 14 | `0x7c0c40` | **CBRANCH** | `` | `(ram, 0x7c0c2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7c0c40` | **COPY** | `(unique, 0x10000049, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x7c0c44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x7c0c4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7c0c4c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x7c0c4c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7c0c4c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 21 | `0x7c0c4c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x7c0c50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x7c0c50` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | ? | — | 19 | 103 | 84 |
| pEffect | (register, 0x4000, 8) | ? | — | 97 | 97 | 0 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 86 | 100 | 14 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 12 | 86 | 74 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 12 | 86 | 74 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 67 | 84 | 17 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 50 | 67 | 17 |
| iVar2 | (register, 0x4040, 4) | ? | — | 67 | 85 | 18 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 19 | 102 | 83 |
| lVar1 | (unique, 0x10000041, 8) | ? | — | 87 | 101 | 14 |
| lVar1 | (unique, 0x10000049, 8) | ? | — | 87 | 102 | 15 |
| lVar1 | (unique, 0x10000051, 8) | ? | — | 87 | 103 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (register, 0x4040, 8) | 0x7c0c2c | PTRADD@0x7c0c2c |
| iVar2 | (unique, 0x3c500, 4) | 0x7c0c4c | COPY@0x7c0c50 |
| lVar1 | (unique, 0x10000051, 8) | 0x7c0c2c | COPY@0x7c0c2c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0c18 | — |
| block_1 | BlockNode | B1 | 0x7c0c2c | — |
| block_2 | BlockNode | B2 | 0x7c0c38 | — |
| block_3 | BlockNode | B3 | 0x7c0c44 | — |
| block_4 | BlockNode | B4 | 0x7c0c4c | — |
| block_5 | BlockNode | B5 | 0x7c0c4c | — |
| stmt_0 | StmtNode | assignment | 0x7c0c20 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0c28 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0xfffffffffffc8fad, 8)... | — | — |
| stmt_4 | StmtNode | assignment | 0x7c0c28 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0c28 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000059, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0c28 | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0c28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000029, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c0c2c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffc0, 8), ... | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0c2c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0c2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000041, 8), (unique, 0x10000049, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c0c2c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x10000051, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c0c34 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7c0c34 | 11 |
| expr_23 | ExprNode | None (ram, 0x7c0c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c0c38 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c0c40 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x3f, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7c0c40 | 14 |
| expr_29 | ExprNode | None (ram, 0x7c0c2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c0c40 | 15 |
| expr_31 | ExprNode | (unique, 0x10000049, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c0c44 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7c0c4c | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c0c4c | 18 |
| expr_37 | ExprNode | (unique, 0x3c500, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c0c4c | 19 |
| expr_39 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c0c4c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c0c4c | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | return | 0x7c0c50 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c0c50 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (unique, 0x3c500, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0c20 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x7c0c28 | (unique, 0x10000021, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffc8fad, 8), (const, 0x40, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0xfffffffffffc8fad, 8), (const, 0x40... | inferred |
| 2 | 0x7c0c28 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x10, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7c0c28 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000059, 8), (const, 0x28, 8) | inferred |
| 4 | 0x7c0c28 | (unique, 0x10000041, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000041, 8) | (register, 0x4048, 8) | inferred |
| 5 | 0x7c0c28 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 4)) | (unique, 0x10000059, 8) | (unique, 0x10000029, 8), (const, 0x0, 4) | inferred |
| 6 | 0x7c0c2c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7c0c2c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x7c0c2c | (unique, 0x10000051, 8) = phi((unique, 0x10000041, 8), (unique, 0x10000049, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000041, 8), (unique, 0x10000049, 8) | inferred |
| 9 | 0x7c0c2c | (register, 0x4048, 8) = copy((unique, 0x10000051, 8)) | (register, 0x4048, 8) | (unique, 0x10000051, 8) | inferred |
| 10 | 0x7c0c34 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7c0c34 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0c44, 1) |  | (ram, 0x7c0c44, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7c0c38 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 13 | 0x7c0c40 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x3f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x3f, 8) | inferred |
| 14 | 0x7c0c40 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c0c2c, 1) |  | (ram, 0x7c0c2c, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x7c0c40 | (unique, 0x10000049, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000049, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7c0c44 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7c0c4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7c0c4c | (unique, 0x3c500, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 19 | 0x7c0c4c | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 20 | 0x7c0c4c | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 21 | 0x7c0c4c | (register, 0x4050, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 22 | 0x7c0c50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x7c0c50 | (register, 0x4000, 4) = copy((unique, 0x3c500, 4)) | (register, 0x4000, 4) | (unique, 0x3c500, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0c18\n0x7c0c28"]
    BB1["Block 1\n0x7c0c2c\n0x7c0c34"]
    BB2["Block 2\n0x7c0c38\n0x7c0c40"]
    BB3["Block 3\n0x7c0c44\n0x7c0c4c"]
    BB4["Block 4\n0x7c0c4c\n0x7c0c4c"]
    BB5["Block 5\n0x7c0c4c\n0x7c0c50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0c18 | 0x7c0c28 | 0 | 1 |
| 1 | 0x7c0c2c | 0x7c0c34 | 2 | 2 |
| 2 | 0x7c0c38 | 0x7c0c40 | 1 | 2 |
| 3 | 0x7c0c44 | 0x7c0c4c | 2 | 2 |
| 4 | 0x7c0c4c | 0x7c0c4c | 1 | 1 |
| 5 | 0x7c0c4c | 0x7c0c50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0c18\n0x7c0c2b"]
    BB1["Block 1\n0x7c0c2c\n0x7c0c37"]
    BB2["Block 2\n0x7c0c38\n0x7c0c43"]
    BB3["Block 3\n0x7c0c44\n0x7c0c53"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0c18 | 0x7c0c2b | 5 |
| 1 | 0x7c0c2c | 0x7c0c37 | 3 |
| 2 | 0x7c0c38 | 0x7c0c43 | 3 |
| 3 | 0x7c0c44 | 0x7c0c53 | 4 |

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
| parameter | pEffect | C2dEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIndex["GetIndex"]
    GetIndex_caller["GetIndex"]
    GetIndex_caller --> GetIndex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIndex` | `CScripted2dEffects` | `0x322f00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942830` | — | — | DATA | No | Yes |
| `0x322f0c` | CScripted2dEffects::GetIndex | CScripted2dEffects | COMPUTED_CALL | Yes | Yes |
| `0x885fa0` | — | — | INDIRECTION | No | Yes |
| `0x908b28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CScripted2dEffects::GetIndex | CScripted2dEffects | DATA | Yes | Yes |

## Class Context: `CScripted2dEffects`

```mermaid
classDiagram
    class CScripted2dEffects {
        undefined ?
        AddScripted2DEffect()
        GetEffectPairs()
        GetIndex()
        Init()
        Save()
    }
    note "No inheritance relations found"
```

