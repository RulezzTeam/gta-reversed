# Function: `RwBBoxInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d460` |
| **Signature** | `RwBBox * RwBBoxInitialize(RwBBox * boundBox, RwV3d * vertex)` |
| **Return Type** | `RwBBox *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d460` .. `0x31d46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d460
 * Signature: RwBBox * RwBBoxInitialize(RwBBox * boundBox, RwV3d * vertex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwBBoxInitialize @ 0x36b38c | (global)
 * TYPE: RwBBox * | RwBBox
 * TYPE: RwV3d * | RwV3d
 */

RwBBox * RwBBoxInitialize(RwBBox *boundBox,RwV3d *vertex)

{
  RwBBox *pRVar1;
  
  pRVar1 = RwBBoxInitialize(boundBox,vertex);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d46c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36b38c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d46c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boundBox | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vertex | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boundBox | RwBBox * | 1 |
| vertex | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| boundBox | RwBBox * | (register, 0x4000, 8) |
| pRVar1 | RwBBox * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d460 | — |
| stmt_0 | StmtNode | call | 0x31d46c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36b38c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d46c | (register, 0x4000, 8) = (ram, 0x36b38c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36b38c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d46c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d460\n0x31d46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d460 | 0x31d46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d460\n0x31d46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d460 | 0x31d46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boundBox | RwBBox * |
| parameter | vertex | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36b38c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwBBoxInitialize["RwBBoxInitialize"]
    _rpWorldFindBBox_caller["_rpWorldFindBBox"]
    _rpWorldFindBBox_caller --> RwBBoxInitialize
    RwBBoxInitialize_callee["RwBBoxInitialize"]
    RwBBoxInitialize -->|"call"| RwBBoxInitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldFindBBox` | `—` | `0x3c5bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwBBoxInitialize` | `—` | `0x36b38c` | `0x31d46c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c5c58` | _rpWorldFindBBox | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwBBoxInitialize | — | DATA | Yes | Yes |
