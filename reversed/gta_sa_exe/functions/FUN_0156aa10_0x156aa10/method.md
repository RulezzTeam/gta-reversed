# Function: `FUN_0156aa10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156aa10` |
| **Signature** | `undefined FUN_0156aa10(void)` |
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
    BB0["Block 0\n0x156aa10\n0x156aa17"]
    BB1["Block 1\n0x156aa19\n0x156aa20"]
    BB2["Block 2\n0x156aa25\n0x156aa27"]
    BB3["Block 3\n0x156aa22\n0x156aa24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156aa10 | 0x156aa17 | 0 | 2 |
| 1 | 0x156aa19 | 0x156aa20 | 1 | 2 |
| 2 | 0x156aa25 | 0x156aa27 | 2 | 0 |
| 3 | 0x156aa22 | 0x156aa24 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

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
| `0x464d50` | thunk_FUN_0156aa10 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa476ac` | — | FUN_0156aa10 | — | READ | Yes | Yes |
