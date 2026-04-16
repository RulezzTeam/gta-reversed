# Function: `AnimOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387d80` |
| **Signature** | `void * AnimOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x387d80` .. `0x387dd7` |

## Function Metadata

**Comment:**

rtanim.cpp:145
DWARF DIE: 15a8d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387d80
 * Signature: void * AnimOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rtanim.cpp:145
   DWARF DIE: 15a8d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * AnimOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  void *pvVar1;
  
  RtAnimAnimationFreeList =
       RwFreeListCreateAndPreallocateSpace
                 (0x28,_rtAnimAnimationFreeListBlockSize,4,_rtAnimAnimationFreeListPreallocBlocks,
                  &RtAnimAnimationFreeListSpace);
  pvVar1 = (void *)0x0;
  if (RtAnimAnimationFreeList != (RwFreeList *)0x0) {
    pvVar1 = instance;
  }
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387db0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x28, 4), (ram, 0x95ac74, 4), (const, 0x4...` | Direct function call |
| 1 | `0x387db0` | **INDIRECT** | `(ram, 0x95ac74, 4)` | `(ram, 0x95ac74, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x387db0` | **INDIRECT** | `(ram, 0x95ac78, 4)` | `(ram, 0x95ac78, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x387db0` | **INDIRECT** | `(ram, 0x99aa90, 8)` | `(ram, 0x99aa90, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x387db0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x99aa98, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x387dc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x387dc4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x387dc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x387dc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000001a, 8), (unique, 0x10000022, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x387dc4` | **COPY** | `(unique, 0x1000001a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10 | `0x387dc4` | **COPY** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x387dc8` | **COPY** | `(ram, 0x99aa90, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x387dcc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 13 | `0x387dd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x387dd4` | **COPY** | `(ram, 0x95ac74, 4)` | `(ram, 0x95ac74, 4)` | Direct copy/assignment of a value |
| 15 | `0x387dd4` | **COPY** | `(ram, 0x95ac78, 4)` | `(ram, 0x95ac78, 4)` | Direct copy/assignment of a value |
| 16 | `0x387dd4` | **COPY** | `(ram, 0x99aa90, 8)` | `(ram, 0x99aa90, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x3b500, 8) | ? | — | 58 | 68 | 10 |
| pvVar1 | (unique, 0x1000001a, 8) | ? | — | 68 | 106 | 38 |
| pvVar1 | (unique, 0x10000022, 8) | ? | — | 68 | 107 | 39 |
| instance | (register, 0x4000, 8) | ? | — | 107 | 107 | 0 |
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

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar1 | (unique, 0x3b500, 8) | 0x387dc4 | COPY@0x387dcc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387d80 | — |
| block_1 | BlockNode | B1 | 0x387dc4 | — |
| block_2 | BlockNode | B2 | 0x387dc4 | — |
| stmt_0 | StmtNode | call | 0x387db0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x28, 4), (ram, 0x95ac74, 4... | — | — |
| stmt_2 | StmtNode | assignment | 0x387db0 | 1 |
| expr_3 | ExprNode | (ram, 0x95ac74, 4) (ram, 0x95ac74, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x387db0 | 2 |
| expr_5 | ExprNode | (ram, 0x95ac78, 4) (ram, 0x95ac78, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x387db0 | 3 |
| expr_7 | ExprNode | (ram, 0x99aa90, 8) (ram, 0x99aa90, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x387db0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x99aa98, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x387dc0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x387dc4 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x387dc4 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x387dc4 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x387dc4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x387dc4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x387dc8 | 11 |
| expr_23 | ExprNode | (ram, 0x99aa90, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x387dcc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_26 | StmtNode | return | 0x387dd4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x387dd4 | 14 |
| expr_29 | ExprNode | (ram, 0x95ac74, 4) (ram, 0x95ac74, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x387dd4 | 15 |
| expr_31 | ExprNode | (ram, 0x95ac78, 4) (ram, 0x95ac78, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x387dd4 | 16 |
| expr_33 | ExprNode | (ram, 0x99aa90, 8) (ram, 0x99aa90, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387db0 | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x28, 4), (ram, 0x95ac74, 4), (const, 0x4, 4), (ram, 0x95ac78, 4), (unique, 0x10000012, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x28, 4), (ram, 0x95ac74, 4), (const, 0... | inferred |
| 1 | 0x387db0 | (ram, 0x95ac74, 4) = indirect((ram, 0x95ac74, 4), (const, 0x1f, 4)) | (ram, 0x95ac74, 4) | (ram, 0x95ac74, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x387db0 | (ram, 0x95ac78, 4) = indirect((ram, 0x95ac78, 4), (const, 0x1f, 4)) | (ram, 0x95ac78, 4) | (ram, 0x95ac78, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x387db0 | (ram, 0x99aa90, 8) = indirect((ram, 0x99aa90, 8), (const, 0x1f, 4)) | (ram, 0x99aa90, 8) | (ram, 0x99aa90, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x387db0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x99aa98, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x99aa98, 8) | inferred |
| 5 | 0x387dc0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x387dc4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x387dc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x387dc4 | (unique, 0x3b500, 8) = phi((unique, 0x1000001a, 8), (unique, 0x10000022, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | inferred |
| 9 | 0x387dc4 | (unique, 0x1000001a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000001a, 8) | (unique, 0x3b500, 8) | inferred |
| 10 | 0x387dc4 | (unique, 0x10000022, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x387dc8 | (ram, 0x99aa90, 8) = copy((register, 0x4000, 8)) | (ram, 0x99aa90, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x387dcc | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 13 | 0x387dd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x387dd4 | (ram, 0x95ac74, 4) = copy((ram, 0x95ac74, 4)) | (ram, 0x95ac74, 4) | (ram, 0x95ac74, 4) | inferred |
| 15 | 0x387dd4 | (ram, 0x95ac78, 4) = copy((ram, 0x95ac78, 4)) | (ram, 0x95ac78, 4) | (ram, 0x95ac78, 4) | inferred |
| 16 | 0x387dd4 | (ram, 0x99aa90, 8) = copy((ram, 0x99aa90, 8)) | (ram, 0x99aa90, 8) | (ram, 0x99aa90, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x387d80\n0x387dc4"]
    BB1["Block 1\n0x387dc4\n0x387dc4"]
    BB2["Block 2\n0x387dc4\n0x387dd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387d80 | 0x387dc4 | 0 | 2 |
| 1 | 0x387dc4 | 0x387dc4 | 1 | 1 |
| 2 | 0x387dc4 | 0x387dd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x387d80\n0x387dd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387d80 | 0x387dd7 | 22 |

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
| call_arg | callee: (ram, 0x322520, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AnimOpen["AnimOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    AnimOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x387db0` | No | Yes | RwFreeListCreateAndPreallocateSpace |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869980` | — | — | INDIRECTION | No | Yes |
| `0x892f38` | — | — | DATA | No | Yes |
| `0x387d5c` | RtAnimInitialize | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AnimOpen | — | WRITE | Yes | Yes |
