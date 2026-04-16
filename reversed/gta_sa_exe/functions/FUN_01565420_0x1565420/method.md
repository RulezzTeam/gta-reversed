# Function: `FUN_01565420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1565420` |
| **Signature** | `undefined FUN_01565420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1565420\n0x156542e"]
    BB1["Block 1\n0x1565430\n0x1565438"]
    BB2["Block 2\n0x156543a\n0x1565440"]
    BB3["Block 3\n0x1565442\n0x1565442"]
    BB4["Block 4\n0x1565444\n0x1565458"]
    BB5["Block 5\n0x156545a\n0x156545e"]
    BB6["Block 6\n0x1565460\n0x1565463"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1565420 | 0x156542e | 0 | 1 |
| 1 | 0x1565430 | 0x1565438 | 2 | 2 |
| 2 | 0x156543a | 0x1565440 | 1 | 2 |
| 3 | 0x1565442 | 0x1565442 | 1 | 1 |
| 4 | 0x1565444 | 0x1565458 | 2 | 2 |
| 5 | 0x156545a | 0x156545e | 3 | 2 |
| 6 | 0x1565460 | 0x1565463 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `pbVar1` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44d400` | thunk_FUN_01565420 | — | UNCONDITIONAL_JUMP | No | Yes |
