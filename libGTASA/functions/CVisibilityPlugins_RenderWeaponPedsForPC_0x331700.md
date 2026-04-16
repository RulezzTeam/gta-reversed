# Function: `RenderWeaponPedsForPC`

> **Qualified Name:** `CVisibilityPlugins::RenderWeaponPedsForPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331700` |
| **Signature** | `void RenderWeaponPedsForPC(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331700` .. `0x33170f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331700
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderWeaponPedsForPC(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderWeaponPedsForPC @ 0x7f99f4 | CVisibilityPlugins
 */

void CVisibilityPlugins::RenderWeaponPedsForPC(void)

{
  RenderWeaponPedsForPC();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33170c` | **CALL** | `` | `(ram, 0x7f99f4, 8)` | Direct function call |
| 1 | `0x33170c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331700 | — |
| stmt_0 | StmtNode | call | 0x33170c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f99f4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33170c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33170c | (ram, 0x7f99f4, 8)() |  | (ram, 0x7f99f4, 8) | inferred |
| 1 | 0x33170c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331700\n0x33170c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331700 | 0x33170c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331700\n0x33170f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331700 | 0x33170f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f99f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderWeaponPedsForPC["RenderWeaponPedsForPC"]
    Idle_caller["Idle"]
    Idle_caller --> RenderWeaponPedsForPC
    Render_caller["Render"]
    Render_caller --> RenderWeaponPedsForPC
    BeforeMainRender_caller["BeforeMainRender"]
    BeforeMainRender_caller --> RenderWeaponPedsForPC
    RenderWeaponPedsForPC_callee["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC -->|"call"| RenderWeaponPedsForPC_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `BeforeMainRender` | `CMirrors` | `0x7e9244` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` | `0x33170c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9070` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7d4c` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9300` | CMirrors::BeforeMainRender | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

