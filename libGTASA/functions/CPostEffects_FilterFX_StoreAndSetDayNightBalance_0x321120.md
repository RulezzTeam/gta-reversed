# Function: `FilterFX_StoreAndSetDayNightBalance`

> **Qualified Name:** `CPostEffects::FilterFX_StoreAndSetDayNightBalance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321120` |
| **Signature** | `void FilterFX_StoreAndSetDayNightBalance(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321120` .. `0x32112f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321120
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void FilterFX_StoreAndSetDayNightBalance(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FilterFX_StoreAndSetDayNightBalance @ 0x7db070 | CPostEffects
 */

void CPostEffects::FilterFX_StoreAndSetDayNightBalance(void)

{
  FilterFX_StoreAndSetDayNightBalance();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32112c` | **CALL** | `` | `(ram, 0x7db070, 8)` | Direct function call |
| 1 | `0x32112c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321120 | — |
| stmt_0 | StmtNode | call | 0x32112c | 0 |
| expr_1 | ExprNode | None (ram, 0x7db070, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32112c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32112c | (ram, 0x7db070, 8)() |  | (ram, 0x7db070, 8) | inferred |
| 1 | 0x32112c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321120\n0x32112c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321120 | 0x32112c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321120\n0x32112f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321120 | 0x32112f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7db070, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FilterFX_StoreAndSetDayNightBalance["FilterFX_StoreAndSetDayNightBalance"]
    RenderOneRoad_caller["RenderOneRoad"]
    RenderOneRoad_caller --> FilterFX_StoreAndSetDayNightBalance
    RenderRoads_caller["RenderRoads"]
    RenderRoads_caller --> FilterFX_StoreAndSetDayNightBalance
    RenderOneNonRoad_caller["RenderOneNonRoad"]
    RenderOneNonRoad_caller --> FilterFX_StoreAndSetDayNightBalance
    FilterFX_StoreAndSetDayNightBalance_callee["FilterFX_StoreAndSetDayNightBalance"]
    FilterFX_StoreAndSetDayNightBalance -->|"call"| FilterFX_StoreAndSetDayNightBalance_callee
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
| `FilterFX_StoreAndSetDayNightBalance` | `CPostEffects` | `0x7db070` | `0x32112c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4fcc` | CRenderer::RenderRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5034` | CRenderer::RenderOneRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f57a8` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPostEffects::FilterFX_StoreAndSetDayNightBalance | CPostEffects | DATA | Yes | Yes |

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

