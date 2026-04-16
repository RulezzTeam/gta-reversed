# Function: `CanPedTargetPed`

> **Qualified Name:** `CPedGeometryAnalyser::CanPedTargetPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329cc0` |
| **Signature** | `bool CanPedTargetPed(CPed * targetter, CPed * targettee, bool bUseDirectionTest)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329cc0` .. `0x329ccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329cc0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool CanPedTargetPed(CPed * targetter, CPed * targettee, bool bUseDirectionTest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPedTargetPed @ 0x6aa2a0 | CPedGeometryAnalyser
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CPedGeometryAnalyser::CanPedTargetPed(CPed *targetter,CPed *targettee,bool bUseDirectionTest)

{
  bool bVar1;
  
  bVar1 = CanPedTargetPed(targetter,targettee,bUseDirectionTest);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329ccc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6aa2a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x329ccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x329ccc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| targetter | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bUseDirectionTest | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| targettee | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| targetter | CPed * | 1 |
| bUseDirectionTest | bool | 1 |
| targettee | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329cc0 | — |
| stmt_0 | StmtNode | call | 0x329ccc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6aa2a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329ccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x329ccc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329ccc | (register, 0x4000, 1) = (ram, 0x6aa2a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x6aa2a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x329ccc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x329ccc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329cc0\n0x329ccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329cc0 | 0x329ccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329cc0\n0x329ccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329cc0 | 0x329ccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | targetter | CPed * |
| parameter | bUseDirectionTest | bool |
| parameter | targettee | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aa2a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedTargetPed["CanPedTargetPed"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> CanPedTargetPed
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> CanPedTargetPed
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> CanPedTargetPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CanPedTargetPed
    CanPedTargetPed_callee["CanPedTargetPed"]
    CanPedTargetPed -->|"call"| CanPedTargetPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPedTargetPed` | `CPedGeometryAnalyser` | `0x6aa2a0` | `0x329ccc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553c30` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b83b4` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e47c8` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ca18` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedGeometryAnalyser::CanPedTargetPed | CPedGeometryAnalyser | DATA | Yes | Yes |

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

