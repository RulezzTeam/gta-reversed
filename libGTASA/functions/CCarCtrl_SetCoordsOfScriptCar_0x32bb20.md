# Function: `SetCoordsOfScriptCar`

> **Qualified Name:** `CCarCtrl::SetCoordsOfScriptCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bb20` |
| **Signature** | `void SetCoordsOfScriptCar(CVehicle * pVehicle, float NewX, float NewY, float NewZ, Bool8 bClearCarOrientation, Bool8 bAddOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bb20` .. `0x32bb2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bb20
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SetCoordsOfScriptCar(CVehicle * pVehicle, float NewX, float NewY, float NewZ, Bool8 bClearCarOrientation, Bool8 bAddOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCoordsOfScriptCar @ 0x4b0000 | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarCtrl::SetCoordsOfScriptCar
               (CVehicle *pVehicle,float NewX,float NewY,float NewZ,Bool8 bClearCarOrientation,
               Bool8 bAddOffset)

{
  SetCoordsOfScriptCar(pVehicle,NewX,NewY,NewZ,bClearCarOrientation,bAddOffset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bb2c` | **CALL** | `` | `(ram, 0x4b0000, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32bb2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NewY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| NewX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bClearCarOrientation | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| NewZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| bAddOffset | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| NewY | float | 1 |
| NewX | float | 1 |
| bClearCarOrientation | typedef Bool8 uchar | 1 |
| NewZ | float | 1 |
| bAddOffset | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bb20 | — |
| stmt_0 | StmtNode | call | 0x32bb2c | 0 |
| expr_1 | ExprNode | None (ram, 0x4b0000, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bb2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bb2c | (ram, 0x4b0000, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x4b0000, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32bb2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb20\n0x32bb2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bb20 | 0x32bb2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb20\n0x32bb2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bb20 | 0x32bb2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | NewY | float |
| parameter | NewX | float |
| parameter | bClearCarOrientation | typedef Bool8 uchar |
| parameter | NewZ | float |
| parameter | bAddOffset | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b0000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCoordsOfScriptCar["SetCoordsOfScriptCar"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> SetCoordsOfScriptCar
    AttemptToWarpVehicle_caller["AttemptToWarpVehicle"]
    AttemptToWarpVehicle_caller --> SetCoordsOfScriptCar
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> SetCoordsOfScriptCar
    SetCoordsOfScriptCar_callee["SetCoordsOfScriptCar"]
    SetCoordsOfScriptCar -->|"call"| SetCoordsOfScriptCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `AttemptToWarpVehicle` | `CStuckCarCheck` | `0x4f0ef4` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x4b0000` | `0x32bb2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0fbc` | CStuckCarCheck::AttemptToWarpVehicle | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5e50` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5035b0` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | DATA | Yes | Yes |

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

