# Function: `fast_error_exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8244f6` |
| **Signature** | `undefined fast_error_exit(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _fast_error_exit

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x8244f6\n0x8244fd"]
    BB1["Block 1\n0x8244ff\n0x8244ff"]
    BB2["Block 2\n0x824504\n0x824519"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8244f6 | 0x8244fd | 0 | 2 |
| 1 | 0x8244ff | 0x8244ff | 1 | 1 |
| 2 | 0x824504 | 0x824519 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82d6c1, 8) |
| call_arg | callee: (ram, 0x82d520, 8) |
| call_arg | callee: (ram, 0x823afe, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    fast_error_exit["fast_error_exit"]
    entry_caller["entry"]
    entry_caller --> fast_error_exit
    __FF_MSGBANNER_callee["__FF_MSGBANNER"]
    fast_error_exit -->|"call"| __FF_MSGBANNER_callee
    FUN_0082d520_callee["FUN_0082d520"]
    fast_error_exit -->|"call"| FUN_0082d520_callee
    ___crtExitProcess_callee["___crtExitProcess"]
    fast_error_exit -->|"call"| ___crtExitProcess_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__FF_MSGBANNER` | `—` | `0x82d6c1` | `0x8244ff` | No | No |  |
| `FUN_0082d520` | `—` | `0x82d520` | `0x824508` | No | No |  |
| `___crtExitProcess` | `—` | `0x823afe` | `0x824512` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824645` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824656` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ac58` | — | fast_error_exit | — | READ | Yes | Yes |
