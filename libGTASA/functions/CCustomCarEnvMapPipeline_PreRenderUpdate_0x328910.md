# Function: `PreRenderUpdate`

> **Qualified Name:** `CCustomCarEnvMapPipeline::PreRenderUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328910` |
| **Signature** | `void PreRenderUpdate(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328910` .. `0x32891f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328910
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void PreRenderUpdate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRenderUpdate @ 0x48d1cc | CCustomCarEnvMapPipeline
 */

void CCustomCarEnvMapPipeline::PreRenderUpdate(void)

{
  PreRenderUpdate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32891c` | **CALL** | `` | `(ram, 0x48d1cc, 8)` | Direct function call |
| 1 | `0x32891c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328910 | — |
| stmt_0 | StmtNode | call | 0x32891c | 0 |
| expr_1 | ExprNode | None (ram, 0x48d1cc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32891c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32891c | (ram, 0x48d1cc, 8)() |  | (ram, 0x48d1cc, 8) | inferred |
| 1 | 0x32891c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328910\n0x32891c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328910 | 0x32891c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328910\n0x32891f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328910 | 0x32891f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48d1cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRenderUpdate["PreRenderUpdate"]
    PreRenderUpdate_callee["PreRenderUpdate"]
    PreRenderUpdate -->|"call"| PreRenderUpdate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRenderUpdate` | `CCustomCarEnvMapPipeline` | `0x48d1cc` | `0x32891c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b1d8` | CCarFXRenderer::PreRenderUpdate | CCarFXRenderer | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCustomCarEnvMapPipeline::PreRenderUpdate | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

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

