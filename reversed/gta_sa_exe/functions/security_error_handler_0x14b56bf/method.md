# Function: `___security_error_handler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b56bf` |
| **Signature** | `undefined ___security_error_handler(void)` |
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
 ___security_error_handler

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b56bf\n0x14b5801"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b56bf | 0x14b5801 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x33e94fff, 4) |
| call_arg | callee: (ram, 0x14b0145, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___security_error_handler["___security_error_handler"]
    report_failure_caller["report_failure"]
    report_failure_caller --> ___security_error_handler
    None_callee[""]
    ___security_error_handler --->|"indirect"| None_callee
    __exit_callee["__exit"]
    ___security_error_handler -->|"call"| __exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `report_failure` | `—` | `0x14b44bb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x33e94fff, 4)` | `—` | `(const, 0x33e94fff, 4)` | `0x14b56ea` | Yes | No |  |
| `__exit` | `—` | `0x14b0145` | `0x14b5801` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b44cf` | report_failure | — | UNCONDITIONAL_CALL | Yes | Yes |
