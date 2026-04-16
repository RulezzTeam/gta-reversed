# Function: `terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4067` |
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
    BB0["Block 0\n0x14b4067\n0x14b408f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b4067 | 0x14b408f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8e9fffe, 4) |
| call_arg | callee: (ram, 0x14b55e1, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    terminate["terminate"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> terminate
    __CxxUnhandledExceptionFilter_caller["__CxxUnhandledExceptionFilter"]
    __CxxUnhandledExceptionFilter_caller --> terminate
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
| `FindHandler` | `—` | `0x14b3dd3` |
| `__CxxUnhandledExceptionFilter` | `—` | `0x14b4118` |
| `_inconsistency` | `—` | `0x14b4094` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8e9fffe, 4)` | `—` | `(const, 0xc8e9fffe, 4)` | `0x14b4080` | Yes | No |  |
| `_abort` | `—` | `0x14b55e1` | `0x14b408f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3fc0` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b40bc` | _inconsistency | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b413e` | __CxxUnhandledExceptionFilter | — | UNCONDITIONAL_CALL | Yes | Yes |
