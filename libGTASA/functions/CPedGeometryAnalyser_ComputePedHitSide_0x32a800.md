# Function: `ComputePedHitSide`

> **Qualified Name:** `CPedGeometryAnalyser::ComputePedHitSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a800` |
| **Signature** | `int ComputePedHitSide(CPed * ped, CPhysical * physical)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a800` .. `0x32a80f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a800
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputePedHitSide(CPed * ped, CPhysical * physical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputePedHitSide @ 0x6a6f9c | CPedGeometryAnalyser
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int CPedGeometryAnalyser::ComputePedHitSide(CPed *ped,CPhysical *physical)

{
  int iVar1;
  
  iVar1 = ComputePedHitSide(ped,physical);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a80c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6a6f9c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a80c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a80c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| physical | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| physical | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a800 | — |
| stmt_0 | StmtNode | call | 0x32a80c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6a6f9c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a80c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a80c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a80c | (register, 0x4000, 4) = (ram, 0x6a6f9c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x6a6f9c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32a80c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a80c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a800\n0x32a80c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a800 | 0x32a80c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a800\n0x32a80f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a800 | 0x32a80f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | physical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a6f9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputePedHitSide["ComputePedHitSide"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputePedHitSide
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputePedHitSide
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputePedHitSide
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> ComputePedHitSide
    ComputePedHitSide_callee["ComputePedHitSide"]
    ComputePedHitSide -->|"call"| ComputePedHitSide_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexHitPedWithCar` | `0x71c2d8` |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |
| `ProcessPed` | `CTaskSimpleHurtPedWithCar` | `0x71ce18` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x6a6f9c` | `0x32a80c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71c2fc` | CTaskComplexHitPedWithCar::CreateFirstSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c810` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ce44` | CTaskSimpleHurtPedWithCar::ProcessPed | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb62c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb6d4` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPedGeometryAnalyser::ComputePedHitSide | CPedGeometryAnalyser | DATA | Yes | Yes |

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

