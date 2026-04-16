# Function: `ScanForPedDanger`

> **Qualified Name:** `CCarCtrl::ScanForPedDanger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329030` |
| **Signature** | `void ScanForPedDanger(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329030` .. `0x32903f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329030
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void ScanForPedDanger(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScanForPedDanger @ 0x4b237c | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarCtrl::ScanForPedDanger(CVehicle *pVehicle)

{
  ScanForPedDanger(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32903c` | **CALL** | `` | `(ram, 0x4b237c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32903c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329030 | — |
| stmt_0 | StmtNode | call | 0x32903c | 0 |
| expr_1 | ExprNode | None (ram, 0x4b237c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32903c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32903c | (ram, 0x4b237c, 8)((register, 0x4000, 8)) |  | (ram, 0x4b237c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32903c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329030\n0x32903c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329030 | 0x32903c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329030\n0x32903f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329030 | 0x32903f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b237c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForPedDanger["ScanForPedDanger"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ScanForPedDanger
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ScanForPedDanger
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ScanForPedDanger
    ScanForPedDanger_callee["ScanForPedDanger"]
    ScanForPedDanger -->|"call"| ScanForPedDanger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScanForPedDanger` | `CCarCtrl` | `0x4b237c` | `0x32903c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x775d54` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7850d4` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1f68` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCarCtrl::ScanForPedDanger | CCarCtrl | DATA | Yes | Yes |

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

