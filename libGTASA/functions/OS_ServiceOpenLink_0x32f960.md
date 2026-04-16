# Function: `OS_ServiceOpenLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f960` |
| **Signature** | `void OS_ServiceOpenLink(char * link)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f960` .. `0x32f96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f960
 * Signature: void OS_ServiceOpenLink(char * link)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceOpenLink @ 0x4221bc | (global)
 * TYPE: char * | char
 */

void OS_ServiceOpenLink(char *link)

{
  OS_ServiceOpenLink(link);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f96c` | **CALL** | `` | `(ram, 0x4221bc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| link | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| link | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f960 | — |
| stmt_0 | StmtNode | call | 0x32f96c | 0 |
| expr_1 | ExprNode | None (ram, 0x4221bc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f96c | (ram, 0x4221bc, 8)((register, 0x4000, 8)) |  | (ram, 0x4221bc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f96c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f960\n0x32f96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f960 | 0x32f96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f960\n0x32f96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f960 | 0x32f96f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | link | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4221bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ServiceOpenLink["OS_ServiceOpenLink"]
    Process_caller["Process"]
    Process_caller --> OS_ServiceOpenLink
    OS_ServiceOpenLink_callee["OS_ServiceOpenLink"]
    OS_ServiceOpenLink -->|"call"| OS_ServiceOpenLink_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMenuManager` | `0x616b84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceOpenLink` | `—` | `0x4221bc` | `0x32f96c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x616bc0` | CMenuManager::Process | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | OS_ServiceOpenLink | — | DATA | Yes | Yes |
