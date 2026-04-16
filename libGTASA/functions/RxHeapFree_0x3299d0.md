# Function: `RxHeapFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3299d0` |
| **Signature** | `void RxHeapFree(RxHeap * heap, void * block)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3299d0` .. `0x3299df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3299d0
 * Signature: void RxHeapFree(RxHeap * heap, void * block)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapFree @ 0x37b4e0 | (global)
 * TYPE: RxHeap * | RxHeap
 * TYPE: void * | void
 */

void RxHeapFree(RxHeap *heap,void *block)

{
  RxHeapFree(heap,block);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3299dc` | **CALL** | `` | `(ram, 0x37b4e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3299dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| heap | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| block | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heap | RxHeap * | 1 |
| block | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3299d0 | — |
| stmt_0 | StmtNode | call | 0x3299dc | 0 |
| expr_1 | ExprNode | None (ram, 0x37b4e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3299dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3299dc | (ram, 0x37b4e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x37b4e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3299dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3299d0\n0x3299dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3299d0 | 0x3299dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3299d0\n0x3299df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3299d0 | 0x3299df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heap | RxHeap * |
| parameter | block | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37b4e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RxHeapFree["RxHeapFree"]
    RwIm3DRenderLine_caller["RwIm3DRenderLine"]
    RwIm3DRenderLine_caller --> RxHeapFree
    _rxPacketDestroy_caller["_rxPacketDestroy"]
    _rxPacketDestroy_caller --> RxHeapFree
    RxClusterDestroyData_caller["RxClusterDestroyData"]
    RxClusterDestroyData_caller --> RxHeapFree
    RwIm3DRenderTriangle_caller["RwIm3DRenderTriangle"]
    RwIm3DRenderTriangle_caller --> RxHeapFree
    _rxEmbeddedPacketBetweenNodes_caller["_rxEmbeddedPacketBetweenNodes"]
    _rxEmbeddedPacketBetweenNodes_caller --> RxHeapFree
    RxClusterSetData_caller["RxClusterSetData"]
    RxClusterSetData_caller --> RxHeapFree
    RxClusterSetExternalData_caller["RxClusterSetExternalData"]
    RxClusterSetExternalData_caller --> RxHeapFree
    RxClusterInitializeData_caller["RxClusterInitializeData"]
    RxClusterInitializeData_caller --> RxHeapFree
    _rxEmbeddedPacketBetweenPipelines_caller["_rxEmbeddedPacketBetweenPipelines"]
    _rxEmbeddedPacketBetweenPipelines_caller --> RxHeapFree
    RxHeapFree_callee["RxHeapFree"]
    RxHeapFree -->|"call"| RxHeapFree_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DRenderLine` | `—` | `0x376238` |
| `_rxPacketDestroy` | `—` | `0x37720c` |
| `RxClusterDestroyData` | `—` | `0x377a9c` |
| `RwIm3DRenderTriangle` | `—` | `0x37613c` |
| `_rxEmbeddedPacketBetweenNodes` | `—` | `0x37728c` |
| `RxClusterSetData` | `—` | `0x377930` |
| `RxClusterSetExternalData` | `—` | `0x3778b4` |
| `RxClusterInitializeData` | `—` | `0x3779ac` |
| `_rxEmbeddedPacketBetweenPipelines` | `—` | `0x377068` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapFree` | `—` | `0x37b4e0` | `0x3299dc` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3771ac` | _rxEmbeddedPacketBetweenPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3761f4` | RwIm3DRenderTriangle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3762e0` | RwIm3DRenderLine | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37725c` | _rxPacketDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377354` | _rxEmbeddedPacketBetweenNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3778fc` | RxClusterSetExternalData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377978` | RxClusterSetData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3779ec` | RxClusterInitializeData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377ac4` | RxClusterDestroyData | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RxHeapFree | — | DATA | Yes | Yes |
