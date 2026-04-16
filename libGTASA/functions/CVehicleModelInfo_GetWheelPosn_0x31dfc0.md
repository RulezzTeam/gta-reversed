# Function: `GetWheelPosn`

> **Qualified Name:** `CVehicleModelInfo::GetWheelPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dfc0` |
| **Signature** | `void GetWheelPosn(CVehicleModelInfo * this, int32 num, CVector * posn, bool bSkipTransforms)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dfc0` .. `0x31dfcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dfc0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void GetWheelPosn(CVehicleModelInfo * this, int32 num, CVector * posn, bool bSkipTransforms)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWheelPosn @ 0x55fb68 | CVehicleModelInfo
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

void __thiscall
CVehicleModelInfo::GetWheelPosn
          (CVehicleModelInfo *this,int32 num,CVector *posn,bool bSkipTransforms)

{
  GetWheelPosn(this,num,posn,bSkipTransforms);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dfcc` | **CALL** | `` | `(ram, 0x55fb68, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31dfcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| num | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bSkipTransforms | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |
| posn | CVector * | 1 |
| num | typedef int32 sdword | 1 |
| bSkipTransforms | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dfc0 | — |
| stmt_0 | StmtNode | call | 0x31dfcc | 0 |
| expr_1 | ExprNode | None (ram, 0x55fb68, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31dfcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dfcc | (ram, 0x55fb68, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x55fb68, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31dfcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dfc0\n0x31dfcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dfc0 | 0x31dfcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dfc0\n0x31dfcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dfc0 | 0x31dfcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |
| parameter | posn | CVector * |
| parameter | num | typedef int32 sdword |
| parameter | bSkipTransforms | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55fb68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetWheelPosn["GetWheelPosn"]
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> GetWheelPosn
    PreRender_caller["PreRender"]
    PreRender_caller --> GetWheelPosn
    PreRender_caller["PreRender"]
    PreRender_caller --> GetWheelPosn
    HydraulicControl_caller["HydraulicControl"]
    HydraulicControl_caller --> GetWheelPosn
    PreRender_caller["PreRender"]
    PreRender_caller --> GetWheelPosn
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> GetWheelPosn
    RcbanditCheck1CarWheels_caller["RcbanditCheck1CarWheels"]
    RcbanditCheck1CarWheels_caller --> GetWheelPosn
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> GetWheelPosn
    PreRender_caller["PreRender"]
    PreRender_caller --> GetWheelPosn
    CPlane_caller["CPlane"]
    CPlane_caller --> GetWheelPosn
    FUN_00795008_caller["FUN_00795008"]
    FUN_00795008_caller --> GetWheelPosn
    GetWheelPosn_callee["GetWheelPosn"]
    GetWheelPosn -->|"call"| GetWheelPosn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupSuspensionLines` | `CTrailer` | `0x79e750` |
| `PreRender` | `CMonsterTruck` | `0x798b2c` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `HydraulicControl` | `CAutomobile` | `0x76f384` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `SetupSuspensionLines` | `CAutomobile` | `0x76ee5c` |
| `RcbanditCheck1CarWheels` | `CAutomobile` | `0x77e578` |
| `SetupSuspensionLines` | `CMonsterTruck` | `0x797dec` |
| `PreRender` | `CQuadBike` | `0x79e3a0` |
| `CPlane` | `CPlane` | `0x798f58` |
| `FUN_00795008` | `—` | `0x795008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x55fb68` | `0x31dfcc` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79509c` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797eac` | CMonsterTruck::SetupSuspensionLines | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799144` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799158` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799184` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799198` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7991c4` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7991d8` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799204` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799218` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e804` | CTrailer::SetupSuspensionLines | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ef10` | CAutomobile::SetupSuspensionLines | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f560` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f784` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f878` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fb40` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fce4` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e6f8` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77beb0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bee4` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798bc0` | CMonsterTruck::PreRender | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798bf4` | CMonsterTruck::PreRender | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aaf4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b44c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e3e8` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e41c` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b964` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bfe0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CVehicleModelInfo::GetWheelPosn | CVehicleModelInfo | DATA | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
