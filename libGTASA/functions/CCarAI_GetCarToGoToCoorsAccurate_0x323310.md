# Function: `GetCarToGoToCoorsAccurate`

> **Qualified Name:** `CCarAI::GetCarToGoToCoorsAccurate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323310` |
| **Signature** | `float GetCarToGoToCoorsAccurate(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)` |
| **Return Type** | `float` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323310` .. `0x32331f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323310
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: float GetCarToGoToCoorsAccurate(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarToGoToCoorsAccurate @ 0x4a9c80 | CCarAI
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float CCarAI::GetCarToGoToCoorsAccurate
                (CVehicle *pVehicle,CVector *pTargetCoors,int iDrivingStyle,bool bSetCruiseSpeed)

{
  float fVar1;
  
  fVar1 = GetCarToGoToCoorsAccurate(pVehicle,pTargetCoors,iDrivingStyle,bSetCruiseSpeed);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32331c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4a9c80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32331c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDrivingStyle | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetCoors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bSetCruiseSpeed | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDrivingStyle | int | 1 |
| pTargetCoors | CVector * | 1 |
| bSetCruiseSpeed | bool | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323310 | — |
| stmt_0 | StmtNode | call | 0x32331c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x4a9c80, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32331c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32331c | (register, 0x5000, 4) = (ram, 0x4a9c80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) | (register, 0x5000, 4) | (ram, 0x4a9c80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32331c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323310\n0x32331c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323310 | 0x32331c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323310\n0x32331f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323310 | 0x32331f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDrivingStyle | int |
| parameter | pTargetCoors | CVector * |
| parameter | bSetCruiseSpeed | bool |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarToGoToCoorsAccurate["GetCarToGoToCoorsAccurate"]
    Drive_caller["Drive"]
    Drive_caller --> GetCarToGoToCoorsAccurate
    GetCarToGoToCoorsAccurate_callee["GetCarToGoToCoorsAccurate"]
    GetCarToGoToCoorsAccurate -->|"call"| GetCarToGoToCoorsAccurate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Drive` | `CTaskComplexDriveToPoint` | `0x7076cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarToGoToCoorsAccurate` | `CCarAI` | `0x4a9c80` | `0x32331c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x707860` | CTaskComplexDriveToPoint::Drive | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCarAI::GetCarToGoToCoorsAccurate | CCarAI | DATA | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

