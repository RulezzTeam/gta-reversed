# Function: `ProcessWheel`

> **Qualified Name:** `CVehicle::ProcessWheel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31db90` |
| **Signature** | `void ProcessWheel(CVehicle * this, CVector * vecForward, CVector * vecRight, CVector * vecSpeed, CVector * vecOffset, int32 nNoOfContactWheels, float fDriveAcceleration, float fDriveDeceleration, float fAdhesiveLimit, char WheelNum, float * pWheelPitchIncrement, tWheelState * pWheelState, uint16 nWheelDamage)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31db90` .. `0x31db9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31db90
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessWheel(CVehicle * this, CVector * vecForward, CVector * vecRight, CVector * vecSpeed, CVector * vecOffset, int32 nNoOfContactWheels, float fDriveAcceleration, float fDriveDeceleration, float fAdhesiveLimit, char WheelNum, float * pWheelPitchIncrement, tWheelState * pWheelState, uint16 nWheelDamage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessWheel @ 0x7a69dc | CVehicle
 * TYPE: tWheelState * | tWheelState
 * TYPE: float * | float
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CVehicle::ProcessWheel
          (CVehicle *this,CVector *vecForward,CVector *vecRight,CVector *vecSpeed,CVector *vecOffset
          ,int32 nNoOfContactWheels,float fDriveAcceleration,float fDriveDeceleration,
          float fAdhesiveLimit,char WheelNum,float *pWheelPitchIncrement,tWheelState *pWheelState,
          uint16 nWheelDamage)

{
  ProcessWheel(this,vecForward,vecRight,vecSpeed,vecOffset,nNoOfContactWheels,fDriveAcceleration,
               fDriveDeceleration,fAdhesiveLimit,WheelNum,pWheelPitchIncrement,pWheelState,
               nWheelDamage);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31db9c` | **CALL** | `` | `(ram, 0x7a69dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31db9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pWheelState | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |
| pWheelPitchIncrement | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| nWheelDamage | (stack, 0x8, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecForward | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecSpeed | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| vecRight | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| nNoOfContactWheels | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| vecOffset | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| fDriveDeceleration | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fDriveAcceleration | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| WheelNum | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| fAdhesiveLimit | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pWheelState | tWheelState * | 1 |
| pWheelPitchIncrement | float * | 1 |
| nWheelDamage | typedef uint16 word | 1 |
| this | CVehicle * | 1 |
| vecForward | CVector * | 1 |
| vecSpeed | CVector * | 1 |
| vecRight | CVector * | 1 |
| nNoOfContactWheels | typedef int32 sdword | 1 |
| vecOffset | CVector * | 1 |
| fDriveDeceleration | float | 1 |
| fDriveAcceleration | float | 1 |
| WheelNum | char | 1 |
| fAdhesiveLimit | float | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 13

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31db90 | — |
| stmt_0 | StmtNode | call | 0x31db9c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a69dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31db9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31db9c | (ram, 0x7a69dc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4030, 1), (register, 0x4038, 8), (stack, 0x0, 8), (stack, 0x8, 2)) |  | (ram, 0x7a69dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31db9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | pWheelState | tWheelState * | parameter | 0 | 0 | 0 |
| 8 | nWheelDamage | typedef uint16 word | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db90\n0x31db9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31db90 | 0x31db9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db90\n0x31db9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31db90 | 0x31db9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pWheelState | tWheelState * |
| parameter | pWheelPitchIncrement | float * |
| parameter | nWheelDamage | typedef uint16 word |
| parameter | this | CVehicle * |
| parameter | vecForward | CVector * |
| parameter | vecSpeed | CVector * |
| parameter | vecRight | CVector * |
| parameter | nNoOfContactWheels | typedef int32 sdword |
| parameter | vecOffset | CVector * |
| parameter | fDriveDeceleration | float |
| parameter | fDriveAcceleration | float |
| parameter | WheelNum | char |
| parameter | fAdhesiveLimit | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a69dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessWheel["ProcessWheel"]
    ProcessCarWheelPair_caller["ProcessCarWheelPair"]
    ProcessCarWheelPair_caller --> ProcessWheel
    ProcessWheel_callee["ProcessWheel"]
    ProcessWheel -->|"call"| ProcessWheel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCarWheelPair` | `CAutomobile` | `0x777260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessWheel` | `CVehicle` | `0x7a69dc` | `0x31db9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x777720` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7779ec` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CVehicle::ProcessWheel | CVehicle | DATA | Yes | Yes |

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
