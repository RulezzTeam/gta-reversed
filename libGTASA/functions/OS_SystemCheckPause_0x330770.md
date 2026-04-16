# Function: `OS_SystemCheckPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330770` |
| **Signature** | `bool OS_SystemCheckPause(int sleepTime)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330770` .. `0x33077f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330770
 * Signature: bool OS_SystemCheckPause(int sleepTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SystemCheckPause @ 0x41fd8c | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

bool OS_SystemCheckPause(int sleepTime)

{
  bool bVar1;
  
  bVar1 = OS_SystemCheckPause(sleepTime);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33077c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x41fd8c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x33077c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33077c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| sleepTime | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sleepTime | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330770 | — |
| stmt_0 | StmtNode | call | 0x33077c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x41fd8c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33077c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33077c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33077c | (register, 0x4000, 1) = (ram, 0x41fd8c, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x41fd8c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x33077c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33077c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330770\n0x33077c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330770 | 0x33077c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330770\n0x33077f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330770 | 0x33077f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sleepTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41fd8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SystemCheckPause["OS_SystemCheckPause"]
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> OS_SystemCheckPause
    OS_SystemCheckPause_callee["OS_SystemCheckPause"]
    OS_SystemCheckPause -->|"call"| OS_SystemCheckPause_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MainGameFunc` | `—` | `0x80abb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SystemCheckPause` | `—` | `0x41fd8c` | `0x33077c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80acc0` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80acd4` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | OS_SystemCheckPause | — | DATA | Yes | Yes |
