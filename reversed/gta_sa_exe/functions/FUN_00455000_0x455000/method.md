# Function: `FUN_00455000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455000` |
| **Signature** | `undefined FUN_00455000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x455000\n0x45500e"]
    BB1["Block 1\n0x455014\n0x45501a"]
    BB2["Block 2\n0x455020\n0x455029"]
    BB3["Block 3\n0x455030\n0x455034"]
    BB4["Block 4\n0x4550b5\n0x4550ba"]
    BB5["Block 5\n0x4550bc\n0x4550c0"]
    BB6["Block 6\n0x4550c2\n0x4550db"]
    BB7["Block 7\n0x455036\n0x455055"]
    BB8["Block 8\n0x455058\n0x455058"]
    BB9["Block 9\n0x45505d\n0x4550a7"]
    BB10["Block 10\n0x4550a9\n0x4550b3"]
    BB11["Block 11\n0x455102\n0x455116"]
    BB12["Block 12\n0x455118\n0x455122"]
    BB13["Block 13\n0x455128\n0x455197"]
    BB14["Block 14\n0x45519a\n0x4551a6"]
    BB15["Block 15\n0x4551ae\n0x4551b7"]
    BB16["Block 16\n0x4551b8\n0x4551bb"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB3
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455000 | 0x45500e | 0 | 2 |
| 1 | 0x455014 | 0x45501a | 1 | 2 |
| 2 | 0x455020 | 0x455029 | 1 | 1 |
| 3 | 0x455030 | 0x455034 | 2 | 2 |
| 4 | 0x4550b5 | 0x4550ba | 1 | 2 |
| 5 | 0x4550bc | 0x4550c0 | 1 | 2 |
| 6 | 0x4550c2 | 0x4550db | 1 | 1 |
| 7 | 0x455036 | 0x455055 | 1 | 1 |
| 8 | 0x455058 | 0x455058 | 2 | 1 |
| 9 | 0x45505d | 0x4550a7 | 2 | 2 |
| 10 | 0x4550a9 | 0x4550b3 | 1 | 1 |
| 11 | 0x455102 | 0x455116 | 2 | 2 |
| 12 | 0x455118 | 0x455122 | 1 | 1 |
| 13 | 0x455128 | 0x455197 | 2 | 1 |
| 14 | 0x45519a | 0x4551a6 | 2 | 2 |
| 15 | 0x4551ae | 0x4551b7 | 2 | 1 |
| 16 | 0x4551b8 | 0x4551bb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 1 |
| `piVar5` | local | 3 |
| `puVar2` | local | 1 |
| `puVar6` | local | 3 |
| `sVar4` | local | 3 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00455000["FUN_00455000"]
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> FUN_00455000
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00455000 -->|"call"| FUN_00821bb5_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_00455000 -->|"call"| FUN_00718600_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_00455000 -->|"call"| FUN_007195b0_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_00455000 -->|"call"| FUN_007195c0_callee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_00455000 -->|"call"| FUN_0069de90_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_00455000 -->|"call"| FUN_00719380_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00455000 -->|"call"| FUN_00719610_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_00455000 -->|"call"| FUN_007194e0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00455000 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00455000 -->|"call"| FUN_00719430_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00455000 -->|"call"| FUN_00719490_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00455000 -->|"call"| FUN_0071a700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e230` | `—` | `0x53e230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x455041` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x455050` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x45505f` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x455068` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x4550d3` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x455132` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x455139` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x45514a` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x45516e` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x455176` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x45517d` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x45518b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e298` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x978678` | — | FUN_00455000 | — | READ | Yes | Yes |
