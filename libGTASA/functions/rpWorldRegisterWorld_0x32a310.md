# Function: `_rpWorldRegisterWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a310` |
| **Signature** | `void _rpWorldRegisterWorld(RpWorld * world, RwUInt32 memorySize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a310` .. `0x32a31f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a310
 * Signature: void _rpWorldRegisterWorld(RpWorld * world, RwUInt32 memorySize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpWorldRegisterWorld @ 0x3c5d5c | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

void _rpWorldRegisterWorld(RpWorld *world,RwUInt32 memorySize)

{
  _rpWorldRegisterWorld(world,memorySize);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a31c` | **CALL** | `` | `(ram, 0x3c5d5c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32a31c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| memorySize | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| memorySize | typedef RwUInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a310 | — |
| stmt_0 | StmtNode | call | 0x32a31c | 0 |
| expr_1 | ExprNode | None (ram, 0x3c5d5c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a31c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a31c | (ram, 0x3c5d5c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3c5d5c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32a31c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a310\n0x32a31c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a310 | 0x32a31c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a310\n0x32a31f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a310 | 0x32a31f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | memorySize | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c5d5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpWorldRegisterWorld["_rpWorldRegisterWorld"]
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> _rpWorldRegisterWorld
    _rpWorldRegisterWorld_callee["_rpWorldRegisterWorld"]
    _rpWorldRegisterWorld -->|"call"| _rpWorldRegisterWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpWorldRegisterWorld` | `—` | `0x3c5d5c` | `0x32a31c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b8d50` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rpWorldRegisterWorld | — | DATA | Yes | Yes |
