# Function: `FUN_00447790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447790` |
| **Signature** | `undefined FUN_00447790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x447790\n0x44779c"]
    BB1["Block 1\n0x4477a2\n0x4477a8"]
    BB2["Block 2\n0x447988\n0x447990"]
    BB3["Block 3\n0x4477ae\n0x447878"]
    BB4["Block 4\n0x4478e0\n0x4478e7"]
    BB5["Block 5\n0x44794a\n0x447987"]
    BB6["Block 6\n0x4478e9\n0x447949"]
    BB7["Block 7\n0x44787a\n0x4478df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447790 | 0x44779c | 0 | 2 |
| 1 | 0x4477a2 | 0x4477a8 | 1 | 2 |
| 2 | 0x447988 | 0x447990 | 2 | 0 |
| 3 | 0x4477ae | 0x447878 | 1 | 2 |
| 4 | 0x4478e0 | 0x4478e7 | 1 | 2 |
| 5 | 0x44794a | 0x447987 | 1 | 0 |
| 6 | 0x4478e9 | 0x447949 | 1 | 0 |
| 7 | 0x44787a | 0x4478df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 2 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00447790["FUN_00447790"]
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> FUN_00447790
    FUN_00719380_callee["FUN_00719380"]
    FUN_00447790 -->|"call"| FUN_00719380_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_00447790 -->|"call"| FUN_007195b0_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_00447790 -->|"call"| FUN_007195c0_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_00447790 -->|"call"| FUN_007194e0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00447790 -->|"call"| FUN_00719610_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00447790 -->|"call"| FUN_00719490_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_00447790 -->|"call"| FUN_0058fea0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00447790 -->|"call"| FUN_00719430_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_00447790 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00447790 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_00447790 -->|"call"| FUN_00719510_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00447790 -->|"call"| FUN_006a0050_callee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_00447790 -->|"call"| FUN_0069de90_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00447790 -->|"call"| FUN_0071a700_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00447790 -->|"call"| FUN_006a0050_callee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_00447790 -->|"call"| FUN_0069de90_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00447790 -->|"call"| FUN_0071a700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e230` | `—` | `0x53e230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00719380` | `—` | `0x719380` | `0x4477dc` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x4477e3` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x4477ec` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x44780f` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x447816` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x44781d` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x447831` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x447839` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x447840` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x447857` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x44785f` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x44787a` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x44789b` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x4478d6` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x4478e9` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x447905` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x447940` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x44794a` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x44797e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e522` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
