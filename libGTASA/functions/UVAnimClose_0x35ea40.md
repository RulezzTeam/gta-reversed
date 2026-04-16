# Function: `UVAnimClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ea40` |
| **Signature** | `void * UVAnimClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x35ea40` .. `0x35ea93` |

## Function Metadata

**Comment:**

rpuvanim.cpp:244
DWARF DIE: 9b5a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ea40
 * Signature: void * UVAnimClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtDictSchemaDestruct @ 0x324730 | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rpuvanim.cpp:244
   DWARF DIE: 9b5a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * UVAnimClose(void *instance,RwInt32 offset,RwInt32 size)

{
  rpUVAnimModule.numInstances = rpUVAnimModule.numInstances + -1;
  RtDictSchemaDestruct(&_rpUVAnimDictSchema);
  if (_rpUVAnimCustomDataFreeList != (RwFreeList *)0x0) {
    RwFreeListDestroy(_rpUVAnimCustomDataFreeList);
    _rpUVAnimCustomDataFreeList = (RwFreeList *)0x0;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ea60` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99604c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x35ea6c` | **CALL** | `` | `(ram, 0x324730, 8), (unique, 0x10000017, 8)` | Direct function call |
| 2 | `0x35ea6c` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x35ea6c` | **INDIRECT** | `(ram, 0x99604c, 4)` | `(unique, 0x78c00, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35ea6c` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x9521f0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35ea78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x996058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x35ea78` | **CBRANCH** | `` | `(ram, 0x35ea84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35ea7c` | **CALL** | `` | `(ram, 0x321f10, 8), (ram, 0x996058, 8)` | Direct function call |
| 8 | `0x35ea7c` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35ea7c` | **INDIRECT** | `(ram, 0x99604c, 4)` | `(ram, 0x99604c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35ea80` | **COPY** | `(ram, 0x996058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x35ea84` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x35ea84` | **MULTIEQUAL** | `(ram, 0x99604c, 4)` | `(ram, 0x99604c, 4), (ram, 0x99604c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x35ea88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x35ea90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x35ea90` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 16 | `0x35ea90` | **COPY** | `(ram, 0x99604c, 4)` | `(ram, 0x99604c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ea40 | — |
| block_1 | BlockNode | B1 | 0x35ea7c | — |
| block_2 | BlockNode | B2 | 0x35ea84 | — |
| stmt_0 | StmtNode | assignment | 0x35ea60 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99604c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | call | 0x35ea6c | 1 |
| expr_3 | ExprNode | None (ram, 0x324730, 8), (unique, 0x10000017, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35ea6c | 2 |
| expr_5 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35ea6c | 3 |
| expr_7 | ExprNode | (ram, 0x99604c, 4) (unique, 0x78c00, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35ea6c | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x9521f0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35ea78 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0x996058, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35ea78 | 6 |
| expr_13 | ExprNode | None (ram, 0x35ea84, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x35ea7c | 7 |
| expr_15 | ExprNode | None (ram, 0x321f10, 8), (ram, 0x996058, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35ea7c | 8 |
| expr_17 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35ea7c | 9 |
| expr_19 | ExprNode | (ram, 0x99604c, 4) (ram, 0x99604c, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35ea80 | 10 |
| expr_21 | ExprNode | (ram, 0x996058, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35ea84 | 11 |
| expr_23 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35ea84 | 12 |
| expr_25 | ExprNode | (ram, 0x99604c, 4) (ram, 0x99604c, 4), (ram, 0x99604c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35ea88 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x35ea90 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35ea90 | 15 |
| expr_31 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35ea90 | 16 |
| expr_33 | ExprNode | (ram, 0x99604c, 4) (ram, 0x99604c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ea60 | (unique, 0x78c00, 4) = (ram, 0x99604c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99604c, 4), (const, 0xffffffff, 4) | exact |
| 1 | 0x35ea6c | (ram, 0x324730, 8)((unique, 0x10000017, 8)) |  | (ram, 0x324730, 8), (unique, 0x10000017, 8) | inferred |
| 2 | 0x35ea6c | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x22, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x22, 4) | inferred |
| 3 | 0x35ea6c | (ram, 0x99604c, 4) = indirect((unique, 0x78c00, 4), (const, 0x22, 4)) | (ram, 0x99604c, 4) | (unique, 0x78c00, 4), (const, 0x22, 4) | inferred |
| 4 | 0x35ea6c | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x9521f0, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x9521f0, 8) | inferred |
| 5 | 0x35ea78 | (unique, 0x31600, 1) = int_notequal((ram, 0x996058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x996058, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35ea78 | if ((unique, 0x31600, 1)) goto (ram, 0x35ea84, 1) |  | (ram, 0x35ea84, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x35ea7c | (ram, 0x321f10, 8)((ram, 0x996058, 8)) |  | (ram, 0x321f10, 8), (ram, 0x996058, 8) | inferred |
| 8 | 0x35ea7c | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x29, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x29, 4) | inferred |
| 9 | 0x35ea7c | (ram, 0x99604c, 4) = indirect((ram, 0x99604c, 4), (const, 0x29, 4)) | (ram, 0x99604c, 4) | (ram, 0x99604c, 4), (const, 0x29, 4) | inferred |
| 10 | 0x35ea80 | (ram, 0x996058, 8) = copy((const, 0x0, 8)) | (ram, 0x996058, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x35ea84 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 12 | 0x35ea84 | (ram, 0x99604c, 4) = phi((ram, 0x99604c, 4), (ram, 0x99604c, 4)) | (ram, 0x99604c, 4) | (ram, 0x99604c, 4), (ram, 0x99604c, 4) | inferred |
| 13 | 0x35ea88 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x35ea90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x35ea90 | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 16 | 0x35ea90 | (ram, 0x99604c, 4) = copy((ram, 0x99604c, 4)) | (ram, 0x99604c, 4) | (ram, 0x99604c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35ea40\n0x35ea78"]
    BB1["Block 1\n0x35ea7c\n0x35ea80"]
    BB2["Block 2\n0x35ea84\n0x35ea90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ea40 | 0x35ea78 | 0 | 2 |
| 1 | 0x35ea7c | 0x35ea80 | 1 | 1 |
| 2 | 0x35ea84 | 0x35ea90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35ea40\n0x35ea7b"]
    BB1["Block 1\n0x35ea7c\n0x35ea83"]
    BB2["Block 2\n0x35ea84\n0x35ea93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ea40 | 0x35ea7b | 15 |
| 1 | 0x35ea7c | 0x35ea83 | 2 |
| 2 | 0x35ea84 | 0x35ea93 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324730, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UVAnimClose["UVAnimClose"]
    RtDictSchemaDestruct_callee["RtDictSchemaDestruct"]
    UVAnimClose -->|"call"| RtDictSchemaDestruct_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    UVAnimClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtDictSchemaDestruct` | `—` | `0x324730` | `0x35ea6c` | No | Yes | RtDictSchemaDestruct |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x35ea7c` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868140` | — | — | INDIRECTION | No | Yes |
| `0x88cf70` | — | — | DATA | No | Yes |
| `0x35e930` | RpUVAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | UVAnimClose | — | WRITE | Yes | Yes |
