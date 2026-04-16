# Function: `InitialiseGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b8e0` |
| **Signature** | `void InitialiseGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b8e0` .. `0x32b8ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b8e0
 * Signature: void InitialiseGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseGame @ 0x5d93f4 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InitialiseGame(void)

{
  InitialiseGame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b8ec` | **CALL** | `` | `(ram, 0x5d93f4, 8)` | Direct function call |
| 1 | `0x32b8ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b8e0 | — |
| stmt_0 | StmtNode | call | 0x32b8ec | 0 |
| expr_1 | ExprNode | None (ram, 0x5d93f4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b8ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b8ec | (ram, 0x5d93f4, 8)() |  | (ram, 0x5d93f4, 8) | inferred |
| 1 | 0x32b8ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b8e0\n0x32b8ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b8e0 | 0x32b8ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b8e0\n0x32b8ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b8e0 | 0x32b8ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d93f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseGame["InitialiseGame"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> InitialiseGame
    InitialiseGame_callee["InitialiseGame"]
    InitialiseGame -->|"call"| InitialiseGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseGame` | `—` | `0x5d93f4` | `0x32b8ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a3fc` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | InitialiseGame | — | DATA | Yes | Yes |
