# Function: `CustomPipeAtomicSetup`

> **Qualified Name:** `CCustomBuildingPipeline::CustomPipeAtomicSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325d70` |
| **Signature** | `RpAtomic * CustomPipeAtomicSetup(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomBuildingPipeline` |
| **Class** | `CCustomBuildingPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325d70` .. `0x325d7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325d70
 * Qualified namespace: CCustomBuildingPipeline
 * Class / struct (namespace): CCustomBuildingPipeline
 * Signature: RpAtomic * CustomPipeAtomicSetup(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CustomPipeAtomicSetup @ 0x48c93c | CCustomBuildingPipeline
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * CCustomBuildingPipeline::CustomPipeAtomicSetup(RpAtomic *pAtomic)

{
  RpAtomic *pRVar1;
  
  pRVar1 = CustomPipeAtomicSetup(pAtomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325d7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48c93c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325d70 | — |
| stmt_0 | StmtNode | call | 0x325d7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48c93c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325d7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325d7c | (register, 0x4000, 8) = (ram, 0x48c93c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x48c93c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325d7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d70\n0x325d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325d70 | 0x325d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d70\n0x325d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325d70 | 0x325d7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48c93c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CustomPipeAtomicSetup["CustomPipeAtomicSetup"]
    AtomicSetup_caller["AtomicSetup"]
    AtomicSetup_caller --> CustomPipeAtomicSetup
    CustomPipeAtomicSetup_callee["CustomPipeAtomicSetup"]
    CustomPipeAtomicSetup -->|"call"| CustomPipeAtomicSetup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AtomicSetup` | `CCustomBuildingRenderer` | `0x48b550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CustomPipeAtomicSetup` | `CCustomBuildingPipeline` | `0x48c93c` | `0x325d7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b5a4` | CCustomBuildingRenderer::AtomicSetup | CCustomBuildingRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCustomBuildingPipeline::CustomPipeAtomicSetup | CCustomBuildingPipeline | DATA | Yes | Yes |

## Class Context: `CCustomBuildingPipeline`

```mermaid
classDiagram
    class CCustomBuildingPipeline {
        undefined ?
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
        CCustomBuildingPipeline()
        ~CCustomBuildingPipeline()
    }
    note "No inheritance relations found"
```

