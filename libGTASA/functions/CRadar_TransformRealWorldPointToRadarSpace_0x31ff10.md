# Function: `TransformRealWorldPointToRadarSpace`

> **Qualified Name:** `CRadar::TransformRealWorldPointToRadarSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ff10` |
| **Signature** | `void TransformRealWorldPointToRadarSpace(CVector2D * radarPt, CVector2D * worldPt)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ff10` .. `0x31ff1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ff10
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void TransformRealWorldPointToRadarSpace(CVector2D * radarPt, CVector2D * worldPt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TransformRealWorldPointToRadarSpace @ 0x624ad0 | CRadar
 * TYPE: CVector2D * | CVector2D
 */

void CRadar::TransformRealWorldPointToRadarSpace(CVector2D *radarPt,CVector2D *worldPt)

{
  TransformRealWorldPointToRadarSpace(radarPt,worldPt);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ff1c` | **CALL** | `` | `(ram, 0x624ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ff1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| worldPt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| radarPt | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| worldPt | CVector2D * | 1 |
| radarPt | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ff10 | — |
| stmt_0 | StmtNode | call | 0x31ff1c | 0 |
| expr_1 | ExprNode | None (ram, 0x624ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ff1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ff1c | (ram, 0x624ad0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x624ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ff1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff10\n0x31ff1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ff10 | 0x31ff1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff10\n0x31ff1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ff10 | 0x31ff1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | worldPt | CVector2D * |
| parameter | radarPt | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x624ad0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformRealWorldPointToRadarSpace["TransformRealWorldPointToRadarSpace"]
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> TransformRealWorldPointToRadarSpace
    TransformRealWorldPointToRadarSpace_callee["TransformRealWorldPointToRadarSpace"]
    TransformRealWorldPointToRadarSpace -->|"call"| TransformRealWorldPointToRadarSpace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapUpdate` | `—` | `0x468a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TransformRealWorldPointToRadarSpace` | `CRadar` | `0x624ad0` | `0x31ff1c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468fc4` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469014` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469068` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4690c4` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46911c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469214` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469334` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469384` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4693ec` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469440` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4694ac` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469500` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469568` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4695b0` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CRadar::TransformRealWorldPointToRadarSpace | CRadar | DATA | Yes | Yes |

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

