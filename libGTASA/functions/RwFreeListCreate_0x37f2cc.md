# Function: `RwFreeListCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f2cc` |
| **Signature** | `RwFreeList * RwFreeListCreate(RwInt32 entrySize, RwInt32 entriesPerBlock, RwInt32 alignment)` |
| **Return Type** | `RwFreeList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x37f2cc` .. `0x37f2d7` |

## Function Metadata

**Comment:**

bamemory.cpp:407
DWARF DIE: 1322c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f2cc
 * Signature: RwFreeList * RwFreeListCreate(RwInt32 entrySize, RwInt32 entriesPerBlock, RwInt32 alignment)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FreeListCreate @ 0x37f2d8 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwFreeList * | RwFreeList
 */

/* bamemory.cpp:407
   DWARF DIE: 1322c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwFreeList * RwFreeListCreate(RwInt32 entrySize,RwInt32 entriesPerBlock,RwInt32 alignment)

{
  RwFreeList *pRVar1;
  
  pRVar1 = FreeListCreate(entrySize,entriesPerBlock,alignment,1,(RwFreeList *)0x0);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f2d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37f2d8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x37f2d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entrySize | (register, 0x4000, 4) | ? | — | 2 | 2 | 0 |
| entriesPerBlock | (register, 0x4008, 4) | ? | — | 2 | 2 | 0 |
| alignment | (register, 0x4010, 4) | ? | — | 2 | 2 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 2 | 3 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entrySize | typedef RwInt32 sdword | 1 |
| entriesPerBlock | typedef RwInt32 sdword | 1 |
| alignment | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFreeList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f2cc | — |
| stmt_0 | StmtNode | call | 0x37f2d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37f2d8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x37f2d4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f2d4 | (register, 0x4000, 8) = (ram, 0x37f2d8, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x1, 4), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x37f2d8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x37f2d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37f2cc\n0x37f2d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f2cc | 0x37f2d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37f2cc\n0x37f2d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f2cc | 0x37f2d7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entrySize | typedef RwInt32 sdword |
| parameter | entriesPerBlock | typedef RwInt32 sdword |
| parameter | alignment | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37f2d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFreeListCreate["RwFreeListCreate"]
    RwFreeListCreate_caller["RwFreeListCreate"]
    RwFreeListCreate_caller --> RwFreeListCreate
    FreeListCreate_callee["FreeListCreate"]
    RwFreeListCreate -->|"call"| FreeListCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFreeListCreate` | `—` | `0x320730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeListCreate` | `—` | `0x37f2d8` | `0x37f2d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941448` | — | — | DATA | No | Yes |
| `0x32073c` | RwFreeListCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x8694c0` | — | — | INDIRECTION | No | Yes |
| `0x891c28` | — | — | DATA | No | Yes |
