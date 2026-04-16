# Function: `RemapDirt`

> **Qualified Name:** `CCarFXRenderer::RemapDirt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c730` |
| **Signature** | `void RemapDirt(CVehicleModelInfo * pModelInfo, UInt32 dirtLevel)` |
| **Return Type** | `void` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c730` .. `0x32c73f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c730
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: void RemapDirt(CVehicleModelInfo * pModelInfo, UInt32 dirtLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemapDirt @ 0x48b4a4 | CCarFXRenderer
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

void CCarFXRenderer::RemapDirt(CVehicleModelInfo *pModelInfo,UInt32 dirtLevel)

{
  RemapDirt(pModelInfo,dirtLevel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c73c` | **CALL** | `` | `(ram, 0x48b4a4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32c73c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dirtLevel | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pModelInfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dirtLevel | typedef UInt32 dword | 1 |
| pModelInfo | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c730 | — |
| stmt_0 | StmtNode | call | 0x32c73c | 0 |
| expr_1 | ExprNode | None (ram, 0x48b4a4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c73c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c73c | (ram, 0x48b4a4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x48b4a4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32c73c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c730\n0x32c73c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c730 | 0x32c73c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c730\n0x32c73f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c730 | 0x32c73f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dirtLevel | typedef UInt32 dword |
| parameter | pModelInfo | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b4a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemapDirt["RemapDirt"]
    Render_caller["Render"]
    Render_caller --> RemapDirt
    RemapDirt_callee["RemapDirt"]
    RemapDirt -->|"call"| RemapDirt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CVehicle` | `0x7a5f88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemapDirt` | `CCarFXRenderer` | `0x48b4a4` | `0x32c73c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5fec` | CVehicle::Render | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCarFXRenderer::RemapDirt | CCarFXRenderer | DATA | Yes | Yes |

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

