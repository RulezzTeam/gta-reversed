# Function: `RwTexDictionaryFindHashNamedTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5d78` |
| **Signature** | `RwTexture * RwTexDictionaryFindHashNamedTexture(RwTexDictionary * pTxd, uint32 hashKey)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7f5d78` .. `0x7f5dcb` |

## Function Metadata

**Comment:**

handy.cpp:1514
DWARF DIE: 12cda65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5d78
 * Signature: RwTexture * RwTexDictionaryFindHashNamedTexture(RwTexDictionary * pTxd, uint32 hashKey)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* handy.cpp:1514
   DWARF DIE: 12cda65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RwTexDictionaryFindHashNamedTexture(RwTexDictionary *pTxd,uint32 hashKey)

{
  uint32 uVar1;
  RwLLLink *pRVar2;
  
                    /* Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwTexture * result@[???] */
  pRVar2 = &(pTxd->texturesInDict).link;
  do {
    pRVar2 = ((RwLLLink *)&pRVar2->next)->next;
    if (pRVar2 == &(pTxd->texturesInDict).link) {
      return (RwTexture *)0x0;
    }
    uVar1 = CKeyGen::GetUppercaseKey((char *)(pRVar2 + 1));
  } while (uVar1 != hashKey);
  return (RwTexture *)(pRVar2 + -1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f5d90` | **COPY** | `(unique, 0x10000045, 8)` | `(unique, 0x1000004d, 8)` | Direct copy/assignment of a value |
| 2 | `0x7f5d90` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f5d94` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 4 | `0x7f5d94` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000045, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7f5d94` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f5d94` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f5d94` | **CAST** | `(unique, 0x10000025, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 8 | `0x7f5d98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0x1000005d, 8)` | Integer equality comparison (==) |
| 9 | `0x7f5d98` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f5d9c` | **CBRANCH** | `` | `(ram, 0x7f5db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f5da0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7f5da4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000065, 8)` | Direct function call |
| 13 | `0x7f5da4` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14 | `0x7f5da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7f5dac` | **CBRANCH** | `` | `(ram, 0x7f5d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7f5db0` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7f5db0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 18 | `0x7f5dbc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x7f5dbc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x7f5dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x7f5dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x10000045, 8) | ? | — | 141 | 172 | 31 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 141 | 168 | 27 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 32 | 170 | 138 |
| uVar1 | (register, 0x4000, 4) | ? | — | 51 | 56 | 5 |
| hashKey | (register, 0x4008, 4) | ? | — | 56 | 56 | 0 |
| pTxd | (register, 0x4000, 8) | ? | — | 167 | 167 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hashKey | typedef uint32 dword | 1 |
| pTxd | RwTexDictionary * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTxd | RwTexDictionary * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x40a8, 8) | 0x7f5d94 | PTRSUB@0x7f5d94 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5d78 | — |
| block_1 | BlockNode | B1 | 0x7f5d94 | — |
| block_2 | BlockNode | B2 | 0x7f5db8 | — |
| block_3 | BlockNode | B3 | 0x7f5da0 | — |
| block_4 | BlockNode | B4 | 0x7f5db0 | — |
| stmt_0 | StmtNode | assignment | 0x7f5d88 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5d90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5d90 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7f5d94 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f5d94 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000045, 8), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5d94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f5d94 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5d94 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 8) (unique, 0x10000055, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5d98 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f5d98 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7f5d9c | 10 |
| expr_21 | ExprNode | None (ram, 0x7f5db8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f5da0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7f5da4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000065, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f5da4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000065, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5da8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7f5dac | 15 |
| expr_31 | ExprNode | None (ram, 0x7f5d94, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f5db0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006d, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x7f5db0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f5dbc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f5dbc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x7f5dc8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7f5dc8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5d88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x7f5d90 | (unique, 0x10000045, 8) = copy((unique, 0x1000004d, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000004d, 8) | inferred |
| 2 | 0x7f5d90 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000004d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 3 | 0x7f5d94 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 4 | 0x7f5d94 | (register, 0x40a8, 8) = phi((unique, 0x10000045, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000045, 8), (register, 0x40a8, 8) | inferred |
| 5 | 0x7f5d94 | (unique, 0x10000055, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f5d94 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f5d94 | (unique, 0x10000025, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x10000025, 8) | (unique, 0x10000055, 8) | inferred |
| 8 | 0x7f5d98 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (unique, 0x1000005d, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (unique, 0x1000005d, 8) | inferred |
| 9 | 0x7f5d98 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000005d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 10 | 0x7f5d9c | if ((register, 0x108, 1)) goto (ram, 0x7f5db8, 1) |  | (ram, 0x7f5db8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7f5da0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7f5da4 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000065, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000065, 8) | inferred |
| 13 | 0x7f5da4 | (unique, 0x10000065, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000065, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7f5da8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x7f5dac | if ((register, 0x108, 1)) goto (ram, 0x7f5d94, 1) |  | (ram, 0x7f5d94, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7f5db0 | (unique, 0x1000006d, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x1000006d, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 17 | 0x7f5db0 | (register, 0x4000, 8) = cast((unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (unique, 0x1000006d, 8) | inferred |
| 18 | 0x7f5dbc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x7f5dbc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x7f5dc8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x7f5dc8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5d78\n0x7f5d90"]
    BB1["Block 1\n0x7f5d94\n0x7f5d9c"]
    BB2["Block 2\n0x7f5db8\n0x7f5dc8"]
    BB3["Block 3\n0x7f5da0\n0x7f5dac"]
    BB4["Block 4\n0x7f5db0\n0x7f5dc8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5d78 | 0x7f5d90 | 0 | 1 |
| 1 | 0x7f5d94 | 0x7f5d9c | 2 | 2 |
| 2 | 0x7f5db8 | 0x7f5dc8 | 1 | 0 |
| 3 | 0x7f5da0 | 0x7f5dac | 1 | 2 |
| 4 | 0x7f5db0 | 0x7f5dc8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5d78\n0x7f5d93"]
    BB1["Block 1\n0x7f5d94\n0x7f5d9f"]
    BB2["Block 2\n0x7f5da0\n0x7f5daf"]
    BB3["Block 3\n0x7f5db0\n0x7f5db7"]
    BB4["Block 4\n0x7f5db8\n0x7f5dbb"]
    BB5["Block 5\n0x7f5dbc\n0x7f5dcb"]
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
| 0 | 0x7f5d78 | 0x7f5d93 | 7 |
| 1 | 0x7f5d94 | 0x7f5d9f | 3 |
| 2 | 0x7f5da0 | 0x7f5daf | 4 |
| 3 | 0x7f5db0 | 0x7f5db7 | 2 |
| 4 | 0x7f5db8 | 0x7f5dbb | 1 |
| 5 | 0x7f5dbc | 0x7f5dcb | 4 |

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
| parameter | hashKey | typedef uint32 dword |
| parameter | pTxd | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryFindHashNamedTexture["RwTexDictionaryFindHashNamedTexture"]
    GetUppercaseKey_callee["GetUppercaseKey"]
    RwTexDictionaryFindHashNamedTexture -->|"call"| GetUppercaseKey_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x7f5da4` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887298` | — | — | INDIRECTION | No | Yes |
| `0x90e080` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwTexDictionaryFindHashNamedTexture | — | WRITE | Yes | Yes |
