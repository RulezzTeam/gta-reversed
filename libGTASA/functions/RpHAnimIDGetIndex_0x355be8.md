# Function: `RpHAnimIDGetIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x355be8` |
| **Signature** | `RwInt32 RpHAnimIDGetIndex(RpHAnimHierarchy * hierarchy, RwInt32 ID)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x355be8` .. `0x355c1f` |

## Function Metadata

**Comment:**

rphanim.cpp:1619
DWARF DIE: 6f052
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x355be8
 * Signature: RwInt32 RpHAnimIDGetIndex(RpHAnimHierarchy * hierarchy, RwInt32 ID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RpHAnimNodeInfo * | RpHAnimNodeInfo
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rphanim.cpp:1619
   DWARF DIE: 6f052
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RpHAnimIDGetIndex(RpHAnimHierarchy *hierarchy,RwInt32 ID)

{
  long lVar1;
  RpHAnimNodeInfo *pRVar2;
  
                    /* Unresolved local var: RwInt32 result@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpHAnimNodeInfo * pNodeInfo@[???] */
  if (0 < hierarchy->numNodes) {
    pRVar2 = hierarchy->pNodeInfo;
    lVar1 = 0;
    do {
      if (pRVar2->nodeID == ID) goto LAB_00355c1c;
      lVar1 = lVar1 + 1;
      pRVar2 = pRVar2 + 1;
    } while (lVar1 < hierarchy->numNodes);
  }
  lVar1 = 0xffffffff;
LAB_00355c1c:
  return (RwInt32)lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355be8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x355be8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x355be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x355bf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 4 | `0x355bf0` | **CBRANCH** | `` | `(ram, 0x355c18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x355bf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x355bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x355bf8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x355bfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 9 | `0x355bfc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x355bfc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x355bfc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x355c00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 13 | `0x355c04` | **CBRANCH** | `` | `(ram, 0x355c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x355c08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x355c10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x355c14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 17 | `0x355c14` | **CBRANCH** | `` | `(ram, 0x355bfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x355c18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 19 | `0x355c1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x355c1c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x355c1c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 34 | 109 | 75 |
| lVar1 | (register, 0x4000, 8) | ? | — | 107 | 110 | 3 |
| lVar1 | (register, 0x4000, 8) | ? | — | 34 | 110 | 76 |
| lVar1 | (register, 0x4000, 8) | ? | — | 17 | 109 | 92 |
| lVar1 | (register, 0x4000, 8) | ? | — | 56 | 110 | 54 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 119 | 136 | 17 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 119 | 136 | 17 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 16 | 119 | 103 |
| hierarchy | (register, 0x4000, 8) | ? | — | 133 | 134 | 1 |
| ID | (register, 0x4008, 4) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | 1 |
| ID | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | 0x355c1c | SUBPIECE@0x355c1c |
| lVar1 | (register, 0x4000, 8) | 0x355bfc | INT_ADD@0x355c08, MULTIEQUAL@0x355c1c |
| pRVar2 | (register, 0x4048, 8) | 0x355bfc | PTRSUB@0x355bfc, PTRADD@0x355c10 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x355be8 | — |
| block_1 | BlockNode | B1 | 0x355bf4 | — |
| block_2 | BlockNode | B2 | 0x355bfc | — |
| block_3 | BlockNode | B3 | 0x355c08 | — |
| block_4 | BlockNode | B4 | 0x355c18 | — |
| block_5 | BlockNode | B5 | 0x355c1c | — |
| stmt_0 | StmtNode | load | 0x355be8 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x355be8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x355be8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x355bf0 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x355bf0 | 4 |
| expr_9 | ExprNode | None (ram, 0x355c18, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x355bf4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x355bf4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x355bf8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x355bfc | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x355bfc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x355bfc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x355bfc | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x355c00 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x355c04 | 13 |
| expr_27 | ExprNode | None (ram, 0x355c1c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x355c08 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x355c10 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x355c14 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x355c14 | 17 |
| expr_35 | ExprNode | None (ram, 0x355bfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x355c18 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_38 | StmtNode | return | 0x355c1c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x355c1c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x355c1c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355be8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x355be8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x355be8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x355bf0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 4 | 0x355bf0 | if ((unique, 0x2400, 1)) goto (ram, 0x355c18, 1) |  | (ram, 0x355c18, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x355bf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x355bf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x355bf8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x355bfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 9 | 0x355bfc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x355bfc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x355bfc | (unique, 0x10000021, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x355c00 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x355c04 | if ((register, 0x108, 1)) goto (ram, 0x355c1c, 1) |  | (ram, 0x355c1c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x355c08 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 15 | 0x355c10 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x355c14 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x355c14 | if ((unique, 0x2400, 1)) goto (ram, 0x355bfc, 1) |  | (ram, 0x355bfc, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x355c18 | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 19 | 0x355c1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x355c1c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x355c1c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x355be8\n0x355bf0"]
    BB1["Block 1\n0x355bf4\n0x355bf8"]
    BB2["Block 2\n0x355bfc\n0x355c04"]
    BB3["Block 3\n0x355c08\n0x355c14"]
    BB4["Block 4\n0x355c18\n0x355c18"]
    BB5["Block 5\n0x355c1c\n0x355c1c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x355be8 | 0x355bf0 | 0 | 2 |
| 1 | 0x355bf4 | 0x355bf8 | 1 | 1 |
| 2 | 0x355bfc | 0x355c04 | 2 | 2 |
| 3 | 0x355c08 | 0x355c14 | 1 | 2 |
| 4 | 0x355c18 | 0x355c18 | 2 | 1 |
| 5 | 0x355c1c | 0x355c1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x355be8\n0x355bf3"]
    BB1["Block 1\n0x355bf4\n0x355bfb"]
    BB2["Block 2\n0x355bfc\n0x355c07"]
    BB3["Block 3\n0x355c08\n0x355c17"]
    BB4["Block 4\n0x355c18\n0x355c1b"]
    BB5["Block 5\n0x355c1c\n0x355c1f"]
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
| 0 | 0x355be8 | 0x355bf3 | 3 |
| 1 | 0x355bf4 | 0x355bfb | 2 |
| 2 | 0x355bfc | 0x355c07 | 3 |
| 3 | 0x355c08 | 0x355c17 | 4 |
| 4 | 0x355c18 | 0x355c1b | 1 |
| 5 | 0x355c1c | 0x355c1f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hierarchy | RpHAnimHierarchy * |
| parameter | ID | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimIDGetIndex["RpHAnimIDGetIndex"]
    RpHAnimIDGetIndex_caller["RpHAnimIDGetIndex"]
    RpHAnimIDGetIndex_caller --> RpHAnimIDGetIndex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpHAnimIDGetIndex` | `—` | `0x321740` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c50` | — | — | DATA | No | Yes |
| `0x32174c` | RpHAnimIDGetIndex | — | COMPUTED_CALL | Yes | Yes |
| `0x867ac0` | — | — | INDIRECTION | No | Yes |
| `0x88b690` | — | — | DATA | No | Yes |
