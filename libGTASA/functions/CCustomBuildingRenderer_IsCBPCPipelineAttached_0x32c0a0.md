# Function: `IsCBPCPipelineAttached`

> **Qualified Name:** `CCustomBuildingRenderer::IsCBPCPipelineAttached`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c0a0` |
| **Signature** | `RwBool IsCBPCPipelineAttached(RpAtomic * pAtomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomBuildingRenderer` |
| **Class** | `CCustomBuildingRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c0a0` .. `0x32c0af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c0a0
 * Qualified namespace: CCustomBuildingRenderer
 * Class / struct (namespace): CCustomBuildingRenderer
 * Signature: RwBool IsCBPCPipelineAttached(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCBPCPipelineAttached @ 0x48b5a8 | CCustomBuildingRenderer
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpAtomic * | RpAtomic
 */

RwBool CCustomBuildingRenderer::IsCBPCPipelineAttached(RpAtomic *pAtomic)

{
  RwBool RVar1;
  
  RVar1 = IsCBPCPipelineAttached(pAtomic);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c0ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48b5a8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c0ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x32c0a0 | — |
| stmt_0 | StmtNode | call | 0x32c0ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48b5a8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c0ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c0ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c0ac | (register, 0x4000, 4) = (ram, 0x48b5a8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x48b5a8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c0ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c0ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c0a0\n0x32c0ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c0a0 | 0x32c0ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c0a0\n0x32c0af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c0a0 | 0x32c0af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b5a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCBPCPipelineAttached["IsCBPCPipelineAttached"]
    SetAtomicPipeCB_caller["SetAtomicPipeCB"]
    SetAtomicPipeCB_caller --> IsCBPCPipelineAttached
    SetAtomic_caller["SetAtomic"]
    SetAtomic_caller --> IsCBPCPipelineAttached
    SetDamagedAtomic_caller["SetDamagedAtomic"]
    SetDamagedAtomic_caller --> IsCBPCPipelineAttached
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> IsCBPCPipelineAttached
    CObject_caller["CObject"]
    CObject_caller --> IsCBPCPipelineAttached
    IsCBPCPipelineAttached_callee["IsCBPCPipelineAttached"]
    IsCBPCPipelineAttached -->|"call"| IsCBPCPipelineAttached_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAtomicPipeCB` | `—` | `0x55ba04` |
| `SetAtomic` | `CAtomicModelInfo` | `0x55aa6c` |
| `SetDamagedAtomic` | `CDamageAtomicModelInfo` | `0x55b164` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |
| `CObject` | `CObject` | `0x63bcc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCBPCPipelineAttached` | `CCustomBuildingRenderer` | `0x48b5a8` | `0x32c0ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ab18` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b17c` | CDamageAtomicModelInfo::SetDamagedAtomic | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ba14` | SetAtomicPipeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb470` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bd80` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCustomBuildingRenderer::IsCBPCPipelineAttached | CCustomBuildingRenderer | DATA | Yes | Yes |

## Class Context: `CCustomBuildingRenderer`

```mermaid
classDiagram
    class CCustomBuildingRenderer {
        undefined ?
        Shutdown()
        Initialise()
        IsCBPCPipelineAttached()
        AtomicSetup()
        Update()
    }
    note "No inheritance relations found"
```

