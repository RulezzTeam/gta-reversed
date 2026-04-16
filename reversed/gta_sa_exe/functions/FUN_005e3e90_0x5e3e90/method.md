# Function: `FUN_005e3e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e3e90` |
| **Signature** | `undefined FUN_005e3e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5e3e90\n0x5e3ea4"]
    BB1["Block 1\n0x5e3eaa\n0x5e3eb2"]
    BB2["Block 2\n0x5e3eb4\n0x5e3ee9"]
    BB3["Block 3\n0x5e3fdd\n0x5e3fe3"]
    BB4["Block 4\n0x5e3eef\n0x5e3f1b"]
    BB5["Block 5\n0x5e3fa8\n0x5e3fb9"]
    BB6["Block 6\n0x5e3f21\n0x5e3f29"]
    BB7["Block 7\n0x5e3f73\n0x5e3f93"]
    BB8["Block 8\n0x5e3f95\n0x5e3fa0"]
    BB9["Block 9\n0x5e3f2b\n0x5e3f4b"]
    BB10["Block 10\n0x5e3f5e\n0x5e3f71"]
    BB11["Block 11\n0x5e3f4d\n0x5e3f58"]
    BB12["Block 12\n0x5e3fbe\n0x5e3fc6"]
    BB13["Block 13\n0x5e3fc8\n0x5e3fda"]
    BB14["Block 14\n0x5e3fdf\n0x5e3fe3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e3e90 | 0x5e3ea4 | 0 | 2 |
| 1 | 0x5e3eaa | 0x5e3eb2 | 1 | 2 |
| 2 | 0x5e3eb4 | 0x5e3ee9 | 1 | 2 |
| 3 | 0x5e3fdd | 0x5e3fe3 | 2 | 0 |
| 4 | 0x5e3eef | 0x5e3f1b | 2 | 2 |
| 5 | 0x5e3fa8 | 0x5e3fb9 | 1 | 1 |
| 6 | 0x5e3f21 | 0x5e3f29 | 1 | 2 |
| 7 | 0x5e3f73 | 0x5e3f93 | 1 | 2 |
| 8 | 0x5e3f95 | 0x5e3fa0 | 1 | 1 |
| 9 | 0x5e3f2b | 0x5e3f4b | 1 | 2 |
| 10 | 0x5e3f5e | 0x5e3f71 | 2 | 1 |
| 11 | 0x5e3f4d | 0x5e3f58 | 1 | 1 |
| 12 | 0x5e3fbe | 0x5e3fc6 | 4 | 2 |
| 13 | 0x5e3fc8 | 0x5e3fda | 1 | 0 |
| 14 | 0x5e3fdf | 0x5e3fe3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `fVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e3e90["FUN_005e3e90"]
    FUN_00823820_callee["FUN_00823820"]
    FUN_005e3e90 -->|"call"| FUN_00823820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005e3e90 -->|"call"| FUN_00821b40_callee
    FUN_00823820_callee["FUN_00823820"]
    FUN_005e3e90 -->|"call"| FUN_00823820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005e3e90 -->|"call"| FUN_00821b40_callee
    FUN_00823820_callee["FUN_00823820"]
    FUN_005e3e90 -->|"call"| FUN_00823820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005e3e90 -->|"call"| FUN_00821b40_callee
    FUN_00823820_callee["FUN_00823820"]
    FUN_005e3e90 -->|"call"| FUN_00823820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005e3e90 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00823820` | `—` | `0x823820` | `0x5e3f38` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e3f53` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x5e3f64` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e3f6c` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x5e3f80` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e3f9b` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x5e3fb1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e3fb9` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c0e8` | — | — | DATA | No | Yes |
| `0x86c160` | — | — | DATA | No | Yes |
| `0x86c240` | — | — | DATA | No | Yes |
| `0x86c398` | — | — | DATA | No | Yes |
| `0x86d1a8` | — | — | DATA | No | Yes |
