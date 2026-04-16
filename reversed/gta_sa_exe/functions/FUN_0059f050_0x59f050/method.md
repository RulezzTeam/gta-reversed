# Function: `FUN_0059f050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f050` |
| **Signature** | `undefined FUN_0059f050(void)` |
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
    BB0["Block 0\n0x59f050\n0x59f05d"]
    BB1["Block 1\n0x59f05f\n0x59f068"]
    BB2["Block 2\n0x59f06a\n0x59f073"]
    BB3["Block 3\n0x59f075\n0x59f07e"]
    BB4["Block 4\n0x59f083\n0x59f085"]
    BB5["Block 5\n0x59f080\n0x59f082"]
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
| 0 | 0x59f050 | 0x59f05d | 0 | 2 |
| 1 | 0x59f05f | 0x59f068 | 1 | 2 |
| 2 | 0x59f06a | 0x59f073 | 1 | 2 |
| 3 | 0x59f075 | 0x59f07e | 1 | 2 |
| 4 | 0x59f083 | 0x59f085 | 4 | 0 |
| 5 | 0x59f080 | 0x59f082 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a21a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cd700` | — | FUN_0059f050 | — | READ | Yes | Yes |
