# Function: `GetIsLineOfSightClear`

> **Qualified Name:** `CPedGeometryAnalyser::GetIsLineOfSightClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c630` |
| **Signature** | `bool GetIsLineOfSightClear(CPed * ped, CVector * vTarget, CEntity * entity, float * fIntersectionLength)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c630` .. `0x32c63f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c630
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool GetIsLineOfSightClear(CPed * ped, CVector * vTarget, CEntity * entity, float * fIntersectionLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightClear @ 0x6a9868 | CPedGeometryAnalyser
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CPedGeometryAnalyser::GetIsLineOfSightClear
               (CPed *ped,CVector *vTarget,CEntity *entity,float *fIntersectionLength)

{
  bool bVar1;
  
  bVar1 = GetIsLineOfSightClear(ped,vTarget,entity,fIntersectionLength);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c63c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a9868, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c63c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c63c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vTarget | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| fIntersectionLength | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| entity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| ped | CPed * | 1 |
| fIntersectionLength | float * | 1 |
| entity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c630 | — |
| stmt_0 | StmtNode | call | 0x32c63c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6a9868, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c63c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c63c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c63c | (register, 0x4000, 1) = (ram, 0x6a9868, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x6a9868, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c63c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c63c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c630\n0x32c63c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c630 | 0x32c63c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c630\n0x32c63f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c630 | 0x32c63f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | ped | CPed * |
| parameter | fIntersectionLength | float * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a9868, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsLineOfSightClear["GetIsLineOfSightClear"]
    ScanForObjectPotentialCollisionEvents_caller["ScanForObjectPotentialCollisionEvents"]
    ScanForObjectPotentialCollisionEvents_caller --> GetIsLineOfSightClear
    ScanForVehiclePotentialCollisionEvents_caller["ScanForVehiclePotentialCollisionEvents"]
    ScanForVehiclePotentialCollisionEvents_caller --> GetIsLineOfSightClear
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |
| `ScanForVehiclePotentialCollisionEvents` | `CVehiclePotentialCollisionScanner` | `0x6b77e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9868` | `0x32c63c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b79f8` | CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents | CVehiclePotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7ce4` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | DATA | Yes | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

