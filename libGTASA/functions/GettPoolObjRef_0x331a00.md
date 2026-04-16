# Function: `GettPoolObjRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331a00` |
| **Signature** | `int GettPoolObjRef(CObject * obj)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331a00` .. `0x331a0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331a00
 * Signature: int GettPoolObjRef(CObject * obj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GettPoolObjRef @ 0x675d20 | (global)
 * TYPE: int | int
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

int GettPoolObjRef(CObject *obj)

{
  int iVar1;
  
  iVar1 = GettPoolObjRef(obj);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331a0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x675d20, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x331a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x331a0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| obj | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| obj | CObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331a00 | — |
| stmt_0 | StmtNode | call | 0x331a0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x675d20, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x331a0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x331a0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331a0c | (register, 0x4000, 4) = (ram, 0x675d20, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x675d20, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x331a0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x331a0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a00\n0x331a0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331a00 | 0x331a0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a00\n0x331a0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331a00 | 0x331a0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | obj | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GettPoolObjRef["GettPoolObjRef"]
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolObjRef
    GettPoolObjRef_callee["GettPoolObjRef"]
    GettPoolObjRef -->|"call"| GettPoolObjRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Serialize` | `CTaskComplexGoToPointAiming` | `0x73f2bc` |
| `Serialize` | `CTaskComplexGoToPointShooting` | `0x7406e8` |
| `Serialize` | `CTaskComplexCarDriveMission` | `0x70c05c` |
| `Serialize` | `CTaskComplexEvasiveStep` | `0x720780` |
| `Serialize` | `CTaskComplexCarDriveMissionKillPed` | `0x55a87c` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe0b0` |
| `Serialize` | `CTaskComplexGoPickUpEntity` | `0x761e0c` |
| `Serialize` | `CTaskComplexFleeAnyMeans` | `0x7282d8` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bd7c` |
| `Serialize` | `CTaskSimpleClimb` | `0x74d958` |
| `Serialize` | `CTaskComplexSeekEntityAiming` | `0x764b0c` |
| `Serialize` | `CTaskComplexWalkRoundObject` | `0x7217a8` |
| `Serialize` | `CTaskComplexEvasiveCower` | `0x721af8` |
| `Serialize` | `CTaskComplexSmartFleeEntity` | `0x727f74` |
| `Serialize` | `CTaskSimpleEvasiveStep` | `0x720584` |
| `Serialize` | `CTaskSimpleUseGun` | `0x6edf30` |
| `Serialize` | `CTaskSimpleJetPack` | `0x74dc38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GettPoolObjRef` | `—` | `0x675d20` | `0x331a0c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe218` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bee4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa1c` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee06c` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c1c8` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7206b8` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7208b4` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721944` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721c2c` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7280a8` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72840c` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f420` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740884` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74da8c` | CTaskSimpleClimb::Serialize | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74de04` | CTaskSimpleJetPack::Serialize | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761f40` | CTaskComplexGoPickUpEntity::Serialize | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764c40` | CTaskComplexSeekEntityAiming::Serialize | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | GettPoolObjRef | — | DATA | Yes | Yes |
