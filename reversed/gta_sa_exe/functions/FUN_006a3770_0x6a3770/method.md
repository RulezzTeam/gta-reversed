# Function: `FUN_006a3770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3770` |
| **Signature** | `undefined FUN_006a3770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3770\n0x6a377d"]
    BB1["Block 1\n0x6a377f\n0x6a3783"]
    BB2["Block 2\n0x6a3785\n0x6a378c"]
    BB3["Block 3\n0x6a3792\n0x6a379a"]
    BB4["Block 4\n0x6a379c\n0x6a37a4"]
    BB5["Block 5\n0x6a37a6\n0x6a37af"]
    BB6["Block 6\n0x6a37b0\n0x6a37c5"]
    BB7["Block 7\n0x6a37c7\n0x6a37d0"]
    BB8["Block 8\n0x6a37ff\n0x6a3801"]
    BB9["Block 9\n0x6a3803\n0x6a3818"]
    BB10["Block 10\n0x6a3817\n0x6a3818"]
    BB11["Block 11\n0x6a37d2\n0x6a37d4"]
    BB12["Block 12\n0x6a37d6\n0x6a37dd"]
    BB13["Block 13\n0x6a37df\n0x6a37ee"]
    BB14["Block 14\n0x6a37f3\n0x6a37fe"]
    BB15["Block 15\n0x6a3817\n0x6a3818"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3770 | 0x6a377d | 0 | 2 |
| 1 | 0x6a377f | 0x6a3783 | 1 | 2 |
| 2 | 0x6a3785 | 0x6a378c | 1 | 2 |
| 3 | 0x6a3792 | 0x6a379a | 3 | 2 |
| 4 | 0x6a379c | 0x6a37a4 | 1 | 2 |
| 5 | 0x6a37a6 | 0x6a37af | 1 | 0 |
| 6 | 0x6a37b0 | 0x6a37c5 | 1 | 2 |
| 7 | 0x6a37c7 | 0x6a37d0 | 1 | 2 |
| 8 | 0x6a37ff | 0x6a3801 | 1 | 2 |
| 9 | 0x6a3803 | 0x6a3818 | 1 | 0 |
| 10 | 0x6a3817 | 0x6a3818 | 1 | 0 |
| 11 | 0x6a37d2 | 0x6a37d4 | 1 | 2 |
| 12 | 0x6a37d6 | 0x6a37dd | 1 | 2 |
| 13 | 0x6a37df | 0x6a37ee | 1 | 1 |
| 14 | 0x6a37f3 | 0x6a37fe | 4 | 0 |
| 15 | 0x6a3817 | 0x6a3818 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a3770["FUN_006a3770"]
    _rand_callee["_rand"]
    FUN_006a3770 -->|"call"| _rand_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006a3770 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006a3770 -->|"call"| FUN_005effe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6a37b0` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6a37ee` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6a3812` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8711f8` | — | — | DATA | No | Yes |
| `0x871758` | — | — | DATA | No | Yes |
| `0x8718b0` | — | — | DATA | No | Yes |
| `0x871a20` | — | — | DATA | No | Yes |
| `0x871bc0` | — | — | DATA | No | Yes |
| `0x871d00` | — | — | DATA | No | Yes |
