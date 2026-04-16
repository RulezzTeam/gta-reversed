# Function: `SetCustomFXAtomicRenderPipelinesVMICB`

> **Qualified Name:** `CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b780` |
| **Signature** | `RpAtomic * SetCustomFXAtomicRenderPipelinesVMICB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b780` .. `0x31b78f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b780
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RpAtomic * SetCustomFXAtomicRenderPipelinesVMICB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCustomFXAtomicRenderPipelinesVMICB @ 0x48b214 | CCarFXRenderer
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB(RpAtomic *pAtomic,void *pData)

{
  RpAtomic *pRVar1;
  
  pRVar1 = SetCustomFXAtomicRenderPipelinesVMICB(pAtomic,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b78c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48b214, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b780 | — |
| stmt_0 | StmtNode | call | 0x31b78c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48b214, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b78c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b78c | (register, 0x4000, 8) = (ram, 0x48b214, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x48b214, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b78c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b780\n0x31b78c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b780 | 0x31b78c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b780\n0x31b78f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b780 | 0x31b78f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b214, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetCustomFXAtomicRenderPipelinesVMICB["SetCustomFXAtomicRenderPipelinesVMICB"]
    SetAtomic_caller["SetAtomic"]
    SetAtomic_caller --> SetCustomFXAtomicRenderPipelinesVMICB
    SetDamagedAtomic_caller["SetDamagedAtomic"]
    SetDamagedAtomic_caller --> SetCustomFXAtomicRenderPipelinesVMICB
    SetCustomFXAtomicRenderPipelinesVMICB_callee["SetCustomFXAtomicRenderPipelinesVMICB"]
    SetCustomFXAtomicRenderPipelinesVMICB -->|"call"| SetCustomFXAtomicRenderPipelinesVMICB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAtomic` | `CAtomicModelInfo` | `0x55aa6c` |
| `SetDamagedAtomic` | `CDamageAtomicModelInfo` | `0x55b164` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCustomFXAtomicRenderPipelinesVMICB` | `CCarFXRenderer` | `0x48b214` | `0x31b78c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ab40` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b1b0` | CDamageAtomicModelInfo::SetDamagedAtomic | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB | CCarFXRenderer | DATA | Yes | Yes |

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

