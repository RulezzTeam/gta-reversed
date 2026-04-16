# Function: `SetAtomicRenderCallback`

> **Qualified Name:** `CVisibilityPlugins::SetAtomicRenderCallback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b420` |
| **Signature** | `void SetAtomicRenderCallback(RpAtomic * pAtomic, RpAtomicCallBackRender renderCB)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b420` .. `0x32b42f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b420
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetAtomicRenderCallback(RpAtomic * pAtomic, RpAtomicCallBackRender renderCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAtomicRenderCallback @ 0x7fb5a4 | CVisibilityPlugins
 * TYPE: typedef RpAtomicCallBackRender _func_RpAtomic_ptr_RpAtomic_ptr * | typedef RpAtomicCallBackRender _func_RpAtomic_ptr_RpAtomic_ptr
 * TYPE: RpAtomic * | RpAtomic
 */

void CVisibilityPlugins::SetAtomicRenderCallback(RpAtomic *pAtomic,RpAtomicCallBackRender renderCB)

{
  SetAtomicRenderCallback(pAtomic,renderCB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b42c` | **CALL** | `` | `(ram, 0x7fb5a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32b42c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| renderCB | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| renderCB | typedef RpAtomicCallBackRender _func_RpAtomic_ptr_RpAtomic_ptr * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b420 | — |
| stmt_0 | StmtNode | call | 0x32b42c | 0 |
| expr_1 | ExprNode | None (ram, 0x7fb5a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b42c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b42c | (ram, 0x7fb5a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7fb5a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32b42c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b420\n0x32b42c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b420 | 0x32b42c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b420\n0x32b42f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b420 | 0x32b42f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | renderCB | typedef RpAtomicCallBackRender _func_... |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb5a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAtomicRenderCallback["SetAtomicRenderCallback"]
    SetRelatedModelInfoCB_caller["SetRelatedModelInfoCB"]
    SetRelatedModelInfoCB_caller --> SetAtomicRenderCallback
    SetAtomicRendererCB_caller["SetAtomicRendererCB"]
    SetAtomicRendererCB_caller --> SetAtomicRenderCallback
    FindRelatedModelInfoCB_caller["FindRelatedModelInfoCB"]
    FindRelatedModelInfoCB_caller --> SetAtomicRenderCallback
    CreateUpgradeAtomic_caller["CreateUpgradeAtomic"]
    CreateUpgradeAtomic_caller --> SetAtomicRenderCallback
    SetAtomicRendererCB_Train_caller["SetAtomicRendererCB_Train"]
    SetAtomicRendererCB_Train_caller --> SetAtomicRenderCallback
    AddMarker_caller["AddMarker"]
    AddMarker_caller --> SetAtomicRenderCallback
    SetAtomicRendererCB_RealHeli_caller["SetAtomicRendererCB_RealHeli"]
    SetAtomicRendererCB_RealHeli_caller --> SetAtomicRenderCallback
    SetAtomicRendererCB_caller["SetAtomicRendererCB"]
    SetAtomicRendererCB_caller --> SetAtomicRenderCallback
    SetAtomicRendererCB_BigVehicle_caller["SetAtomicRendererCB_BigVehicle"]
    SetAtomicRendererCB_BigVehicle_caller --> SetAtomicRenderCallback
    SetAtomicRendererCB_Boat_caller["SetAtomicRendererCB_Boat"]
    SetAtomicRendererCB_Boat_caller --> SetAtomicRenderCallback
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> SetAtomicRenderCallback
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> SetAtomicRenderCallback
    SetAtomicRendererCB_Heli_caller["SetAtomicRendererCB_Heli"]
    SetAtomicRendererCB_Heli_caller --> SetAtomicRenderCallback
    CreateReplacementAtomic_caller["CreateReplacementAtomic"]
    CreateReplacementAtomic_caller --> SetAtomicRenderCallback
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SetAtomicRenderCallback
    CloneAtomicToFrameCB_caller["CloneAtomicToFrameCB"]
    CloneAtomicToFrameCB_caller --> SetAtomicRenderCallback
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    SetAtomicRenderCallback -->|"call"| SetAtomicRenderCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRelatedModelInfoCB` | `CFileLoader` | `0x5d0364` |
| `SetAtomicRendererCB` | `CVehicleModelInfo` | `0x55f41c` |
| `FindRelatedModelInfoCB` | `CFileLoader` | `0x6546c8` |
| `CreateUpgradeAtomic` | `CVehicle` | `0x7b0f7c` |
| `SetAtomicRendererCB_Train` | `CVehicleModelInfo` | `0x55f884` |
| `AddMarker` | `C3dMarker` | `0x7e72e0` |
| `SetAtomicRendererCB_RealHeli` | `CVehicleModelInfo` | `0x55f50c` |
| `SetAtomicRendererCB` | `CClumpModelInfo` | `0x55bc88` |
| `SetAtomicRendererCB_BigVehicle` | `CVehicleModelInfo` | `0x55f63c` |
| `SetAtomicRendererCB_Boat` | `CVehicleModelInfo` | `0x55f710` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `SetAtomicRendererCB_Heli` | `CVehicleModelInfo` | `0x55f804` |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `CloneAtomicToFrameCB` | `—` | `0x6a5f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x7fb5a4` | `0x32b42c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55bc98` | CClumpModelInfo::SetAtomicRendererCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e854` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e948` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f4a8` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f5d8` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f6ac` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f7a0` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f870` | CVehicleModelInfo::SetAtomicRendererCB_Heli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f8f4` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d03d8` | CFileLoader::SetRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65472c` | CFileLoader::FindRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5f54` | CloneAtomicToFrameCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772dd8` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e8a4` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b107c` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b109c` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1218` | CVehicle::CreateReplacementAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e73b0` | C3dMarker::AddMarker | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CVisibilityPlugins::SetAtomicRenderCallback | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

