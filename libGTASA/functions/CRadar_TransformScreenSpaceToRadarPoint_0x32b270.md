# Function: `TransformScreenSpaceToRadarPoint`

> **Qualified Name:** `CRadar::TransformScreenSpaceToRadarPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b270` |
| **Signature** | `void TransformScreenSpaceToRadarPoint(CVector2D * screenPt, CVector2D * radarPt)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b270` .. `0x32b27f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b270
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void TransformScreenSpaceToRadarPoint(CVector2D * screenPt, CVector2D * radarPt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TransformScreenSpaceToRadarPoint @ 0x627900 | CRadar
 * TYPE: CVector2D * | CVector2D
 */

void CRadar::TransformScreenSpaceToRadarPoint(CVector2D *screenPt,CVector2D *radarPt)

{
  TransformScreenSpaceToRadarPoint(screenPt,radarPt);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b27c` | **CALL** | `` | `(ram, 0x627900, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32b27c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| screenPt | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| radarPt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| screenPt | CVector2D * | 1 |
| radarPt | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b270 | — |
| stmt_0 | StmtNode | call | 0x32b27c | 0 |
| expr_1 | ExprNode | None (ram, 0x627900, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b27c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b27c | (ram, 0x627900, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x627900, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32b27c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b270\n0x32b27c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b270 | 0x32b27c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b270\n0x32b27f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b270 | 0x32b27f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | screenPt | CVector2D * |
| parameter | radarPt | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x627900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformScreenSpaceToRadarPoint["TransformScreenSpaceToRadarPoint"]
    UpdateMapArea_caller["UpdateMapArea"]
    UpdateMapArea_caller --> TransformScreenSpaceToRadarPoint
    TransformScreenSpaceToRadarPoint_callee["TransformScreenSpaceToRadarPoint"]
    TransformScreenSpaceToRadarPoint -->|"call"| TransformScreenSpaceToRadarPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateMapArea` | `—` | `0x468744` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TransformScreenSpaceToRadarPoint` | `CRadar` | `0x627900` | `0x32b27c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4687f4` | UpdateMapArea | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CRadar::TransformScreenSpaceToRadarPoint | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

