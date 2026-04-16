# Function: `RenderBegin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328d30` |
| **Signature** | `void RenderBegin(RwRaster * pRaster, RwMatrix * pMatrix, UInt32 rwFlags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328d30` .. `0x328d3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328d30
 * Signature: void RenderBegin(RwRaster * pRaster, RwMatrix * pMatrix, UInt32 rwFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderBegin @ 0x536c48 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: RwMatrix * | RwMatrix
 */

void RenderBegin(RwRaster *pRaster,RwMatrix *pMatrix,UInt32 rwFlags)

{
  RenderBegin(pRaster,pMatrix,rwFlags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328d3c` | **CALL** | `` | `(ram, 0x536c48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328d3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRaster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| rwFlags | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pMatrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRaster | RwRaster * | 1 |
| rwFlags | typedef UInt32 dword | 1 |
| pMatrix | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328d30 | — |
| stmt_0 | StmtNode | call | 0x328d3c | 0 |
| expr_1 | ExprNode | None (ram, 0x536c48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328d3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328d3c | (ram, 0x536c48, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x536c48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328d3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d30\n0x328d3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328d30 | 0x328d3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d30\n0x328d3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328d30 | 0x328d3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRaster | RwRaster * |
| parameter | rwFlags | typedef UInt32 dword |
| parameter | pMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536c48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderBegin["RenderBegin"]
    Render_caller["Render"]
    Render_caller --> RenderBegin
    RenderBegin_callee["RenderBegin"]
    RenderBegin -->|"call"| RenderBegin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `BreakObject_c` | `0x63adc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderBegin` | `—` | `0x536c48` | `0x328d3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63ae54` | BreakObject_c::Render | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ae74` | BreakObject_c::Render | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RenderBegin | — | DATA | Yes | Yes |
