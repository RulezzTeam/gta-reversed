# Function: `FUN_00474870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474870` |
| **Signature** | `undefined FUN_00474870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x474870\n0x47487e"]
    BB1["Block 1\n0x474880\n0x474880"]
    BB2["Block 2\n0x474886\n0x474891"]
    BB3["Block 3\n0x47489a\n0x47489d"]
    BB4["Block 4\n0x474893\n0x474899"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474870 | 0x47487e | 0 | 2 |
| 1 | 0x474880 | 0x474880 | 1 | 1 |
| 2 | 0x474886 | 0x474891 | 2 | 2 |
| 3 | 0x47489a | 0x47489d | 1 | 0 |
| 4 | 0x474893 | 0x474899 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `in_ECX` | local | 1 |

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
| `0x476f82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
