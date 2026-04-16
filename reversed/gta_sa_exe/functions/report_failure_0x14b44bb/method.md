# Function: `report_failure`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b44bb` |
| **Signature** | `undefined report_failure(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _report_failure

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b44bb\n0x14b44eb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b44bb | 0x14b44eb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b56bf, 8) |
| call_arg | callee: (const, 0x8d506424, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)'] |

## Call Graph

```mermaid
flowchart LR
    report_failure["report_failure"]
    __security_check_cookie_caller["__security_check_cookie"]
    __security_check_cookie_caller --> report_failure
    ___security_error_handler_callee["___security_error_handler"]
    report_failure -->|"call"| ___security_error_handler_callee
    None_callee[""]
    report_failure --->|"indirect"| None_callee
    None_callee[""]
    report_failure -->|"call"| None_callee
    None_callee[""]
    report_failure --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__security_check_cookie` | `—` | `0x14b44ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___security_error_handler` | `—` | `0x14b56bf` | `0x14b44cf` | No | No |  |
| `(const, 0x8d506424, 4)` | `—` | `(const, 0x8d506424, 4)` | `0x14b44e5` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x14b44eb` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0x14b44eb` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b44f5` | __security_check_cookie | — | UNCONDITIONAL_CALL | Yes | Yes |
