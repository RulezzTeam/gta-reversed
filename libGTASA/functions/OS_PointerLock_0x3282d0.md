# Function: `OS_PointerLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3282d0` |
| **Signature** | `void OS_PointerLock(bool bLock)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3282d0` .. `0x3282df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3282d0
 * Signature: void OS_PointerLock(bool bLock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_PointerLock @ 0x42084c | (global)
 * TYPE: bool | bool
 */

void OS_PointerLock(bool bLock)

{
  OS_PointerLock(bLock);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3282dc` | **CALL** | `` | `(ram, 0x42084c, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3282dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLock | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLock | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3282d0 | — |
| stmt_0 | StmtNode | call | 0x3282dc | 0 |
| expr_1 | ExprNode | None (ram, 0x42084c, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3282dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3282dc | (ram, 0x42084c, 8)((register, 0x4000, 1)) |  | (ram, 0x42084c, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3282dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3282d0\n0x3282dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3282d0 | 0x3282dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3282d0\n0x3282df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3282d0 | 0x3282df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLock | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42084c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_PointerLock["OS_PointerLock"]
    UpdatePads_caller["UpdatePads"]
    UpdatePads_caller --> OS_PointerLock
    OS_PointerLock_callee["OS_PointerLock"]
    OS_PointerLock -->|"call"| OS_PointerLock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePads` | `CPad` | `0x5db464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_PointerLock` | `—` | `0x42084c` | `0x3282dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db500` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db588` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | OS_PointerLock | — | DATA | Yes | Yes |
