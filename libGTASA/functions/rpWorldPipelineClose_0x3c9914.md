# Function: `_rpWorldPipelineClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c9914` |
| **Signature** | `void _rpWorldPipelineClose(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3c9914` .. `0x3c992b` |

## Function Metadata

**Comment:**

bapipew.cpp:1405
DWARF DIE: 1d5c3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c9914
 * Signature: void _rpWorldPipelineClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpDestroyPlatformWorldSectorPipelines @ 0x32b260 | (global)
 * CALLEE: _rpDestroyPlatformAtomicPipelines @ 0x325f80 | (global)
 * CALLEE: _rpDestroyPlatformMaterialPipelines @ 0x31f6e0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bapipew.cpp:1405
   DWARF DIE: 1d5c3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rpWorldPipelineClose(void)

{
  _rpDestroyPlatformWorldSectorPipelines();
  _rpDestroyPlatformAtomicPipelines();
  _rpDestroyPlatformMaterialPipelines();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c991c` | **CALL** | `` | `(ram, 0x32b260, 8)` | Direct function call |
| 1 | `0x3c9920` | **CALL** | `` | `(ram, 0x325f80, 8)` | Direct function call |
| 2 | `0x3c9928` | **CALL** | `` | `(ram, 0x31f6e0, 8)` | Direct function call |
| 3 | `0x3c9928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c9914 | — |
| stmt_0 | StmtNode | call | 0x3c991c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b260, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3c9920 | 1 |
| expr_3 | ExprNode | None (ram, 0x325f80, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3c9928 | 2 |
| expr_5 | ExprNode | None (ram, 0x31f6e0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x3c9928 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c991c | (ram, 0x32b260, 8)() |  | (ram, 0x32b260, 8) | inferred |
| 1 | 0x3c9920 | (ram, 0x325f80, 8)() |  | (ram, 0x325f80, 8) | inferred |
| 2 | 0x3c9928 | (ram, 0x31f6e0, 8)() |  | (ram, 0x31f6e0, 8) | inferred |
| 3 | 0x3c9928 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9914\n0x3c9928"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c9914 | 0x3c9928 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9914\n0x3c992b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c9914 | 0x3c992b | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b260, 8) |
| call_arg | callee: (ram, 0x325f80, 8) |
| call_arg | callee: (ram, 0x31f6e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpWorldPipelineClose["_rpWorldPipelineClose"]
    _rpWorldPipelineClose_caller["_rpWorldPipelineClose"]
    _rpWorldPipelineClose_caller --> _rpWorldPipelineClose
    _rpDestroyPlatformWorldSectorPipelines_callee["_rpDestroyPlatformWorldSectorPipelines"]
    _rpWorldPipelineClose -->|"call"| _rpDestroyPlatformWorldSectorPipelines_callee
    _rpDestroyPlatformAtomicPipelines_callee["_rpDestroyPlatformAtomicPipelines"]
    _rpWorldPipelineClose -->|"call"| _rpDestroyPlatformAtomicPipelines_callee
    _rpDestroyPlatformMaterialPipelines_callee["_rpDestroyPlatformMaterialPipelines"]
    _rpWorldPipelineClose -->|"call"| _rpDestroyPlatformMaterialPipelines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldPipelineClose` | `—` | `0x32ded0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpDestroyPlatformWorldSectorPipelines` | `—` | `0x32b260` | `0x3c991c` | No | Yes | _rpDestroyPlatformWorldSectorPipelines |
| `_rpDestroyPlatformAtomicPipelines` | `—` | `0x325f80` | `0x3c9920` | No | Yes | _rpDestroyPlatformAtomicPipelines |
| `_rpDestroyPlatformMaterialPipelines` | `—` | `0x31f6e0` | `0x3c9928` | No | Yes | _rpDestroyPlatformMaterialPipelines |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948018` | — | — | DATA | No | Yes |
| `0x32dedc` | _rpWorldPipelineClose | — | COMPUTED_CALL | Yes | Yes |
| `0x86b628` | — | — | INDIRECTION | No | Yes |
| `0x89a310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rpWorldPipelineClose | — | WRITE | Yes | Yes |
