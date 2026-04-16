# Function: `___initmbctable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116377e` |
| **Signature** | `undefined ___initmbctable(void)` |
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
 ___initmbctable

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x116377e\n0x1163785"]
    BB1["Block 1\n0x1163787\n0x116378f"]
    BB2["Block 2\n0x1163799\n0x116379b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116377e | 0x1163785 | 0 | 2 |
| 1 | 0x1163787 | 0x116378f | 1 | 1 |
| 2 | 0x1163799 | 0x116379b | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1163598, 8) |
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
| `__setargv` | `—` | `0x11602d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__setmbcp` | `—` | `0x1163598` | `0x1163789` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11602ea` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x13012fc` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14256b4` | — | ___initmbctable | — | READ | Yes | Yes |
