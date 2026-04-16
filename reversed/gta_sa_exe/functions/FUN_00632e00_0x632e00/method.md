# Function: `FUN_00632e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632e00` |
| **Signature** | `undefined FUN_00632e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x632e00\n0x632e0b"]
    BB1["Block 1\n0x632e19\n0x632e1b"]
    BB2["Block 2\n0x632e0d\n0x632e17"]
    BB3["Block 3\n0x632e20\n0x632e24"]
    BB4["Block 4\n0x632e26\n0x632e29"]
    BB5["Block 5\n0x632e30\n0x632e38"]
    BB6["Block 6\n0x632e3a\n0x632e3d"]
    BB7["Block 7\n0x632e3f\n0x632e45"]
    BB8["Block 8\n0x632e47\n0x632e49"]
    BB9["Block 9\n0x632e4c\n0x632e4e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB5
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632e00 | 0x632e0b | 0 | 2 |
| 1 | 0x632e19 | 0x632e1b | 1 | 1 |
| 2 | 0x632e0d | 0x632e17 | 1 | 1 |
| 3 | 0x632e20 | 0x632e24 | 2 | 2 |
| 4 | 0x632e26 | 0x632e29 | 1 | 1 |
| 5 | 0x632e30 | 0x632e38 | 2 | 2 |
| 6 | 0x632e3a | 0x632e3d | 1 | 2 |
| 7 | 0x632e3f | 0x632e45 | 2 | 2 |
| 8 | 0x632e47 | 0x632e49 | 1 | 0 |
| 9 | 0x632e4c | 0x632e4e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `uVar1` | local | 5 |
| `uVar2` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x491887` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
