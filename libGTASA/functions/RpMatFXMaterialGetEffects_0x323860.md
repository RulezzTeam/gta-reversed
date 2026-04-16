# Function: `RpMatFXMaterialGetEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323860` |
| **Signature** | `RpMatFXMaterialFlags RpMatFXMaterialGetEffects(RpMaterial * material)` |
| **Return Type** | `RpMatFXMaterialFlags` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323860` .. `0x32386f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323860
 * Signature: RpMatFXMaterialFlags RpMatFXMaterialGetEffects(RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialGetEffects @ 0x35b4f4 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RpMatFXMaterialFlags | RpMatFXMaterialFlags
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */

RpMatFXMaterialFlags RpMatFXMaterialGetEffects(RpMaterial *material)

{
  RpMatFXMaterialFlags RVar1;
  
  RVar1 = RpMatFXMaterialGetEffects(material);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32386c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x35b4f4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32386c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32386c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | RpMatFXMaterialFlags | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323860 | — |
| stmt_0 | StmtNode | call | 0x32386c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x35b4f4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32386c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32386c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32386c | (register, 0x4000, 4) = (ram, 0x35b4f4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x35b4f4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32386c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32386c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323860\n0x32386c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323860 | 0x32386c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323860\n0x32386f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323860 | 0x32386f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35b4f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialGetEffects["RpMatFXMaterialGetEffects"]
    SetEnvironmentMapCB_caller["SetEnvironmentMapCB"]
    SetEnvironmentMapCB_caller --> RpMatFXMaterialGetEffects
    CustomPipeMaterialSetup_caller["CustomPipeMaterialSetup"]
    CustomPipeMaterialSetup_caller --> RpMatFXMaterialGetEffects
    CustomPipeMaterialSetup_caller["CustomPipeMaterialSetup"]
    CustomPipeMaterialSetup_caller --> RpMatFXMaterialGetEffects
    CustomPipeMaterialSetup_caller["CustomPipeMaterialSetup"]
    CustomPipeMaterialSetup_caller --> RpMatFXMaterialGetEffects
    GetMatFXEffectMaterialCB_caller["GetMatFXEffectMaterialCB"]
    GetMatFXEffectMaterialCB_caller --> RpMatFXMaterialGetEffects
    SetEnvMapCoeffCB_caller["SetEnvMapCoeffCB"]
    SetEnvMapCoeffCB_caller --> RpMatFXMaterialGetEffects
    RpMatFXMaterialGetEffects_callee["RpMatFXMaterialGetEffects"]
    RpMatFXMaterialGetEffects -->|"call"| RpMatFXMaterialGetEffects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEnvironmentMapCB` | `CVehicleModelInfo` | `0x56083c` |
| `CustomPipeMaterialSetup` | `CCustomCarEnvMapPipeline` | `0x48ccac` |
| `CustomPipeMaterialSetup` | `CCustomBuildingDNPipeline` | `0x48b8d0` |
| `CustomPipeMaterialSetup` | `CCustomBuildingPipeline` | `0x48c7b0` |
| `GetMatFXEffectMaterialCB` | `CVehicleModelInfo` | `0x560800` |
| `SetEnvMapCoeffCB` | `CVehicleModelInfo` | `0x5608b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialGetEffects` | `—` | `0x35b4f4` | `0x32386c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b8e4` | CCustomBuildingDNPipeline::CustomPipeMaterialSetup | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c7c4` | CCustomBuildingPipeline::CustomPipeMaterialSetup | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ccc0` | CCustomCarEnvMapPipeline::CustomPipeMaterialSetup | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560814` | CVehicleModelInfo::GetMatFXEffectMaterialCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560820` | CVehicleModelInfo::GetMatFXEffectMaterialCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560858` | CVehicleModelInfo::SetEnvironmentMapCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5608cc` | CVehicleModelInfo::SetEnvMapCoeffCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpMatFXMaterialGetEffects | — | DATA | Yes | Yes |
