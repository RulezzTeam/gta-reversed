# Function: `SendLanguageToSC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323a10` |
| **Signature** | `void SendLanguageToSC(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323a10` .. `0x323a1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323a10
 * Signature: void SendLanguageToSC(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SendLanguageToSC @ 0x467b20 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendLanguageToSC(void)

{
  SendLanguageToSC();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323a1c` | **CALL** | `` | `(ram, 0x467b20, 8)` | Direct function call |
| 1 | `0x323a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x323a10 | — |
| stmt_0 | StmtNode | call | 0x323a1c | 0 |
| expr_1 | ExprNode | None (ram, 0x467b20, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323a1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323a1c | (ram, 0x467b20, 8)() |  | (ram, 0x467b20, 8) | inferred |
| 1 | 0x323a1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a10\n0x323a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323a10 | 0x323a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a10\n0x323a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323a10 | 0x323a1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467b20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SendLanguageToSC["SendLanguageToSC"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> SendLanguageToSC
    SendLanguageToSC_callee["SendLanguageToSC"]
    SendLanguageToSC -->|"call"| SendLanguageToSC_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SendLanguageToSC` | `—` | `0x467b20` | `0x323a1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a500` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | SendLanguageToSC | — | DATA | Yes | Yes |
