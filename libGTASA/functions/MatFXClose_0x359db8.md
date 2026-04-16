# Function: `MatFXClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x359db8` |
| **Signature** | `void * MatFXClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x359db8` .. `0x359e0f` |

## Function Metadata

**Comment:**

rpmatfx.cpp:278
DWARF DIE: 8087c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x359db8
 * Signature: void * MatFXClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * CALLEE: _rpMatFXPipelinesDestroy @ 0x319960 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rpmatfx.cpp:278
   DWARF DIE: 8087c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * MatFXClose(void *instance,RwInt32 offset,RwInt32 size)

{
  MatFXInfo.Module.numInstances = MatFXInfo.Module.numInstances + -1;
  if (MatFXInfo.Module.numInstances == 0) {
    _rpMatFXPipelinesDestroy();
  }
  if (MatFXInfo.MaterialData != (RwFreeList *)0x0) {
    RwFreeListDestroy(MatFXInfo.MaterialData);
    MatFXInfo.MaterialData = (RwFreeList *)0x0;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359dd4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99474c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x359ddc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x359ddc` | **CBRANCH** | `` | `(ram, 0x359e00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x359de8` | **CALL** | `` | `(ram, 0x321f10, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 4 | `0x359de8` | **INDIRECT** | `(ram, 0x99474c, 4)` | `(unique, 0x10000018, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x359de8` | **INDIRECT** | `(ram, 0x994750, 8)` | `(unique, 0x1000001c, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x359dec` | **COPY** | `(ram, 0x994750, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x359df0` | **MULTIEQUAL** | `(ram, 0x99474c, 4)` | `(unique, 0x10000018, 4), (ram, 0x99474c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x359df0` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(unique, 0x1000001c, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x359df4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x359dfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x359dfc` | **COPY** | `(ram, 0x99474c, 4)` | `(ram, 0x99474c, 4)` | Direct copy/assignment of a value |
| 12 | `0x359dfc` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 13 | `0x359e00` | **CALL** | `` | `(ram, 0x319960, 8)` | Direct function call |
| 14 | `0x359e00` | **INDIRECT** | `(ram, 0x99474c, 4)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x359e00` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x359e08` | **INT_NOTEQUAL** | `(unique, 0x10000017, 1)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x359e08` | **CBRANCH** | `` | `(ram, 0x359de8, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 18 | `0x359e08` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(ram, 0x99474c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x359e08` | **MULTIEQUAL** | `(unique, 0x1000001c, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 47 | 47 | 0 |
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

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x359db8 | — |
| block_1 | BlockNode | B1 | 0x359e00 | — |
| block_2 | BlockNode | B2 | 0x359e08 | — |
| block_3 | BlockNode | B3 | 0x359de8 | — |
| block_4 | BlockNode | B4 | 0x359df0 | — |
| stmt_0 | StmtNode | assignment | 0x359dd4 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99474c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x359ddc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x359ddc | 2 |
| expr_5 | ExprNode | None (ram, 0x359e00, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x359de8 | 3 |
| expr_7 | ExprNode | None (ram, 0x321f10, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x359de8 | 4 |
| expr_9 | ExprNode | (ram, 0x99474c, 4) (unique, 0x10000018, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x359de8 | 5 |
| expr_11 | ExprNode | (ram, 0x994750, 8) (unique, 0x1000001c, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x359dec | 6 |
| expr_13 | ExprNode | (ram, 0x994750, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x359df0 | 7 |
| expr_15 | ExprNode | (ram, 0x99474c, 4) (unique, 0x10000018, 4), (ram, 0x99474c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x359df0 | 8 |
| expr_17 | ExprNode | (ram, 0x994750, 8) (unique, 0x1000001c, 8), (ram, 0x994750, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x359df4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x359dfc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x359dfc | 11 |
| expr_23 | ExprNode | (ram, 0x99474c, 4) (ram, 0x99474c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x359dfc | 12 |
| expr_25 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8) | — | — |
| stmt_26 | StmtNode | call | 0x359e00 | 13 |
| expr_27 | ExprNode | None (ram, 0x319960, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x359e00 | 14 |
| expr_29 | ExprNode | (ram, 0x99474c, 4) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x359e00 | 15 |
| expr_31 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x359e08 | 16 |
| expr_33 | ExprNode | (unique, 0x10000017, 1) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x359e08 | 17 |
| expr_35 | ExprNode | None (ram, 0x359de8, 1), (unique, 0x10000017, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x359e08 | 18 |
| expr_37 | ExprNode | (unique, 0x10000018, 4) (ram, 0x99474c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x359e08 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359dd4 | (unique, 0x78c00, 4) = (ram, 0x99474c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99474c, 4), (const, 0xffffffff, 4) | exact |
| 1 | 0x359ddc | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 2 | 0x359ddc | if ((unique, 0x31500, 1)) goto (ram, 0x359e00, 1) |  | (ram, 0x359e00, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x359de8 | (ram, 0x321f10, 8)((unique, 0x1000001c, 8)) |  | (ram, 0x321f10, 8), (unique, 0x1000001c, 8) | inferred |
| 4 | 0x359de8 | (ram, 0x99474c, 4) = indirect((unique, 0x10000018, 4), (const, 0x25, 4)) | (ram, 0x99474c, 4) | (unique, 0x10000018, 4), (const, 0x25, 4) | inferred |
| 5 | 0x359de8 | (ram, 0x994750, 8) = indirect((unique, 0x1000001c, 8), (const, 0x25, 4)) | (ram, 0x994750, 8) | (unique, 0x1000001c, 8), (const, 0x25, 4) | inferred |
| 6 | 0x359dec | (ram, 0x994750, 8) = copy((const, 0x0, 8)) | (ram, 0x994750, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x359df0 | (ram, 0x99474c, 4) = phi((unique, 0x10000018, 4), (ram, 0x99474c, 4)) | (ram, 0x99474c, 4) | (unique, 0x10000018, 4), (ram, 0x99474c, 4) | inferred |
| 8 | 0x359df0 | (ram, 0x994750, 8) = phi((unique, 0x1000001c, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (unique, 0x1000001c, 8), (ram, 0x994750, 8) | inferred |
| 9 | 0x359df4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x359dfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x359dfc | (ram, 0x99474c, 4) = copy((ram, 0x99474c, 4)) | (ram, 0x99474c, 4) | (ram, 0x99474c, 4) | inferred |
| 12 | 0x359dfc | (ram, 0x994750, 8) = copy((ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8) | inferred |
| 13 | 0x359e00 | (ram, 0x319960, 8)() |  | (ram, 0x319960, 8) | inferred |
| 14 | 0x359e00 | (ram, 0x99474c, 4) = indirect((unique, 0x78c00, 4), (const, 0x3a, 4)) | (ram, 0x99474c, 4) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 15 | 0x359e00 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x3a, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x359e08 | (unique, 0x10000017, 1) = int_notequal((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000017, 1) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x359e08 | if ((unique, 0x10000017, 1)) goto (ram, 0x359de8, 1) |  | (ram, 0x359de8, 1), (unique, 0x10000017, 1) | inferred |
| 18 | 0x359e08 | (unique, 0x10000018, 4) = phi((ram, 0x99474c, 4), (unique, 0x78c00, 4)) | (unique, 0x10000018, 4) | (ram, 0x99474c, 4), (unique, 0x78c00, 4) | inferred |
| 19 | 0x359e08 | (unique, 0x1000001c, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (unique, 0x1000001c, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x359db8\n0x359ddc"]
    BB1["Block 1\n0x359e00\n0x359e08"]
    BB2["Block 2\n0x359e08\n0x359e08"]
    BB3["Block 3\n0x359de8\n0x359dec"]
    BB4["Block 4\n0x359df0\n0x359dfc"]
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
| 0 | 0x359db8 | 0x359ddc | 0 | 2 |
| 1 | 0x359e00 | 0x359e08 | 1 | 1 |
| 2 | 0x359e08 | 0x359e08 | 2 | 2 |
| 3 | 0x359de8 | 0x359dec | 1 | 1 |
| 4 | 0x359df0 | 0x359dfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x359db8\n0x359ddf"]
    BB1["Block 1\n0x359de0\n0x359de7"]
    BB2["Block 2\n0x359de8\n0x359def"]
    BB3["Block 3\n0x359df0\n0x359dff"]
    BB4["Block 4\n0x359e00\n0x359e0b"]
    BB5["Block 5\n0x359e0c\n0x359e0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x359db8 | 0x359ddf | 10 |
| 1 | 0x359de0 | 0x359de7 | 2 |
| 2 | 0x359de8 | 0x359def | 2 |
| 3 | 0x359df0 | 0x359dff | 4 |
| 4 | 0x359e00 | 0x359e0b | 3 |
| 5 | 0x359e0c | 0x359e0f | 1 |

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
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319960, 8) |

## Call Graph

```mermaid
flowchart LR
    MatFXClose["MatFXClose"]
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    MatFXClose -->|"call"| RwFreeListDestroy_callee
    _rpMatFXPipelinesDestroy_callee["_rpMatFXPipelinesDestroy"]
    MatFXClose -->|"call"| _rpMatFXPipelinesDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x359de8` | No | Yes | RwFreeListDestroy |
| `_rpMatFXPipelinesDestroy` | `—` | `0x319960` | `0x359e00` | No | Yes | _rpMatFXPipelinesDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867d48` | — | — | INDIRECTION | No | Yes |
| `0x88c0f8` | — | — | DATA | No | Yes |
| `0x359bd4` | RpMatFXPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MatFXClose | — | WRITE | Yes | Yes |
