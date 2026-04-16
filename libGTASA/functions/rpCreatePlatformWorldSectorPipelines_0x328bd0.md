# Function: `_rpCreatePlatformWorldSectorPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328bd0` |
| **Signature** | `RwBool _rpCreatePlatformWorldSectorPipelines(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328bd0` .. `0x328bdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328bd0
 * Signature: RwBool _rpCreatePlatformWorldSectorPipelines(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpCreatePlatformWorldSectorPipelines @ 0x3cdb54 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwBool _rpCreatePlatformWorldSectorPipelines(void)

{
  RwBool RVar1;
  
  RVar1 = _rpCreatePlatformWorldSectorPipelines();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328bdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cdb54, 8)` | Direct function call |
| 1 | `0x328bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328bd0 | — |
| stmt_0 | StmtNode | call | 0x328bdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3cdb54, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328bdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328bdc | (register, 0x4000, 4) = (ram, 0x3cdb54, 8)() | (register, 0x4000, 4) | (ram, 0x3cdb54, 8) | inferred |
| 1 | 0x328bdc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328bd0\n0x328bdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328bd0 | 0x328bdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328bd0\n0x328bdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328bd0 | 0x328bdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cdb54, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpCreatePlatformWorldSectorPipelines["_rpCreatePlatformWorldSectorPipelines"]
    _rpWorldPipelineOpen_caller["_rpWorldPipelineOpen"]
    _rpWorldPipelineOpen_caller --> _rpCreatePlatformWorldSectorPipelines
    _rpCreatePlatformWorldSectorPipelines_callee["_rpCreatePlatformWorldSectorPipelines"]
    _rpCreatePlatformWorldSectorPipelines -->|"call"| _rpCreatePlatformWorldSectorPipelines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldPipelineOpen` | `—` | `0x3c992c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpCreatePlatformWorldSectorPipelines` | `—` | `0x3cdb54` | `0x328bdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c9944` | _rpWorldPipelineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | _rpCreatePlatformWorldSectorPipelines | — | DATA | Yes | Yes |
