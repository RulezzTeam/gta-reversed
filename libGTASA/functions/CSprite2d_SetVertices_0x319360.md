# Function: `SetVertices`

> **Qualified Name:** `CSprite2d::SetVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319360` |
| **Signature** | `void SetVertices(int32 number, float * pVert, float * pTc, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319360` .. `0x31936f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319360
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetVertices(int32 number, float * pVert, float * pTc, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVertices @ 0x7ed9a4 | CSprite2d
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float * | float
 * TYPE: CRGBA * | CRGBA
 */

void CSprite2d::SetVertices(int32 number,float *pVert,float *pTc,CRGBA *rgba)

{
  SetVertices(number,pVert,pTc,rgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31936c` | **CALL** | `` | `(ram, 0x7ed9a4, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31936c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| number | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pTc | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pVert | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| rgba | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| number | typedef int32 sdword | 1 |
| pTc | float * | 1 |
| pVert | float * | 1 |
| rgba | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319360 | — |
| stmt_0 | StmtNode | call | 0x31936c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ed9a4, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31936c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31936c | (ram, 0x7ed9a4, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x7ed9a4, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31936c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319360\n0x31936c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319360 | 0x31936c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319360\n0x31936f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319360 | 0x31936f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | number | typedef int32 sdword |
| parameter | pTc | float * |
| parameter | pVert | float * |
| parameter | rgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed9a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVertices["SetVertices"]
    FUN_00629008_caller["FUN_00629008"]
    FUN_00629008_caller --> SetVertices
    DrawRadarSection_caller["DrawRadarSection"]
    DrawRadarSection_caller --> SetVertices
    SetVertices_callee["SetVertices"]
    SetVertices -->|"call"| SetVertices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00629008` | `—` | `0x629008` |
| `DrawRadarSection` | `CRadar` | `0x628a44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVertices` | `CSprite2d` | `0x7ed9a4` | `0x31936c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x629118` | FUN_00629008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628d64` | CRadar::DrawRadarSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CSprite2d::SetVertices | CSprite2d | DATA | Yes | Yes |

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

