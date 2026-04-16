# Function: `DoGameState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dda0` |
| **Signature** | `void DoGameState(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dda0` .. `0x32ddaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dda0
 * Signature: void DoGameState(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoGameState @ 0x80a208 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoGameState(void)

{
  DoGameState();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ddac` | **CALL** | `` | `(ram, 0x80a208, 8)` | Direct function call |
| 1 | `0x32ddac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32dda0 | — |
| stmt_0 | StmtNode | call | 0x32ddac | 0 |
| expr_1 | ExprNode | None (ram, 0x80a208, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ddac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ddac | (ram, 0x80a208, 8)() |  | (ram, 0x80a208, 8) | inferred |
| 1 | 0x32ddac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dda0\n0x32ddac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dda0 | 0x32ddac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dda0\n0x32ddaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dda0 | 0x32ddaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a208, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoGameState["DoGameState"]
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> DoGameState
    DoGameState_callee["DoGameState"]
    DoGameState -->|"call"| DoGameState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MainGameFunc` | `—` | `0x80abb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` | `0x32ddac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80ac9c` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | DoGameState | — | DATA | Yes | Yes |
