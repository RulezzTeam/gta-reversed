# Function: `AtomicSetup`

> **Qualified Name:** `CCustomBuildingRenderer::AtomicSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ef50` |
| **Signature** | `RpAtomic * AtomicSetup(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomBuildingRenderer` |
| **Class** | `CCustomBuildingRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ef50` .. `0x32ef5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ef50
 * Qualified namespace: CCustomBuildingRenderer
 * Class / struct (namespace): CCustomBuildingRenderer
 * Signature: RpAtomic * AtomicSetup(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicSetup @ 0x48b550 | CCustomBuildingRenderer
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * CCustomBuildingRenderer::AtomicSetup(RpAtomic *pAtomic)

{
  RpAtomic *pRVar1;
  
  pRVar1 = AtomicSetup(pAtomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ef5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48b550, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ef5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ef50 | — |
| stmt_0 | StmtNode | call | 0x32ef5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48b550, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ef5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ef5c | (register, 0x4000, 8) = (ram, 0x48b550, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x48b550, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ef5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ef50\n0x32ef5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ef50 | 0x32ef5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ef50\n0x32ef5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ef50 | 0x32ef5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AtomicSetup["AtomicSetup"]
    SetAtomicPipeCB_caller["SetAtomicPipeCB"]
    SetAtomicPipeCB_caller --> AtomicSetup
    SetAtomic_caller["SetAtomic"]
    SetAtomic_caller --> AtomicSetup
    SetDamagedAtomic_caller["SetDamagedAtomic"]
    SetDamagedAtomic_caller --> AtomicSetup
    AtomicSetup_callee["AtomicSetup"]
    AtomicSetup -->|"call"| AtomicSetup_callee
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
| `AtomicSetup` | `CCustomBuildingRenderer` | `0x48b550` | `0x32ef5c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ab24` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ba20` | SetAtomicPipeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b190` | CDamageAtomicModelInfo::SetDamagedAtomic | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCustomBuildingRenderer::AtomicSetup | CCustomBuildingRenderer | DATA | Yes | Yes |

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

