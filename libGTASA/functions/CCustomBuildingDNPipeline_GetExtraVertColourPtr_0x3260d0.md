# Function: `GetExtraVertColourPtr`

> **Qualified Name:** `CCustomBuildingDNPipeline::GetExtraVertColourPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3260d0` |
| **Signature** | `uint8 * GetExtraVertColourPtr(RpGeometry * pGeom)` |
| **Return Type** | `uint8 *` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3260d0` .. `0x3260df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3260d0
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: uint8 * GetExtraVertColourPtr(RpGeometry * pGeom)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetExtraVertColourPtr @ 0x48c3ac | CCustomBuildingDNPipeline
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: uint8 * | uint8
 */

uint8 * CCustomBuildingDNPipeline::GetExtraVertColourPtr(RpGeometry *pGeom)

{
  uint8 *puVar1;
  
  puVar1 = GetExtraVertColourPtr(pGeom);
  return puVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3260dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48c3ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3260dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGeom | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| puVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGeom | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGeom | RpGeometry * | (register, 0x4000, 8) |
| puVar1 | uint8 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3260d0 | — |
| stmt_0 | StmtNode | call | 0x3260dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48c3ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3260dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3260dc | (register, 0x4000, 8) = (ram, 0x48c3ac, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x48c3ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3260dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3260d0\n0x3260dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3260d0 | 0x3260dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3260d0\n0x3260df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3260d0 | 0x3260df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGeom | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48c3ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetExtraVertColourPtr["GetExtraVertColourPtr"]
    AtomicSetup_caller["AtomicSetup"]
    AtomicSetup_caller --> GetExtraVertColourPtr
    IsCBPCPipelineAttached_caller["IsCBPCPipelineAttached"]
    IsCBPCPipelineAttached_caller --> GetExtraVertColourPtr
    GetExtraVertColourPtr_callee["GetExtraVertColourPtr"]
    GetExtraVertColourPtr -->|"call"| GetExtraVertColourPtr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AtomicSetup` | `CCustomBuildingRenderer` | `0x48b550` |
| `IsCBPCPipelineAttached` | `CCustomBuildingRenderer` | `0x48b5a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetExtraVertColourPtr` | `CCustomBuildingDNPipeline` | `0x48c3ac` | `0x3260dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b578` | CCustomBuildingRenderer::AtomicSetup | CCustomBuildingRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b5e8` | CCustomBuildingRenderer::IsCBPCPipelineAttached | CCustomBuildingRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCustomBuildingDNPipeline::GetExtraVertColourPtr | CCustomBuildingDNPipeline | DATA | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

