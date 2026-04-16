# Function: `RxHeapRealloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323bb0` |
| **Signature** | `void * RxHeapRealloc(RxHeap * heap, void * block, RwUInt32 newSize, RwBool allowCopy)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323bb0` .. `0x323bbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323bb0
 * Signature: void * RxHeapRealloc(RxHeap * heap, void * block, RwUInt32 newSize, RwBool allowCopy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapRealloc @ 0x37ba5c | (global)
 * TYPE: RxHeap * | RxHeap
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

void * RxHeapRealloc(RxHeap *heap,void *block,RwUInt32 newSize,RwBool allowCopy)

{
  void *pvVar1;
  
  pvVar1 = RxHeapRealloc(heap,block,newSize,allowCopy);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37ba5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x323bbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| newSize | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| allowCopy | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heap | RxHeap * | 1 |
| block | void * | 1 |
| newSize | typedef RwUInt32 dword | 1 |
| allowCopy | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| heap | RxHeap * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323bb0 | — |
| stmt_0 | StmtNode | call | 0x323bbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37ba5c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323bbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323bbc | (register, 0x4000, 8) = (ram, 0x37ba5c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x37ba5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323bbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323bb0\n0x323bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323bb0 | 0x323bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323bb0\n0x323bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323bb0 | 0x323bbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heap | RxHeap * |
| parameter | block | void * |
| parameter | newSize | typedef RwUInt32 dword |
| parameter | allowCopy | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37ba5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxHeapRealloc["RxHeapRealloc"]
    RxClusterResizeData_caller["RxClusterResizeData"]
    RxClusterResizeData_caller --> RxHeapRealloc
    RxHeapRealloc_callee["RxHeapRealloc"]
    RxHeapRealloc -->|"call"| RxHeapRealloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxClusterResizeData` | `—` | `0x377a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapRealloc` | `—` | `0x37ba5c` | `0x323bbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x377a64` | RxClusterResizeData | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RxHeapRealloc | — | DATA | Yes | Yes |
