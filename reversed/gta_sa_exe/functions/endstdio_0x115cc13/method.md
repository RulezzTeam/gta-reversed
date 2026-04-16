# Function: `___endstdio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115cc13` |
| **Signature** | `undefined ___endstdio(void)` |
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
 ___endstdio

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x115cc13\n0x115cc1f"]
    BB1["Block 1\n0x115cc26\n0x115cc26"]
    BB2["Block 2\n0x115cc21\n0x115cc21"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115cc13 | 0x115cc1f | 0 | 2 |
| 1 | 0x115cc26 | 0x115cc26 | 1 | 0 |
| 2 | 0x115cc21 | 0x115cc21 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115cd2c, 8) |
| call_arg | callee: (ram, 0x11612ce, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___endstdio["___endstdio"]
    doexit_caller["doexit"]
    doexit_caller --> ___endstdio
    __flushall_callee["__flushall"]
    ___endstdio -->|"call"| __flushall_callee
    __fcloseall_callee["__fcloseall"]
    ___endstdio -->|"call"| __fcloseall_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `doexit` | `—` | `0x115aefa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flushall` | `—` | `0x115cd2c` | `0x115cc13` | No | No |  |
| `__fcloseall` | `—` | `0x11612ce` | `0x115cc21` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115af77` | doexit | — | COMPUTED_CALL | Yes | Yes |
| `0x130130c` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x115cd2c` | __flushall | ___endstdio | — | UNCONDITIONAL_CALL | No | Yes |
