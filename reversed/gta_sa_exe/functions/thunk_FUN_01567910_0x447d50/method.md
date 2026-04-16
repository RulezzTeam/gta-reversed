# Function: `thunk_FUN_01567910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447d50` |
| **Signature** | `undefined thunk_FUN_01567910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567910` @ `0x1567910` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447d50\n0x1567915"]
    BB1["Block 1\n0x1567917\n0x1567919"]
    BB2["Block 2\n0x156791b\n0x156791d"]
    BB3["Block 3\n0x156791f\n0x156791f"]
    BB4["Block 4\n0x1567923\n0x1567923"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447d50 | 0x1567915 | 0 | 2 |
| 1 | 0x1567917 | 0x1567919 | 1 | 2 |
| 2 | 0x156791b | 0x156791d | 1 | 2 |
| 3 | 0x156791f | 0x156791f | 3 | 1 |
| 4 | 0x1567923 | 0x1567923 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x482e56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567910` | FUN_01567910 | thunk_FUN_01567910 | — | UNCONDITIONAL_JUMP | No | Yes |
