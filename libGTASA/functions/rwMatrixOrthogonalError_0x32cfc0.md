# Function: `_rwMatrixOrthogonalError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cfc0` |
| **Signature** | `RwReal _rwMatrixOrthogonalError(RwMatrix * matrix)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cfc0` .. `0x32cfcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cfc0
 * Signature: RwReal _rwMatrixOrthogonalError(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwMatrixOrthogonalError @ 0x37de08 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RwReal _rwMatrixOrthogonalError(RwMatrix *matrix)

{
  RwReal RVar1;
  
  RVar1 = _rwMatrixOrthogonalError(matrix);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cfcc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x37de08, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cfcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cfc0 | — |
| stmt_0 | StmtNode | call | 0x32cfcc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x37de08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cfcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cfcc | (register, 0x5000, 4) = (ram, 0x37de08, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x37de08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cfcc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cfc0\n0x32cfcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cfc0 | 0x32cfcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cfc0\n0x32cfcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cfc0 | 0x32cfcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37de08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    _rwMatrixOrthogonalError["_rwMatrixOrthogonalError"]
    _rwFrameListStreamRead_caller["_rwFrameListStreamRead"]
    _rwFrameListStreamRead_caller --> _rwMatrixOrthogonalError
    _rwMatrixOrthogonalError_callee["_rwMatrixOrthogonalError"]
    _rwMatrixOrthogonalError -->|"call"| _rwMatrixOrthogonalError_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListStreamRead` | `—` | `0x36bd1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwMatrixOrthogonalError` | `—` | `0x37de08` | `0x32cfcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36beb4` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | _rwMatrixOrthogonalError | — | DATA | Yes | Yes |
