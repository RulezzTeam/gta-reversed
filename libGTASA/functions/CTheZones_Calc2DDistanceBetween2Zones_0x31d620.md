# Function: `Calc2DDistanceBetween2Zones`

> **Qualified Name:** `CTheZones::Calc2DDistanceBetween2Zones`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d620` |
| **Signature** | `float Calc2DDistanceBetween2Zones(CZone * pZone1, CZone * pZone2)` |
| **Return Type** | `float` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d620` .. `0x31d62f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d620
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: float Calc2DDistanceBetween2Zones(CZone * pZone1, CZone * pZone2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Calc2DDistanceBetween2Zones @ 0x61325c | CTheZones
 * TYPE: float | float
 * TYPE: CZone * | CZone
 */

float CTheZones::Calc2DDistanceBetween2Zones(CZone *pZone1,CZone *pZone2)

{
  float fVar1;
  
  fVar1 = Calc2DDistanceBetween2Zones(pZone1,pZone2);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d62c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x61325c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| pZone2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pZone1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pZone2 | CZone * | 1 |
| pZone1 | CZone * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d620 | — |
| stmt_0 | StmtNode | call | 0x31d62c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x61325c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d62c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d62c | (register, 0x5000, 4) = (ram, 0x61325c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x61325c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d62c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d620\n0x31d62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d620 | 0x31d62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d620\n0x31d62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d620 | 0x31d62f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pZone2 | CZone * |
| parameter | pZone1 | CZone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61325c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    Calc2DDistanceBetween2Zones["Calc2DDistanceBetween2Zones"]
    PickZoneToAttack_caller["PickZoneToAttack"]
    PickZoneToAttack_caller --> Calc2DDistanceBetween2Zones
    Calc2DDistanceBetween2Zones_callee["Calc2DDistanceBetween2Zones"]
    Calc2DDistanceBetween2Zones -->|"call"| Calc2DDistanceBetween2Zones_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickZoneToAttack` | `CGangWars` | `0x4d0770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Calc2DDistanceBetween2Zones` | `CTheZones` | `0x61325c` | `0x31d62c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0878` | CGangWars::PickZoneToAttack | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTheZones::Calc2DDistanceBetween2Zones | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

