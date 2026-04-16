# Function: `FUN_006458a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6458a0` |
| **Signature** | `undefined FUN_006458a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6458a0\n0x6458a8"]
    BB1["Block 1\n0x6458af\n0x6458af"]
    BB2["Block 2\n0x6458aa\n0x6458ad"]
    BB3["Block 3\n0x6458b2\n0x6458bc"]
    BB4["Block 4\n0x6458c3\n0x6458c3"]
    BB5["Block 5\n0x6458be\n0x6458c1"]
    BB6["Block 6\n0x6458c6\n0x6458fd"]
    BB7["Block 7\n0x645907\n0x645909"]
    BB8["Block 8\n0x6458ff\n0x645904"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6458a0 | 0x6458a8 | 0 | 2 |
| 1 | 0x6458af | 0x6458af | 1 | 1 |
| 2 | 0x6458aa | 0x6458ad | 1 | 1 |
| 3 | 0x6458b2 | 0x6458bc | 2 | 2 |
| 4 | 0x6458c3 | 0x6458c3 | 1 | 1 |
| 5 | 0x6458be | 0x6458c1 | 1 | 1 |
| 6 | 0x6458c6 | 0x6458fd | 2 | 2 |
| 7 | 0x645907 | 0x645909 | 1 | 0 |
| 8 | 0x6458ff | 0x645904 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |
| `pfVar3` | local | 3 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64a92c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aa30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d44d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
