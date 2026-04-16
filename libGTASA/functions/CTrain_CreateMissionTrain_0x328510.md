# Function: `CreateMissionTrain`

> **Qualified Name:** `CTrain::CreateMissionTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328510` |
| **Signature** | `void CreateMissionTrain(CVector StartCoors, bool bDirection, UInt32 TrainConfig, CTrain * * ppEngine, CTrain * * ppLastCarriage, Int32 Node, Int32 TrackType, bool bIsMissionTrain)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328510` .. `0x32851f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328510
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void CreateMissionTrain(CVector StartCoors, bool bDirection, UInt32 TrainConfig, CTrain * * ppEngine, CTrain * * ppLastCarriage, Int32 Node, Int32 TrackType, bool bIsMissionTrain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateMissionTrain @ 0x7a2fa8 | CTrain
 * TYPE: bool | bool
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
 * TYPE: CTrain * * | CTrain
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CTrain::CreateMissionTrain
               (CVector StartCoors,bool bDirection,UInt32 TrainConfig,CTrain **ppEngine,
               CTrain **ppLastCarriage,Int32 Node,Int32 TrackType,bool bIsMissionTrain)

{
  CreateMissionTrain(StartCoors,bDirection,TrainConfig,ppEngine,ppLastCarriage,Node,TrackType,
                     bIsMissionTrain);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32851c` | **CALL** | `` | `(ram, 0x7a2fa8, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 1), (regi...` | Direct function call |
| 1 | `0x32851c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDirection | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| StartCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| ppEngine | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| TrainConfig | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| Node | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| ppLastCarriage | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bIsMissionTrain | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| TrackType | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDirection | bool | 1 |
| StartCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ppEngine | CTrain * * | 1 |
| TrainConfig | typedef UInt32 dword | 1 |
| Node | typedef Int32 sdword | 1 |
| ppLastCarriage | CTrain * * | 1 |
| bIsMissionTrain | bool | 1 |
| TrackType | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328510 | — |
| stmt_0 | StmtNode | call | 0x32851c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a2fa8, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 1), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x32851c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32851c | (ram, 0x7a2fa8, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 1), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 1)) |  | (ram, 0x7a2fa8, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 1), (re... | inferred |
| 1 | 0x32851c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328510\n0x32851c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328510 | 0x32851c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328510\n0x32851f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328510 | 0x32851f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDirection | bool |
| parameter | StartCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ppEngine | CTrain * * |
| parameter | TrainConfig | typedef UInt32 dword |
| parameter | Node | typedef Int32 sdword |
| parameter | ppLastCarriage | CTrain * * |
| parameter | bIsMissionTrain | bool |
| parameter | TrackType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a2fa8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateMissionTrain["CreateMissionTrain"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> CreateMissionTrain
    CreateMissionTrain_callee["CreateMissionTrain"]
    CreateMissionTrain -->|"call"| CreateMissionTrain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateMissionTrain` | `CTrain` | `0x7a2fa8` | `0x32851c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5295d0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTrain::CreateMissionTrain | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
