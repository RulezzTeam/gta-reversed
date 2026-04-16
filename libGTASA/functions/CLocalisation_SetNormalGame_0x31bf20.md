# Function: `SetNormalGame`

> **Qualified Name:** `CLocalisation::SetNormalGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bf20` |
| **Signature** | `void SetNormalGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLocalisation` |
| **Class** | `CLocalisation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bf20` .. `0x31bf2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bf20
 * Qualified namespace: CLocalisation
 * Class / struct (namespace): CLocalisation
 * Signature: void SetNormalGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetNormalGame @ 0x5d77b0 | CLocalisation
 */

void CLocalisation::SetNormalGame(void)

{
  SetNormalGame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bf2c` | **CALL** | `` | `(ram, 0x5d77b0, 8)` | Direct function call |
| 1 | `0x31bf2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31bf20 | — |
| stmt_0 | StmtNode | call | 0x31bf2c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d77b0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bf2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bf2c | (ram, 0x5d77b0, 8)() |  | (ram, 0x5d77b0, 8) | inferred |
| 1 | 0x31bf2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bf20\n0x31bf2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bf20 | 0x31bf2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bf20\n0x31bf2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bf20 | 0x31bf2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d77b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNormalGame["SetNormalGame"]
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> SetNormalGame
    SetNormalGame_callee["SetNormalGame"]
    SetNormalGame -->|"call"| SetNormalGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetNormalGame` | `CLocalisation` | `0x5d77b0` | `0x31bf2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614040` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CLocalisation::SetNormalGame | CLocalisation | DATA | Yes | Yes |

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

