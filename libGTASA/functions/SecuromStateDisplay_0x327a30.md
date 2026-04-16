# Function: `SecuromStateDisplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327a30` |
| **Signature** | `void SecuromStateDisplay(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327a30` .. `0x327a3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327a30
 * Signature: void SecuromStateDisplay(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SecuromStateDisplay @ 0x80bb28 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecuromStateDisplay(void)

{
  SecuromStateDisplay();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327a3c` | **CALL** | `` | `(ram, 0x80bb28, 8)` | Direct function call |
| 1 | `0x327a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327a30 | — |
| stmt_0 | StmtNode | call | 0x327a3c | 0 |
| expr_1 | ExprNode | None (ram, 0x80bb28, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327a3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327a3c | (ram, 0x80bb28, 8)() |  | (ram, 0x80bb28, 8) | inferred |
| 1 | 0x327a3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a30\n0x327a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327a30 | 0x327a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a30\n0x327a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327a30 | 0x327a3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80bb28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SecuromStateDisplay["SecuromStateDisplay"]
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> SecuromStateDisplay
    SecuromStateDisplay_callee["SecuromStateDisplay"]
    SecuromStateDisplay -->|"call"| SecuromStateDisplay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FrontendIdle` | `—` | `0x5d92c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SecuromStateDisplay` | `—` | `0x80bb28` | `0x327a3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d93a0` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | SecuromStateDisplay | — | DATA | Yes | Yes |
