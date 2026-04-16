# Function: `SetUpSkip`

> **Qualified Name:** `CGameLogic::SetUpSkip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c330` |
| **Signature** | `void SetUpSkip(CVector DestCoors, float DestOrientation, bool bAfterMission, CVehicle * pSpecificVehicle, bool bScriptToFinish)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c330` .. `0x32c33f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c330
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void SetUpSkip(CVector DestCoors, float DestOrientation, bool bAfterMission, CVehicle * pSpecificVehicle, bool bScriptToFinish)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUpSkip @ 0x4cf228 | CGameLogic
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CGameLogic::SetUpSkip
               (CVector DestCoors,float DestOrientation,bool bAfterMission,
               CVehicle *pSpecificVehicle,bool bScriptToFinish)

{
  SetUpSkip(DestCoors,DestOrientation,bAfterMission,pSpecificVehicle,bScriptToFinish);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c33c` | **CALL** | `` | `(ram, 0x4cf228, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (regi...` | Direct function call |
| 1 | `0x32c33c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DestOrientation | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| DestCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pSpecificVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bAfterMission | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| bScriptToFinish | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DestOrientation | float | 1 |
| DestCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pSpecificVehicle | CVehicle * | 1 |
| bAfterMission | bool | 1 |
| bScriptToFinish | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c330 | — |
| stmt_0 | StmtNode | call | 0x32c33c | 0 |
| expr_1 | ExprNode | None (ram, 0x4cf228, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x32c33c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c33c | (ram, 0x4cf228, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4000, 1), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x4cf228, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (re... | inferred |
| 1 | 0x32c33c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c330\n0x32c33c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c330 | 0x32c33c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c330\n0x32c33f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c330 | 0x32c33f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DestOrientation | float |
| parameter | DestCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pSpecificVehicle | CVehicle * |
| parameter | bAfterMission | bool |
| parameter | bScriptToFinish | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf228, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpSkip["SetUpSkip"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> SetUpSkip
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetUpSkip
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> SetUpSkip
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> SetUpSkip
    SetUpSkip_callee["SetUpSkip"]
    SetUpSkip -->|"call"| SetUpSkip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUpSkip` | `CGameLogic` | `0x4cf228` | `0x32c33c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5078e0` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b99c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5091a4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d4dc` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CGameLogic::SetUpSkip | CGameLogic | DATA | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

