# Function: `FilterFX_RestoreDayNightBalance`

> **Qualified Name:** `CPostEffects::FilterFX_RestoreDayNightBalance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31be80` |
| **Signature** | `void FilterFX_RestoreDayNightBalance(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31be80` .. `0x31be8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31be80
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void FilterFX_RestoreDayNightBalance(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FilterFX_RestoreDayNightBalance @ 0x7db0ac | CPostEffects
 */

void CPostEffects::FilterFX_RestoreDayNightBalance(void)

{
  FilterFX_RestoreDayNightBalance();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31be8c` | **CALL** | `` | `(ram, 0x7db0ac, 8)` | Direct function call |
| 1 | `0x31be8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31be80 | — |
| stmt_0 | StmtNode | call | 0x31be8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7db0ac, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31be8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31be8c | (ram, 0x7db0ac, 8)() |  | (ram, 0x7db0ac, 8) | inferred |
| 1 | 0x31be8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31be80\n0x31be8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31be80 | 0x31be8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31be80\n0x31be8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31be80 | 0x31be8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7db0ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FilterFX_RestoreDayNightBalance["FilterFX_RestoreDayNightBalance"]
    RenderOneRoad_caller["RenderOneRoad"]
    RenderOneRoad_caller --> FilterFX_RestoreDayNightBalance
    RenderRoads_caller["RenderRoads"]
    RenderRoads_caller --> FilterFX_RestoreDayNightBalance
    RenderOneNonRoad_caller["RenderOneNonRoad"]
    RenderOneNonRoad_caller --> FilterFX_RestoreDayNightBalance
    FilterFX_RestoreDayNightBalance_callee["FilterFX_RestoreDayNightBalance"]
    FilterFX_RestoreDayNightBalance -->|"call"| FilterFX_RestoreDayNightBalance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderOneRoad` | `CRenderer` | `0x5f501c` |
| `RenderRoads` | `CRenderer` | `0x5f4f38` |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FilterFX_RestoreDayNightBalance` | `CPostEffects` | `0x7db0ac` | `0x31be8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4fe0` | CRenderer::RenderRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f57bc` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5050` | CRenderer::RenderOneRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPostEffects::FilterFX_RestoreDayNightBalance | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

