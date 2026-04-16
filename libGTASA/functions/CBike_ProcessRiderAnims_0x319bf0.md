# Function: `ProcessRiderAnims`

> **Qualified Name:** `CBike::ProcessRiderAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319bf0` |
| **Signature** | `void ProcessRiderAnims(CPed * pPed, CVehicle * pVehicle, CRideAnimData * pRideData, tBikeHandlingData * pBikeHandData, int16 nFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319bf0` .. `0x319bff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319bf0
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ProcessRiderAnims(CPed * pPed, CVehicle * pVehicle, CRideAnimData * pRideData, tBikeHandlingData * pBikeHandData, int16 nFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessRiderAnims @ 0x788670 | CBike
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: tBikeHandlingData * | tBikeHandlingData
 * TYPE: CPed * | CPed
 * TYPE: CRideAnimData * | CRideAnimData
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CBike::ProcessRiderAnims
               (CPed *pPed,CVehicle *pVehicle,CRideAnimData *pRideData,
               tBikeHandlingData *pBikeHandData,int16 nFlags)

{
  ProcessRiderAnims(pPed,pVehicle,pRideData,pBikeHandData,nFlags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319bfc` | **CALL** | `` | `(ram, 0x788670, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nFlags | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| pBikeHandData | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRideData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFlags | typedef int16 sword | 1 |
| pBikeHandData | tBikeHandlingData * | 1 |
| pPed | CPed * | 1 |
| pRideData | CRideAnimData * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319bf0 | — |
| stmt_0 | StmtNode | call | 0x319bfc | 0 |
| expr_1 | ExprNode | None (ram, 0x788670, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319bfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319bfc | (ram, 0x788670, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 2)) |  | (ram, 0x788670, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319bfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319bf0\n0x319bfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319bf0 | 0x319bfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319bf0\n0x319bff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319bf0 | 0x319bff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFlags | typedef int16 sword |
| parameter | pBikeHandData | tBikeHandlingData * |
| parameter | pPed | CPed * |
| parameter | pRideData | CRideAnimData * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x788670, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessRiderAnims["ProcessRiderAnims"]
    ProcessDrivingAnims_caller["ProcessDrivingAnims"]
    ProcessDrivingAnims_caller --> ProcessRiderAnims
    ProcessDrivingAnims_caller["ProcessDrivingAnims"]
    ProcessDrivingAnims_caller --> ProcessRiderAnims
    ProcessRiderAnims_callee["ProcessRiderAnims"]
    ProcessRiderAnims -->|"call"| ProcessRiderAnims_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDrivingAnims` | `CQuadBike` | `0x79e378` |
| `ProcessDrivingAnims` | `CBmx` | `0x78b948` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessRiderAnims` | `CBike` | `0x788670` | `0x319bfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78bbd8` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e398` | CQuadBike::ProcessDrivingAnims | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CBike::ProcessRiderAnims | CBike | DATA | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
