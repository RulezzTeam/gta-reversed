# Function: `SetFrenchGame`

> **Qualified Name:** `CLocalisation::SetFrenchGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3300f0` |
| **Signature** | `void SetFrenchGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLocalisation` |
| **Class** | `CLocalisation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3300f0` .. `0x3300ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3300f0
 * Qualified namespace: CLocalisation
 * Class / struct (namespace): CLocalisation
 * Signature: void SetFrenchGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFrenchGame @ 0x5d77dc | CLocalisation
 */

void CLocalisation::SetFrenchGame(void)

{
  SetFrenchGame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3300fc` | **CALL** | `` | `(ram, 0x5d77dc, 8)` | Direct function call |
| 1 | `0x3300fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3300f0 | — |
| stmt_0 | StmtNode | call | 0x3300fc | 0 |
| expr_1 | ExprNode | None (ram, 0x5d77dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3300fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3300fc | (ram, 0x5d77dc, 8)() |  | (ram, 0x5d77dc, 8) | inferred |
| 1 | 0x3300fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3300f0\n0x3300fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3300f0 | 0x3300fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3300f0\n0x3300ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3300f0 | 0x3300ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d77dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrenchGame["SetFrenchGame"]
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> SetFrenchGame
    SetFrenchGame_callee["SetFrenchGame"]
    SetFrenchGame -->|"call"| SetFrenchGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFrenchGame` | `CLocalisation` | `0x5d77dc` | `0x3300fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61407c` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614048` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CLocalisation::SetFrenchGame | CLocalisation | DATA | Yes | Yes |

## Class Context: `CLocalisation`

```mermaid
classDiagram
    class CLocalisation {
        undefined ?
        KillFrenzy()
        Blood()
        SetNormalGame()
        Initialise()
        ShootLimbs()
    }
    note "No inheritance relations found"
```

