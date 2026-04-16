# Function: `GetWeapon`

> **Qualified Name:** `CPad::GetWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327d40` |
| **Signature** | `Int32 GetWeapon(CPad * this, CPed * pPed, bool bShoulderPossible)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327d40` .. `0x327d4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327d40
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: Int32 GetWeapon(CPad * this, CPed * pPed, bool bShoulderPossible)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeapon @ 0x5dd9d0 | CPad
 * TYPE: CPad * | CPad
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Int32 __thiscall CPad::GetWeapon(CPad *this,CPed *pPed,bool bShoulderPossible)

{
  Int32 IVar1;
  
  IVar1 = GetWeapon(this,pPed,bShoulderPossible);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327d4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5dd9d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x327d4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x327d4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| bShoulderPossible | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| bShoulderPossible | bool | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327d40 | — |
| stmt_0 | StmtNode | call | 0x327d4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5dd9d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327d4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x327d4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327d4c | (register, 0x4000, 4) = (ram, 0x5dd9d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x5dd9d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x327d4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x327d4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d40\n0x327d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327d40 | 0x327d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d40\n0x327d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327d40 | 0x327d4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | bShoulderPossible | bool |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dd9d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeapon["GetWeapon"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetWeapon
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> GetWeapon
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetWeapon
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetWeapon
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> GetWeapon
    GetWeapon_callee["GetWeapon"]
    GetWeapon -->|"call"| GetWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeapon` | `CPad` | `0x5dd9d0` | `0x327d4c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a69f0` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6adc` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c22f4` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3688` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e87e8` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7535c8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753b40` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPad::GetWeapon | CPad | DATA | Yes | Yes |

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

