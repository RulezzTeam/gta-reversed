# Function: `thunk_FUN_015691d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b010` |
| **Signature** | `undefined thunk_FUN_015691d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015691d0` @ `0x15691d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x49b010\n0x15691fd"]
    BB1["Block 1\n0x15691ff\n0x156920d"]
    BB2["Block 2\n0x156925f\n0x1569262"]
    BB3["Block 3\n0x1569264\n0x1569270"]
    BB4["Block 4\n0x1569297\n0x1569299"]
    BB5["Block 5\n0x156929f\n0x15692a4"]
    BB6["Block 6\n0x15692b5\n0x15692ba"]
    BB7["Block 7\n0x15692a6\n0x15692ad"]
    BB8["Block 8\n0x15692af\n0x15692b4"]
    BB9["Block 9\n0x1569272\n0x156927a"]
    BB10["Block 10\n0x1569259\n0x1569259"]
    BB11["Block 11\n0x156927c\n0x1569286"]
    BB12["Block 12\n0x1569288\n0x156928f"]
    BB13["Block 13\n0x156925b\n0x156925e"]
    BB14["Block 14\n0x1569291\n0x1569296"]
    BB15["Block 15\n0x156920f\n0x1569235"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b010 | 0x15691fd | 0 | 2 |
| 1 | 0x15691ff | 0x156920d | 1 | 2 |
| 2 | 0x156925f | 0x1569262 | 1 | 2 |
| 3 | 0x1569264 | 0x1569270 | 2 | 2 |
| 4 | 0x1569297 | 0x1569299 | 2 | 1 |
| 5 | 0x156929f | 0x15692a4 | 2 | 2 |
| 6 | 0x15692b5 | 0x15692ba | 1 | 0 |
| 7 | 0x15692a6 | 0x15692ad | 1 | 2 |
| 8 | 0x15692af | 0x15692b4 | 1 | 0 |
| 9 | 0x1569272 | 0x156927a | 1 | 2 |
| 10 | 0x1569259 | 0x1569259 | 1 | 1 |
| 11 | 0x156927c | 0x1569286 | 1 | 2 |
| 12 | 0x1569288 | 0x156928f | 1 | 2 |
| 13 | 0x156925b | 0x156925e | 3 | 0 |
| 14 | 0x1569291 | 0x1569296 | 1 | 0 |
| 15 | 0x156920f | 0x1569235 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `psVar4` | local | 3 |
| `uVar1` | local | 7 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015691d0["thunk_FUN_015691d0"]
    FUN_0049bbe0_caller["FUN_0049bbe0"]
    FUN_0049bbe0_caller --> thunk_FUN_015691d0
    None_callee[""]
    thunk_FUN_015691d0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_015691d0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156922a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156922a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49bd8d` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15691d0` | FUN_015691d0 | thunk_FUN_015691d0 | — | UNCONDITIONAL_JUMP | No | Yes |
