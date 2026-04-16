# Function: `FUN_00678240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678240` |
| **Signature** | `undefined FUN_00678240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x678240\n0x678253"]
    BB1["Block 1\n0x678284\n0x678292"]
    BB2["Block 2\n0x678255\n0x678258"]
    BB3["Block 3\n0x678295\n0x678299"]
    BB4["Block 4\n0x67825a\n0x678264"]
    BB5["Block 5\n0x678275\n0x678281"]
    BB6["Block 6\n0x678266\n0x678272"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678240 | 0x678253 | 0 | 2 |
| 1 | 0x678284 | 0x678292 | 1 | 0 |
| 2 | 0x678255 | 0x678258 | 1 | 2 |
| 3 | 0x678295 | 0x678299 | 1 | 0 |
| 4 | 0x67825a | 0x678264 | 1 | 2 |
| 5 | 0x678275 | 0x678281 | 1 | 0 |
| 6 | 0x678266 | 0x678272 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x678170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x678170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x678170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00678240["FUN_00678240"]
    None_callee[""]
    FUN_00678240 --->|"indirect"| None_callee
    FUN_00678170_callee["FUN_00678170"]
    FUN_00678240 -->|"call"| FUN_00678170_callee
    FUN_00678170_callee["FUN_00678170"]
    FUN_00678240 -->|"call"| FUN_00678170_callee
    FUN_00678170_callee["FUN_00678170"]
    FUN_00678240 -->|"call"| FUN_00678170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67824b` | Yes | No |  |
| `FUN_00678170` | `—` | `0x678170` | `0x67826b` | No | No |  |
| `FUN_00678170` | `—` | `0x678170` | `0x67827a` | No | No |  |
| `FUN_00678170` | `—` | `0x678170` | `0x67828b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870424` | — | — | DATA | No | Yes |
