# Function: `RxHeapAlloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3223c0` |
| **Signature** | `void * RxHeapAlloc(RxHeap * heap, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3223c0` .. `0x3223cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3223c0
 * Signature: void * RxHeapAlloc(RxHeap * heap, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapAlloc @ 0x37b74c | (global)
 * TYPE: RxHeap * | RxHeap
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 */

void * RxHeapAlloc(RxHeap *heap,RwUInt32 size)

{
  void *pvVar1;
  
  pvVar1 = RxHeapAlloc(heap,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3223cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37b74c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3223cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| heap | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heap | RxHeap * | 1 |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| heap | RxHeap * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3223c0 | — |
| stmt_0 | StmtNode | call | 0x3223cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37b74c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3223cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3223cc | (register, 0x4000, 8) = (ram, 0x37b74c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x37b74c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3223cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3223c0\n0x3223cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3223c0 | 0x3223cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3223c0\n0x3223cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3223c0 | 0x3223cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heap | RxHeap * |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37b74c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxHeapAlloc["RxHeapAlloc"]
    RwIm3DRenderLine_caller["RwIm3DRenderLine"]
    RwIm3DRenderLine_caller --> RxHeapAlloc
    RwIm3DRenderTriangle_caller["RwIm3DRenderTriangle"]
    RwIm3DRenderTriangle_caller --> RxHeapAlloc
    RxClusterLockWrite_caller["RxClusterLockWrite"]
    RxClusterLockWrite_caller --> RxHeapAlloc
    RxClusterInitializeData_caller["RxClusterInitializeData"]
    RxClusterInitializeData_caller --> RxHeapAlloc
    RxHeapAlloc_callee["RxHeapAlloc"]
    RxHeapAlloc -->|"call"| RxHeapAlloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DRenderLine` | `—` | `0x376238` |
| `RwIm3DRenderTriangle` | `—` | `0x37613c` |
| `RxClusterLockWrite` | `—` | `0x377ae4` |
| `RxClusterInitializeData` | `—` | `0x3779ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapAlloc` | `—` | `0x37b74c` | `0x3223cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3761bc` | RwIm3DRenderTriangle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3762b0` | RwIm3DRenderLine | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377a00` | RxClusterInitializeData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377b94` | RxClusterLockWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RxHeapAlloc | — | DATA | Yes | Yes |
