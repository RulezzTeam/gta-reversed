# Function: `UpdateCarCount`

> **Qualified Name:** `CCarCtrl::UpdateCarCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e240` |
| **Signature** | `void UpdateCarCount(CVehicle * pVeh, UInt8 AddOrSub)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e240` .. `0x31e24f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e240
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void UpdateCarCount(CVehicle * pVeh, UInt8 AddOrSub)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateCarCount @ 0x4bf8a0 | CCarCtrl
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarCtrl::UpdateCarCount(CVehicle *pVeh,UInt8 AddOrSub)

{
  UpdateCarCount(pVeh,AddOrSub);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e24c` | **CALL** | `` | `(ram, 0x4bf8a0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31e24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AddOrSub | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pVeh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AddOrSub | typedef UInt8 uchar | 1 |
| pVeh | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e240 | — |
| stmt_0 | StmtNode | call | 0x31e24c | 0 |
| expr_1 | ExprNode | None (ram, 0x4bf8a0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31e24c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e24c | (ram, 0x4bf8a0, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x4bf8a0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31e24c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e240\n0x31e24c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e240 | 0x31e24c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e240\n0x31e24f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e240 | 0x31e24f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AddOrSub | typedef UInt8 uchar |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bf8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCarCount["UpdateCarCount"]
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> UpdateCarCount
    CVehicle_caller["CVehicle"]
    CVehicle_caller --> UpdateCarCount
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> UpdateCarCount
    SetVehicleCreatedBy_caller["SetVehicleCreatedBy"]
    SetVehicleCreatedBy_caller --> UpdateCarCount
    UpdateCarCount_callee["UpdateCarCount"]
    UpdateCarCount -->|"call"| UpdateCarCount_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `CVehicle` | `CVehicle` | `0x7a509c` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `SetVehicleCreatedBy` | `CVehicle` | `0x7b5dd4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateCarCount` | `CCarCtrl` | `0x4bf8a0` | `0x31e24c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67a028` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5254` | CVehicle::CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5538` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5e14` | CVehicle::SetVehicleCreatedBy | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5e2c` | CVehicle::SetVehicleCreatedBy | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCarCtrl::UpdateCarCount | CCarCtrl | DATA | Yes | Yes |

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

