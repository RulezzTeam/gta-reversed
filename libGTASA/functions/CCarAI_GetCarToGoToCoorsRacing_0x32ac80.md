# Function: `GetCarToGoToCoorsRacing`

> **Qualified Name:** `CCarAI::GetCarToGoToCoorsRacing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ac80` |
| **Signature** | `float GetCarToGoToCoorsRacing(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)` |
| **Return Type** | `float` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ac80` .. `0x32ac8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ac80
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: float GetCarToGoToCoorsRacing(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarToGoToCoorsRacing @ 0x4a9d94 | CCarAI
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float CCarAI::GetCarToGoToCoorsRacing
                (CVehicle *pVehicle,CVector *pTargetCoors,int iDrivingStyle,bool bSetCruiseSpeed)

{
  float fVar1;
  
  fVar1 = GetCarToGoToCoorsRacing(pVehicle,pTargetCoors,iDrivingStyle,bSetCruiseSpeed);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ac8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4a9d94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ac8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iDrivingStyle | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetCoors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bSetCruiseSpeed | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| iDrivingStyle | int | 1 |
| pTargetCoors | CVector * | 1 |
| bSetCruiseSpeed | bool | 1 |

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
| block_0 | BlockNode | B0 | 0x32ac80 | — |
| stmt_0 | StmtNode | call | 0x32ac8c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x4a9d94, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ac8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ac8c | (register, 0x5000, 4) = (ram, 0x4a9d94, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) | (register, 0x5000, 4) | (ram, 0x4a9d94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ac8c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac80\n0x32ac8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ac80 | 0x32ac8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac80\n0x32ac8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ac80 | 0x32ac8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | iDrivingStyle | int |
| parameter | pTargetCoors | CVector * |
| parameter | bSetCruiseSpeed | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9d94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarToGoToCoorsRacing["GetCarToGoToCoorsRacing"]
    Drive_caller["Drive"]
    Drive_caller --> GetCarToGoToCoorsRacing
    GetCarToGoToCoorsRacing_callee["GetCarToGoToCoorsRacing"]
    GetCarToGoToCoorsRacing -->|"call"| GetCarToGoToCoorsRacing_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Drive` | `CTaskComplexDriveToPoint` | `0x7076cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarToGoToCoorsRacing` | `CCarAI` | `0x4a9d94` | `0x32ac8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x707890` | CTaskComplexDriveToPoint::Drive | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCarAI::GetCarToGoToCoorsRacing | CCarAI | DATA | Yes | Yes |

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

