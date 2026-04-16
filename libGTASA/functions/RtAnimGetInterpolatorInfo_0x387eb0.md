# Function: `RtAnimGetInterpolatorInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387eb0` |
| **Signature** | `RtAnimInterpolatorInfo * RtAnimGetInterpolatorInfo(RwInt32 typeID)` |
| **Return Type** | `RtAnimInterpolatorInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x387eb0` .. `0x387f03` |

## Function Metadata

**Comment:**

rtanim.cpp:303
DWARF DIE: 15a9b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387eb0
 * Signature: RtAnimInterpolatorInfo * RtAnimGetInterpolatorInfo(RwInt32 typeID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtAnimInterpolatorInfo * | RtAnimInterpolatorInfo
 * TYPE: long | long
 */

/* rtanim.cpp:303
   DWARF DIE: 15a9b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RtAnimInterpolatorInfo * RtAnimGetInterpolatorInfo(RwInt32 typeID)

{
  RtAnimInterpolatorInfo *pRVar1;
  long lVar2;
  
                    /* Unresolved local var: RwInt32 i@[???] */
  if (RtAnimInterpolatorInfoBlockNumEntries < 1) {
    return (RtAnimInterpolatorInfo *)0x0;
  }
  pRVar1 = RtAnimInterpolatorInfoBlock;
  lVar2 = 0;
  do {
    if (pRVar1->typeID == typeID) {
      return pRVar1;
    }
    lVar2 = lVar2 + 1;
    pRVar1 = pRVar1 + 1;
  } while (lVar2 < RtAnimInterpolatorInfoBlockNumEntries);
  return (RtAnimInterpolatorInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387eb8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99aad0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x387ec4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0x99aad0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x387ec4` | **CBRANCH** | `` | `(ram, 0x387ef8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x387ecc` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x99aad8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x387ed0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x387ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 6 | `0x387ed4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x387ed4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x387ed4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x387ed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x387edc` | **CBRANCH** | `` | `(ram, 0x387f00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x387ee0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x387ee8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x387eec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x387eec` | **CBRANCH** | `` | `(ram, 0x387ed4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x387ef0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x387ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x387ef4` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 18 | `0x387ef8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x387efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x387efc` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 21 | `0x387f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x387f00` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| typeID | (register, 0x4000, 4) | ? | — | 30 | 30 | 0 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 87 | 108 | 21 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 65 | 108 | 43 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 21 | 87 | 66 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 39 | 94 | 55 |
| lVar2 | (register, 0x4050, 8) | ? | — | 39 | 94 | 55 |
| lVar2 | (register, 0x4050, 8) | ? | — | 22 | 94 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| typeID | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtAnimInterpolatorInfo * | (register, 0x4000, 8) |
| pRVar1 | RtAnimInterpolatorInfo * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x387ed4 | PTRSUB@0x387ed4, RETURN@0x387f00, PTRADD@0x387ee8 |
| lVar2 | (register, 0x4050, 8) | 0x387ed4 | INT_ADD@0x387ee0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387eb0 | — |
| block_1 | BlockNode | B1 | 0x387ef8 | — |
| block_2 | BlockNode | B2 | 0x387ec8 | — |
| block_3 | BlockNode | B3 | 0x387ed4 | — |
| block_4 | BlockNode | B4 | 0x387f00 | — |
| block_5 | BlockNode | B5 | 0x387ee0 | — |
| block_6 | BlockNode | B6 | 0x387ef0 | — |
| stmt_0 | StmtNode | assignment | 0x387eb8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99aad0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x387ec4 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (ram, 0x99aad0, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x387ec4 | 2 |
| expr_5 | ExprNode | None (ram, 0x387ef8, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x387ecc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x99aad8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x387ed0 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x387ed4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x387ed4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x387ed4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x387ed4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x387ed8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x387edc | 10 |
| expr_21 | ExprNode | None (ram, 0x387f00, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x387ee0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x387ee8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x387eec | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x387eec | 14 |
| expr_29 | ExprNode | None (ram, 0x387ed4, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x387ef0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x387ef4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x387ef4 | 17 |
| expr_35 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x387ef8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x387efc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x387efc | 20 |
| expr_41 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_42 | StmtNode | return | 0x387f00 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x387f00 | 22 |
| expr_45 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387eb8 | (register, 0x4048, 8) = int_sext((ram, 0x99aad0, 4)) | (register, 0x4048, 8) | (ram, 0x99aad0, 4) | inferred |
| 1 | 0x387ec4 | (unique, 0x2400, 1) = int_sless((ram, 0x99aad0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0x99aad0, 4), (const, 0x1, 4) | inferred |
| 2 | 0x387ec4 | if ((unique, 0x2400, 1)) goto (ram, 0x387ef8, 1) |  | (ram, 0x387ef8, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x387ecc | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x99aad8, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x99aad8, 8) | inferred |
| 4 | 0x387ed0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x387ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 6 | 0x387ed4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x387ed4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x387ed4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x387ed8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x387edc | if ((register, 0x108, 1)) goto (ram, 0x387f00, 1) |  | (ram, 0x387f00, 1), (register, 0x108, 1) | inferred |
| 11 | 0x387ee0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 12 | 0x387ee8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 13 | 0x387eec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x387eec | if ((unique, 0x2400, 1)) goto (ram, 0x387ed4, 1) |  | (ram, 0x387ed4, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x387ef0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x387ef4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x387ef4 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 18 | 0x387ef8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x387efc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x387efc | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 21 | 0x387f00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x387f00 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x387eb0\n0x387ec4"]
    BB1["Block 1\n0x387ef8\n0x387efc"]
    BB2["Block 2\n0x387ec8\n0x387ed0"]
    BB3["Block 3\n0x387ed4\n0x387edc"]
    BB4["Block 4\n0x387f00\n0x387f00"]
    BB5["Block 5\n0x387ee0\n0x387eec"]
    BB6["Block 6\n0x387ef0\n0x387ef4"]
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
| 0 | 0x387eb0 | 0x387ec4 | 0 | 2 |
| 1 | 0x387ef8 | 0x387efc | 1 | 0 |
| 2 | 0x387ec8 | 0x387ed0 | 1 | 1 |
| 3 | 0x387ed4 | 0x387edc | 2 | 2 |
| 4 | 0x387f00 | 0x387f00 | 1 | 0 |
| 5 | 0x387ee0 | 0x387eec | 1 | 2 |
| 6 | 0x387ef0 | 0x387ef4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x387eb0\n0x387ec7"]
    BB1["Block 1\n0x387ec8\n0x387ed3"]
    BB2["Block 2\n0x387ed4\n0x387edf"]
    BB3["Block 3\n0x387ee0\n0x387eef"]
    BB4["Block 4\n0x387ef0\n0x387ef7"]
    BB5["Block 5\n0x387ef8\n0x387eff"]
    BB6["Block 6\n0x387f00\n0x387f03"]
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
| 0 | 0x387eb0 | 0x387ec7 | 6 |
| 1 | 0x387ec8 | 0x387ed3 | 3 |
| 2 | 0x387ed4 | 0x387edf | 3 |
| 3 | 0x387ee0 | 0x387eef | 4 |
| 4 | 0x387ef0 | 0x387ef7 | 2 |
| 5 | 0x387ef8 | 0x387eff | 2 |
| 6 | 0x387f00 | 0x387f03 | 1 |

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
| parameter | typeID | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869998` | — | — | INDIRECTION | No | Yes |
| `0x892f98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | RtAnimGetInterpolatorInfo | — | DATA | Yes | Yes |
