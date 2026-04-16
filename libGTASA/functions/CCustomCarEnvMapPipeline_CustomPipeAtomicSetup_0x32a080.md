# Function: `CustomPipeAtomicSetup`

> **Qualified Name:** `CCustomCarEnvMapPipeline::CustomPipeAtomicSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a080` |
| **Signature** | `RpAtomic * CustomPipeAtomicSetup(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a080` .. `0x32a08f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a080
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RpAtomic * CustomPipeAtomicSetup(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CustomPipeAtomicSetup @ 0x48cf7c | CCustomCarEnvMapPipeline
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * CCustomCarEnvMapPipeline::CustomPipeAtomicSetup(RpAtomic *pAtomic)

{
  RpAtomic *pRVar1;
  
  pRVar1 = CustomPipeAtomicSetup(pAtomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a08c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48cf7c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a08c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a080 | — |
| stmt_0 | StmtNode | call | 0x32a08c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48cf7c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a08c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a08c | (register, 0x4000, 8) = (ram, 0x48cf7c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x48cf7c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a08c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a080\n0x32a08c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a080 | 0x32a08c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a080\n0x32a08f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a080 | 0x32a08f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48cf7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CustomPipeAtomicSetup["CustomPipeAtomicSetup"]
    SetCustomFXAtomicRenderPipelinesVMICB_caller["SetCustomFXAtomicRenderPipelinesVMICB"]
    SetCustomFXAtomicRenderPipelinesVMICB_caller --> CustomPipeAtomicSetup
    CustomPipeAtomicSetup_callee["CustomPipeAtomicSetup"]
    CustomPipeAtomicSetup -->|"call"| CustomPipeAtomicSetup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCustomFXAtomicRenderPipelinesVMICB` | `CCarFXRenderer` | `0x48b214` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CustomPipeAtomicSetup` | `CCustomCarEnvMapPipeline` | `0x48cf7c` | `0x32a08c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b1dc` | CCarFXRenderer::CustomCarPipeAtomicSetup | CCarFXRenderer | UNCONDITIONAL_JUMP | No | Yes |
| `0x48b210` | customCarPipelineSetupAtomicCB | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x48b224` | CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCustomCarEnvMapPipeline::CustomPipeAtomicSetup | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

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

