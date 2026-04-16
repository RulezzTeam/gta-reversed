# Function: `RxPipelineExecute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330f40` |
| **Signature** | `RxPipeline * RxPipelineExecute(RxPipeline * pipeline, void * data, RwBool heapReset)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330f40` .. `0x330f4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330f40
 * Signature: RxPipeline * RxPipelineExecute(RxPipeline * pipeline, void * data, RwBool heapReset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineExecute @ 0x377d74 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RxPipeline * RxPipelineExecute(RxPipeline *pipeline,void *data,RwBool heapReset)

{
  RxPipeline *pRVar1;
  
  pRVar1 = RxPipelineExecute(pipeline,data,heapReset);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330f4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x377d74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x330f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| heapReset | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| data | void * | 1 |
| heapReset | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330f40 | — |
| stmt_0 | StmtNode | call | 0x330f4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x377d74, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x330f4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330f4c | (register, 0x4000, 8) = (ram, 0x377d74, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x377d74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x330f4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f40\n0x330f4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330f40 | 0x330f4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f40\n0x330f4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330f40 | 0x330f4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | data | void * |
| parameter | heapReset | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x377d74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxPipelineExecute["RxPipelineExecute"]
    RwIm3DRenderLine_caller["RwIm3DRenderLine"]
    RwIm3DRenderLine_caller --> RxPipelineExecute
    RwIm3DRenderPrimitive_caller["RwIm3DRenderPrimitive"]
    RwIm3DRenderPrimitive_caller --> RxPipelineExecute
    RwIm3DRenderTriangle_caller["RwIm3DRenderTriangle"]
    RwIm3DRenderTriangle_caller --> RxPipelineExecute
    AtomicDefaultRenderCallBack_caller["AtomicDefaultRenderCallBack"]
    AtomicDefaultRenderCallBack_caller --> RxPipelineExecute
    RwIm3DTransform_caller["RwIm3DTransform"]
    RwIm3DTransform_caller --> RxPipelineExecute
    _rpSectorDefaultRenderCallBack_caller["_rpSectorDefaultRenderCallBack"]
    _rpSectorDefaultRenderCallBack_caller --> RxPipelineExecute
    RwIm3DRenderIndexedPrimitive_caller["RwIm3DRenderIndexedPrimitive"]
    RwIm3DRenderIndexedPrimitive_caller --> RxPipelineExecute
    RxPipelineExecute_callee["RxPipelineExecute"]
    RxPipelineExecute -->|"call"| RxPipelineExecute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DRenderLine` | `—` | `0x376238` |
| `RwIm3DRenderPrimitive` | `—` | `0x375fd8` |
| `RwIm3DRenderTriangle` | `—` | `0x37613c` |
| `AtomicDefaultRenderCallBack` | `—` | `0x3b9b08` |
| `RwIm3DTransform` | `—` | `0x375d54` |
| `_rpSectorDefaultRenderCallBack` | `—` | `0x3c5abc` |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x375e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineExecute` | `—` | `0x377d74` | `0x330f4c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x375e08` | RwIm3DTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5b10` | _rpSectorDefaultRenderCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375fb8` | RwIm3DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376114` | RwIm3DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3761e4` | RwIm3DRenderTriangle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3762d0` | RwIm3DRenderLine | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9b48` | AtomicDefaultRenderCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RxPipelineExecute | — | DATA | Yes | Yes |
