# Function: `FUN_014721bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14721bc` |
| **Signature** | `undefined FUN_014721bc(void)` |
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
    BB0["Block 0\n0x14721bc\n0x14721d1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14721bc | 0x14721d1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145ff0c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014721bc["FUN_014721bc"]
    FUN_014589ac_caller["FUN_014589ac"]
    FUN_014589ac_caller --> FUN_014721bc
    FUN_01458aac_caller["FUN_01458aac"]
    FUN_01458aac_caller --> FUN_014721bc
    FUN_01471c5c_caller["FUN_01471c5c"]
    FUN_01471c5c_caller --> FUN_014721bc
    FUN_01457f5c_caller["FUN_01457f5c"]
    FUN_01457f5c_caller --> FUN_014721bc
    FUN_0145fa7c_caller["FUN_0145fa7c"]
    FUN_0145fa7c_caller --> FUN_014721bc
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_014721bc
    FUN_0145ff0c_callee["FUN_0145ff0c"]
    FUN_014721bc -->|"call"| FUN_0145ff0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014589ac` | `—` | `0x14589ac` |
| `FUN_01458aac` | `—` | `0x1458aac` |
| `FUN_01471c5c` | `—` | `0x1471c5c` |
| `FUN_01457f5c` | `—` | `0x1457f5c` |
| `FUN_0145fa7c` | `—` | `0x145fa7c` |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145ff0c` | `—` | `0x145ff0c` | `0x14721c6` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14589dc` | FUN_014589ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458abe` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457f9b` | FUN_01457f5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459260` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471c9f` | FUN_01471c5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fa8d` | FUN_0145fa7c | — | UNCONDITIONAL_CALL | Yes | Yes |
