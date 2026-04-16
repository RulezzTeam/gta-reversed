# Function: `ScanForVehicleThreatEvents`

> **Qualified Name:** `CVehicleThreatScanner::ScanForVehicleThreatEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b91a8` |
| **Signature** | `void ScanForVehicleThreatEvents(CVehicleThreatScanner * this, CPed * ped, CVehicleThreats * vehicleThreats, CEntity * * ppNearbyVehicles, int iMaxNumVehicles, CEventGroup * pEventGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleThreatScanner` |
| **Class** | `CVehicleThreatScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6b91a8` .. `0x6b91ab` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2324
DWARF DIE: de203a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ScanForVehicleThreatEvents(CVehicleThreatScanner * this, CPed * ped, CVehicleThreats * vehicleThreats, CEntity * * ppNearbyVehicles, int iMaxNumVehicles, CEventGroup * pEventGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b91a8
 * Qualified namespace: CVehicleThreatScanner
 * Class / struct (namespace): CVehicleThreatScanner
 * Signature: void ScanForVehicleThreatEvents(CVehicleThreatScanner * this, CPed * ped, CVehicleThreats * vehicleThreats, CEntity * * ppNearbyVehicles, int iMaxNumVehicles, CEventGroup * pEventGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicleThreats * | CVehicleThreats
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CVehicleThreatScanner * | CVehicleThreatScanner
 * TYPE: CEntity * * | CEntity
 * TYPE: CEventGroup * | CEventGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:2324
   DWARF DIE: de203a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ScanForVehicleThreatEvents(CVehicleThreatScanner * this, CPed *
   ped, CVehicleThreats * vehicleThreats, CEntity * * ppNearbyVehicles, int iMaxNumVehicles,
   CEventGroup * pEventGroup) */

void __thiscall
CVehicleThreatScanner::ScanForVehicleThreatEvents
          (CVehicleThreatScanner *this,CPed *ped,CVehicleThreats *vehicleThreats,
          CEntity **ppNearbyVehicles,int iMaxNumVehicles,CEventGroup *pEventGroup)

{
                    /* Unresolved local var: CVector * vPedPos@[???]
                       Unresolved local var: int i@[???] */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b91a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicleThreats | (register, 0x4010, 8) | ? | — | — | — | — |
| ped | (register, 0x4008, 8) | ? | — | — | — | — |
| iMaxNumVehicles | (register, 0x4020, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ppNearbyVehicles | (register, 0x4018, 8) | ? | — | — | — | — |
| pEventGroup | (register, 0x4028, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicleThreats | CVehicleThreats * | 1 |
| ped | CPed * | 1 |
| iMaxNumVehicles | int | 1 |
| this | CVehicleThreatScanner * | 1 |
| ppNearbyVehicles | CEntity * * | 1 |
| pEventGroup | CEventGroup * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b91a8 | — |
| stmt_0 | StmtNode | return | 0x6b91a8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b91a8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b91a8\n0x6b91a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b91a8 | 0x6b91a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b91a8\n0x6b91ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b91a8 | 0x6b91ab | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicleThreats | CVehicleThreats * |
| parameter | ped | CPed * |
| parameter | iMaxNumVehicles | int |
| parameter | this | CVehicleThreatScanner * |
| parameter | ppNearbyVehicles | CEntity * * |
| parameter | pEventGroup | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d9d8` | — | — | INDIRECTION | No | Yes |
| `0x8e5fe0` | — | — | DATA | No | Yes |

## Class Context: `CVehicleThreatScanner`

```mermaid
classDiagram
    class CVehicleThreatScanner {
        undefined ?
        ScanForVehicleThreatEvents()
    }
    note "No inheritance relations found"
```

