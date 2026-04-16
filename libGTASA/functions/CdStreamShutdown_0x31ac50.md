# Function: `CdStreamShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ac50` |
| **Signature** | `void CdStreamShutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ac50` .. `0x31ac5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ac50
 * Signature: void CdStreamShutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CdStreamShutdown @ 0x48ac0c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CdStreamShutdown(void)

{
  CdStreamShutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ac5c` | **CALL** | `` | `(ram, 0x48ac0c, 8)` | Direct function call |
| 1 | `0x31ac5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ac50 | — |
| stmt_0 | StmtNode | call | 0x31ac5c | 0 |
| expr_1 | ExprNode | None (ram, 0x48ac0c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ac5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ac5c | (ram, 0x48ac0c, 8)() |  | (ram, 0x48ac0c, 8) | inferred |
| 1 | 0x31ac5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac50\n0x31ac5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ac50 | 0x31ac5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac50\n0x31ac5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ac50 | 0x31ac5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48ac0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CdStreamShutdown["CdStreamShutdown"]
    FinalShutdown_caller["FinalShutdown"]
    FinalShutdown_caller --> CdStreamShutdown
    CdStreamShutdown_callee["CdStreamShutdown"]
    CdStreamShutdown -->|"call"| CdStreamShutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FinalShutdown` | `CGame` | `0x5d5a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CdStreamShutdown` | `—` | `0x48ac0c` | `0x31ac5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5a6c` | CGame::FinalShutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CdStreamShutdown | — | DATA | Yes | Yes |
