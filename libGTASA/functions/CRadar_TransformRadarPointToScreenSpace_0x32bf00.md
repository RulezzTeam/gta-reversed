# Function: `TransformRadarPointToScreenSpace`

> **Qualified Name:** `CRadar::TransformRadarPointToScreenSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bf00` |
| **Signature** | `void TransformRadarPointToScreenSpace(CVector2D * screenPt, CVector2D * radarPt)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bf00` .. `0x32bf0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bf00
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void TransformRadarPointToScreenSpace(CVector2D * screenPt, CVector2D * radarPt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TransformRadarPointToScreenSpace @ 0x624a30 | CRadar
 * TYPE: CVector2D * | CVector2D
 */

void CRadar::TransformRadarPointToScreenSpace(CVector2D *screenPt,CVector2D *radarPt)

{
  TransformRadarPointToScreenSpace(screenPt,radarPt);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bf0c` | **CALL** | `` | `(ram, 0x624a30, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32bf0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| radarPt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| screenPt | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radarPt | CVector2D * | 1 |
| screenPt | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bf00 | — |
| stmt_0 | StmtNode | call | 0x32bf0c | 0 |
| expr_1 | ExprNode | None (ram, 0x624a30, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bf0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bf0c | (ram, 0x624a30, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x624a30, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32bf0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf00\n0x32bf0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bf00 | 0x32bf0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf00\n0x32bf0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bf00 | 0x32bf0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radarPt | CVector2D * |
| parameter | screenPt | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x624a30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformRadarPointToScreenSpace["TransformRadarPointToScreenSpace"]
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> TransformRadarPointToScreenSpace
    TransformRadarPointToScreenSpace_callee["TransformRadarPointToScreenSpace"]
    TransformRadarPointToScreenSpace -->|"call"| TransformRadarPointToScreenSpace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapUpdate` | `—` | `0x468a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TransformRadarPointToScreenSpace` | `CRadar` | `0x624a30` | `0x32bf0c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468fd8` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469028` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46907c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4690d8` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469130` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469228` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469348` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469398` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469400` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469454` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4694c0` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469514` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46957c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4695c4` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CRadar::TransformRadarPointToScreenSpace | CRadar | DATA | Yes | Yes |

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

