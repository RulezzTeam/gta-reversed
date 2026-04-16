# Function: `Im2DRenderQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330230` |
| **Signature** | `RwBool Im2DRenderQuad(RwReal x1, RwReal y1, RwReal x2, RwReal y2, RwReal z, RwReal recipCamZ, RwReal uvOffset)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330230` .. `0x33023f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330230
 * Signature: RwBool Im2DRenderQuad(RwReal x1, RwReal y1, RwReal x2, RwReal y2, RwReal z, RwReal recipCamZ, RwReal uvOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Im2DRenderQuad @ 0x7dbe74 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool Im2DRenderQuad(RwReal x1,RwReal y1,RwReal x2,RwReal y2,RwReal z,RwReal recipCamZ,
                     RwReal uvOffset)

{
  RwBool RVar1;
  
  RVar1 = Im2DRenderQuad(x1,y1,x2,y2,z,recipCamZ,uvOffset);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33023c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7dbe74, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x33023c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x33023c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uvOffset | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| recipCamZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| x1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| x2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| y1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| z | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| y2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| uvOffset | typedef RwReal float | 1 |
| recipCamZ | typedef RwReal float | 1 |
| x1 | typedef RwReal float | 1 |
| x2 | typedef RwReal float | 1 |
| y1 | typedef RwReal float | 1 |
| z | typedef RwReal float | 1 |
| y2 | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330230 | — |
| stmt_0 | StmtNode | call | 0x33023c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7dbe74, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33023c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33023c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33023c | (register, 0x4000, 4) = (ram, 0x7dbe74, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x4000, 4) | (ram, 0x7dbe74, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x33023c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x33023c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330230\n0x33023c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330230 | 0x33023c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330230\n0x33023f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330230 | 0x33023f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | uvOffset | typedef RwReal float |
| parameter | recipCamZ | typedef RwReal float |
| parameter | x1 | typedef RwReal float |
| parameter | x2 | typedef RwReal float |
| parameter | y1 | typedef RwReal float |
| parameter | z | typedef RwReal float |
| parameter | y2 | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dbe74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Im2DRenderQuad["Im2DRenderQuad"]
    RenderReflBuffer_caller["RenderReflBuffer"]
    RenderReflBuffer_caller --> Im2DRenderQuad
    Im2DRenderQuad_callee["Im2DRenderQuad"]
    Im2DRenderQuad -->|"call"| Im2DRenderQuad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderReflBuffer` | `CMirrors` | `0x7e95f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Im2DRenderQuad` | `—` | `0x7dbe74` | `0x33023c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e971c` | CMirrors::RenderReflBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | Im2DRenderQuad | — | DATA | Yes | Yes |
