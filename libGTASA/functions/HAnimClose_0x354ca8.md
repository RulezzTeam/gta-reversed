# Function: `HAnimClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354ca8` |
| **Signature** | `void * HAnimClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x354ca8` .. `0x354ce3` |

## Function Metadata

**Comment:**

rphanim.cpp:399
DWARF DIE: 6e43f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354ca8
 * Signature: void * HAnimClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rphanim.cpp:399
   DWARF DIE: 6e43f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * HAnimClose(void *instance,RwInt32 offset,RwInt32 size)

{
  if (RpHAnimAtomicGlobals.HAnimFreeList != (RwFreeList *)0x0) {
    RwFreeListDestroy(RpHAnimAtomicGlobals.HAnimFreeList);
    RpHAnimAtomicGlobals.HAnimFreeList = (RwFreeList *)0x0;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354cc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9944b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x354cc4` | **CBRANCH** | `` | `(ram, 0x354cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x354ccc` | **CALL** | `` | `(ram, 0x321f10, 8), (ram, 0x9944b8, 8)` | Direct function call |
| 3 | `0x354ccc` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x354cd0` | **COPY** | `(ram, 0x9944b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x354cd4` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x354cd8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x354ce0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x354ce0` | **COPY** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |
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

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354ca8 | — |
| block_1 | BlockNode | B1 | 0x354cc8 | — |
| block_2 | BlockNode | B2 | 0x354cd4 | — |
| stmt_0 | StmtNode | assignment | 0x354cc4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9944b8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x354cc4 | 1 |
| expr_3 | ExprNode | None (ram, 0x354cd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x354ccc | 2 |
| expr_5 | ExprNode | None (ram, 0x321f10, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x354ccc | 3 |
| expr_7 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x354cd0 | 4 |
| expr_9 | ExprNode | (ram, 0x9944b8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x354cd4 | 5 |
| expr_11 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x354cd8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x354ce0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x354ce0 | 8 |
| expr_17 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354cc4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9944b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9944b8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x354cc4 | if ((unique, 0x31600, 1)) goto (ram, 0x354cd4, 1) |  | (ram, 0x354cd4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x354ccc | (ram, 0x321f10, 8)((ram, 0x9944b8, 8)) |  | (ram, 0x321f10, 8), (ram, 0x9944b8, 8) | inferred |
| 3 | 0x354ccc | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x1d, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x1d, 4) | inferred |
| 4 | 0x354cd0 | (ram, 0x9944b8, 8) = copy((const, 0x0, 8)) | (ram, 0x9944b8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x354cd4 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 6 | 0x354cd8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x354ce0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x354ce0 | (ram, 0x9944b8, 8) = copy((ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x354ca8\n0x354cc4"]
    BB1["Block 1\n0x354cc8\n0x354cd0"]
    BB2["Block 2\n0x354cd4\n0x354ce0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354ca8 | 0x354cc4 | 0 | 2 |
| 1 | 0x354cc8 | 0x354cd0 | 1 | 1 |
| 2 | 0x354cd4 | 0x354ce0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x354ca8\n0x354cc7"]
    BB1["Block 1\n0x354cc8\n0x354cd3"]
    BB2["Block 2\n0x354cd4\n0x354ce3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354ca8 | 0x354cc7 | 8 |
| 1 | 0x354cc8 | 0x354cd3 | 3 |
| 2 | 0x354cd4 | 0x354ce3 | 4 |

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
    HAnimClose["HAnimClose"]
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    HAnimClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x354ccc` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867a10` | — | — | INDIRECTION | No | Yes |
| `0x88b3d8` | — | — | DATA | No | Yes |
| `0x354b44` | RpHAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | HAnimClose | — | WRITE | Yes | Yes |
