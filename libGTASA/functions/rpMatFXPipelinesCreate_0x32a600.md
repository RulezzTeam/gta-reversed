# Function: `_rpMatFXPipelinesCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a600` |
| **Signature** | `RwBool _rpMatFXPipelinesCreate(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a600` .. `0x32a60f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a600
 * Signature: RwBool _rpMatFXPipelinesCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXPipelinesCreate @ 0x3570b4 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwBool _rpMatFXPipelinesCreate(void)

{
  RwBool RVar1;
  
  RVar1 = _rpMatFXPipelinesCreate();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a60c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3570b4, 8)` | Direct function call |
| 1 | `0x32a60c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32a600 | — |
| stmt_0 | StmtNode | call | 0x32a60c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3570b4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a60c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a60c | (register, 0x4000, 4) = (ram, 0x3570b4, 8)() | (register, 0x4000, 4) | (ram, 0x3570b4, 8) | inferred |
| 1 | 0x32a60c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a600\n0x32a60c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a600 | 0x32a60c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a600\n0x32a60f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a600 | 0x32a60f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3570b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXPipelinesCreate["_rpMatFXPipelinesCreate"]
    MatFXOpen_caller["MatFXOpen"]
    MatFXOpen_caller --> _rpMatFXPipelinesCreate
    _rpMatFXPipelinesCreate_callee["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate -->|"call"| _rpMatFXPipelinesCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MatFXOpen` | `—` | `0x359d3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXPipelinesCreate` | `—` | `0x3570b4` | `0x32a60c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x359d94` | MatFXOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rpMatFXPipelinesCreate | — | DATA | Yes | Yes |
