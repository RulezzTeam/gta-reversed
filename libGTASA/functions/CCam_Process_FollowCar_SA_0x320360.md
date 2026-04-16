# Function: `Process_FollowCar_SA`

> **Qualified Name:** `CCam::Process_FollowCar_SA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320360` |
| **Signature** | `void Process_FollowCar_SA(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320360` .. `0x32036f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320360
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_FollowCar_SA(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process_FollowCar_SA @ 0x59fd38 | CCam
 * TYPE: CCam * | CCam
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCam::Process_FollowCar_SA
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired,bool bScriptSetAngles)

{
  Process_FollowCar_SA
            (this,ThisCamsTarget,TargetOrientation,SpeedVar,SpeedVarDesired,bScriptSetAngles);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32036c` | **CALL** | `` | `(ram, 0x59fd38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32036c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TargetOrientation | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| SpeedVar | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| bScriptSetAngles | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| TargetOrientation | float | 1 |
| ThisCamsTarget | CVector * | 1 |
| SpeedVarDesired | float | 1 |
| SpeedVar | float | 1 |
| bScriptSetAngles | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320360 | — |
| stmt_0 | StmtNode | call | 0x32036c | 0 |
| expr_1 | ExprNode | None (ram, 0x59fd38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32036c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32036c | (ram, 0x59fd38, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 1)) |  | (ram, 0x59fd38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32036c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320360\n0x32036c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320360 | 0x32036c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320360\n0x32036f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320360 | 0x32036f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | TargetOrientation | float |
| parameter | ThisCamsTarget | CVector * |
| parameter | SpeedVarDesired | float |
| parameter | SpeedVar | float |
| parameter | bScriptSetAngles | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59fd38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process_FollowCar_SA["Process_FollowCar_SA"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> Process_FollowCar_SA
    Process_FollowCar_SA_callee["Process_FollowCar_SA"]
    Process_FollowCar_SA -->|"call"| Process_FollowCar_SA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` | `0x32036c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50bc9c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCam::Process_FollowCar_SA | CCam | DATA | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

