# Function: `RpGeometryCreateSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326540` |
| **Signature** | `RpGeometry * RpGeometryCreateSpace(RwReal radius)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326540` .. `0x32654f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326540
 * Signature: RpGeometry * RpGeometryCreateSpace(RwReal radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryCreateSpace @ 0x3bc740 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RpGeometry * | RpGeometry
 */

RpGeometry * RpGeometryCreateSpace(RwReal radius)

{
  RpGeometry *pRVar1;
  
  pRVar1 = RpGeometryCreateSpace(radius);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32654c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc740, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32654c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| radius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radius | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326540 | — |
| stmt_0 | StmtNode | call | 0x32654c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bc740, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32654c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32654c | (register, 0x4000, 8) = (ram, 0x3bc740, 8)((register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x3bc740, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32654c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326540\n0x32654c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326540 | 0x32654c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326540\n0x32654f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326540 | 0x32654f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radius | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryCreateSpace["RpGeometryCreateSpace"]
    RpClumpCreateSpace_caller["RpClumpCreateSpace"]
    RpClumpCreateSpace_caller --> RpGeometryCreateSpace
    RpGeometryCreateSpace_callee["RpGeometryCreateSpace"]
    RpGeometryCreateSpace -->|"call"| RpGeometryCreateSpace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpCreateSpace` | `—` | `0x3ba1c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryCreateSpace` | `—` | `0x3bc740` | `0x32654c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ba1e0` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RpGeometryCreateSpace | — | DATA | Yes | Yes |
