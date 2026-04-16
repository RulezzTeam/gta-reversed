# Function: `PreRenderUpdate`

> **Qualified Name:** `CCarFXRenderer::PreRenderUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324b10` |
| **Signature** | `void PreRenderUpdate(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324b10` .. `0x324b1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324b10
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: void PreRenderUpdate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRenderUpdate @ 0x48b1d8 | CCarFXRenderer
 */

void CCarFXRenderer::PreRenderUpdate(void)

{
  PreRenderUpdate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324b1c` | **CALL** | `` | `(ram, 0x48b1d8, 8)` | Direct function call |
| 1 | `0x324b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324b10 | — |
| stmt_0 | StmtNode | call | 0x324b1c | 0 |
| expr_1 | ExprNode | None (ram, 0x48b1d8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324b1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324b1c | (ram, 0x48b1d8, 8)() |  | (ram, 0x48b1d8, 8) | inferred |
| 1 | 0x324b1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b10\n0x324b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324b10 | 0x324b1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b10\n0x324b1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324b10 | 0x324b1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b1d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRenderUpdate["PreRenderUpdate"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> PreRenderUpdate
    PreRenderUpdate_callee["PreRenderUpdate"]
    PreRenderUpdate -->|"call"| PreRenderUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRenderUpdate` | `CCarFXRenderer` | `0x48b1d8` | `0x324b1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d86ec` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCarFXRenderer::PreRenderUpdate | CCarFXRenderer | DATA | Yes | Yes |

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

