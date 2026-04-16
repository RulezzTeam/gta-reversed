# Function: `SetCustomFXAtomicRenderPipelinesVMICB`

> **Qualified Name:** `CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b214` |
| **Signature** | `RpAtomic * SetCustomFXAtomicRenderPipelinesVMICB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x48b214` .. `0x48b237` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:136
DWARF DIE: 448ddc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b214
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RpAtomic * SetCustomFXAtomicRenderPipelinesVMICB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CustomPipeAtomicSetup @ 0x32a080 | CCustomCarEnvMapPipeline
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* CarFXRenderer.cpp:136
   DWARF DIE: 448ddc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB(RpAtomic *pAtomic,void *pData)

{
  CCustomCarEnvMapPipeline::CustomPipeAtomicSetup(pAtomic);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b224` | **CALL** | `` | `(ram, 0x32a080, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x48b22c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x48b234` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 18 | 25 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b214 | — |
| stmt_0 | StmtNode | call | 0x48b224 | 0 |
| expr_1 | ExprNode | None (ram, 0x32a080, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b22c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x48b234 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b224 | (ram, 0x32a080, 8)((register, 0x4000, 8)) |  | (ram, 0x32a080, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x48b22c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x48b234 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b214\n0x48b234"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b214 | 0x48b234 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b214\n0x48b237"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b214 | 0x48b237 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a080, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetCustomFXAtomicRenderPipelinesVMICB["SetCustomFXAtomicRenderPipelinesVMICB"]
    SetCustomFXAtomicRenderPipelinesVMICB_caller["SetCustomFXAtomicRenderPipelinesVMICB"]
    SetCustomFXAtomicRenderPipelinesVMICB_caller --> SetCustomFXAtomicRenderPipelinesVMICB
    CustomPipeAtomicSetup_callee["CustomPipeAtomicSetup"]
    SetCustomFXAtomicRenderPipelinesVMICB -->|"call"| CustomPipeAtomicSetup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCustomFXAtomicRenderPipelinesVMICB` | `CCarFXRenderer` | `0x31b780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CustomPipeAtomicSetup` | `CCustomCarEnvMapPipeline` | `0x32a080` | `0x48b224` | No | Yes | CustomPipeAtomicSetup |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec70` | — | — | DATA | No | Yes |
| `0x31b78c` | CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB | CCarFXRenderer | COMPUTED_CALL | Yes | Yes |
| `0x870390` | — | — | INDIRECTION | No | Yes |
| `0x8ae590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB | CCarFXRenderer | WRITE | Yes | Yes |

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

