# Function: `UsesSiren`

> **Qualified Name:** `CVehicle::UsesSiren`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3199a0` |
| **Signature** | `Bool8 UsesSiren(CVehicle * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3199a0` .. `0x3199af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3199a0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 UsesSiren(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UsesSiren @ 0x7a8b3c | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Bool8 __thiscall CVehicle::UsesSiren(CVehicle *this)

{
  Bool8 BVar1;
  
  BVar1 = UsesSiren(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3199ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7a8b3c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3199ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3199ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3199a0 | — |
| stmt_0 | StmtNode | call | 0x3199ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7a8b3c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3199ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3199ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3199ac | (register, 0x4000, 1) = (ram, 0x7a8b3c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7a8b3c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3199ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3199ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3199a0\n0x3199ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3199a0 | 0x3199ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3199a0\n0x3199af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3199a0 | 0x3199af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a8b3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UsesSiren["UsesSiren"]
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> UsesSiren
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> UsesSiren
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UsesSiren
    Initialise_caller["Initialise"]
    Initialise_caller --> UsesSiren
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> UsesSiren
    UsesSiren_callee["UsesSiren"]
    UsesSiren -->|"call"| UsesSiren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `Initialise` | `CAEVehicleAudioEntity` | `0x58928c` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UsesSiren` | `CVehicle` | `0x7a8b3c` | `0x3199ac` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee628` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589408` | CAEVehicleAudioEntity::Initialise | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7759cc` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7bc4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a780c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfd90` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CVehicle::UsesSiren | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
