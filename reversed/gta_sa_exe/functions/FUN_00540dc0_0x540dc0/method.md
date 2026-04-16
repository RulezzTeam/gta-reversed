# Function: `FUN_00540dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540dc0` |
| **Signature** | `undefined FUN_00540dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x540dc0\n0x540dc8"]
    BB1["Block 1\n0x540dd0\n0x540dda"]
    BB2["Block 2\n0x540ddc\n0x540de4"]
    BB3["Block 3\n0x540de6\n0x540dec"]
    BB4["Block 4\n0x540dee\n0x540df6"]
    BB5["Block 5\n0x540dfd\n0x540e04"]
    BB6["Block 6\n0x540e0c\n0x540e0c"]
    BB7["Block 7\n0x540e10\n0x540e10"]
    BB8["Block 8\n0x540e06\n0x540e09"]
    BB9["Block 9\n0x540df8\n0x540dfa"]
    BB10["Block 10\n0x540dca\n0x540dcd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540dc0 | 0x540dc8 | 0 | 2 |
| 1 | 0x540dd0 | 0x540dda | 1 | 2 |
| 2 | 0x540ddc | 0x540de4 | 1 | 2 |
| 3 | 0x540de6 | 0x540dec | 2 | 2 |
| 4 | 0x540dee | 0x540df6 | 1 | 2 |
| 5 | 0x540dfd | 0x540e04 | 2 | 2 |
| 6 | 0x540e0c | 0x540e0c | 1 | 1 |
| 7 | 0x540e10 | 0x540e10 | 2 | 0 |
| 8 | 0x540e06 | 0x540e09 | 1 | 0 |
| 9 | 0x540df8 | 0x540dfa | 1 | 0 |
| 10 | 0x540dca | 0x540dcd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540dc0["FUN_00540dc0"]
    FUN_00687c20_caller["FUN_00687c20"]
    FUN_00687c20_caller --> FUN_00540dc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687c20` | `—` | `0x687c20` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x687ca9` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
