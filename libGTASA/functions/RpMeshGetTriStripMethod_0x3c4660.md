# Function: `RpMeshGetTriStripMethod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c4660` |
| **Signature** | `RwBool RpMeshGetTriStripMethod(RpTriStripMeshCallBack * callback, void * * data)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3c4660` .. `0x3c468f` |

## Function Metadata

**Comment:**

bameshop.cpp:4599
DWARF DIE: 1c4344
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c4660
 * Signature: RwBool RpMeshGetTriStripMethod(RpTriStripMeshCallBack * callback, void * * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpTriStripMeshCallBack * | RpTriStripMeshCallBack
 * TYPE: void * * | void
 */

/* bameshop.cpp:4599
   DWARF DIE: 1c4344
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RpMeshGetTriStripMethod(RpTriStripMeshCallBack *callback,void **data)

{
  if (callback != (RpTriStripMeshCallBack *)0x0) {
    *callback = MeshopStatic.meshTristripMethod;
  }
  if (data != (void **)0x0) {
    *data = MeshopStatic.data;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c4660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3c4660` | **CBRANCH** | `` | `(ram, 0x3c4674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3c4670` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x95bf58, 8)` | Store value to memory address |
| 3 | `0x3c4670` | **INDIRECT** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3c4670` | **INDIRECT** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3c4674` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c4674` | **CBRANCH** | `` | `(ram, 0x3c4688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c4674` | **MULTIEQUAL** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8), (ram, 0x95bf58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3c4674` | **MULTIEQUAL** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8), (ram, 0x95bf60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3c4684` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (ram, 0x95bf60, 8)` | Store value to memory address |
| 10 | `0x3c4684` | **INDIRECT** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c4684` | **INDIRECT** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c4688` | **MULTIEQUAL** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8), (ram, 0x95bf58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3c4688` | **MULTIEQUAL** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8), (ram, 0x95bf60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3c468c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x3c468c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 16 | `0x3c468c` | **COPY** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8)` | Direct copy/assignment of a value |
| 17 | `0x3c468c` | **COPY** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| callback | (register, 0x4000, 8) | ? | — | 0 | 13 | 13 |
| data | (register, 0x4008, 8) | ? | — | 14 | 27 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| callback | RpTriStripMeshCallBack * | 1 |
| data | void * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c4660 | — |
| block_1 | BlockNode | B1 | 0x3c4664 | — |
| block_2 | BlockNode | B2 | 0x3c4674 | — |
| block_3 | BlockNode | B3 | 0x3c4678 | — |
| block_4 | BlockNode | B4 | 0x3c4688 | — |
| stmt_0 | StmtNode | assignment | 0x3c4660 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3c4660 | 1 |
| expr_3 | ExprNode | None (ram, 0x3c4674, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3c4670 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x95bf58, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c4670 | 3 |
| expr_7 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8), (const, 0xd, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c4670 | 4 |
| expr_9 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8), (const, 0xd, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c4674 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c4674 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c4688, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c4674 | 7 |
| expr_15 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8), (ram, 0x95bf58, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c4674 | 8 |
| expr_17 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8), (ram, 0x95bf60, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3c4684 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (ram, 0x95bf60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c4684 | 10 |
| expr_21 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c4684 | 11 |
| expr_23 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c4688 | 12 |
| expr_25 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8), (ram, 0x95bf58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c4688 | 13 |
| expr_27 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8), (ram, 0x95bf60, 8) | — | — |
| stmt_28 | StmtNode | return | 0x3c468c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c468c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c468c | 16 |
| expr_33 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c468c | 17 |
| expr_35 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c4660 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3c4660 | if ((unique, 0x31600, 1)) goto (ram, 0x3c4674, 1) |  | (ram, 0x3c4674, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3c4670 | *((register, 0x4000, 8)) = (ram, 0x95bf58, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x95bf58, 8) | exact |
| 3 | 0x3c4670 | (ram, 0x95bf58, 8) = indirect((ram, 0x95bf58, 8), (const, 0xd, 4)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8), (const, 0xd, 4) | inferred |
| 4 | 0x3c4670 | (ram, 0x95bf60, 8) = indirect((ram, 0x95bf60, 8), (const, 0xd, 4)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8), (const, 0xd, 4) | inferred |
| 5 | 0x3c4674 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c4674 | if ((unique, 0x31600, 1)) goto (ram, 0x3c4688, 1) |  | (ram, 0x3c4688, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3c4674 | (ram, 0x95bf58, 8) = phi((ram, 0x95bf58, 8), (ram, 0x95bf58, 8)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8), (ram, 0x95bf58, 8) | inferred |
| 8 | 0x3c4674 | (ram, 0x95bf60, 8) = phi((ram, 0x95bf60, 8), (ram, 0x95bf60, 8)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8), (ram, 0x95bf60, 8) | inferred |
| 9 | 0x3c4684 | *((register, 0x4008, 8)) = (ram, 0x95bf60, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (ram, 0x95bf60, 8) | exact |
| 10 | 0x3c4684 | (ram, 0x95bf58, 8) = indirect((ram, 0x95bf58, 8), (const, 0x1b, 4)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8), (const, 0x1b, 4) | inferred |
| 11 | 0x3c4684 | (ram, 0x95bf60, 8) = indirect((ram, 0x95bf60, 8), (const, 0x1b, 4)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8), (const, 0x1b, 4) | inferred |
| 12 | 0x3c4688 | (ram, 0x95bf58, 8) = phi((ram, 0x95bf58, 8), (ram, 0x95bf58, 8)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8), (ram, 0x95bf58, 8) | inferred |
| 13 | 0x3c4688 | (ram, 0x95bf60, 8) = phi((ram, 0x95bf60, 8), (ram, 0x95bf60, 8)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8), (ram, 0x95bf60, 8) | inferred |
| 14 | 0x3c468c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x3c468c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 16 | 0x3c468c | (ram, 0x95bf58, 8) = copy((ram, 0x95bf58, 8)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8) | inferred |
| 17 | 0x3c468c | (ram, 0x95bf60, 8) = copy((ram, 0x95bf60, 8)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4660\n0x3c4660"]
    BB1["Block 1\n0x3c4664\n0x3c4670"]
    BB2["Block 2\n0x3c4674\n0x3c4674"]
    BB3["Block 3\n0x3c4678\n0x3c4684"]
    BB4["Block 4\n0x3c4688\n0x3c468c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c4660 | 0x3c4660 | 0 | 2 |
| 1 | 0x3c4664 | 0x3c4670 | 1 | 1 |
| 2 | 0x3c4674 | 0x3c4674 | 2 | 2 |
| 3 | 0x3c4678 | 0x3c4684 | 1 | 1 |
| 4 | 0x3c4688 | 0x3c468c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4660\n0x3c4663"]
    BB1["Block 1\n0x3c4664\n0x3c4673"]
    BB2["Block 2\n0x3c4674\n0x3c4677"]
    BB3["Block 3\n0x3c4678\n0x3c4687"]
    BB4["Block 4\n0x3c4688\n0x3c468f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c4660 | 0x3c4663 | 1 |
| 1 | 0x3c4664 | 0x3c4673 | 4 |
| 2 | 0x3c4674 | 0x3c4677 | 1 |
| 3 | 0x3c4678 | 0x3c4687 | 4 |
| 4 | 0x3c4688 | 0x3c468f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | callback | RpTriStripMeshCallBack * |
| parameter | data | void * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b260` | — | — | INDIRECTION | No | Yes |
| `0x899400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3c4674` | RpMeshGetTriStripMethod | RpMeshGetTriStripMethod | — | CONDITIONAL_JUMP | No | Yes |
