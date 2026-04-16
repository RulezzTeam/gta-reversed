# Function: `ExitVehicleJustDown`

> **Qualified Name:** `CPad::ExitVehicleJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a450` |
| **Signature** | `bool ExitVehicleJustDown(CPad * this, bool bCheckTouch, CVehicle * pVehicle, bool bEntering, CVector * vecVehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a450` .. `0x31a45f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a450
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool ExitVehicleJustDown(CPad * this, bool bCheckTouch, CVehicle * pVehicle, bool bEntering, CVector * vecVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ExitVehicleJustDown @ 0x5dd844 | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CPad::ExitVehicleJustDown
          (CPad *this,bool bCheckTouch,CVehicle *pVehicle,bool bEntering,CVector *vecVehicle)

{
  bool bVar1;
  
  bVar1 = ExitVehicleJustDown(this,bCheckTouch,pVehicle,bEntering,vecVehicle);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a45c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5dd844, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31a45c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a45c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bCheckTouch | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| vecVehicle | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bEntering | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| bCheckTouch | bool | 1 |
| vecVehicle | CVector * | 1 |
| bEntering | bool | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a450 | — |
| stmt_0 | StmtNode | call | 0x31a45c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5dd844, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a45c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a45c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a45c | (register, 0x4000, 1) = (ram, 0x5dd844, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x5dd844, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31a45c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a45c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a450\n0x31a45c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a450 | 0x31a45c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a450\n0x31a45f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a450 | 0x31a45f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | bCheckTouch | bool |
| parameter | vecVehicle | CVector * |
| parameter | bEntering | bool |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dd844, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ExitVehicleJustDown["ExitVehicleJustDown"]
    Process_caller["Process"]
    Process_caller --> ExitVehicleJustDown
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> ExitVehicleJustDown
    ExitVehicleJustDown_callee["ExitVehicleJustDown"]
    ExitVehicleJustDown -->|"call"| ExitVehicleJustDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ExitVehicleJustDown` | `CPad` | `0x5dd844` | `0x31a45c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ee304` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef044` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef140` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef414` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef4e4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef578` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755654` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPad::ExitVehicleJustDown | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

