# Function: `FUN_01569d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1569d20` |
| **Signature** | `undefined FUN_01569d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1569d20\n0x1569d26"]
    BB1["Block 1\n0x1569d28\n0x1569d2a"]
    BB2["Block 2\n0x1569d2f\n0x1569d31"]
    BB3["Block 3\n0x1569d2c\n0x1569d2e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1569d20 | 0x1569d26 | 0 | 2 |
| 1 | 0x1569d28 | 0x1569d2a | 1 | 2 |
| 2 | 0x1569d2f | 0x1569d31 | 2 | 0 |
| 3 | 0x1569d2c | 0x1569d2e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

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
| `0x46a2f0` | thunk_FUN_01569d20 | — | UNCONDITIONAL_JUMP | No | Yes |
