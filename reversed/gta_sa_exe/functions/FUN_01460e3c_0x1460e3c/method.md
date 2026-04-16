# Function: `FUN_01460e3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1460e3c` |
| **Signature** | `undefined FUN_01460e3c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1460e3c\n0x1460e9f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1460e3c | 0x1460e9f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145ea2c, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1460b1c, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01460e3c["FUN_01460e3c"]
    FUN_014608bc_caller["FUN_014608bc"]
    FUN_014608bc_caller --> FUN_01460e3c
    FUN_0145ea2c_callee["FUN_0145ea2c"]
    FUN_01460e3c -->|"call"| FUN_0145ea2c_callee
    FUN_01460b1c_callee["FUN_01460b1c"]
    FUN_01460e3c -->|"call"| FUN_01460b1c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014608bc` | `—` | `0x14608bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145ea2c` | `—` | `0x145ea2c` | `0x1460e5b` | No | No |  |
| `FUN_01460b1c` | `—` | `0x1460b1c` | `0x1460e76` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14609c3` | FUN_014608bc | — | UNCONDITIONAL_CALL | Yes | Yes |
