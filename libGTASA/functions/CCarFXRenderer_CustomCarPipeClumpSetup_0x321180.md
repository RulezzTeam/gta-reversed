# Function: `CustomCarPipeClumpSetup`

> **Qualified Name:** `CCarFXRenderer::CustomCarPipeClumpSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321180` |
| **Signature** | `RpClump * CustomCarPipeClumpSetup(RpClump * pClump)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321180` .. `0x32118f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321180
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RpClump * CustomCarPipeClumpSetup(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CustomCarPipeClumpSetup @ 0x48b1e0 | CCarFXRenderer
 * TYPE: RpClump * | RpClump
 */

RpClump * CCarFXRenderer::CustomCarPipeClumpSetup(RpClump *pClump)

{
  RpClump *pRVar1;
  
  pRVar1 = CustomCarPipeClumpSetup(pClump);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32118c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48b1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32118c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpClump * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321180 | — |
| stmt_0 | StmtNode | call | 0x32118c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48b1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32118c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32118c | (register, 0x4000, 8) = (ram, 0x48b1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x48b1e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32118c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321180\n0x32118c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321180 | 0x32118c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321180\n0x32118f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321180 | 0x32118f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b1e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CustomCarPipeClumpSetup["CustomCarPipeClumpSetup"]
    SetRenderPipelines_caller["SetRenderPipelines"]
    SetRenderPipelines_caller --> CustomCarPipeClumpSetup
    SetClump_caller["SetClump"]
    SetClump_caller --> CustomCarPipeClumpSetup
    CustomCarPipeClumpSetup_callee["CustomCarPipeClumpSetup"]
    CustomCarPipeClumpSetup -->|"call"| CustomCarPipeClumpSetup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRenderPipelines` | `CVehicleModelInfo` | `0x55e334` |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CustomCarPipeClumpSetup` | `CCarFXRenderer` | `0x48b1e0` | `0x32118c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55e1c8` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e348` | CVehicleModelInfo::SetRenderPipelines | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCarFXRenderer::CustomCarPipeClumpSetup | CCarFXRenderer | DATA | Yes | Yes |

## Class Context: `CCarFXRenderer`

```mermaid
classDiagram
    class CCarFXRenderer {
        undefined ?
        InitialiseDirtTexture()
        SetCustomFXAtomicRenderPipelinesVMICB()
        SetFxEnvMapLightMult()
        IsCCPCPipelineAttached()
        RegisterPlugins()
    }
    note "No inheritance relations found"
```

