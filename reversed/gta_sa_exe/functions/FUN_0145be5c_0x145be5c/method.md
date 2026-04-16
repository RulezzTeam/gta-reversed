# Function: `FUN_0145be5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145be5c` |
| **Signature** | `undefined FUN_0145be5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145be5c\n0x145be9b"]
    BB1["Block 1\n0x145beb4\n0x145beb4"]
    BB2["Block 2\n0x145be9d\n0x145beb2"]
    BB3["Block 3\n0x145bebb\n0x145bf02"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145be5c | 0x145be9b | 0 | 2 |
| 1 | 0x145beb4 | 0x145beb4 | 1 | 1 |
| 2 | 0x145be9d | 0x145beb2 | 1 | 1 |
| 3 | 0x145bebb | 0x145bf02 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 4 |
| `pvVar1` | local | 1 |
| `uStack_20` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1467b7c, 8) |
| call_arg | callee: (ram, 0x145c3cc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145be5c["FUN_0145be5c"]
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FUN_0145be5c
    operator_new_callee["operator_new"]
    FUN_0145be5c -->|"call"| operator_new_callee
    FUN_0145c3cc_callee["FUN_0145c3cc"]
    FUN_0145be5c -->|"call"| FUN_0145c3cc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014579cc` | `—` | `0x14579cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x1467b7c` | `0x145be85` | No | No |  |
| `FUN_0145c3cc` | `—` | `0x145c3cc` | `0x145beaa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457ae0` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
