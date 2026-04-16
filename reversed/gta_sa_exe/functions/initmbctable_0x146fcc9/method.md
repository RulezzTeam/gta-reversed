# Function: `___initmbctable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146fcc9` |
| **Signature** | `undefined ___initmbctable(void)` |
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
 ___initmbctable

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x146fcc9\n0x146fcd0"]
    BB1["Block 1\n0x146fcd2\n0x146fcda"]
    BB2["Block 2\n0x146fce4\n0x146fce6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146fcc9 | 0x146fcd0 | 0 | 2 |
| 1 | 0x146fcd2 | 0x146fcda | 1 | 1 |
| 2 | 0x146fce4 | 0x146fce6 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146fae3, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___initmbctable["___initmbctable"]
    __setargv_caller["__setargv"]
    __setargv_caller --> ___initmbctable
    __setmbcp_callee["__setmbcp"]
    ___initmbctable -->|"call"| __setmbcp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setargv` | `—` | `0x146cb64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__setmbcp` | `—` | `0x146fae3` | `0x146fcd4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146cb76` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x427d6c` | — | ___initmbctable | — | READ | Yes | Yes |
