# Function: `_abort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b55e1` |
| **Signature** | `void _abort(void)` |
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
 _abort

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b55e1\n0x14b55f3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b55e1 | 0x14b55f3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b2de9, 8) |
| call_arg | callee: (ram, 0x14b5ef3, 8) |
| call_arg | callee: (ram, 0x14b0145, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _abort["_abort"]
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
| `terminate` | `—` | `0x14b4067` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x14b2de9` | `0x14b55e3` | No | No |  |
| `_raise` | `—` | `0x14b5ef3` | `0x14b55ea` | No | No |  |
| `__exit` | `—` | `0x14b0145` | `0x14b55f3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b408f` | terminate | — | UNCONDITIONAL_CALL | Yes | Yes |
