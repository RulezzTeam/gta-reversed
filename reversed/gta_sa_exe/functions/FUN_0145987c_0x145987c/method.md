# Function: `FUN_0145987c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145987c` |
| **Signature** | `undefined FUN_0145987c(void)` |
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
    BB0["Block 0\n0x145987c\n0x145989d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145987c | 0x145989d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14645ec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145987c["FUN_0145987c"]
    FUN_01458c3c_caller["FUN_01458c3c"]
    FUN_01458c3c_caller --> FUN_0145987c
    FUN_0145820c_caller["FUN_0145820c"]
    FUN_0145820c_caller --> FUN_0145987c
    FUN_014645ec_callee["FUN_014645ec"]
    FUN_0145987c -->|"call"| FUN_014645ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01458c3c` | `—` | `0x1458c3c` |
| `FUN_0145820c` | `—` | `0x145820c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014645ec` | `—` | `0x14645ec` | `0x1459885` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458c83` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458256` | FUN_0145820c | — | UNCONDITIONAL_CALL | Yes | Yes |
