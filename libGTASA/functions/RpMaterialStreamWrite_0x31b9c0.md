# Function: `RpMaterialStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b9c0` |
| **Signature** | `RpMaterial * RpMaterialStreamWrite(RpMaterial * material, RwStream * stream)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b9c0` .. `0x31b9cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b9c0
 * Signature: RpMaterial * RpMaterialStreamWrite(RpMaterial * material, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialStreamWrite @ 0x3beb9c | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwStream * | RwStream
 */

RpMaterial * RpMaterialStreamWrite(RpMaterial *material,RwStream *stream)

{
  RpMaterial *pRVar1;
  
  pRVar1 = RpMaterialStreamWrite(material,stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b9cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3beb9c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b9cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |
| pRVar1 | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b9c0 | — |
| stmt_0 | StmtNode | call | 0x31b9cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3beb9c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b9cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b9cc | (register, 0x4000, 8) = (ram, 0x3beb9c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3beb9c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b9cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b9c0\n0x31b9cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b9c0 | 0x31b9cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b9c0\n0x31b9cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b9c0 | 0x31b9cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3beb9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialStreamWrite["RpMaterialStreamWrite"]
    _rpMaterialListStreamWrite_caller["_rpMaterialListStreamWrite"]
    _rpMaterialListStreamWrite_caller --> RpMaterialStreamWrite
    RpMaterialStreamWrite_callee["RpMaterialStreamWrite"]
    RpMaterialStreamWrite -->|"call"| RpMaterialStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialListStreamWrite` | `—` | `0x3bf100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialStreamWrite` | `—` | `0x3beb9c` | `0x31b9cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bf2ec` | _rpMaterialListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RpMaterialStreamWrite | — | DATA | Yes | Yes |
