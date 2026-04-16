# Function: `operator=`

> **Qualified Name:** `CColPoint::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329990` |
| **Signature** | `CColPoint * operator=(CColPoint * this, CColPoint * p)` |
| **Return Type** | `CColPoint *` |
| **Namespace** | `CColPoint` |
| **Class** | `CColPoint` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329990` .. `0x32999f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329990
 * Qualified namespace: CColPoint
 * Class / struct (namespace): CColPoint
 * Signature: CColPoint * operator=(CColPoint * this, CColPoint * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x4a4ca8 | CColPoint
 * TYPE: CColPoint * | CColPoint
 */

CColPoint * __thiscall CColPoint::operator=(CColPoint *this,CColPoint *p)

{
  CColPoint *pCVar1;
  
  pCVar1 = operator=(this,p);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32999c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4a4ca8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32999c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| p | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColPoint * | 1 |
| p | CColPoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CColPoint * | (register, 0x4000, 8) |
| this | CColPoint * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329990 | — |
| stmt_0 | StmtNode | call | 0x32999c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4a4ca8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32999c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32999c | (register, 0x4000, 8) = (ram, 0x4a4ca8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x4a4ca8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32999c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329990\n0x32999c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329990 | 0x32999c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329990\n0x32999f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329990 | 0x32999f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColPoint * |
| parameter | p | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4ca8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> operator_
    ProcessDiscCollision_caller["ProcessDiscCollision"]
    ProcessDiscCollision_caller --> operator_
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> operator_
    ProcessVerticalLineSectorList_FillGlobeColPoints_caller["ProcessVerticalLineSectorList_FillGlobeColPoints"]
    ProcessVerticalLineSectorList_FillGlobeColPoints_caller --> operator_
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> operator_
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> operator_
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> operator_
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> operator_
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> operator_
    operator__callee["operator="]
    operator_ -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `ProcessDiscCollision` | `—` | `0x49e320` |
| `ProcessEntityCollision` | `CAutomobile` | `0x77c60c` |
| `ProcessVerticalLineSectorList_FillGlobeColPoints` | `CWorld` | `0x60ac28` |
| `ProcessEntityCollision` | `CTrailer` | `0x79f958` |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` |
| `ProcessEntityCollision` | `CBike` | `0x786dac` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CColPoint` | `0x4a4ca8` | `0x32999c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49e410` | ProcessDiscCollision | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e448` | ProcessDiscCollision | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0a44` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0b90` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a600` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ad6c` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a45c` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c850` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ca7c` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cbfc` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787000` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fb50` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fc4c` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fc80` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804b68` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804ec4` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CColPoint::operator= | CColPoint | DATA | Yes | Yes |

## Class Context: `CColPoint`

```mermaid
classDiagram
    class CColPoint {
        CVector m_vecPosition
        float pad
        CVector m_vecNormal
        float pad2
        ColData m_dataA
        operator=()
        operator=()
    }
    note "No inheritance relations found"
```

