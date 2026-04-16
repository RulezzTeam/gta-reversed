# Function: `FUN_00633940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633940` |
| **Signature** | `undefined FUN_00633940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x633940\n0x633946"]
    BB1["Block 1\n0x633948\n0x63394d"]
    BB2["Block 2\n0x633950\n0x633953"]
    BB3["Block 3\n0x633963\n0x63396b"]
    BB4["Block 4\n0x633955\n0x63395c"]
    BB5["Block 5\n0x63395e\n0x633960"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB2
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x633940 | 0x633946 | 0 | 2 |
| 1 | 0x633948 | 0x63394d | 1 | 1 |
| 2 | 0x633950 | 0x633953 | 2 | 2 |
| 3 | 0x633963 | 0x63396b | 2 | 0 |
| 4 | 0x633955 | 0x63395c | 1 | 2 |
| 5 | 0x63395e | 0x633960 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00633940["FUN_00633940"]
    FUN_00618b66_caller["FUN_00618b66"]
    FUN_00618b66_caller --> FUN_00633940
    FUN_00618970_caller["FUN_00618970"]
    FUN_00618970_caller --> FUN_00633940
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618b66` | `—` | `0x618b66` |
| `FUN_00618970` | `—` | `0x618970` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618b42` | FUN_00618970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618ccf` | FUN_00618b66 | — | UNCONDITIONAL_CALL | Yes | Yes |
