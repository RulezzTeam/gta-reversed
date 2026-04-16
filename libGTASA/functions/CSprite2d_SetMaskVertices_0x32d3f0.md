# Function: `SetMaskVertices`

> **Qualified Name:** `CSprite2d::SetMaskVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d3f0` |
| **Signature** | `void SetMaskVertices(int32 number, float * pVert, float z)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d3f0` .. `0x32d3ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d3f0
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetMaskVertices(int32 number, float * pVert, float z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMaskVertices @ 0x7eeb34 | CSprite2d
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 */

void CSprite2d::SetMaskVertices(int32 number,float *pVert,float z)

{
  SetMaskVertices(number,pVert,z);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d3fc` | **CALL** | `` | `(ram, 0x7eeb34, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d3fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| number | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| z | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pVert | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| number | typedef int32 sdword | 1 |
| z | float | 1 |
| pVert | float * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d3f0 | — |
| stmt_0 | StmtNode | call | 0x32d3fc | 0 |
| expr_1 | ExprNode | None (ram, 0x7eeb34, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d3fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d3fc | (ram, 0x7eeb34, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x7eeb34, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d3fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3f0\n0x32d3fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d3f0 | 0x32d3fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3f0\n0x32d3ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d3f0 | 0x32d3ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | number | typedef int32 sdword |
| parameter | z | float |
| parameter | pVert | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7eeb34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMaskVertices["SetMaskVertices"]
    DrawRadarMask_caller["DrawRadarMask"]
    DrawRadarMask_caller --> SetMaskVertices
    SetMaskVertices_callee["SetMaskVertices"]
    SetMaskVertices -->|"call"| SetMaskVertices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadarMask` | `CRadar` | `0x6293f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMaskVertices` | `CSprite2d` | `0x7eeb34` | `0x32d3fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x629578` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6296f4` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CSprite2d::SetMaskVertices | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

