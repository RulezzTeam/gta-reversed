# Function: `CustomCarPipeAtomicSetup`

> **Qualified Name:** `CCarFXRenderer::CustomCarPipeAtomicSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3223b0` |
| **Signature** | `RpAtomic * CustomCarPipeAtomicSetup(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3223b0` .. `0x3223bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3223b0
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RpAtomic * CustomCarPipeAtomicSetup(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CustomCarPipeAtomicSetup @ 0x48b1dc | CCarFXRenderer
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * CCarFXRenderer::CustomCarPipeAtomicSetup(RpAtomic *pAtomic)

{
  RpAtomic *pRVar1;
  
  pRVar1 = CustomCarPipeAtomicSetup(pAtomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3223bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48b1dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3223bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3223b0 | — |
| stmt_0 | StmtNode | call | 0x3223bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48b1dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3223bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3223bc | (register, 0x4000, 8) = (ram, 0x48b1dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x48b1dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3223bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3223b0\n0x3223bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3223b0 | 0x3223bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3223b0\n0x3223bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3223b0 | 0x3223bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b1dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CustomCarPipeAtomicSetup["CustomCarPipeAtomicSetup"]
    SetAtomicPipeCB_caller["SetAtomicPipeCB"]
    SetAtomicPipeCB_caller --> CustomCarPipeAtomicSetup
    ForceVehiclePipeOnAtomicCB_caller["ForceVehiclePipeOnAtomicCB"]
    ForceVehiclePipeOnAtomicCB_caller --> CustomCarPipeAtomicSetup
    CustomCarPipeAtomicSetup_callee["CustomCarPipeAtomicSetup"]
    CustomCarPipeAtomicSetup -->|"call"| CustomCarPipeAtomicSetup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAtomicPipeCB` | `—` | `0x55ba04` |
| `ForceVehiclePipeOnAtomicCB` | `—` | `0x6511bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CustomCarPipeAtomicSetup` | `CCarFXRenderer` | `0x48b1dc` | `0x3223bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ba38` | SetAtomicPipeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6511cc` | ForceVehiclePipeOnAtomicCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCarFXRenderer::CustomCarPipeAtomicSetup | CCarFXRenderer | DATA | Yes | Yes |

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

