# Function: `SetEntityBlip`

> **Qualified Name:** `CRadar::SetEntityBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cde0` |
| **Signature** | `int32 SetEntityBlip(eBlipType BlpType, Int32 IndexInPool, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cde0` .. `0x31cdef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cde0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: int32 SetEntityBlip(eBlipType BlpType, Int32 IndexInPool, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEntityBlip @ 0x627b68 | CRadar
 * TYPE: eBlipType | eBlipType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Char * | Char
 * TYPE: eBlipDisplay | eBlipDisplay
 */

int32 CRadar::SetEntityBlip
                (eBlipType BlpType,Int32 IndexInPool,UInt32 nColour,eBlipDisplay DispFlag,
                Char *pScriptName)

{
  int32 iVar1;
  
  iVar1 = SetEntityBlip(BlpType,IndexInPool,nColour,DispFlag,pScriptName);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cdec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x627b68, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31cdec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31cdec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BlpType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 26 | 15 |
| nColour | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| IndexInPool | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pScriptName | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| DispFlag | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlpType | eBlipType | 1 |
| nColour | typedef UInt32 dword | 1 |
| IndexInPool | typedef Int32 sdword | 1 |
| pScriptName | Char * | 1 |
| DispFlag | eBlipDisplay | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BlpType | eBlipType | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cde0 | — |
| stmt_0 | StmtNode | call | 0x31cdec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x627b68, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cdec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cdec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cdec | (register, 0x4000, 4) = (ram, 0x627b68, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x627b68, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31cdec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31cdec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cde0\n0x31cdec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cde0 | 0x31cdec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cde0\n0x31cdef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cde0 | 0x31cdef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlpType | eBlipType |
| parameter | nColour | typedef UInt32 dword |
| parameter | IndexInPool | typedef Int32 sdword |
| parameter | pScriptName | Char * |
| parameter | DispFlag | eBlipDisplay |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x627b68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetEntityBlip["SetEntityBlip"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> SetEntityBlip
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> SetEntityBlip
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> SetEntityBlip
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> SetEntityBlip
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> SetEntityBlip
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> SetEntityBlip
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> SetEntityBlip
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> SetEntityBlip
    SetEntityBlip_callee["SetEntityBlip"]
    SetEntityBlip -->|"call"| SetEntityBlip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEntityBlip` | `CRadar` | `0x627b68` | `0x31cdec` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3604` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2a70` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2df0` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c81b4` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fee54` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dbc8` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e2b0` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51562c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502db8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529228` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CRadar::SetEntityBlip | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

