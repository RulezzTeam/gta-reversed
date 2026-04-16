# Function: `_abort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11632a3` |
| **Signature** | `void _abort(void)` |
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
 _abort

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x11632a3\n0x11632b5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11632a3 | 0x11632b5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115fd84, 8) |
| call_arg | callee: (ram, 0x1165ad4, 8) |
| call_arg | callee: (ram, 0x115afcc, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _abort["_abort"]
    __assert_caller["__assert"]
    __assert_caller --> _abort
    terminate_caller["terminate"]
    terminate_caller --> _abort
    __NMSG_WRITE_callee["__NMSG_WRITE"]
    _abort -->|"call"| __NMSG_WRITE_callee
    _raise_callee["_raise"]
    _abort -->|"call"| _raise_callee
    __exit_callee["__exit"]
    _abort -->|"call"| __exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__assert` | `—` | `0x12aa950` |
| `terminate` | `—` | `0x115fad3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x115fd84` | `0x11632a5` | No | No |  |
| `_raise` | `—` | `0x1165ad4` | `0x11632ac` | No | No |  |
| `__exit` | `—` | `0x115afcc` | `0x11632b5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115fafb` | terminate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aad20` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
