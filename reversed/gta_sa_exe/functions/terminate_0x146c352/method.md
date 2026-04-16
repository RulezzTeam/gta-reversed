# Function: `terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c352` |
| **Signature** | `void terminate(void)` |
| **Return Type** | `void` |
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
 void __cdecl terminate(void)

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x146c352\n0x146c37a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146c352 | 0x146c37a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x5338ec83, 4) |
| call_arg | callee: (ram, 0x146f04f, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    terminate["terminate"]
    __CxxUnhandledExceptionFilter_caller["__CxxUnhandledExceptionFilter"]
    __CxxUnhandledExceptionFilter_caller --> terminate
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> terminate
    _inconsistency_caller["_inconsistency"]
    _inconsistency_caller --> terminate
    None_callee[""]
    terminate --->|"indirect"| None_callee
    _abort_callee["_abort"]
    terminate -->|"call"| _abort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CxxUnhandledExceptionFilter` | `—` | `0x146c545` |
| `FindHandler` | `—` | `0x146c0be` |
| `_inconsistency` | `—` | `0x146c37f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x5338ec83, 4)` | `—` | `(const, 0x5338ec83, 4)` | `0x146c36b` | Yes | No |  |
| `_abort` | `—` | `0x146f04f` | `0x146c37a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c2ab` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c3a7` | _inconsistency | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c56b` | __CxxUnhandledExceptionFilter | — | UNCONDITIONAL_CALL | Yes | Yes |
