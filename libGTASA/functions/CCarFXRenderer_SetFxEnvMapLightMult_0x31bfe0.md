# Function: `SetFxEnvMapLightMult`

> **Qualified Name:** `CCarFXRenderer::SetFxEnvMapLightMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bfe0` |
| **Signature** | `void SetFxEnvMapLightMult(float m)` |
| **Return Type** | `void` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bfe0` .. `0x31bfef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bfe0
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: void SetFxEnvMapLightMult(float m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFxEnvMapLightMult @ 0x48b25c | CCarFXRenderer
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void CCarFXRenderer::SetFxEnvMapLightMult(float m)

{
  SetFxEnvMapLightMult(m);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bfec` | **CALL** | `` | `(ram, 0x48b25c, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x31bfec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bfe0 | — |
| stmt_0 | StmtNode | call | 0x31bfec | 0 |
| expr_1 | ExprNode | None (ram, 0x48b25c, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bfec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bfec | (ram, 0x48b25c, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x48b25c, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x31bfec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bfe0\n0x31bfec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bfe0 | 0x31bfec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bfe0\n0x31bfef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bfe0 | 0x31bfef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b25c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFxEnvMapLightMult["SetFxEnvMapLightMult"]
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> SetFxEnvMapLightMult
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> SetFxEnvMapLightMult
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> SetFxEnvMapLightMult
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> SetFxEnvMapLightMult
    SetFxEnvMapLightMult_callee["SetFxEnvMapLightMult"]
    SetFxEnvMapLightMult -->|"call"| SetFxEnvMapLightMult_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupLighting` | `CCutsceneObject` | `0x5f5d04` |
| `SetupLighting` | `CPed` | `0x5f5b14` |
| `SetupLighting` | `CVehicle` | `0x5f5c0c` |
| `SetupLighting` | `CObject` | `0x5f59d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFxEnvMapLightMult` | `CCarFXRenderer` | `0x48b25c` | `0x31bfec` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5a04` | CObject::SetupLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5a78` | CObject::SetupLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5b34` | CPed::SetupLighting | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5ba8` | CPed::SetupLighting | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5c2c` | CVehicle::SetupLighting | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5ca0` | CVehicle::SetupLighting | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5d24` | CCutsceneObject::SetupLighting | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5d98` | CCutsceneObject::SetupLighting | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCarFXRenderer::SetFxEnvMapLightMult | CCarFXRenderer | DATA | Yes | Yes |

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

