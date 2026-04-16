# Function: `UpdateInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d4f0` |
| **Signature** | `void UpdateInput(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d4f0` .. `0x32d4ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d4f0
 * Signature: void UpdateInput(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateInput @ 0x80aba8 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateInput(void)

{
  UpdateInput();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d4fc` | **CALL** | `` | `(ram, 0x80aba8, 8)` | Direct function call |
| 1 | `0x32d4fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d4f0 | — |
| stmt_0 | StmtNode | call | 0x32d4fc | 0 |
| expr_1 | ExprNode | None (ram, 0x80aba8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d4fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d4fc | (ram, 0x80aba8, 8)() |  | (ram, 0x80aba8, 8) | inferred |
| 1 | 0x32d4fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d4f0\n0x32d4fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d4f0 | 0x32d4fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d4f0\n0x32d4ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d4f0 | 0x32d4ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80aba8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateInput["UpdateInput"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> UpdateInput
    UpdateInput_callee["UpdateInput"]
    UpdateInput -->|"call"| UpdateInput_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateInput` | `—` | `0x80aba8` | `0x32d4fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a4c8` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | UpdateInput | — | DATA | Yes | Yes |
