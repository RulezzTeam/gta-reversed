# Function: `GetClosestVehicleInRange`

> **Qualified Name:** `CVehicleScanner::GetClosestVehicleInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d270` |
| **Signature** | `CVehicle * GetClosestVehicleInRange(CVehicleScanner * this)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CVehicleScanner` |
| **Class** | `CVehicleScanner` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d270` .. `0x32d27f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d270
 * Qualified namespace: CVehicleScanner
 * Class / struct (namespace): CVehicleScanner
 * Signature: CVehicle * GetClosestVehicleInRange(CVehicleScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClosestVehicleInRange @ 0x6b6600 | CVehicleScanner
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVehicleScanner * | CVehicleScanner
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVehicle * __thiscall CVehicleScanner::GetClosestVehicleInRange(CVehicleScanner *this)

{
  CVehicle *pCVar1;
  
  pCVar1 = GetClosestVehicleInRange(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d27c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b6600, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d27c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleScanner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVehicle * | (register, 0x4000, 8) |
| this | CVehicleScanner * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d270 | — |
| stmt_0 | StmtNode | call | 0x32d27c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6b6600, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d27c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d27c | (register, 0x4000, 8) = (ram, 0x6b6600, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6b6600, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d27c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d270\n0x32d27c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d270 | 0x32d27c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d270\n0x32d27f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d270 | 0x32d27f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b6600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClosestVehicleInRange["GetClosestVehicleInRange"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetClosestVehicleInRange
    ScanForBlockedNode_caller["ScanForBlockedNode"]
    ScanForBlockedNode_caller --> GetClosestVehicleInRange
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetClosestVehicleInRange
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetClosestVehicleInRange
    GetClosestVehicleInRange_callee["GetClosestVehicleInRange"]
    GetClosestVehicleInRange -->|"call"| GetClosestVehicleInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexEnterAnyCarAsDriver` | `0x707db8` |
| `ScanForBlockedNode` | `CTaskComplexWander` | `0x73789c` |
| `ControlSubTask` | `CTaskComplexFleeAnyMeans` | `0x727950` |
| `ControlSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b9b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClosestVehicleInRange` | `CVehicleScanner` | `0x6b6600` | `0x32d27c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x707ddc` | CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727984` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737984` | CTaskComplexWander::ScanForBlockedNode | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bac4` | CTaskComplexGoToPointAnyMeans::ControlSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicleScanner::GetClosestVehicleInRange | CVehicleScanner | DATA | Yes | Yes |

## Class Context: `CVehicleScanner`

```mermaid
classDiagram
    class CVehicleScanner {
        CEntityScanner super_CEntityScanner
        GetClosestVehicleInRange()
        ScanForVehiclesInRange()
        GetClosestVehicleInRange()
        virtual 0x0()
        virtual ScanForEntitiesInRange()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330b8`
