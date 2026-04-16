# Function: `FUN_0056ce30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ce30` |
| **Signature** | `undefined FUN_0056ce30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56ce30\n0x56ce4f"]
    BB1["Block 1\n0x56ce51\n0x56ce5d"]
    BB2["Block 2\n0x56ce5f\n0x56ce62"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ce30 | 0x56ce4f | 0 | 1 |
| 1 | 0x56ce51 | 0x56ce5d | 2 | 2 |
| 2 | 0x56ce5f | 0x56ce62 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x10000060, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056ce30["FUN_0056ce30"]
    FUN_0056cf27_caller["FUN_0056cf27"]
    FUN_0056cf27_caller --> FUN_0056ce30
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_0056ce30 -->|"call"| _eh_vector_constructor_iterator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056cf27` | `—` | `0x56cf27` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x56ce42` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56cf5e` | FUN_0056cf27 | — | UNCONDITIONAL_CALL | Yes | Yes |
