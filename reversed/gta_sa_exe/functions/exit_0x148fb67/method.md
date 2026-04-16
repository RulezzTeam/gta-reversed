# Function: `__exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148fb67` |
| **Signature** | `void __exit(int _Code)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x148fb67\n0x148fb77"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148fb67 | 0x148fb77 | 0 | 0 |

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
| call_arg | callee: (ram, 0x148faa6, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __exit["__exit"]
    _abort_caller["_abort"]
    _abort_caller --> __exit
    _raise_caller["_raise"]
    _raise_caller --> __exit
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> __exit
    doexit_callee["doexit"]
    __exit -->|"call"| doexit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_abort` | `—` | `0x14928b9` |
| `_raise` | `—` | `0x14935ca` |
| `___security_error_handler` | `—` | `0x1492771` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `doexit` | `—` | `0x148faa6` | `0x148fb6f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14928b3` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14928cb` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149364a` | _raise | — | UNCONDITIONAL_CALL | Yes | Yes |
