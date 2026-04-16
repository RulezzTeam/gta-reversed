# Function: `__exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115afcc` |
| **Signature** | `void __exit(int _Code)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __exit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Code | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x115afcc\n0x115afdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115afcc | 0x115afdc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Code` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Code | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115aefa, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __exit["__exit"]
    __amsg_exit_caller["__amsg_exit"]
    __amsg_exit_caller --> __exit
    __assert_caller["__assert"]
    __assert_caller --> __exit
    _raise_caller["_raise"]
    _raise_caller --> __exit
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> __exit
    _abort_caller["_abort"]
    _abort_caller --> __exit
    doexit_callee["doexit"]
    __exit -->|"call"| doexit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__amsg_exit` | `—` | `0x115c217` |
| `__assert` | `—` | `0x12aa950` |
| `_raise` | `—` | `0x1165ad4` |
| `___security_error_handler` | `—` | `0x116310b` |
| `_abort` | `—` | `0x11632a3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `doexit` | `—` | `0x115aefa` | `0x115afd4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116324d` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11632b5` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165b54` | _raise | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aacc8` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14cacd0` | — | — | DATA | No | Yes |
| `0x115c233` | __amsg_exit | — | COMPUTED_CALL_TERMINATOR | Yes | Yes |
