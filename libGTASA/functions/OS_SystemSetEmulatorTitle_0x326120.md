# Function: `OS_SystemSetEmulatorTitle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326120` |
| **Signature** | `void OS_SystemSetEmulatorTitle(char * title)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326120` .. `0x32612f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326120
 * Signature: void OS_SystemSetEmulatorTitle(char * title)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SystemSetEmulatorTitle @ 0x41e0e0 | (global)
 * TYPE: char * | char
 */

void OS_SystemSetEmulatorTitle(char *title)

{
  OS_SystemSetEmulatorTitle(title);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32612c` | **CALL** | `` | `(ram, 0x41e0e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32612c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| title | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| title | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326120 | — |
| stmt_0 | StmtNode | call | 0x32612c | 0 |
| expr_1 | ExprNode | None (ram, 0x41e0e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32612c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32612c | (ram, 0x41e0e0, 8)((register, 0x4000, 8)) |  | (ram, 0x41e0e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32612c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326120\n0x32612c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326120 | 0x32612c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326120\n0x32612f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326120 | 0x32612f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | title | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e0e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_SystemSetEmulatorTitle["OS_SystemSetEmulatorTitle"]
    OS_SystemSetEmulatorTitle_callee["OS_SystemSetEmulatorTitle"]
    OS_SystemSetEmulatorTitle -->|"call"| OS_SystemSetEmulatorTitle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SystemSetEmulatorTitle` | `—` | `0x41e0e0` | `0x32612c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4834` | RsWindowSetText | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | OS_SystemSetEmulatorTitle | — | DATA | Yes | Yes |
