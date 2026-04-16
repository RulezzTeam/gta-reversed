# Function: `RpHAnimHierarchyDetachFrameIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x355b54` |
| **Signature** | `RpHAnimHierarchy * RpHAnimHierarchyDetachFrameIndex(RpHAnimHierarchy * hierarchy, RwInt32 nodeIndex)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x355b54` .. `0x355b67` |

## Function Metadata

**Comment:**

rphanim.cpp:1442
DWARF DIE: 6eeca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x355b54
 * Signature: RpHAnimHierarchy * RpHAnimHierarchyDetachFrameIndex(RpHAnimHierarchy * hierarchy, RwInt32 nodeIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rphanim.cpp:1442
   DWARF DIE: 6eeca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpHAnimHierarchy * RpHAnimHierarchyDetachFrameIndex(RpHAnimHierarchy *hierarchy,RwInt32 nodeIndex)

{
  hierarchy->pNodeInfo[nodeIndex].pFrame = (RwFrame *)0x0;
  return hierarchy;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x355b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x355b5c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x355b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x355b60` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x355b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x355b64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hierarchy | (register, 0x4000, 8) | ? | — | 13 | 20 | 7 |
| nodeIndex | (register, 0x4008, 4) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | 1 |
| nodeIndex | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x355b54 | — |
| stmt_0 | StmtNode | load | 0x355b54 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x355b54 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x355b5c | 2 |
| expr_5 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | store | 0x355b60 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x355b60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x355b60 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | return | 0x355b64 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x355b54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x355b5c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x355b60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 4 | 0x355b60 | (unique, 0x10000010, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 5 | 0x355b60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | inferred |
| 6 | 0x355b64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x355b54\n0x355b64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x355b54 | 0x355b64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x355b54\n0x355b67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x355b54 | 0x355b67 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hierarchy | RpHAnimHierarchy * |
| parameter | nodeIndex | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867a90` | — | — | INDIRECTION | No | Yes |
| `0x88b600` | — | — | DATA | No | Yes |
