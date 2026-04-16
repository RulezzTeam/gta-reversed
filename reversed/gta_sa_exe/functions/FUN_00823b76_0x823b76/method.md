# Function: `FUN_00823b76`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823b76` |
| **Signature** | `undefined FUN_00823b76(void)` |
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
    BB0["Block 0\n0x823b76\n0x823b7d"]
    BB1["Block 1\n0x823b7f\n0x823b7f"]
    BB2["Block 2\n0x823b81\n0x823b93"]
    BB3["Block 3\n0x823b95\n0x823b97"]
    BB4["Block 4\n0x823bd8\n0x823bda"]
    BB5["Block 5\n0x823b99\n0x823b9d"]
    BB6["Block 6\n0x823b9f\n0x823b9f"]
    BB7["Block 7\n0x823ba1\n0x823ba6"]
    BB8["Block 8\n0x823ba8\n0x823baa"]
    BB9["Block 9\n0x823bac\n0x823bc5"]
    BB10["Block 10\n0x823bc7\n0x823bcb"]
    BB11["Block 11\n0x823bcd\n0x823bcd"]
    BB12["Block 12\n0x823bcf\n0x823bd4"]
    BB13["Block 13\n0x823bd6\n0x823bd6"]
    BB14["Block 14\n0x823bd8\n0x823bda"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823b76 | 0x823b7d | 0 | 2 |
| 1 | 0x823b7f | 0x823b7f | 1 | 1 |
| 2 | 0x823b81 | 0x823b93 | 2 | 1 |
| 3 | 0x823b95 | 0x823b97 | 2 | 2 |
| 4 | 0x823bd8 | 0x823bda | 1 | 0 |
| 5 | 0x823b99 | 0x823b9d | 1 | 2 |
| 6 | 0x823b9f | 0x823b9f | 1 | 1 |
| 7 | 0x823ba1 | 0x823ba6 | 2 | 2 |
| 8 | 0x823ba8 | 0x823baa | 1 | 2 |
| 9 | 0x823bac | 0x823bc5 | 1 | 1 |
| 10 | 0x823bc7 | 0x823bcb | 2 | 2 |
| 11 | 0x823bcd | 0x823bcd | 1 | 1 |
| 12 | 0x823bcf | 0x823bd4 | 2 | 2 |
| 13 | 0x823bd6 | 0x823bd6 | 1 | 1 |
| 14 | 0x823bd8 | 0x823bda | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000004b, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821d1e, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00823b76["FUN_00823b76"]
    entry_caller["entry"]
    entry_caller --> FUN_00823b76
    None_callee[""]
    FUN_00823b76 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00823b76 --->|"indirect"| None_callee
    _atexit_callee["_atexit"]
    FUN_00823b76 -->|"call"| _atexit_callee
    None_callee[""]
    FUN_00823b76 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000004b, 4)` | `—` | `(unique, 0x1000004b, 4)` | `0x823b7f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x823b9f` | Yes | No |  |
| `_atexit` | `—` | `0x821d1e` | `0x823bb1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x823bcd` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8246ac` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e2b74` | — | FUN_00823b76 | — | READ | Yes | Yes |
