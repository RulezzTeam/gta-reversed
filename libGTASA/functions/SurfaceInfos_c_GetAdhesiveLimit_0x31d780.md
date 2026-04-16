# Function: `GetAdhesiveLimit`

> **Qualified Name:** `SurfaceInfos_c::GetAdhesiveLimit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d780` |
| **Signature** | `float GetAdhesiveLimit(SurfaceInfos_c * this, CColPoint * colPoint)` |
| **Return Type** | `float` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d780` .. `0x31d78f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d780
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: float GetAdhesiveLimit(SurfaceInfos_c * this, CColPoint * colPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAdhesiveLimit @ 0x601e34 | SurfaceInfos_c
 * TYPE: CColPoint * | CColPoint
 * TYPE: float | float
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

float __thiscall SurfaceInfos_c::GetAdhesiveLimit(SurfaceInfos_c *this,CColPoint *colPoint)

{
  float fVar1;
  
  fVar1 = GetAdhesiveLimit(this,colPoint);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d78c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x601e34, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colPoint | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colPoint | CColPoint * | 1 |
| this | SurfaceInfos_c * | 1 |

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
| block_0 | BlockNode | B0 | 0x31d780 | — |
| stmt_0 | StmtNode | call | 0x31d78c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x601e34, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d78c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d78c | (register, 0x5000, 4) = (ram, 0x601e34, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x601e34, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d78c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d780\n0x31d78c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d780 | 0x31d78c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d780\n0x31d78f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d780 | 0x31d78f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colPoint | CColPoint * |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601e34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAdhesiveLimit["GetAdhesiveLimit"]
    ProcessCarWheelPair_caller["ProcessCarWheelPair"]
    ProcessCarWheelPair_caller --> GetAdhesiveLimit
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> GetAdhesiveLimit
    ProcessCollisionSectorList_SimpleCar_caller["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollisionSectorList_SimpleCar_caller --> GetAdhesiveLimit
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetAdhesiveLimit
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetAdhesiveLimit
    GetAdhesiveLimit_callee["GetAdhesiveLimit"]
    GetAdhesiveLimit -->|"call"| GetAdhesiveLimit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCarWheelPair` | `CAutomobile` | `0x777260` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ProcessCollisionSectorList_SimpleCar` | `CPhysical` | `0x5e44c0` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ProcessControl` | `CBike` | `0x782bc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAdhesiveLimit` | `SurfaceInfos_c` | `0x601e34` | `0x31d78c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e3648` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e36a4` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3780` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3be8` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3e58` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e46fc` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e47f4` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e48f8` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7757a4` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7775cc` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77788c` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783fc8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7841b4` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7844dc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7848b0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | SurfaceInfos_c::GetAdhesiveLimit | SurfaceInfos_c | DATA | Yes | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```

