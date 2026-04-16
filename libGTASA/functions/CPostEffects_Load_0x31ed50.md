# Function: `Load`

> **Qualified Name:** `CPostEffects::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ed50` |
| **Signature** | `void Load(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ed50` .. `0x31ed5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ed50
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x6837a8 | CPostEffects
 */

void CPostEffects::Load(void)

{
  Load();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ed5c` | **CALL** | `` | `(ram, 0x6837a8, 8)` | Direct function call |
| 1 | `0x31ed5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ed50 | — |
| stmt_0 | StmtNode | call | 0x31ed5c | 0 |
| expr_1 | ExprNode | None (ram, 0x6837a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ed5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ed5c | (ram, 0x6837a8, 8)() |  | (ram, 0x6837a8, 8) | inferred |
| 1 | 0x31ed5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed50\n0x31ed5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ed50 | 0x31ed5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed50\n0x31ed5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ed50 | 0x31ed5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6837a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> Load
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `CPostEffects` | `0x6837a8` | `0x31ed5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674d20` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPostEffects::Load | CPostEffects | DATA | Yes | Yes |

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

