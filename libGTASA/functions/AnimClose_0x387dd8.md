# Function: `AnimClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387dd8` |
| **Signature** | `void * AnimClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x387dd8` .. `0x387e1b` |

## Function Metadata

**Comment:**

rtanim.cpp:170
DWARF DIE: 15a91e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387dd8
 * Signature: void * AnimClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rtanim.cpp:170
   DWARF DIE: 15a91e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * AnimClose(void *instance,RwInt32 offset,RwInt32 size)

{
  RtAnimInterpolatorInfoBlockNumEntries = 0;
  if (RtAnimAnimationFreeList != (RwFreeList *)0x0) {
    RwFreeListDestroy(RtAnimAnimationFreeList);
    RtAnimAnimationFreeList = (RwFreeList *)0x0;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387dfc` | **COPY** | `(ram, 0x99aad0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x387e00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99aa90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x387e00` | **CBRANCH** | `` | `(ram, 0x387e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x387e04` | **CALL** | `` | `(ram, 0x321f10, 8), (ram, 0x99aa90, 8)` | Direct function call |
| 4 | `0x387e04` | **INDIRECT** | `(ram, 0x99aa90, 8)` | `(ram, 0x99aa90, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x387e04` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x387e08` | **COPY** | `(ram, 0x99aa90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x387e0c` | **MULTIEQUAL** | `(ram, 0x99aa90, 8)` | `(ram, 0x99aa90, 8), (ram, 0x99aa90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x387e0c` | **MULTIEQUAL** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (ram, 0x99aad0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x387e10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x387e18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x387e18` | **COPY** | `(ram, 0x99aa90, 8)` | `(ram, 0x99aa90, 8)` | Direct copy/assignment of a value |
| 12 | `0x387e18` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |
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

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387dd8 | — |
| block_1 | BlockNode | B1 | 0x387e04 | — |
| block_2 | BlockNode | B2 | 0x387e0c | — |
| stmt_0 | StmtNode | assignment | 0x387dfc | 0 |
| expr_1 | ExprNode | (ram, 0x99aad0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x387e00 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x99aa90, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x387e00 | 2 |
| expr_5 | ExprNode | None (ram, 0x387e0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x387e04 | 3 |
| expr_7 | ExprNode | None (ram, 0x321f10, 8), (ram, 0x99aa90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x387e04 | 4 |
| expr_9 | ExprNode | (ram, 0x99aa90, 8) (ram, 0x99aa90, 8), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x387e04 | 5 |
| expr_11 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x387e08 | 6 |
| expr_13 | ExprNode | (ram, 0x99aa90, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x387e0c | 7 |
| expr_15 | ExprNode | (ram, 0x99aa90, 8) (ram, 0x99aa90, 8), (ram, 0x99aa90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x387e0c | 8 |
| expr_17 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (ram, 0x99aad0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x387e10 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x387e18 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x387e18 | 11 |
| expr_23 | ExprNode | (ram, 0x99aa90, 8) (ram, 0x99aa90, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x387e18 | 12 |
| expr_25 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387dfc | (ram, 0x99aad0, 4) = copy((const, 0x0, 4)) | (ram, 0x99aad0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x387e00 | (unique, 0x31600, 1) = int_notequal((ram, 0x99aa90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99aa90, 8), (const, 0x0, 8) | inferred |
| 2 | 0x387e00 | if ((unique, 0x31600, 1)) goto (ram, 0x387e0c, 1) |  | (ram, 0x387e0c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x387e04 | (ram, 0x321f10, 8)((ram, 0x99aa90, 8)) |  | (ram, 0x321f10, 8), (ram, 0x99aa90, 8) | inferred |
| 4 | 0x387e04 | (ram, 0x99aa90, 8) = indirect((ram, 0x99aa90, 8), (const, 0x22, 4)) | (ram, 0x99aa90, 8) | (ram, 0x99aa90, 8), (const, 0x22, 4) | inferred |
| 5 | 0x387e04 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x22, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x22, 4) | inferred |
| 6 | 0x387e08 | (ram, 0x99aa90, 8) = copy((const, 0x0, 8)) | (ram, 0x99aa90, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x387e0c | (ram, 0x99aa90, 8) = phi((ram, 0x99aa90, 8), (ram, 0x99aa90, 8)) | (ram, 0x99aa90, 8) | (ram, 0x99aa90, 8), (ram, 0x99aa90, 8) | inferred |
| 8 | 0x387e0c | (ram, 0x99aad0, 4) = phi((ram, 0x99aad0, 4), (ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (ram, 0x99aad0, 4) | inferred |
| 9 | 0x387e10 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x387e18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x387e18 | (ram, 0x99aa90, 8) = copy((ram, 0x99aa90, 8)) | (ram, 0x99aa90, 8) | (ram, 0x99aa90, 8) | inferred |
| 12 | 0x387e18 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x387dd8\n0x387e00"]
    BB1["Block 1\n0x387e04\n0x387e08"]
    BB2["Block 2\n0x387e0c\n0x387e18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387dd8 | 0x387e00 | 0 | 2 |
| 1 | 0x387e04 | 0x387e08 | 1 | 1 |
| 2 | 0x387e0c | 0x387e18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x387dd8\n0x387e03"]
    BB1["Block 1\n0x387e04\n0x387e0b"]
    BB2["Block 2\n0x387e0c\n0x387e1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387dd8 | 0x387e03 | 11 |
| 1 | 0x387e04 | 0x387e0b | 2 |
| 2 | 0x387e0c | 0x387e1b | 4 |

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
| call_arg | callee: (ram, 0x321f10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AnimClose["AnimClose"]
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    AnimClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x387e04` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869988` | — | — | INDIRECTION | No | Yes |
| `0x892f58` | — | — | DATA | No | Yes |
| `0x387d60` | RtAnimInitialize | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AnimClose | — | WRITE | Yes | Yes |
