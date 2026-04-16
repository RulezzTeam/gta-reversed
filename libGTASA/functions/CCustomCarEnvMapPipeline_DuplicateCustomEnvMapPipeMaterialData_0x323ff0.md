# Function: `DuplicateCustomEnvMapPipeMaterialData`

> **Qualified Name:** `CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323ff0` |
| **Signature** | `CustomEnvMapPipeMaterialData * DuplicateCustomEnvMapPipeMaterialData(CustomEnvMapPipeMaterialData * * ppData)` |
| **Return Type** | `CustomEnvMapPipeMaterialData *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323ff0` .. `0x323fff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323ff0
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: CustomEnvMapPipeMaterialData * DuplicateCustomEnvMapPipeMaterialData(CustomEnvMapPipeMaterialData * * ppData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DuplicateCustomEnvMapPipeMaterialData @ 0x48dbc4 | CCustomCarEnvMapPipeline
 * TYPE: CustomEnvMapPipeMaterialData * * | CustomEnvMapPipeMaterialData
 */

CustomEnvMapPipeMaterialData *
CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData
          (CustomEnvMapPipeMaterialData **ppData)

{
  CustomEnvMapPipeMaterialData *pCVar1;
  
  pCVar1 = DuplicateCustomEnvMapPipeMaterialData(ppData);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48dbc4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppData | CustomEnvMapPipeMaterialData * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ppData | CustomEnvMapPipeMaterialData * * | (register, 0x4000, 8) |
| pCVar1 | CustomEnvMapPipeMaterialData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323ff0 | — |
| stmt_0 | StmtNode | call | 0x323ffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48dbc4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323ffc | (register, 0x4000, 8) = (ram, 0x48dbc4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x48dbc4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323ffc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ff0\n0x323ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323ff0 | 0x323ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ff0\n0x323fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323ff0 | 0x323fff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppData | CustomEnvMapPipeMaterialData * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48dbc4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DuplicateCustomEnvMapPipeMaterialData["DuplicateCustomEnvMapPipeMaterialData"]
    SetFxEnvTransScl_caller["SetFxEnvTransScl"]
    SetFxEnvTransScl_caller --> DuplicateCustomEnvMapPipeMaterialData
    SetFxEnvScale_caller["SetFxEnvScale"]
    SetFxEnvScale_caller --> DuplicateCustomEnvMapPipeMaterialData
    SetFxEnvShininess_caller["SetFxEnvShininess"]
    SetFxEnvShininess_caller --> DuplicateCustomEnvMapPipeMaterialData
    SetFxEnvShininess_caller["SetFxEnvShininess"]
    SetFxEnvShininess_caller --> DuplicateCustomEnvMapPipeMaterialData
    CustomPipeMaterialSetup_caller["CustomPipeMaterialSetup"]
    CustomPipeMaterialSetup_caller --> DuplicateCustomEnvMapPipeMaterialData
    SetFxEnvTransScl_caller["SetFxEnvTransScl"]
    SetFxEnvTransScl_caller --> DuplicateCustomEnvMapPipeMaterialData
    CustomPipeMaterialSetup_caller["CustomPipeMaterialSetup"]
    CustomPipeMaterialSetup_caller --> DuplicateCustomEnvMapPipeMaterialData
    SetFxEnvTexture_caller["SetFxEnvTexture"]
    SetFxEnvTexture_caller --> DuplicateCustomEnvMapPipeMaterialData
    SetFxEnvScale_caller["SetFxEnvScale"]
    SetFxEnvScale_caller --> DuplicateCustomEnvMapPipeMaterialData
    SetFxEnvTexture_caller["SetFxEnvTexture"]
    SetFxEnvTexture_caller --> DuplicateCustomEnvMapPipeMaterialData
    DuplicateCustomEnvMapPipeMaterialData_callee["DuplicateCustomEnvMapPipeMaterialData"]
    DuplicateCustomEnvMapPipeMaterialData -->|"call"| DuplicateCustomEnvMapPipeMaterialData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFxEnvTransScl` | `CCustomBuildingPipeline` | `0x48cbb4` |
| `SetFxEnvScale` | `CCustomBuildingPipeline` | `0x48cb0c` |
| `SetFxEnvShininess` | `CCustomBuildingDNPipeline` | `0x48c524` |
| `SetFxEnvShininess` | `CCustomBuildingPipeline` | `0x48cc5c` |
| `CustomPipeMaterialSetup` | `CCustomBuildingDNPipeline` | `0x48b8d0` |
| `SetFxEnvTransScl` | `CCustomBuildingDNPipeline` | `0x48c47c` |
| `CustomPipeMaterialSetup` | `CCustomBuildingPipeline` | `0x48c7b0` |
| `SetFxEnvTexture` | `CCustomBuildingDNPipeline` | `0x48b990` |
| `SetFxEnvScale` | `CCustomBuildingDNPipeline` | `0x48c3d4` |
| `SetFxEnvTexture` | `CCustomBuildingPipeline` | `0x48c870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DuplicateCustomEnvMapPipeMaterialData` | `CCustomCarEnvMapPipeline` | `0x48dbc4` | `0x323ffc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b900` | CCustomBuildingDNPipeline::CustomPipeMaterialSetup | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b9b4` | CCustomBuildingDNPipeline::SetFxEnvTexture | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c3f8` | CCustomBuildingDNPipeline::SetFxEnvScale | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c4a0` | CCustomBuildingDNPipeline::SetFxEnvTransScl | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c544` | CCustomBuildingDNPipeline::SetFxEnvShininess | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c7e0` | CCustomBuildingPipeline::CustomPipeMaterialSetup | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c894` | CCustomBuildingPipeline::SetFxEnvTexture | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cb30` | CCustomBuildingPipeline::SetFxEnvScale | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cbd8` | CCustomBuildingPipeline::SetFxEnvTransScl | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cc7c` | CCustomBuildingPipeline::SetFxEnvShininess | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

