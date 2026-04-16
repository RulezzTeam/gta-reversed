# Function: `FUN_01562960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1562960` |
| **Signature** | `undefined FUN_01562960(void)` |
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
    BB0["Block 0\n0x1562960\n0x156296e"]
    BB1["Block 1\n0x1562970\n0x1562972"]
    BB2["Block 2\n0x1562977\n0x1562979"]
    BB3["Block 3\n0x1562974\n0x1562976"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1562960 | 0x156296e | 0 | 2 |
| 1 | 0x1562970 | 0x1562972 | 1 | 2 |
| 2 | 0x1562977 | 0x1562979 | 2 | 0 |
| 3 | 0x1562974 | 0x1562976 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407000` | thunk_FUN_01562960 | — | UNCONDITIONAL_JUMP | No | Yes |
