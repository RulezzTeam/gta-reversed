# Function: `FUN_00543540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543540` |
| **Signature** | `undefined FUN_00543540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x543540\n0x543548"]
    BB1["Block 1\n0x54354f\n0x54355b"]
    BB2["Block 2\n0x54355d\n0x543561"]
    BB3["Block 3\n0x543567\n0x543569"]
    BB4["Block 4\n0x543579\n0x54357c"]
    BB5["Block 5\n0x54356b\n0x543571"]
    BB6["Block 6\n0x543573\n0x543576"]
    BB7["Block 7\n0x54354a\n0x54354c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543540 | 0x543548 | 0 | 2 |
| 1 | 0x54354f | 0x54355b | 1 | 2 |
| 2 | 0x54355d | 0x543561 | 1 | 1 |
| 3 | 0x543567 | 0x543569 | 2 | 2 |
| 4 | 0x543579 | 0x54357c | 1 | 0 |
| 5 | 0x54356b | 0x543571 | 1 | 2 |
| 6 | 0x543573 | 0x543576 | 2 | 0 |
| 7 | 0x54354a | 0x54354c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00543540["FUN_00543540"]
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_00543540
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041da36` | `—` | `0x41da36` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48d513` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d521` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ed97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a9e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bb78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bb95` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47213a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cdbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e74f` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
