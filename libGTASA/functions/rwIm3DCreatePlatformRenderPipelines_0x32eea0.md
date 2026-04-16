# Function: `_rwIm3DCreatePlatformRenderPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eea0` |
| **Signature** | `RwBool _rwIm3DCreatePlatformRenderPipelines(rwIm3DRenderPipelines * globalPipes)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eea0` .. `0x32eeaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eea0
 * Signature: RwBool _rwIm3DCreatePlatformRenderPipelines(rwIm3DRenderPipelines * globalPipes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwIm3DCreatePlatformRenderPipelines @ 0x376990 | (global)
 * TYPE: rwIm3DRenderPipelines * | rwIm3DRenderPipelines
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool _rwIm3DCreatePlatformRenderPipelines(rwIm3DRenderPipelines *globalPipes)

{
  RwBool RVar1;
  
  RVar1 = _rwIm3DCreatePlatformRenderPipelines(globalPipes);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eeac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x376990, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32eeac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32eeac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| globalPipes | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| globalPipes | rwIm3DRenderPipelines * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eea0 | — |
| stmt_0 | StmtNode | call | 0x32eeac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x376990, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32eeac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32eeac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eeac | (register, 0x4000, 4) = (ram, 0x376990, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x376990, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32eeac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32eeac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eea0\n0x32eeac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eea0 | 0x32eeac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eea0\n0x32eeaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eea0 | 0x32eeaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | globalPipes | rwIm3DRenderPipelines * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x376990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwIm3DCreatePlatformRenderPipelines["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DOpen_caller["_rwIm3DOpen"]
    _rwIm3DOpen_caller --> _rwIm3DCreatePlatformRenderPipelines
    _rwIm3DCreatePlatformRenderPipelines_callee["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| _rwIm3DCreatePlatformRenderPipelines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DOpen` | `—` | `0x3767d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwIm3DCreatePlatformRenderPipelines` | `—` | `0x376990` | `0x32eeac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x376850` | _rwIm3DOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwIm3DCreatePlatformRenderPipelines | — | DATA | Yes | Yes |
