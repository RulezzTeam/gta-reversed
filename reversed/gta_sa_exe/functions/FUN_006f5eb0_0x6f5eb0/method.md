# Function: `FUN_006f5eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5eb0` |
| **Signature** | `undefined FUN_006f5eb0(void)` |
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
    BB0["Block 0\n0x6f5eb0\n0x6f5ebc"]
    BB1["Block 1\n0x6f5ec0\n0x6f5ec8"]
    BB2["Block 2\n0x6f5ed1\n0x6f5ed1"]
    BB3["Block 3\n0x6f5eca\n0x6f5ece"]
    BB4["Block 4\n0x6f5ed0\n0x6f5ed0"]
    BB5["Block 5\n0x6f5ed3\n0x6f5ed3"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5eb0 | 0x6f5ebc | 0 | 2 |
| 1 | 0x6f5ec0 | 0x6f5ec8 | 2 | 2 |
| 2 | 0x6f5ed1 | 0x6f5ed1 | 1 | 1 |
| 3 | 0x6f5eca | 0x6f5ece | 1 | 2 |
| 4 | 0x6f5ed0 | 0x6f5ed0 | 1 | 0 |
| 5 | 0x6f5ed3 | 0x6f5ed3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5eb0["FUN_006f5eb0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_006f5eb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bb8c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
