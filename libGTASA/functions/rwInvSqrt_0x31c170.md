# Function: `_rwInvSqrt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c170` |
| **Signature** | `RwReal _rwInvSqrt(RwReal num)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c170` .. `0x31c17f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c170
 * Signature: RwReal _rwInvSqrt(RwReal num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwInvSqrt @ 0x381ef4 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RwReal _rwInvSqrt(RwReal num)

{
  RwReal RVar1;
  
  RVar1 = _rwInvSqrt(num);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c17c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x381ef4, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31c17c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| num | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |
| num | typedef RwReal float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c170 | — |
| stmt_0 | StmtNode | call | 0x31c17c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x381ef4, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c17c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c17c | (register, 0x5000, 4) = (ram, 0x381ef4, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x381ef4, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31c17c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c170\n0x31c17c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c170 | 0x31c17c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c170\n0x31c17f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c170 | 0x31c17f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x381ef4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    _rwInvSqrt["_rwInvSqrt"]
    CameraSync_caller["CameraSync"]
    CameraSync_caller --> _rwInvSqrt
    RwMatrixQueryRotate_caller["RwMatrixQueryRotate"]
    RwMatrixQueryRotate_caller --> _rwInvSqrt
    RwMatrixOrthoNormalize_caller["RwMatrixOrthoNormalize"]
    RwMatrixOrthoNormalize_caller --> _rwInvSqrt
    RwMatrixRotate_caller["RwMatrixRotate"]
    RwMatrixRotate_caller --> _rwInvSqrt
    _rwInvSqrt_callee["_rwInvSqrt"]
    _rwInvSqrt -->|"call"| _rwInvSqrt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraSync` | `—` | `0x36d57c` |
| `RwMatrixQueryRotate` | `—` | `0x37ef00` |
| `RwMatrixOrthoNormalize` | `—` | `0x37e280` |
| `RwMatrixRotate` | `—` | `0x37e710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwInvSqrt` | `—` | `0x381ef4` | `0x31c17c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36d970` | CameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36da20` | CameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36daec` | CameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36dba8` | CameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36def0` | CameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36dfa0` | CameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37e2fc` | RwMatrixOrthoNormalize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37e334` | RwMatrixOrthoNormalize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37e364` | RwMatrixOrthoNormalize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37e480` | RwMatrixOrthoNormalize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37e4d4` | RwMatrixOrthoNormalize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37e754` | RwMatrixRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37f0ac` | RwMatrixQueryRotate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | _rwInvSqrt | — | DATA | Yes | Yes |
