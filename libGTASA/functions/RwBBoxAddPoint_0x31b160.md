# Function: `RwBBoxAddPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b160` |
| **Signature** | `RwBBox * RwBBoxAddPoint(RwBBox * boundBox, RwV3d * vertex)` |
| **Return Type** | `RwBBox *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b160` .. `0x31b16f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b160
 * Signature: RwBBox * RwBBoxAddPoint(RwBBox * boundBox, RwV3d * vertex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwBBoxAddPoint @ 0x36b3b0 | (global)
 * TYPE: RwBBox * | RwBBox
 * TYPE: RwV3d * | RwV3d
 */

RwBBox * RwBBoxAddPoint(RwBBox *boundBox,RwV3d *vertex)

{
  RwBBox *pRVar1;
  
  pRVar1 = RwBBoxAddPoint(boundBox,vertex);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b16c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36b3b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b16c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| boundBox | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vertex | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boundBox | RwBBox * | 1 |
| vertex | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwBBox * | (register, 0x4000, 8) |
| boundBox | RwBBox * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b160 | — |
| stmt_0 | StmtNode | call | 0x31b16c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36b3b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b16c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b16c | (register, 0x4000, 8) = (ram, 0x36b3b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36b3b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b16c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b160\n0x31b16c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b160 | 0x31b16c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b160\n0x31b16f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b160 | 0x31b16f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boundBox | RwBBox * |
| parameter | vertex | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36b3b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwBBoxAddPoint["RwBBoxAddPoint"]
    _rpWorldFindBBox_caller["_rpWorldFindBBox"]
    _rpWorldFindBBox_caller --> RwBBoxAddPoint
    RwBBoxAddPoint_callee["RwBBoxAddPoint"]
    RwBBoxAddPoint -->|"call"| RwBBoxAddPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldFindBBox` | `—` | `0x3c5bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwBBoxAddPoint` | `—` | `0x36b3b0` | `0x31b16c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c5c50` | _rpWorldFindBBox | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5c68` | _rpWorldFindBBox | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwBBoxAddPoint | — | DATA | Yes | Yes |
