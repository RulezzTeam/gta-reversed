# Function: `PossiblyRemoveVehicle`

> **Qualified Name:** `CCarCtrl::PossiblyRemoveVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329930` |
| **Signature** | `void PossiblyRemoveVehicle(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329930` .. `0x32993f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329930
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void PossiblyRemoveVehicle(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PossiblyRemoveVehicle @ 0x4b0410 | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarCtrl::PossiblyRemoveVehicle(CVehicle *pVehicle)

{
  PossiblyRemoveVehicle(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32993c` | **CALL** | `` | `(ram, 0x4b0410, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32993c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329930 | — |
| stmt_0 | StmtNode | call | 0x32993c | 0 |
| expr_1 | ExprNode | None (ram, 0x4b0410, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32993c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32993c | (ram, 0x4b0410, 8)((register, 0x4000, 8)) |  | (ram, 0x4b0410, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32993c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329930\n0x32993c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329930 | 0x32993c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329930\n0x32993f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329930 | 0x32993f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b0410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PossiblyRemoveVehicle["PossiblyRemoveVehicle"]
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> PossiblyRemoveVehicle
    PossiblyRemoveVehicle_callee["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle -->|"call"| PossiblyRemoveVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` | `0x32993c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c79f8` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | DATA | Yes | Yes |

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

