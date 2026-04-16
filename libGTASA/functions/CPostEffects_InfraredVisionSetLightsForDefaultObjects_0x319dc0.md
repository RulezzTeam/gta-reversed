# Function: `InfraredVisionSetLightsForDefaultObjects`

> **Qualified Name:** `CPostEffects::InfraredVisionSetLightsForDefaultObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319dc0` |
| **Signature** | `void InfraredVisionSetLightsForDefaultObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319dc0` .. `0x319dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319dc0
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void InfraredVisionSetLightsForDefaultObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InfraredVisionSetLightsForDefaultObjects @ 0x7db048 | CPostEffects
 */

void CPostEffects::InfraredVisionSetLightsForDefaultObjects(void)

{
  InfraredVisionSetLightsForDefaultObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319dcc` | **CALL** | `` | `(ram, 0x7db048, 8)` | Direct function call |
| 1 | `0x319dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319dc0 | — |
| stmt_0 | StmtNode | call | 0x319dcc | 0 |
| expr_1 | ExprNode | None (ram, 0x7db048, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319dcc | (ram, 0x7db048, 8)() |  | (ram, 0x7db048, 8) | inferred |
| 1 | 0x319dcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319dc0\n0x319dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319dc0 | 0x319dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319dc0\n0x319dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319dc0 | 0x319dcf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7db048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InfraredVisionSetLightsForDefaultObjects["InfraredVisionSetLightsForDefaultObjects"]
    RenderOneNonRoad_caller["RenderOneNonRoad"]
    RenderOneNonRoad_caller --> InfraredVisionSetLightsForDefaultObjects
    InfraredVisionSetLightsForDefaultObjects_callee["InfraredVisionSetLightsForDefaultObjects"]
    InfraredVisionSetLightsForDefaultObjects -->|"call"| InfraredVisionSetLightsForDefaultObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InfraredVisionSetLightsForDefaultObjects` | `CPostEffects` | `0x7db048` | `0x319dcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f57a4` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPostEffects::InfraredVisionSetLightsForDefaultObjects | CPostEffects | DATA | Yes | Yes |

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

