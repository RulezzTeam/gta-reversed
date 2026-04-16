# Function: `ProcessCarWheelPair`

> **Qualified Name:** `CAutomobile::ProcessCarWheelPair`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3319d0` |
| **Signature** | `void ProcessCarWheelPair(CAutomobile * this, int32 nWheel1, int32 nWheel2, float fSteerAngle, CVector * aWheelSpeeds, CVector * aWheelOffsets, float fAdhesiveScalar, float fDriveForce, float fFrictionForce, bool bFrontWheels)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3319d0` .. `0x3319df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3319d0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessCarWheelPair(CAutomobile * this, int32 nWheel1, int32 nWheel2, float fSteerAngle, CVector * aWheelSpeeds, CVector * aWheelOffsets, float fAdhesiveScalar, float fDriveForce, float fFrictionForce, bool bFrontWheels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessCarWheelPair @ 0x777260 | CAutomobile
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAutomobile::ProcessCarWheelPair
          (CAutomobile *this,int32 nWheel1,int32 nWheel2,float fSteerAngle,CVector *aWheelSpeeds,
          CVector *aWheelOffsets,float fAdhesiveScalar,float fDriveForce,float fFrictionForce,
          bool bFrontWheels)

{
  ProcessCarWheelPair(this,nWheel1,nWheel2,fSteerAngle,aWheelSpeeds,aWheelOffsets,fAdhesiveScalar,
                      fDriveForce,fFrictionForce,bFrontWheels);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3319dc` | **CALL** | `` | `(ram, 0x777260, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3319dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fAdhesiveScalar | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| aWheelOffsets | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| fFrictionForce | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| fDriveForce | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| bFrontWheels | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nWheel2 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| nWheel1 | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| aWheelSpeeds | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| fSteerAngle | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fAdhesiveScalar | float | 1 |
| aWheelOffsets | CVector * | 1 |
| fFrictionForce | float | 1 |
| fDriveForce | float | 1 |
| bFrontWheels | bool | 1 |
| this | CAutomobile * | 1 |
| nWheel2 | typedef int32 sdword | 1 |
| nWheel1 | typedef int32 sdword | 1 |
| aWheelSpeeds | CVector * | 1 |
| fSteerAngle | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3319d0 | — |
| stmt_0 | StmtNode | call | 0x3319dc | 0 |
| expr_1 | ExprNode | None (ram, 0x777260, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3319dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3319dc | (ram, 0x777260, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4028, 1)) |  | (ram, 0x777260, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3319dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3319d0\n0x3319dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3319d0 | 0x3319dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3319d0\n0x3319df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3319d0 | 0x3319df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fAdhesiveScalar | float |
| parameter | aWheelOffsets | CVector * |
| parameter | fFrictionForce | float |
| parameter | fDriveForce | float |
| parameter | bFrontWheels | bool |
| parameter | this | CAutomobile * |
| parameter | nWheel2 | typedef int32 sdword |
| parameter | nWheel1 | typedef int32 sdword |
| parameter | aWheelSpeeds | CVector * |
| parameter | fSteerAngle | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x777260, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessCarWheelPair["ProcessCarWheelPair"]
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ProcessCarWheelPair
    ProcessCarWheelPair_callee["ProcessCarWheelPair"]
    ProcessCarWheelPair -->|"call"| ProcessCarWheelPair_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSuspension` | `CTrailer` | `0x79eec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessCarWheelPair` | `CAutomobile` | `0x777260` | `0x3319dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79f318` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAutomobile::ProcessCarWheelPair | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
