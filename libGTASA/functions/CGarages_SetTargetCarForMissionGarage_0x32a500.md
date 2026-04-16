# Function: `SetTargetCarForMissionGarage`

> **Qualified Name:** `CGarages::SetTargetCarForMissionGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a500` |
| **Signature** | `void SetTargetCarForMissionGarage(Int16 NumGarage, CAutomobile * pCar)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a500` .. `0x32a50f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a500
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void SetTargetCarForMissionGarage(Int16 NumGarage, CAutomobile * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTargetCarForMissionGarage @ 0x4d9730 | CGarages
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CGarages::SetTargetCarForMissionGarage(Int16 NumGarage,CAutomobile *pCar)

{
  SetTargetCarForMissionGarage(NumGarage,pCar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a50c` | **CALL** | `` | `(ram, 0x4d9730, 8), (register, 0x4000, 2), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a50c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumGarage | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| pCar | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumGarage | typedef Int16 sword | 1 |
| pCar | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a500 | — |
| stmt_0 | StmtNode | call | 0x32a50c | 0 |
| expr_1 | ExprNode | None (ram, 0x4d9730, 8), (register, 0x4000, 2), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a50c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a50c | (ram, 0x4d9730, 8)((register, 0x4000, 2), (register, 0x4008, 8)) |  | (ram, 0x4d9730, 8), (register, 0x4000, 2), (register, 0x4008, 8) | inferred |
| 1 | 0x32a50c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a500\n0x32a50c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a500 | 0x32a50c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a500\n0x32a50f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a500 | 0x32a50f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumGarage | typedef Int16 sword |
| parameter | pCar | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9730, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTargetCarForMissionGarage["SetTargetCarForMissionGarage"]
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> SetTargetCarForMissionGarage
    SetTargetCarForMissionGarage_callee["SetTargetCarForMissionGarage"]
    SetTargetCarForMissionGarage -->|"call"| SetTargetCarForMissionGarage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTargetCarForMissionGarage` | `CGarages` | `0x4d9730` | `0x32a50c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5103b0` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CGarages::SetTargetCarForMissionGarage | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

