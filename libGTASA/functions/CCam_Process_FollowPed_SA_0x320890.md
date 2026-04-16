# Function: `Process_FollowPed_SA`

> **Qualified Name:** `CCam::Process_FollowPed_SA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320890` |
| **Signature** | `void Process_FollowPed_SA(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320890` .. `0x32089f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320890
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_FollowPed_SA(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process_FollowPed_SA @ 0x5a22b8 | CCam
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CCam * | CCam
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCam::Process_FollowPed_SA
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired,bool bScriptSetAngles)

{
  Process_FollowPed_SA
            (this,ThisCamsTarget,TargetOrientation,SpeedVar,SpeedVarDesired,bScriptSetAngles);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32089c` | **CALL** | `` | `(ram, 0x5a22b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32089c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| SpeedVar | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| bScriptSetAngles | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TargetOrientation | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SpeedVarDesired | float | 1 |
| SpeedVar | float | 1 |
| bScriptSetAngles | bool | 1 |
| this | CCam * | 1 |
| TargetOrientation | float | 1 |
| ThisCamsTarget | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320890 | — |
| stmt_0 | StmtNode | call | 0x32089c | 0 |
| expr_1 | ExprNode | None (ram, 0x5a22b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32089c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32089c | (ram, 0x5a22b8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 1)) |  | (ram, 0x5a22b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32089c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320890\n0x32089c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320890 | 0x32089c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320890\n0x32089f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320890 | 0x32089f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SpeedVarDesired | float |
| parameter | SpeedVar | float |
| parameter | bScriptSetAngles | bool |
| parameter | this | CCam * |
| parameter | TargetOrientation | float |
| parameter | ThisCamsTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a22b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process_FollowPed_SA["Process_FollowPed_SA"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> Process_FollowPed_SA
    Process_FollowPed_SA_callee["Process_FollowPed_SA"]
    Process_FollowPed_SA -->|"call"| Process_FollowPed_SA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` | `0x32089c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50b7c0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCam::Process_FollowPed_SA | CCam | DATA | Yes | Yes |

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

