# Function: `RwImageSetGamma`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3219a0` |
| **Signature** | `RwBool RwImageSetGamma(RwReal gammaValue)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3219a0` .. `0x3219af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3219a0
 * Signature: RwBool RwImageSetGamma(RwReal gammaValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageSetGamma @ 0x3706f8 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RwBool RwImageSetGamma(RwReal gammaValue)

{
  RwBool RVar1;
  
  RVar1 = RwImageSetGamma(gammaValue);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3219ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3706f8, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3219ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3219ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| gammaValue | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| gammaValue | typedef RwReal float | 1 |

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
| block_0 | BlockNode | B0 | 0x3219a0 | — |
| stmt_0 | StmtNode | call | 0x3219ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3706f8, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3219ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3219ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3219ac | (register, 0x4000, 4) = (ram, 0x3706f8, 8)((register, 0x5000, 4)) | (register, 0x4000, 4) | (ram, 0x3706f8, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3219ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3219ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3219a0\n0x3219ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3219a0 | 0x3219ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3219a0\n0x3219af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3219a0 | 0x3219af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | gammaValue | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3706f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageSetGamma["RwImageSetGamma"]
    RwEngineStart_caller["RwEngineStart"]
    RwEngineStart_caller --> RwImageSetGamma
    RwImageSetGamma_callee["RwImageSetGamma"]
    RwImageSetGamma -->|"call"| RwImageSetGamma_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineStart` | `—` | `0x36edc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageSetGamma` | `—` | `0x3706f8` | `0x3219ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36ee1c` | RwEngineStart | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwImageSetGamma | — | DATA | Yes | Yes |
