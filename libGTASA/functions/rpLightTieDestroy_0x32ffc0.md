# Function: `_rpLightTieDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ffc0` |
| **Signature** | `RwBool _rpLightTieDestroy(RpLightTie * tie)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ffc0` .. `0x32ffcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ffc0
 * Signature: RwBool _rpLightTieDestroy(RpLightTie * tie)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpLightTieDestroy @ 0x3c6ebc | (global)
 * TYPE: RpLightTie * | RpLightTie
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool _rpLightTieDestroy(RpLightTie *tie)

{
  RwBool RVar1;
  
  RVar1 = _rpLightTieDestroy(tie);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ffcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3c6ebc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ffcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ffcc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tie | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tie | RpLightTie * | 1 |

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
| block_0 | BlockNode | B0 | 0x32ffc0 | — |
| stmt_0 | StmtNode | call | 0x32ffcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3c6ebc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ffcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ffcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ffcc | (register, 0x4000, 4) = (ram, 0x3c6ebc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3c6ebc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ffcc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ffcc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ffc0\n0x32ffcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ffc0 | 0x32ffcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ffc0\n0x32ffcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ffc0 | 0x32ffcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tie | RpLightTie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c6ebc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpLightTieDestroy["_rpLightTieDestroy"]
    WorldSectorDestroyRecurse_caller["WorldSectorDestroyRecurse"]
    WorldSectorDestroyRecurse_caller --> _rpLightTieDestroy
    WorldSectorDeinstanceAll_caller["WorldSectorDeinstanceAll"]
    WorldSectorDeinstanceAll_caller --> _rpLightTieDestroy
    _rpLightTieDestroy_callee["_rpLightTieDestroy"]
    _rpLightTieDestroy -->|"call"| _rpLightTieDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WorldSectorDestroyRecurse` | `—` | `0x3c6484` |
| `WorldSectorDeinstanceAll` | `—` | `0x3c63a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpLightTieDestroy` | `—` | `0x3c6ebc` | `0x32ffcc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c6448` | WorldSectorDeinstanceAll | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6514` | WorldSectorDestroyRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rpLightTieDestroy | — | DATA | Yes | Yes |
