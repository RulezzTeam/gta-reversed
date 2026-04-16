# Function: `CreateCarForScript`

> **Qualified Name:** `CCarCtrl::CreateCarForScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b870` |
| **Signature** | `CVehicle * CreateCarForScript(Int32 ModelIndex, CVector vecPosition, Bool8 bAddToMissionCleanup)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b870` .. `0x31b87f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b870
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: CVehicle * CreateCarForScript(Int32 ModelIndex, CVector vecPosition, Bool8 bAddToMissionCleanup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateCarForScript @ 0x4afa70 | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVehicle *
CCarCtrl::CreateCarForScript(Int32 ModelIndex,CVector vecPosition,Bool8 bAddToMissionCleanup)

{
  CVehicle *pCVar1;
  
  pCVar1 = CreateCarForScript(ModelIndex,vecPosition,bAddToMissionCleanup);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b87c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4afa70, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x31b87c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| ModelIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bAddToMissionCleanup | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| vecPosition | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ModelIndex | typedef Int32 sdword | 1 |
| bAddToMissionCleanup | typedef Bool8 uchar | 1 |
| vecPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVehicle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b870 | — |
| stmt_0 | StmtNode | call | 0x31b87c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4afa70, 8), (register, 0x4000, 4), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b87c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b87c | (register, 0x4000, 8) = (ram, 0x4afa70, 8)((register, 0x4000, 4), (VARIABLE, 0x0, 12), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4afa70, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x31b87c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b870\n0x31b87c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b870 | 0x31b87c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b870\n0x31b87f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b870 | 0x31b87f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ModelIndex | typedef Int32 sdword |
| parameter | bAddToMissionCleanup | typedef Bool8 uchar |
| parameter | vecPosition | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4afa70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateCarForScript["CreateCarForScript"]
    Update_caller["Update"]
    Update_caller --> CreateCarForScript
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> CreateCarForScript
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CreateCarForScript
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> CreateCarForScript
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> CreateCarForScript
    CreateCarForScript_callee["CreateCarForScript"]
    CreateCarForScript -->|"call"| CreateCarForScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` | `0x31b87c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d374c` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbc9c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715d54` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511b2c` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5470` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCarCtrl::CreateCarForScript | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

