# Function: `GetAnimationBlock`

> **Qualified Name:** `CAnimManager::GetAnimationBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5668f0` |
| **Signature** | `CAnimBlock * GetAnimationBlock(char * pName)` |
| **Return Type** | `CAnimBlock *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5668f0` .. `0x56695b` |

## Function Metadata

**Comment:**

AnimManager.cpp:152
DWARF DIE: 844f26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5668f0
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlock * GetAnimationBlock(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: int | int
 */

/* AnimManager.cpp:152
   DWARF DIE: 844f26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAnimBlock * CAnimManager::GetAnimationBlock(char *pName)

{
  int iVar1;
  CAnimBlock *__s1;
  long lVar2;
  long lVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  lVar2 = (long)ms_numAnimBlocks;
  if (0 < ms_numAnimBlocks) {
    __s1 = ms_aAnimBlocks;
    lVar3 = 0;
    do {
      iVar1 = strcasecmp(__s1->m_name,pName);
      if (iVar1 == 0) {
        return __s1;
      }
      lVar3 = lVar3 + 1;
      __s1 = __s1 + 1;
    } while (lVar3 < lVar2);
  }
  return (CAnimBlock *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56690c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0xca88a4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x566914` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca88a4, 4)` | Signed integer less-than (<) |
| 2 | `0x566914` | **CBRANCH** | `` | `(ram, 0x566944, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x56691c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x566920` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x566924` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x566924` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x566924` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x56692c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000001e, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x56692c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x56692c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x566930` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x566930` | **CBRANCH** | `` | `(ram, 0x566948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x566934` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x56693c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x566940` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 16 | `0x566940` | **CBRANCH** | `` | `(ram, 0x566924, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x566944` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x566948` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x566948` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 20 | `0x566948` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 21 | `0x566958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x566958` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 23 | `0x566958` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 24 | `0x566958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 57 | 181 | 124 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 57 | 181 | 124 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 47 | 181 | 134 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 31 | 77 | 46 |
| pName | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |
| __s1 | (unique, 0x23700, 8) | ? | — | 175 | 225 | 50 |
| __s1 | (register, 0x4098, 8) | ? | — | 175 | 226 | 51 |
| __s1 | (register, 0x4098, 8) | ? | — | 46 | 175 | 129 |
| iVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pName | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x566924 | INT_ADD@0x566934 |
| __s1 | (register, 0x4098, 8) | 0x566924 | PTRSUB@0x56692c, COPY@0x566948, PTRADD@0x56693c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5668f0 | — |
| block_1 | BlockNode | B1 | 0x566918 | — |
| block_2 | BlockNode | B2 | 0x566924 | — |
| block_3 | BlockNode | B3 | 0x566948 | — |
| block_4 | BlockNode | B4 | 0x566934 | — |
| block_5 | BlockNode | B5 | 0x566944 | — |
| stmt_0 | StmtNode | assignment | 0x56690c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (ram, 0xca88a4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x566914 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x566914 | 2 |
| expr_5 | ExprNode | None (ram, 0x566944, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x56691c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x566920 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x566924 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x566924 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x566924 | 7 |
| expr_15 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_16 | StmtNode | call | 0x56692c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000001e, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x56692c | 9 |
| expr_19 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56692c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x566930 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x566930 | 12 |
| expr_25 | ExprNode | None (ram, 0x566948, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x566934 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56693c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x566940 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x566940 | 16 |
| expr_33 | ExprNode | None (ram, 0x566924, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x566944 | 17 |
| expr_35 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x566948 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x566948 | 19 |
| expr_39 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x566948 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | return | 0x566958 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x566958 | 22 |
| expr_45 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x566958 | 23 |
| expr_47 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4) | — | — |
| stmt_48 | StmtNode | return | 0x566958 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56690c | (register, 0x40a8, 8) = int_sext((ram, 0xca88a4, 4)) | (register, 0x40a8, 8) | (ram, 0xca88a4, 4) | inferred |
| 1 | 0x566914 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca88a4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca88a4, 4) | inferred |
| 2 | 0x566914 | if ((unique, 0x2400, 1)) goto (ram, 0x566944, 1) |  | (ram, 0x566944, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x56691c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 4 | 0x566920 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x566924 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x566924 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x566924 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 8 | 0x56692c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000001e, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000001e, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x56692c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x33, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x33, 4) | inferred |
| 10 | 0x56692c | (unique, 0x1000001e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 11 | 0x566930 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x566930 | if ((unique, 0x31500, 1)) goto (ram, 0x566948, 1) |  | (ram, 0x566948, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x566934 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 14 | 0x56693c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 15 | 0x566940 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 16 | 0x566940 | if ((unique, 0x2400, 1)) goto (ram, 0x566924, 1) |  | (ram, 0x566924, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x566944 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 18 | 0x566948 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x566948 | (ram, 0xca88a4, 4) = copy((ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4) | inferred |
| 20 | 0x566948 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 21 | 0x566958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x566958 | (ram, 0xca88a4, 4) = copy((ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4) | inferred |
| 23 | 0x566958 | (ram, 0xca88a4, 4) = copy((ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4) | inferred |
| 24 | 0x566958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5668f0\n0x566914"]
    BB1["Block 1\n0x566918\n0x566920"]
    BB2["Block 2\n0x566924\n0x566930"]
    BB3["Block 3\n0x566948\n0x566958"]
    BB4["Block 4\n0x566934\n0x566940"]
    BB5["Block 5\n0x566944\n0x566958"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5668f0 | 0x566914 | 0 | 2 |
| 1 | 0x566918 | 0x566920 | 1 | 1 |
| 2 | 0x566924 | 0x566930 | 2 | 2 |
| 3 | 0x566948 | 0x566958 | 1 | 0 |
| 4 | 0x566934 | 0x566940 | 1 | 2 |
| 5 | 0x566944 | 0x566958 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5668f0\n0x566917"]
    BB1["Block 1\n0x566918\n0x566923"]
    BB2["Block 2\n0x566924\n0x566933"]
    BB3["Block 3\n0x566934\n0x566943"]
    BB4["Block 4\n0x566944\n0x566947"]
    BB5["Block 5\n0x566948\n0x56695b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5668f0 | 0x566917 | 10 |
| 1 | 0x566918 | 0x566923 | 3 |
| 2 | 0x566924 | 0x566933 | 4 |
| 3 | 0x566934 | 0x566943 | 4 |
| 4 | 0x566944 | 0x566947 | 1 |
| 5 | 0x566948 | 0x56695b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimationBlock["GetAnimationBlock"]
    GetAnimationBlock_caller["GetAnimationBlock"]
    GetAnimationBlock_caller --> GetAnimationBlock
    strcasecmp_callee["strcasecmp"]
    GetAnimationBlock -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x56692c` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945cd0` | — | — | DATA | No | Yes |
| `0x32984c` | CAnimManager::GetAnimationBlock | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875ec0` | — | — | INDIRECTION | No | Yes |
| `0x8c5920` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimManager::GetAnimationBlock | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

