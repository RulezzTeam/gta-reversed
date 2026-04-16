# Function: `TransformRadarPointToRealWorldSpace`

> **Qualified Name:** `CRadar::TransformRadarPointToRealWorldSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e530` |
| **Signature** | `void TransformRadarPointToRealWorldSpace(CVector2D * worldPt, CVector2D * radar)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e530` .. `0x31e53f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e530
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void TransformRadarPointToRealWorldSpace(CVector2D * worldPt, CVector2D * radar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TransformRadarPointToRealWorldSpace @ 0x62793c | CRadar
 * TYPE: CVector2D * | CVector2D
 */

void CRadar::TransformRadarPointToRealWorldSpace(CVector2D *worldPt,CVector2D *radar)

{
  TransformRadarPointToRealWorldSpace(worldPt,radar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e53c` | **CALL** | `` | `(ram, 0x62793c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e53c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| worldPt | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| radar | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| worldPt | CVector2D * | 1 |
| radar | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e530 | — |
| stmt_0 | StmtNode | call | 0x31e53c | 0 |
| expr_1 | ExprNode | None (ram, 0x62793c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e53c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e53c | (ram, 0x62793c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x62793c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e53c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e530\n0x31e53c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e530 | 0x31e53c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e530\n0x31e53f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e530 | 0x31e53f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | worldPt | CVector2D * |
| parameter | radar | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62793c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformRadarPointToRealWorldSpace["TransformRadarPointToRealWorldSpace"]
    UpdateMapArea_caller["UpdateMapArea"]
    UpdateMapArea_caller --> TransformRadarPointToRealWorldSpace
    TransformRadarPointToRealWorldSpace_callee["TransformRadarPointToRealWorldSpace"]
    TransformRadarPointToRealWorldSpace -->|"call"| TransformRadarPointToRealWorldSpace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateMapArea` | `—` | `0x468744` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TransformRadarPointToRealWorldSpace` | `CRadar` | `0x62793c` | `0x31e53c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468800` | UpdateMapArea | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CRadar::TransformRadarPointToRealWorldSpace | CRadar | DATA | Yes | Yes |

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

