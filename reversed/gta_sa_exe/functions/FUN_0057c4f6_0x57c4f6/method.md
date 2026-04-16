# Function: `FUN_0057c4f6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57c4f6` |
| **Signature** | `undefined FUN_0057c4f6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x57c4f6\n0x57c4fa"]
    BB1["Block 1\n0x57c4fc\n0x57c500"]
    BB2["Block 2\n0x57c502\n0x57c50c"]
    BB3["Block 3\n0x57c50e\n0x57c512"]
    BB4["Block 4\n0x57c519\n0x57c51b"]
    BB5["Block 5\n0x57c514\n0x57c516"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57c4f6 | 0x57c4fa | 0 | 2 |
| 1 | 0x57c4fc | 0x57c500 | 1 | 2 |
| 2 | 0x57c502 | 0x57c50c | 1 | 2 |
| 3 | 0x57c50e | 0x57c512 | 1 | 2 |
| 4 | 0x57c519 | 0x57c51b | 4 | 0 |
| 5 | 0x57c514 | 0x57c516 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0057c4f6["FUN_0057c4f6"]
    FUN_0040178c_caller["FUN_0040178c"]
    FUN_0040178c_caller --> FUN_0057c4f6
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040178c` | `—` | `0x40178c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401792` | FUN_0040178c | — | UNCONDITIONAL_CALL | Yes | Yes |
