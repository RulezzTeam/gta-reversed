# Function: `OS_DebugBreak`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328eb0` |
| **Signature** | `void OS_DebugBreak(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328eb0` .. `0x328ebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328eb0
 * Signature: void OS_DebugBreak(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_DebugBreak @ 0x41b438 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OS_DebugBreak(void)

{
  OS_DebugBreak();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328ebc` | **CALL** | `` | `(ram, 0x41b438, 8)` | Direct function call |
| 1 | `0x328ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328eb0 | — |
| stmt_0 | StmtNode | call | 0x328ebc | 0 |
| expr_1 | ExprNode | None (ram, 0x41b438, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328ebc | (ram, 0x41b438, 8)() |  | (ram, 0x41b438, 8) | inferred |
| 1 | 0x328ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328eb0\n0x328ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328eb0 | 0x328ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328eb0\n0x328ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328eb0 | 0x328ebf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41b438, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_DebugBreak["OS_DebugBreak"]
    RQ_CheckError_caller["RQ_CheckError"]
    RQ_CheckError_caller --> OS_DebugBreak
    OS_DebugBreak_callee["OS_DebugBreak"]
    OS_DebugBreak -->|"call"| OS_DebugBreak_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_CheckError` | `—` | `0x361134` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_DebugBreak` | `—` | `0x41b438` | `0x328ebc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36114c` | RQ_CheckError | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | OS_DebugBreak | — | DATA | Yes | Yes |
