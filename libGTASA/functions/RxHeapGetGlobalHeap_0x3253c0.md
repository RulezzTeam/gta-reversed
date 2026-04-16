# Function: `RxHeapGetGlobalHeap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3253c0` |
| **Signature** | `RxHeap * RxHeapGetGlobalHeap(void)` |
| **Return Type** | `RxHeap *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3253c0` .. `0x3253cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3253c0
 * Signature: RxHeap * RxHeapGetGlobalHeap(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapGetGlobalHeap @ 0x377864 | (global)
 * TYPE: RxHeap * | RxHeap
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RxHeap * RxHeapGetGlobalHeap(void)

{
  RxHeap *pRVar1;
  
  pRVar1 = RxHeapGetGlobalHeap();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3253cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x377864, 8)` | Direct function call |
| 1 | `0x3253cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxHeap * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3253c0 | — |
| stmt_0 | StmtNode | call | 0x3253cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x377864, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3253cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3253cc | (register, 0x4000, 8) = (ram, 0x377864, 8)() | (register, 0x4000, 8) | (ram, 0x377864, 8) | inferred |
| 1 | 0x3253cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3253c0\n0x3253cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3253c0 | 0x3253cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3253c0\n0x3253cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3253c0 | 0x3253cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x377864, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxHeapGetGlobalHeap["RxHeapGetGlobalHeap"]
    RwIm3DRenderLine_caller["RwIm3DRenderLine"]
    RwIm3DRenderLine_caller --> RxHeapGetGlobalHeap
    RwIm3DRenderPrimitive_caller["RwIm3DRenderPrimitive"]
    RwIm3DRenderPrimitive_caller --> RxHeapGetGlobalHeap
    RwIm3DRenderTriangle_caller["RwIm3DRenderTriangle"]
    RwIm3DRenderTriangle_caller --> RxHeapGetGlobalHeap
    RxHeapGetGlobalHeap_callee["RxHeapGetGlobalHeap"]
    RxHeapGetGlobalHeap -->|"call"| RxHeapGetGlobalHeap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DRenderLine` | `—` | `0x376238` |
| `RwIm3DRenderPrimitive` | `—` | `0x375fd8` |
| `RwIm3DRenderTriangle` | `—` | `0x37613c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapGetGlobalHeap` | `—` | `0x377864` | `0x3253cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x376010` | RwIm3DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376180` | RwIm3DRenderTriangle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376258` | RwIm3DRenderLine | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RxHeapGetGlobalHeap | — | DATA | Yes | Yes |
