# Function: `FUN_0044dd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44dd10` |
| **Signature** | `undefined FUN_0044dd10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x44dd10\n0x44dd3a"]
    BB1["Block 1\n0x44dd3c\n0x44dd3c"]
    BB2["Block 2\n0x44dd41\n0x44dd65"]
    BB3["Block 3\n0x44dd67\n0x44dd67"]
    BB4["Block 4\n0x44dd6c\n0x44dd8e"]
    BB5["Block 5\n0x44dd90\n0x44dd90"]
    BB6["Block 6\n0x44dd95\n0x44ddb7"]
    BB7["Block 7\n0x44ddb9\n0x44ddb9"]
    BB8["Block 8\n0x44ddc0\n0x44ddc0"]
    BB9["Block 9\n0x44dde4\n0x44ddea"]
    BB10["Block 10\n0x44ddc2\n0x44ddc6"]
    BB11["Block 11\n0x44ddc8\n0x44ddcb"]
    BB12["Block 12\n0x44ddd2\n0x44ddd5"]
    BB13["Block 13\n0x44dded\n0x44ddf3"]
    BB14["Block 14\n0x44ddd7\n0x44dddd"]
    BB15["Block 15\n0x44dddf\n0x44dde2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44dd10 | 0x44dd3a | 0 | 2 |
| 1 | 0x44dd3c | 0x44dd3c | 1 | 1 |
| 2 | 0x44dd41 | 0x44dd65 | 2 | 2 |
| 3 | 0x44dd67 | 0x44dd67 | 1 | 1 |
| 4 | 0x44dd6c | 0x44dd8e | 2 | 2 |
| 5 | 0x44dd90 | 0x44dd90 | 1 | 1 |
| 6 | 0x44dd95 | 0x44ddb7 | 2 | 2 |
| 7 | 0x44ddb9 | 0x44ddb9 | 1 | 1 |
| 8 | 0x44ddc0 | 0x44ddc0 | 3 | 2 |
| 9 | 0x44dde4 | 0x44ddea | 1 | 0 |
| 10 | 0x44ddc2 | 0x44ddc6 | 1 | 2 |
| 11 | 0x44ddc8 | 0x44ddcb | 1 | 1 |
| 12 | 0x44ddd2 | 0x44ddd5 | 2 | 2 |
| 13 | 0x44dded | 0x44ddf3 | 1 | 0 |
| 14 | 0x44ddd7 | 0x44dddd | 1 | 2 |
| 15 | 0x44dddf | 0x44dde2 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar5` | local | 3 |
| `uVar1` | local | 6 |
| `uVar2` | local | 4 |
| `uVar3` | local | 4 |
| `uVar4` | local | 4 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0044dd10["FUN_0044dd10"]
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_0044dd10
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_0044dd10
    FUN_00595380_caller["FUN_00595380"]
    FUN_00595380_caller --> FUN_0044dd10
    FUN_00437c2e_caller["FUN_00437c2e"]
    FUN_00437c2e_caller --> FUN_0044dd10
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044dd10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044dd10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044dd10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044dd10 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00595380` | `—` | `0x595380` |
| `FUN_00437c2e` | `—` | `0x437c2e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44dd26` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44dd51` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44dd7c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44dda5` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x595577` | FUN_00595380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437d34` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445446` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4448aa` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450dcc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
