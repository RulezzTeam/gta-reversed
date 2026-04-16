# Function: `emu_SetSecondVertexColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329ec0` |
| **Signature** | `void emu_SetSecondVertexColor(GLboolean enabled, GLfloat interpAmt)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329ec0` .. `0x329ecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329ec0
 * Signature: void emu_SetSecondVertexColor(GLboolean enabled, GLfloat interpAmt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetSecondVertexColor @ 0x348120 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

void emu_SetSecondVertexColor(GLboolean enabled,GLfloat interpAmt)

{
  emu_SetSecondVertexColor(enabled,interpAmt);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329ecc` | **CALL** | `` | `(ram, 0x348120, 8), (register, 0x4000, 1), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x329ecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| interpAmt | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef GLboolean uchar | 1 |
| interpAmt | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329ec0 | — |
| stmt_0 | StmtNode | call | 0x329ecc | 0 |
| expr_1 | ExprNode | None (ram, 0x348120, 8), (register, 0x4000, 1), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x329ecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329ecc | (ram, 0x348120, 8)((register, 0x4000, 1), (register, 0x5000, 4)) |  | (ram, 0x348120, 8), (register, 0x4000, 1), (register, 0x5000, 4) | inferred |
| 1 | 0x329ecc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ec0\n0x329ecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329ec0 | 0x329ecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ec0\n0x329ecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329ec0 | 0x329ecf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef GLboolean uchar |
| parameter | interpAmt | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x348120, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetSecondVertexColor["emu_SetSecondVertexColor"]
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_SetSecondVertexColor
    emu_SetSecondVertexColor_callee["emu_SetSecondVertexColor"]
    emu_SetSecondVertexColor -->|"call"| emu_SetSecondVertexColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetSecondVertexColor` | `—` | `0x348120` | `0x329ecc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48bd38` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bf4c` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_SetSecondVertexColor | — | DATA | Yes | Yes |
