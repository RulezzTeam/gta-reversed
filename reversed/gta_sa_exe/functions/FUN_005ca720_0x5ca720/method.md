# Function: `FUN_005ca720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca720` |
| **Signature** | `undefined FUN_005ca720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca720\n0x5ca731"]
    BB1["Block 1\n0x5ca73b\n0x5ca74c"]
    BB2["Block 2\n0x5ca797\n0x5ca79c"]
    BB3["Block 3\n0x5ca7ad\n0x5ca7b2"]
    BB4["Block 4\n0x5ca7b4\n0x5ca7c2"]
    BB5["Block 5\n0x5ca7c5\n0x5ca7cb"]
    BB6["Block 6\n0x5ca79e\n0x5ca7ac"]
    BB7["Block 7\n0x5ca74e\n0x5ca74f"]
    BB8["Block 8\n0x5ca751\n0x5ca75a"]
    BB9["Block 9\n0x5ca780\n0x5ca789"]
    BB10["Block 10\n0x5ca78b\n0x5ca796"]
    BB11["Block 11\n0x5ca75c\n0x5ca767"]
    BB12["Block 12\n0x5ca7ce\n0x5ca7d3"]
    BB13["Block 13\n0x5ca769\n0x5ca77f"]
    BB14["Block 14\n0x5ca733\n0x5ca73a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca720 | 0x5ca731 | 0 | 2 |
| 1 | 0x5ca73b | 0x5ca74c | 1 | 2 |
| 2 | 0x5ca797 | 0x5ca79c | 1 | 2 |
| 3 | 0x5ca7ad | 0x5ca7b2 | 1 | 2 |
| 4 | 0x5ca7b4 | 0x5ca7c2 | 1 | 1 |
| 5 | 0x5ca7c5 | 0x5ca7cb | 2 | 1 |
| 6 | 0x5ca79e | 0x5ca7ac | 1 | 0 |
| 7 | 0x5ca74e | 0x5ca74f | 1 | 2 |
| 8 | 0x5ca751 | 0x5ca75a | 1 | 2 |
| 9 | 0x5ca780 | 0x5ca789 | 1 | 2 |
| 10 | 0x5ca78b | 0x5ca796 | 1 | 0 |
| 11 | 0x5ca75c | 0x5ca767 | 1 | 2 |
| 12 | 0x5ca7ce | 0x5ca7d3 | 4 | 0 |
| 13 | 0x5ca769 | 0x5ca77f | 1 | 0 |
| 14 | 0x5ca733 | 0x5ca73a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ca2a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5ca6e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ca720["FUN_005ca720"]
    None_callee[""]
    FUN_005ca720 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ca720 --->|"indirect"| None_callee
    FUN_005ca2a0_callee["FUN_005ca2a0"]
    FUN_005ca720 -->|"call"| FUN_005ca2a0_callee
    None_callee[""]
    FUN_005ca720 --->|"indirect"| None_callee
    FUN_005ca6e0_callee["FUN_005ca6e0"]
    FUN_005ca720 -->|"call"| FUN_005ca6e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca743` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca775` | Yes | No |  |
| `FUN_005ca2a0` | `—` | `0x5ca2a0` | `0x5ca79e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca7c0` | Yes | No |  |
| `FUN_005ca6e0` | `—` | `0x5ca6e0` | `0x5ca7c6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca858` | FUN_005ca840 | — | DATA | No | Yes |
| `0x5ca82a` | — | — | DATA | No | Yes |
| `0x5ca7eb` | FUN_005ca7e0 | — | DATA | No | Yes |
