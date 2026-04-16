# Function: `RxHeapCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c110` |
| **Signature** | `RxHeap * RxHeapCreate(RwUInt32 size)` |
| **Return Type** | `RxHeap *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c110` .. `0x31c11f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c110
 * Signature: RxHeap * RxHeapCreate(RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapCreate @ 0x37be3c | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxHeap * | RxHeap
 */

RxHeap * RxHeapCreate(RwUInt32 size)

{
  RxHeap *pRVar1;
  
  pRVar1 = RxHeapCreate(size);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c11c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37be3c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31c11c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxHeap * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c110 | — |
| stmt_0 | StmtNode | call | 0x31c11c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37be3c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c11c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c11c | (register, 0x4000, 8) = (ram, 0x37be3c, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x37be3c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31c11c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c110\n0x31c11c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c110 | 0x31c11c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c110\n0x31c11f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c110 | 0x31c11f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37be3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxHeapCreate["RxHeapCreate"]
    _rxPipelineOpen_caller["_rxPipelineOpen"]
    _rxPipelineOpen_caller --> RxHeapCreate
    RxHeapCreate_callee["RxHeapCreate"]
    RxHeapCreate -->|"call"| RxHeapCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxPipelineOpen` | `—` | `0x377450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapCreate` | `—` | `0x37be3c` | `0x31c11c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x377490` | _rxPipelineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RxHeapCreate | — | DATA | Yes | Yes |
