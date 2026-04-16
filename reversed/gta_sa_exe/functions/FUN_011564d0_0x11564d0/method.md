# Function: `FUN_011564d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11564d0` |
| **Signature** | `undefined FUN_011564d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x11564d0\n0x11564e1"]
    BB1["Block 1\n0x11564e6\n0x11564e9"]
    BB2["Block 2\n0x1156556\n0x115655f"]
    BB3["Block 3\n0x11564eb\n0x11564f0"]
    BB4["Block 4\n0x11564f2\n0x11564f5"]
    BB5["Block 5\n0x11564f7\n0x1156508"]
    BB6["Block 6\n0x115650a\n0x115650a"]
    BB7["Block 7\n0x115650d\n0x1156513"]
    BB8["Block 8\n0x1156515\n0x1156532"]
    BB9["Block 9\n0x1156534\n0x115653c"]
    BB10["Block 10\n0x115653f\n0x115654d"]
    BB11["Block 11\n0x115654f\n0x1156554"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11564d0 | 0x11564e1 | 0 | 1 |
| 1 | 0x11564e6 | 0x11564e9 | 2 | 2 |
| 2 | 0x1156556 | 0x115655f | 1 | 0 |
| 3 | 0x11564eb | 0x11564f0 | 1 | 2 |
| 4 | 0x11564f2 | 0x11564f5 | 1 | 2 |
| 5 | 0x11564f7 | 0x1156508 | 2 | 2 |
| 6 | 0x115650a | 0x115650a | 1 | 1 |
| 7 | 0x115650d | 0x1156513 | 3 | 2 |
| 8 | 0x1156515 | 0x1156532 | 2 | 2 |
| 9 | 0x1156534 | 0x115653c | 1 | 1 |
| 10 | 0x115653f | 0x115654d | 2 | 2 |
| 11 | 0x115654f | 0x1156554 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_EDX` | local | 1 |
| `pcVar2` | local | 6 |
| `pcVar5` | local | 5 |
| `piVar3` | local | 3 |
| `uStack_8` | local | 8 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166a9a, 8) |
| call_arg | callee: (ram, 0x1166af4, 8) |
| call_arg | callee: (ram, 0x1166adc, 8) |
| call_arg | callee: (ram, 0x1166b18, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011564d0["FUN_011564d0"]
    FUN_01166a9a_callee["FUN_01166a9a"]
    FUN_011564d0 -->|"call"| FUN_01166a9a_callee
    FUN_01166af4_callee["FUN_01166af4"]
    FUN_011564d0 -->|"call"| FUN_01166af4_callee
    FUN_01166adc_callee["FUN_01166adc"]
    FUN_011564d0 -->|"call"| FUN_01166adc_callee
    FUN_01166b18_callee["FUN_01166b18"]
    FUN_011564d0 -->|"call"| FUN_01166b18_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166a9a` | `—` | `0x1166a9a` | `0x1156500` | No | No |  |
| `FUN_01166af4` | `—` | `0x1166af4` | `0x1156529` | No | No |  |
| `FUN_01166adc` | `—` | `0x1166adc` | `0x1156536` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x1156541` | No | No |  |
