# Function: `RpMaterialSetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318fe0` |
| **Signature** | `RpMaterial * RpMaterialSetTexture(RpMaterial * material, RwTexture * texture)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318fe0` .. `0x318fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318fe0
 * Signature: RpMaterial * RpMaterialSetTexture(RpMaterial * material, RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialSetTexture @ 0x3be620 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwTexture * | RwTexture
 */

RpMaterial * RpMaterialSetTexture(RpMaterial *material,RwTexture *texture)

{
  RpMaterial *pRVar1;
  
  pRVar1 = RpMaterialSetTexture(material,texture);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318fec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3be620, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x318fec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| material | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| texture | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMaterial * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318fe0 | — |
| stmt_0 | StmtNode | call | 0x318fec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3be620, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x318fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318fec | (register, 0x4000, 8) = (ram, 0x3be620, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3be620, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x318fec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318fe0\n0x318fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318fe0 | 0x318fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318fe0\n0x318fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318fe0 | 0x318fef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3be620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialSetTexture["RpMaterialSetTexture"]
    SetEnvironmentMapCB_caller["SetEnvironmentMapCB"]
    SetEnvironmentMapCB_caller --> RpMaterialSetTexture
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpMaterialSetTexture
    SetupMaterialPlatebackTexture_caller["SetupMaterialPlatebackTexture"]
    SetupMaterialPlatebackTexture_caller --> RpMaterialSetTexture
    Render_caller["Render"]
    Render_caller --> RpMaterialSetTexture
    SetTextureMatCB_caller["SetTextureMatCB"]
    SetTextureMatCB_caller --> RpMaterialSetTexture
    CustomCarPlate_BeforeRenderingStart_caller["CustomCarPlate_BeforeRenderingStart"]
    CustomCarPlate_BeforeRenderingStart_caller --> RpMaterialSetTexture
    SetCarPlateMatAfterUpgradeCB_caller["SetCarPlateMatAfterUpgradeCB"]
    SetCarPlateMatAfterUpgradeCB_caller --> RpMaterialSetTexture
    SetupMaterialPlateTexture_caller["SetupMaterialPlateTexture"]
    SetupMaterialPlateTexture_caller --> RpMaterialSetTexture
    setMatColourAndTextureCB_caller["setMatColourAndTextureCB"]
    setMatColourAndTextureCB_caller --> RpMaterialSetTexture
    SetCarPlateMatCB_caller["SetCarPlateMatCB"]
    SetCarPlateMatCB_caller --> RpMaterialSetTexture
    RemapDirt_caller["RemapDirt"]
    RemapDirt_caller --> RpMaterialSetTexture
    CustomCarPlate_AfterRenderingStop_caller["CustomCarPlate_AfterRenderingStop"]
    CustomCarPlate_AfterRenderingStop_caller --> RpMaterialSetTexture
    SetTextureCB_caller["SetTextureCB"]
    SetTextureCB_caller --> RpMaterialSetTexture
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpMaterialSetTexture
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> RpMaterialSetTexture
    MaterialRemapDirtCB_caller["MaterialRemapDirtCB"]
    MaterialRemapDirtCB_caller --> RpMaterialSetTexture
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    RpMaterialSetTexture -->|"call"| RpMaterialSetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEnvironmentMapCB` | `CVehicleModelInfo` | `0x56083c` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `SetupMaterialPlatebackTexture` | `CCustomCarPlateMgr` | `0x7c8a18` |
| `Render` | `CHandObject` | `0x63b7a8` |
| `SetTextureMatCB` | `—` | `0x7c95c8` |
| `CustomCarPlate_BeforeRenderingStart` | `CAutomobile` | `0x77c5a4` |
| `SetCarPlateMatAfterUpgradeCB` | `—` | `0x7c8fbc` |
| `SetupMaterialPlateTexture` | `CCustomCarPlateMgr` | `0x7c8ac0` |
| `setMatColourAndTextureCB` | `—` | `0x48f324` |
| `SetCarPlateMatCB` | `—` | `0x7c8ecc` |
| `RemapDirt` | `CCarFXRenderer` | `0x48b4a4` |
| `CustomCarPlate_AfterRenderingStop` | `CAutomobile` | `0x77c5d4` |
| `SetTextureCB` | `—` | `0x7fb360` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |
| `MaterialRemapDirtCB` | `CCarFXRenderer` | `0x48b408` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialSetTexture` | `—` | `0x3be620` | `0x318fec` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b8f70` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b458` | CCarFXRenderer::MaterialRemapDirtCB | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b4d4` | CCarFXRenderer::RemapDirt | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f354` | setMatColourAndTextureCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56088c` | CVehicleModelInfo::SetEnvironmentMapCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b7f0` | CHandObject::Render | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6429cc` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c5f0` | CAutomobile::CustomCarPlate_AfterRenderingStop | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8a78` | CCustomCarPlateMgr::SetupMaterialPlatebackTexture | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8af0` | CCustomCarPlateMgr::SetupMaterialPlateTexture | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8f7c` | SetCarPlateMatCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8fa4` | SetCarPlateMatCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9074` | SetCarPlateMatAfterUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c95d8` | SetTextureMatCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9704` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb370` | SetTextureCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c5cc` | CAutomobile::CustomCarPlate_BeforeRenderingStart | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpMaterialSetTexture | — | DATA | Yes | Yes |
