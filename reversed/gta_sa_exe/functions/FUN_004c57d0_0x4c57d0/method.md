# Function: `FUN_004c57d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c57d0` |
| **Signature** | `undefined FUN_004c57d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4c57d0\n0x4c57db"]
    BB1["Block 1\n0x4c5806\n0x4c5808"]
    BB2["Block 2\n0x4c580a\n0x4c580f"]
    BB3["Block 3\n0x4c581d\n0x4c5822"]
    BB4["Block 4\n0x4c5824\n0x4c582d"]
    BB5["Block 5\n0x4c5811\n0x4c5812"]
    BB6["Block 6\n0x4c57dd\n0x4c57e2"]
    BB7["Block 7\n0x4c57e4\n0x4c57ed"]
    BB8["Block 8\n0x4c57f0\n0x4c57f5"]
    BB9["Block 9\n0x4c5830\n0x4c5832"]
    BB10["Block 10\n0x4c57f7\n0x4c5805"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c57d0 | 0x4c57db | 0 | 2 |
| 1 | 0x4c5806 | 0x4c5808 | 1 | 2 |
| 2 | 0x4c580a | 0x4c580f | 1 | 2 |
| 3 | 0x4c581d | 0x4c5822 | 1 | 2 |
| 4 | 0x4c5824 | 0x4c582d | 1 | 1 |
| 5 | 0x4c5811 | 0x4c5812 | 1 | 0 |
| 6 | 0x4c57dd | 0x4c57e2 | 1 | 2 |
| 7 | 0x4c57e4 | 0x4c57ed | 1 | 1 |
| 8 | 0x4c57f0 | 0x4c57f5 | 2 | 2 |
| 9 | 0x4c5830 | 0x4c5832 | 4 | 0 |
| 10 | 0x4c57f7 | 0x4c5805 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4c54e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c57d0["FUN_004c57d0"]
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_004c57d0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_004c57d0 -->|"call"| FUN_007f3820_callee
    _free_callee["_free"]
    FUN_004c57d0 -->|"call"| _free_callee
    FUN_004c54e0_callee["FUN_004c54e0"]
    FUN_004c57d0 -->|"call"| FUN_004c54e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x4c57e5` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x4c57f8` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x4c5812` | No | Yes | _free |
| `FUN_004c54e0` | `—` | `0x4c54e0` | `0x4c5825` | No | No |  |
