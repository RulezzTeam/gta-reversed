# Function: `RtAnimInterpolatorAddAnimTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b050` |
| **Signature** | `RwBool RtAnimInterpolatorAddAnimTime(RtAnimInterpolator * interp, RwReal time)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b050` .. `0x31b05f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b050
 * Signature: RwBool RtAnimInterpolatorAddAnimTime(RtAnimInterpolator * interp, RwReal time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimInterpolatorAddAnimTime @ 0x3887b4 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RwBool RtAnimInterpolatorAddAnimTime(RtAnimInterpolator *interp,RwReal time)

{
  RwBool RVar1;
  
  RVar1 = RtAnimInterpolatorAddAnimTime(interp,time);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b05c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31b05c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31b05c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| interp | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| time | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| interp | RtAnimInterpolator * | 1 |
| time | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b050 | — |
| stmt_0 | StmtNode | call | 0x31b05c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b05c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b05c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b05c | (register, 0x4000, 4) = (ram, 0x3887b4, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 4) | (ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31b05c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31b05c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b050\n0x31b05c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b050 | 0x31b05c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b050\n0x31b05f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b050 | 0x31b05f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | interp | RtAnimInterpolator * |
| parameter | time | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3887b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorAddAnimTime["RtAnimInterpolatorAddAnimTime"]
    RpMaterialUVAnimAddAnimTime_caller["RpMaterialUVAnimAddAnimTime"]
    RpMaterialUVAnimAddAnimTime_caller --> RtAnimInterpolatorAddAnimTime
    RtAnimInterpolatorAddAnimTime_callee["RtAnimInterpolatorAddAnimTime"]
    RtAnimInterpolatorAddAnimTime -->|"call"| RtAnimInterpolatorAddAnimTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialUVAnimAddAnimTime` | `—` | `0x35f840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimInterpolatorAddAnimTime` | `—` | `0x3887b4` | `0x31b05c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35f874` | RpMaterialUVAnimAddAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f884` | RpMaterialUVAnimAddAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f894` | RpMaterialUVAnimAddAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f8a4` | RpMaterialUVAnimAddAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f8b4` | RpMaterialUVAnimAddAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f8c4` | RpMaterialUVAnimAddAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f8d4` | RpMaterialUVAnimAddAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f8e4` | RpMaterialUVAnimAddAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RtAnimInterpolatorAddAnimTime | — | DATA | Yes | Yes |
