# Function: `FUN_0145ea2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ea2c` |
| **Signature** | `undefined FUN_0145ea2c(void)` |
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
    BB0["Block 0\n0x145ea2c\n0x145ea54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ea2c | 0x145ea54 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145ea5c, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ea2c["FUN_0145ea2c"]
    FUN_0145e9cc_caller["FUN_0145e9cc"]
    FUN_0145e9cc_caller --> FUN_0145ea2c
    FUN_014609fc_caller["FUN_014609fc"]
    FUN_014609fc_caller --> FUN_0145ea2c
    FUN_01460e3c_caller["FUN_01460e3c"]
    FUN_01460e3c_caller --> FUN_0145ea2c
    FUN_01460cec_caller["FUN_01460cec"]
    FUN_01460cec_caller --> FUN_0145ea2c
    FUN_0145ea5c_callee["FUN_0145ea5c"]
    FUN_0145ea2c -->|"call"| FUN_0145ea5c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e9cc` | `—` | `0x145e9cc` |
| `FUN_014609fc` | `—` | `0x14609fc` |
| `FUN_01460e3c` | `—` | `0x1460e3c` |
| `FUN_01460cec` | `—` | `0x1460cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145ea5c` | `—` | `0x145ea5c` | `0x145ea36` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e9eb` | FUN_0145e9cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460a1b` | FUN_014609fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460d0b` | FUN_01460cec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460e5b` | FUN_01460e3c | — | UNCONDITIONAL_CALL | Yes | Yes |
