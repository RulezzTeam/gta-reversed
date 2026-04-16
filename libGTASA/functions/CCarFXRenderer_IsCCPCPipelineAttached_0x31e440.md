# Function: `IsCCPCPipelineAttached`

> **Qualified Name:** `CCarFXRenderer::IsCCPCPipelineAttached`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e440` |
| **Signature** | `RwBool IsCCPCPipelineAttached(RpAtomic * pAtomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e440` .. `0x31e44f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e440
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RwBool IsCCPCPipelineAttached(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCCPCPipelineAttached @ 0x48b238 | CCarFXRenderer
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpAtomic * | RpAtomic
 */

RwBool CCarFXRenderer::IsCCPCPipelineAttached(RpAtomic *pAtomic)

{
  RwBool RVar1;
  
  RVar1 = IsCCPCPipelineAttached(pAtomic);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e44c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48b238, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e44c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31e44c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e440 | — |
| stmt_0 | StmtNode | call | 0x31e44c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48b238, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e44c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e44c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e44c | (register, 0x4000, 4) = (ram, 0x48b238, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x48b238, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e44c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31e44c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e440\n0x31e44c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e440 | 0x31e44c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e440\n0x31e44f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e440 | 0x31e44f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b238, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCCPCPipelineAttached["IsCCPCPipelineAttached"]
    SetAtomicPipeCB_caller["SetAtomicPipeCB"]
    SetAtomicPipeCB_caller --> IsCCPCPipelineAttached
    SetAtomic_caller["SetAtomic"]
    SetAtomic_caller --> IsCCPCPipelineAttached
    SetDamagedAtomic_caller["SetDamagedAtomic"]
    SetDamagedAtomic_caller --> IsCCPCPipelineAttached
    IsCCPCPipelineAttached_callee["IsCCPCPipelineAttached"]
    IsCCPCPipelineAttached -->|"call"| IsCCPCPipelineAttached_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAtomicPipeCB` | `—` | `0x55ba04` |
| `SetAtomic` | `CAtomicModelInfo` | `0x55aa6c` |
| `SetDamagedAtomic` | `CDamageAtomicModelInfo` | `0x55b164` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCCPCPipelineAttached` | `CCarFXRenderer` | `0x48b238` | `0x31e44c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ab30` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b198` | CDamageAtomicModelInfo::SetDamagedAtomic | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ba2c` | SetAtomicPipeCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCarFXRenderer::IsCCPCPipelineAttached | CCarFXRenderer | DATA | Yes | Yes |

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

