# Function: `OS_ApplicationPreinit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d8e0` |
| **Signature** | `void OS_ApplicationPreinit(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d8e0` .. `0x31d8ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d8e0
 * Signature: void OS_ApplicationPreinit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ApplicationPreinit @ 0x442008 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OS_ApplicationPreinit(void)

{
  OS_ApplicationPreinit();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d8ec` | **CALL** | `` | `(ram, 0x442008, 8)` | Direct function call |
| 1 | `0x31d8ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31d8e0 | — |
| stmt_0 | StmtNode | call | 0x31d8ec | 0 |
| expr_1 | ExprNode | None (ram, 0x442008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d8ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d8ec | (ram, 0x442008, 8)() |  | (ram, 0x442008, 8) | inferred |
| 1 | 0x31d8ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d8e0\n0x31d8ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d8e0 | 0x31d8ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d8e0\n0x31d8ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d8e0 | 0x31d8ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x442008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ApplicationPreinit["OS_ApplicationPreinit"]
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> OS_ApplicationPreinit
    OS_ApplicationPreinit_callee["OS_ApplicationPreinit"]
    OS_ApplicationPreinit -->|"call"| OS_ApplicationPreinit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventAppMain` | `—` | `0x41ef78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ApplicationPreinit` | `—` | `0x442008` | `0x31d8ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41efac` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | OS_ApplicationPreinit | — | DATA | Yes | Yes |
