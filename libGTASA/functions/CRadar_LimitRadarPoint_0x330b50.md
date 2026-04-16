# Function: `LimitRadarPoint`

> **Qualified Name:** `CRadar::LimitRadarPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330b50` |
| **Signature** | `float LimitRadarPoint(CVector2D * radarPt)` |
| **Return Type** | `float` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330b50` .. `0x330b5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330b50
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: float LimitRadarPoint(CVector2D * radarPt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LimitRadarPoint @ 0x624b2c | CRadar
 * TYPE: CVector2D * | CVector2D
 * TYPE: float | float
 */

float CRadar::LimitRadarPoint(CVector2D *radarPt)

{
  float fVar1;
  
  fVar1 = LimitRadarPoint(radarPt);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330b5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x624b2c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330b5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| radarPt | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radarPt | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330b50 | — |
| stmt_0 | StmtNode | call | 0x330b5c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x624b2c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330b5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330b5c | (register, 0x5000, 4) = (ram, 0x624b2c, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x624b2c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330b5c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b50\n0x330b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330b50 | 0x330b5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b50\n0x330b5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330b50 | 0x330b5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radarPt | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x624b2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    LimitRadarPoint["LimitRadarPoint"]
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> LimitRadarPoint
    LimitRadarPoint_callee["LimitRadarPoint"]
    LimitRadarPoint -->|"call"| LimitRadarPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapUpdate` | `—` | `0x468a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LimitRadarPoint` | `CRadar` | `0x624b2c` | `0x330b5c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468fcc` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46901c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469070` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4690cc` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469124` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46921c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46933c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46938c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4693f4` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469448` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4694b4` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469508` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469570` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4695b8` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CRadar::LimitRadarPoint | CRadar | DATA | Yes | Yes |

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

