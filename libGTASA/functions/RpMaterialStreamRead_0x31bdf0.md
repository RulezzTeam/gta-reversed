# Function: `RpMaterialStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bdf0` |
| **Signature** | `RpMaterial * RpMaterialStreamRead(RwStream * stream)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bdf0` .. `0x31bdff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bdf0
 * Signature: RpMaterial * RpMaterialStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialStreamRead @ 0x3be8f4 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwStream * | RwStream
 */

RpMaterial * RpMaterialStreamRead(RwStream *stream)

{
  RpMaterial *pRVar1;
  
  pRVar1 = RpMaterialStreamRead(stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bdfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3be8f4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31bdfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMaterial * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bdf0 | — |
| stmt_0 | StmtNode | call | 0x31bdfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3be8f4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bdfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bdfc | (register, 0x4000, 8) = (ram, 0x3be8f4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3be8f4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31bdfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bdf0\n0x31bdfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bdf0 | 0x31bdfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bdf0\n0x31bdff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bdf0 | 0x31bdff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3be8f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialStreamRead["RpMaterialStreamRead"]
    _rpMaterialListStreamRead_caller["_rpMaterialListStreamRead"]
    _rpMaterialListStreamRead_caller --> RpMaterialStreamRead
    RpMaterialStreamRead_callee["RpMaterialStreamRead"]
    RpMaterialStreamRead -->|"call"| RpMaterialStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialListStreamRead` | `—` | `0x3bf32c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` | `0x31bdfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bf474` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RpMaterialStreamRead | — | DATA | Yes | Yes |
