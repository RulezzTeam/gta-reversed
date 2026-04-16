# Function: `Close`

> **Qualified Name:** `CPostEffects::Close`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320060` |
| **Signature** | `void Close(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320060` .. `0x32006f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320060
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void Close(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Close @ 0x7d71a4 | CPostEffects
 */

void CPostEffects::Close(void)

{
  Close();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32006c` | **CALL** | `` | `(ram, 0x7d71a4, 8)` | Direct function call |
| 1 | `0x32006c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320060 | — |
| stmt_0 | StmtNode | call | 0x32006c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d71a4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32006c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32006c | (ram, 0x7d71a4, 8)() |  | (ram, 0x7d71a4, 8) | inferred |
| 1 | 0x32006c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320060\n0x32006c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320060 | 0x32006c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320060\n0x32006f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320060 | 0x32006f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d71a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Close["Close"]
    ShutdownRenderWare_caller["ShutdownRenderWare"]
    ShutdownRenderWare_caller --> Close
    Close_callee["Close"]
    Close -->|"call"| Close_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownRenderWare` | `CGame` | `0x5d595c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Close` | `CPostEffects` | `0x7d71a4` | `0x32006c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5a34` | CGame::ShutdownRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPostEffects::Close | CPostEffects | DATA | Yes | Yes |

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

