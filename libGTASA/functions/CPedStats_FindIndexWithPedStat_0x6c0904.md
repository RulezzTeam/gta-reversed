# Function: `FindIndexWithPedStat`

> **Qualified Name:** `CPedStats::FindIndexWithPedStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0904` |
| **Signature** | `Int32 FindIndexWithPedStat(CPedStats * pTestPointer)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPedStats` |
| **Class** | `CPedStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6c0904` .. `0x6c093f` |

## Function Metadata

**Comment:**

PedType.cpp:480
DWARF DIE: dfc5f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0904
 * Qualified namespace: CPedStats
 * Class / struct (namespace): CPedStats
 * Signature: Int32 FindIndexWithPedStat(CPedStats * pTestPointer)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedStats * | CPedStats
 * TYPE: long | long
 */

/* PedType.cpp:480
   DWARF DIE: dfc5f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CPedStats::FindIndexWithPedStat(CPedStats *pTestPointer)

{
  long lVar1;
  long lVar2;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  lVar2 = (long)pTestPointer + (0x34 - (long)ms_apPedStats);
  lVar1 = -1;
  do {
    lVar2 = lVar2 + -0x34;
    if (lVar2 == 0) {
      return (int)lVar1 + 1;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < 0x2a);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0914` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000028, 8), (unique, 0x10000018, 8)` | Integer addition |
| 1 | `0x6c0914` | **INT_SUB** | `(unique, 0x10000018, 8)` | `(const, 0x34, 8), (unique, 0x10000020, 8)` | Integer subtraction |
| 2 | `0x6c0914` | **CAST** | `(unique, 0x10000020, 8)` | `(ram, 0xd8dce0, 8)` | Type cast without changing bit representation |
| 3 | `0x6c0914` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x6c0918` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 5 | `0x6c091c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 6 | `0x6c091c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6c091c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6c0920` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6c0920` | **CBRANCH** | `` | `(ram, 0x6c0938, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6c0924` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 11 | `0x6c092c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x2a, 8)` | Signed integer less-than (<) |
| 12 | `0x6c092c` | **CBRANCH** | `` | `(ram, 0x6c091c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6c0934` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x6c0934` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x6c0934` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6c0938` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x6c0938` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x6c093c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x6c093c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 20 | `0x6c093c` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTestPointer | (register, 0x4000, 8) | ? | — | 79 | 79 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 9 | 69 | 60 |
| lVar2 | (register, 0x4048, 8) | ? | — | 14 | 69 | 55 |
| lVar2 | (register, 0x4048, 8) | ? | — | 14 | 69 | 55 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 20 | 68 | 48 |
| lVar1 | (register, 0x4040, 8) | ? | — | 20 | 68 | 48 |
| lVar1 | (register, 0x4040, 8) | ? | — | 13 | 68 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTestPointer | CPedStats * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x6c091c | INT_ADD@0x6c091c |
| lVar1 | (register, 0x4040, 8) | 0x6c091c | SUBPIECE@0x6c0938, INT_ADD@0x6c0924 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0904 | — |
| block_1 | BlockNode | B1 | 0x6c091c | — |
| block_2 | BlockNode | B2 | 0x6c0938 | — |
| block_3 | BlockNode | B3 | 0x6c0924 | — |
| block_4 | BlockNode | B4 | 0x6c0930 | — |
| stmt_0 | StmtNode | assignment | 0x6c0914 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000028, 8), (unique, 0x10000018, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0914 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (const, 0x34, 8), (unique, 0x10000020, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0914 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0914 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0918 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c091c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c091c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c091c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0920 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6c0920 | 9 |
| expr_19 | ExprNode | None (ram, 0x6c0938, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c0924 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c092c | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x2a, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6c092c | 12 |
| expr_25 | ExprNode | None (ram, 0x6c091c, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | return | 0x6c0934 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c0934 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c0934 | 15 |
| expr_31 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c0938 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c0938 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x6c093c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c093c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c093c | 20 |
| expr_41 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0914 | (unique, 0x23700, 8) = (unique, 0x10000028, 8) + (unique, 0x10000018, 8) | (unique, 0x23700, 8) | (unique, 0x10000028, 8), (unique, 0x10000018, 8) | exact |
| 1 | 0x6c0914 | (unique, 0x10000018, 8) = (const, 0x34, 8) - (unique, 0x10000020, 8) | (unique, 0x10000018, 8) | (const, 0x34, 8), (unique, 0x10000020, 8) | exact |
| 2 | 0x6c0914 | (unique, 0x10000020, 8) = cast((ram, 0xd8dce0, 8)) | (unique, 0x10000020, 8) | (ram, 0xd8dce0, 8) | inferred |
| 3 | 0x6c0914 | (unique, 0x10000028, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x6c0918 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 5 | 0x6c091c | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffcc, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffcc, 8) | exact |
| 6 | 0x6c091c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6c091c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x6c0920 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c0920 | if ((unique, 0x31600, 1)) goto (ram, 0x6c0938, 1) |  | (ram, 0x6c0938, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6c0924 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 11 | 0x6c092c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x2a, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x2a, 8) | inferred |
| 12 | 0x6c092c | if ((unique, 0x2400, 1)) goto (ram, 0x6c091c, 1) |  | (ram, 0x6c091c, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x6c0934 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x6c0934 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x6c0934 | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |
| 16 | 0x6c0938 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 17 | 0x6c0938 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6c093c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x6c093c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 20 | 0x6c093c | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0904\n0x6c0918"]
    BB1["Block 1\n0x6c091c\n0x6c0920"]
    BB2["Block 2\n0x6c0938\n0x6c093c"]
    BB3["Block 3\n0x6c0924\n0x6c092c"]
    BB4["Block 4\n0x6c0930\n0x6c0934"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0904 | 0x6c0918 | 0 | 1 |
| 1 | 0x6c091c | 0x6c0920 | 2 | 2 |
| 2 | 0x6c0938 | 0x6c093c | 1 | 0 |
| 3 | 0x6c0924 | 0x6c092c | 1 | 2 |
| 4 | 0x6c0930 | 0x6c0934 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0904\n0x6c091b"]
    BB1["Block 1\n0x6c091c\n0x6c0923"]
    BB2["Block 2\n0x6c0924\n0x6c092f"]
    BB3["Block 3\n0x6c0930\n0x6c0937"]
    BB4["Block 4\n0x6c0938\n0x6c093f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0904 | 0x6c091b | 6 |
| 1 | 0x6c091c | 0x6c0923 | 2 |
| 2 | 0x6c0924 | 0x6c092f | 3 |
| 3 | 0x6c0930 | 0x6c0937 | 2 |
| 4 | 0x6c0938 | 0x6c093f | 2 |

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
| parameter | pTestPointer | CPedStats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87df78` | — | — | INDIRECTION | No | Yes |
| `0x8e7488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPedStats::FindIndexWithPedStat | CPedStats | DATA | Yes | Yes |

## Class Context: `CPedStats`

```mermaid
classDiagram
    class CPedStats {
        ePedStats m_ePedStatType
        char[24] m_sPedStatName
        float m_fFleeDistance
        float m_fMaxHeadingChange
        int8 m_nFear
        Shutdown()
        GetPedStatType()
        Initialise()
        LoadPedStats()
        Shutdown()
    }
    note "No inheritance relations found"
```

