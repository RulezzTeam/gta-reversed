# Function: `FUN_014609fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14609fc` |
| **Signature** | `undefined FUN_014609fc(void)` |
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
    BB0["Block 0\n0x14609fc\n0x1460a6d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14609fc | 0x1460a6d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145ea2c, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1460b1c, 8) |
| call_arg | callee: (ram, 0x1460c7c, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014609fc["FUN_014609fc"]
    FUN_014608bc_caller["FUN_014608bc"]
    FUN_014608bc_caller --> FUN_014609fc
    FUN_0145ea2c_callee["FUN_0145ea2c"]
    FUN_014609fc -->|"call"| FUN_0145ea2c_callee
    FUN_01460b1c_callee["FUN_01460b1c"]
    FUN_014609fc -->|"call"| FUN_01460b1c_callee
    FUN_01460c7c_callee["FUN_01460c7c"]
    FUN_014609fc -->|"call"| FUN_01460c7c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014608bc` | `—` | `0x14608bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145ea2c` | `—` | `0x145ea2c` | `0x1460a1b` | No | No |  |
| `FUN_01460b1c` | `—` | `0x1460b1c` | `0x1460a36` | No | No |  |
| `FUN_01460c7c` | `—` | `0x1460c7c` | `0x1460a44` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146097d` | FUN_014608bc | — | UNCONDITIONAL_CALL | Yes | Yes |
