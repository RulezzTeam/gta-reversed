# Function: `_rpCreatePlatformMaterialPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d2d0` |
| **Signature** | `RwBool _rpCreatePlatformMaterialPipelines(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d2d0` .. `0x32d2df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d2d0
 * Signature: RwBool _rpCreatePlatformMaterialPipelines(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpCreatePlatformMaterialPipelines @ 0x3cdb48 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwBool _rpCreatePlatformMaterialPipelines(void)

{
  RwBool RVar1;
  
  RVar1 = _rpCreatePlatformMaterialPipelines();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d2dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cdb48, 8)` | Direct function call |
| 1 | `0x32d2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d2d0 | — |
| stmt_0 | StmtNode | call | 0x32d2dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3cdb48, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d2dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d2dc | (register, 0x4000, 4) = (ram, 0x3cdb48, 8)() | (register, 0x4000, 4) | (ram, 0x3cdb48, 8) | inferred |
| 1 | 0x32d2dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2d0\n0x32d2dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d2d0 | 0x32d2dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2d0\n0x32d2df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d2d0 | 0x32d2df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cdb48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpCreatePlatformMaterialPipelines["_rpCreatePlatformMaterialPipelines"]
    _rpWorldPipelineOpen_caller["_rpWorldPipelineOpen"]
    _rpWorldPipelineOpen_caller --> _rpCreatePlatformMaterialPipelines
    _rpCreatePlatformMaterialPipelines_callee["_rpCreatePlatformMaterialPipelines"]
    _rpCreatePlatformMaterialPipelines -->|"call"| _rpCreatePlatformMaterialPipelines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldPipelineOpen` | `—` | `0x3c992c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpCreatePlatformMaterialPipelines` | `—` | `0x3cdb48` | `0x32d2dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c9934` | _rpWorldPipelineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | _rpCreatePlatformMaterialPipelines | — | DATA | Yes | Yes |
