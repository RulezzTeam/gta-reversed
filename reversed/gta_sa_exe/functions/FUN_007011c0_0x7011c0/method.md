# Function: `FUN_007011c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7011c0` |
| **Signature** | `undefined FUN_007011c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7011c0\n0x7011d8"]
    BB1["Block 1\n0x7011de\n0x7011fb"]
    BB2["Block 2\n0x7011fd\n0x7011fd"]
    BB3["Block 3\n0x701207\n0x70123a"]
    BB4["Block 4\n0x701240\n0x70126f"]
    BB5["Block 5\n0x701272\n0x701272"]
    BB6["Block 6\n0x701277\n0x7012d0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7011c0 | 0x7011d8 | 0 | 2 |
| 1 | 0x7011de | 0x7011fb | 1 | 2 |
| 2 | 0x7011fd | 0x7011fd | 1 | 1 |
| 3 | 0x701207 | 0x70123a | 2 | 2 |
| 4 | 0x701240 | 0x70126f | 2 | 2 |
| 5 | 0x701272 | 0x701272 | 2 | 1 |
| 6 | 0x701277 | 0x7012d0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007011c0["FUN_007011c0"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_007011c0
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_007011c0 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_007011c0 -->|"call"| FUN_00700d70_callee
    None_callee[""]
    FUN_007011c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007011c0 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007011c0 -->|"call"| FUN_00821b40_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_007011c0 -->|"call"| FUN_00700ec0_callee
    FUN_00700e00_callee["FUN_00700e00"]
    FUN_007011c0 -->|"call"| FUN_00700e00_callee
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_007011c0 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_007011c0 -->|"call"| FUN_00700d70_callee
    None_callee[""]
    FUN_007011c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007011c0 --->|"indirect"| None_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_007011c0 -->|"call"| FUN_00700ec0_callee
    FUN_00700e00_callee["FUN_00700e00"]
    FUN_007011c0 -->|"call"| FUN_00700e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x701207` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x70120c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70121a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701227` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701233` | No | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x701266` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x701272` | No | No |  |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x701277` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x70127c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70128b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701297` | Yes | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x7012c7` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x7012d0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704eda` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc40300` | — | FUN_007011c0 | — | READ | Yes | Yes |
