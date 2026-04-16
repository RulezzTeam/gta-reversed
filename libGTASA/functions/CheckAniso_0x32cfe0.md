# Function: `CheckAniso`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cfe0` |
| **Signature** | `void CheckAniso(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cfe0` .. `0x32cfef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cfe0
 * Signature: void CheckAniso(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckAniso @ 0x80ab98 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CheckAniso(void)

{
  CheckAniso();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cfec` | **CALL** | `` | `(ram, 0x80ab98, 8)` | Direct function call |
| 1 | `0x32cfec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32cfe0 | — |
| stmt_0 | StmtNode | call | 0x32cfec | 0 |
| expr_1 | ExprNode | None (ram, 0x80ab98, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cfec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cfec | (ram, 0x80ab98, 8)() |  | (ram, 0x80ab98, 8) | inferred |
| 1 | 0x32cfec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cfe0\n0x32cfec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cfe0 | 0x32cfec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cfe0\n0x32cfef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cfe0 | 0x32cfef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80ab98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckAniso["CheckAniso"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> CheckAniso
    CheckAniso_callee["CheckAniso"]
    CheckAniso -->|"call"| CheckAniso_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckAniso` | `—` | `0x80ab98` | `0x32cfec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a358` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CheckAniso | — | DATA | Yes | Yes |
