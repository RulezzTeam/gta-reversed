# Function: `CameraDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325710` |
| **Signature** | `void CameraDestroy(RwCamera * camera)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325710` .. `0x32571f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325710
 * Signature: void CameraDestroy(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CameraDestroy @ 0x7f80c0 | (global)
 * TYPE: RwCamera * | RwCamera
 */

void CameraDestroy(RwCamera *camera)

{
  CameraDestroy(camera);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32571c` | **CALL** | `` | `(ram, 0x7f80c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32571c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325710 | — |
| stmt_0 | StmtNode | call | 0x32571c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f80c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32571c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32571c | (ram, 0x7f80c0, 8)((register, 0x4000, 8)) |  | (ram, 0x7f80c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32571c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325710\n0x32571c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325710 | 0x32571c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325710\n0x32571f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325710 | 0x32571f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f80c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CameraDestroy["CameraDestroy"]
    CameraCreate_caller["CameraCreate"]
    CameraCreate_caller --> CameraDestroy
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> CameraDestroy
    ShutdownRenderWare_caller["ShutdownRenderWare"]
    ShutdownRenderWare_caller --> CameraDestroy
    CameraDestroy_callee["CameraDestroy"]
    CameraDestroy -->|"call"| CameraDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraCreate` | `—` | `0x65b978` |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |
| `ShutdownRenderWare` | `CGame` | `0x5d595c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CameraDestroy` | `—` | `0x7f80c0` | `0x32571c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65b81c` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ba14` | CameraCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d59e0` | CGame::ShutdownRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CameraDestroy | — | DATA | Yes | Yes |
