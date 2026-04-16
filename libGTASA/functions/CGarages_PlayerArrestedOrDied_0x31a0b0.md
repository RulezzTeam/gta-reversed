# Function: `PlayerArrestedOrDied`

> **Qualified Name:** `CGarages::PlayerArrestedOrDied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a0b0` |
| **Signature** | `void PlayerArrestedOrDied(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a0b0` .. `0x31a0bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a0b0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void PlayerArrestedOrDied(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayerArrestedOrDied @ 0x4da268 | CGarages
 */

void CGarages::PlayerArrestedOrDied(void)

{
  PlayerArrestedOrDied();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a0bc` | **CALL** | `` | `(ram, 0x4da268, 8)` | Direct function call |
| 1 | `0x31a0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a0b0 | — |
| stmt_0 | StmtNode | call | 0x31a0bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4da268, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a0bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a0bc | (ram, 0x4da268, 8)() |  | (ram, 0x4da268, 8) | inferred |
| 1 | 0x31a0bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a0b0\n0x31a0bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a0b0 | 0x31a0bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a0b0\n0x31a0bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a0b0 | 0x31a0bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4da268, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerArrestedOrDied["PlayerArrestedOrDied"]
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> PlayerArrestedOrDied
    PlayerArrestedOrDied_callee["PlayerArrestedOrDied"]
    PlayerArrestedOrDied -->|"call"| PlayerArrestedOrDied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayerArrestedOrDied` | `CGarages` | `0x4da268` | `0x31a0bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd4e8` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CGarages::PlayerArrestedOrDied | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

