# Function: `FUN_0145bf3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145bf3c` |
| **Signature** | `undefined FUN_0145bf3c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x145bf3c\n0x145bf55"]
    BB1["Block 1\n0x145bf57\n0x145bf6a"]
    BB2["Block 2\n0x145bf6c\n0x145bf7b"]
    BB3["Block 3\n0x145bf84\n0x145bf87"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145bf3c | 0x145bf55 | 0 | 2 |
| 1 | 0x145bf57 | 0x145bf6a | 1 | 2 |
| 2 | 0x145bf6c | 0x145bf7b | 1 | 1 |
| 3 | 0x145bf84 | 0x145bf87 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145bf3c["FUN_0145bf3c"]
    FUN_0145bf0c_caller["FUN_0145bf0c"]
    FUN_0145bf0c_caller --> FUN_0145bf3c
    None_callee[""]
    FUN_0145bf3c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145bf0c` | `—` | `0x145bf0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x145bf76` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145bf16` | FUN_0145bf0c | — | UNCONDITIONAL_CALL | Yes | Yes |
