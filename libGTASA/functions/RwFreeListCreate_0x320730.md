# Function: `RwFreeListCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320730` |
| **Signature** | `RwFreeList * RwFreeListCreate(RwInt32 entrySize, RwInt32 entriesPerBlock, RwInt32 alignment)` |
| **Return Type** | `RwFreeList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320730` .. `0x32073f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320730
 * Signature: RwFreeList * RwFreeListCreate(RwInt32 entrySize, RwInt32 entriesPerBlock, RwInt32 alignment)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreate @ 0x37f2cc | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwFreeList * | RwFreeList
 */

RwFreeList * RwFreeListCreate(RwInt32 entrySize,RwInt32 entriesPerBlock,RwInt32 alignment)

{
  RwFreeList *pRVar1;
  
  pRVar1 = RwFreeListCreate(entrySize,entriesPerBlock,alignment);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32073c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37f2cc, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32073c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entrySize | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| entriesPerBlock | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| alignment | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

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
| block_0 | BlockNode | B0 | 0x320730 | — |
| stmt_0 | StmtNode | call | 0x32073c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37f2cc, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32073c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32073c | (register, 0x4000, 8) = (ram, 0x37f2cc, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x37f2cc, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32073c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320730\n0x32073c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320730 | 0x32073c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320730\n0x32073f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320730 | 0x32073f | 4 |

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
| call_arg | callee: (ram, 0x37f2cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFreeListCreate["RwFreeListCreate"]
    _rwPalQuantInit_caller["_rwPalQuantInit"]
    _rwPalQuantInit_caller --> RwFreeListCreate
    BuildMeshGenerateExhaustiveTriStrip_caller["BuildMeshGenerateExhaustiveTriStrip"]
    BuildMeshGenerateExhaustiveTriStrip_caller --> RwFreeListCreate
    _rpMeshOpen_caller["_rpMeshOpen"]
    _rpMeshOpen_caller --> RwFreeListCreate
    TriStripMeshGenerate_caller["TriStripMeshGenerate"]
    TriStripMeshGenerate_caller --> RwFreeListCreate
    TriStripBinEntryArrayCreate_caller["TriStripBinEntryArrayCreate"]
    TriStripBinEntryArrayCreate_caller --> RwFreeListCreate
    RwFreeListCreate_callee["RwFreeListCreate"]
    RwFreeListCreate -->|"call"| RwFreeListCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPalQuantInit` | `—` | `0x33cca4` |
| `BuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13fc` |
| `_rpMeshOpen` | `—` | `0x3bf734` |
| `TriStripMeshGenerate` | `—` | `0x3c03c4` |
| `TriStripBinEntryArrayCreate` | `—` | `0x3c4fac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreate` | `—` | `0x37f2cc` | `0x32073c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33cd88` | _rwPalQuantInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf764` | _rpMeshOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c0600` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c500c` | TriStripBinEntryArrayCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5024` | TriStripBinEntryArrayCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1638` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwFreeListCreate | — | DATA | Yes | Yes |
