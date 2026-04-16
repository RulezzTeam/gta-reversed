# Function: `_abort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832ee7` |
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
    BB0["Block 0\n0x832ee7\n0x832ef9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832ee7 | 0x832ef9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82d520, 8) |
| call_arg | callee: (ram, 0x82eb9c, 8) |
| call_arg | callee: (ram, 0x823cbf, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _abort["_abort"]
    terminate_caller["terminate"]
    terminate_caller --> _abort
    FUN_0082d520_callee["FUN_0082d520"]
    _abort -->|"call"| FUN_0082d520_callee
    _raise_callee["_raise"]
    _abort -->|"call"| _raise_callee
    __exit_callee["__exit"]
    _abort -->|"call"| __exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `terminate` | `—` | `0x827a92` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082d520` | `—` | `0x82d520` | `0x832ee9` | No | No |  |
| `_raise` | `—` | `0x82eb9c` | `0x832ef0` | No | No |  |
| `__exit` | `—` | `0x823cbf` | `0x832ef9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827ac2` | terminate | — | UNCONDITIONAL_CALL | Yes | Yes |
