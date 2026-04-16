# Function: `RenderOutGeometryBuffer`

> **Qualified Name:** `CBrightLights::RenderOutGeometryBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a1e0` |
| **Signature** | `void RenderOutGeometryBuffer(CBrightLights * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBrightLights` |
| **Class** | `CBrightLights` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a1e0` .. `0x32a1ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a1e0
 * Qualified namespace: CBrightLights
 * Class / struct (namespace): CBrightLights
 * Signature: void RenderOutGeometryBuffer(CBrightLights * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderOutGeometryBuffer @ 0x7e6fbc | CBrightLights
 * TYPE: CBrightLights * | CBrightLights
 */

void __thiscall CBrightLights::RenderOutGeometryBuffer(CBrightLights *this)

{
  RenderOutGeometryBuffer(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a1ec` | **CALL** | `` | `(ram, 0x7e6fbc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a1ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBrightLights * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a1e0 | — |
| stmt_0 | StmtNode | call | 0x32a1ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7e6fbc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a1ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a1ec | (ram, 0x7e6fbc, 8)((register, 0x4000, 8)) |  | (ram, 0x7e6fbc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a1ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1e0\n0x32a1ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a1e0 | 0x32a1ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1e0\n0x32a1ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a1e0 | 0x32a1ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBrightLights * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e6fbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOutGeometryBuffer["RenderOutGeometryBuffer"]
    RenderSkyPolys_caller["RenderSkyPolys"]
    RenderSkyPolys_caller --> RenderOutGeometryBuffer
    Render_caller["Render"]
    Render_caller --> RenderOutGeometryBuffer
    RenderOutGeometryBuffer_callee["RenderOutGeometryBuffer"]
    RenderOutGeometryBuffer -->|"call"| RenderOutGeometryBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` |
| `Render` | `CBirds` | `0x7c1d6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderOutGeometryBuffer` | `CBrightLights` | `0x7e6fbc` | `0x32a1ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c2358` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3e38` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CBrightLights::RenderOutGeometryBuffer | CBrightLights | DATA | Yes | Yes |

## Class Context: `CBrightLights`

```mermaid
classDiagram
    class CBrightLights {
        undefined ?
        RegisterOne()
        RenderOutGeometryBuffer()
        Init()
        Render()
        RenderOutGeometryBuffer()
    }
    note "No inheritance relations found"
```

