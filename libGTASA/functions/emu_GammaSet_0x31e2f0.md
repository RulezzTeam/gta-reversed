# Function: `emu_GammaSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e2f0` |
| **Signature** | `void emu_GammaSet(GLboolean enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e2f0` .. `0x31e2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e2f0
 * Signature: void emu_GammaSet(GLboolean enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_GammaSet @ 0x352ce4 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

void emu_GammaSet(GLboolean enabled)

{
  emu_GammaSet(enabled);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e2fc` | **CALL** | `` | `(ram, 0x352ce4, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31e2fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e2f0 | — |
| stmt_0 | StmtNode | call | 0x31e2fc | 0 |
| expr_1 | ExprNode | None (ram, 0x352ce4, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31e2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e2fc | (ram, 0x352ce4, 8)((register, 0x4000, 1)) |  | (ram, 0x352ce4, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31e2fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e2f0\n0x31e2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e2f0 | 0x31e2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e2f0\n0x31e2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e2f0 | 0x31e2ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352ce4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_GammaSet["emu_GammaSet"]
    Idle_caller["Idle"]
    Idle_caller --> emu_GammaSet
    Draw_caller["Draw"]
    Draw_caller --> emu_GammaSet
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> emu_GammaSet
    Render2dStuffAfterFade_caller["Render2dStuffAfterFade"]
    Render2dStuffAfterFade_caller --> emu_GammaSet
    DrawAfterFade_caller["DrawAfterFade"]
    DrawAfterFade_caller --> emu_GammaSet
    Draw_caller["Draw"]
    Draw_caller --> emu_GammaSet
    RenderSplash_caller["RenderSplash"]
    RenderSplash_caller --> emu_GammaSet
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> emu_GammaSet
    emu_GammaSet_callee["emu_GammaSet"]
    emu_GammaSet -->|"call"| emu_GammaSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `Render2dStuff` | `—` | `0x5d8994` |
| `Render2dStuffAfterFade` | `—` | `0x5d8b00` |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |
| `Draw` | `CHud` | `0x61f6f0` |
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` |
| `FrontendIdle` | `—` | `0x5d92c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_GammaSet` | `—` | `0x352ce4` | `0x31e2fc` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47cf30` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d6d8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8a3c` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8a68` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8b14` | Render2dStuffAfterFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91dc` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91f4` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9218` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9228` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93b4` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93cc` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f948` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fa14` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fb00` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6205b0` | CLoadingScreen::RenderSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8b30` | Render2dStuffAfterFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f9ac` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | emu_GammaSet | — | DATA | Yes | Yes |
