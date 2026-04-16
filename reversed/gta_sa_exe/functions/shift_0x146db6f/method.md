# Function: `__shift`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146db6f` |
| **Signature** | `undefined __shift(void)` |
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
 __shift

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x146db6f\n0x146db74"]
    BB1["Block 1\n0x146db76\n0x146db87"]
    BB2["Block 2\n0x146db8a\n0x146db8b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146db6f | 0x146db74 | 0 | 2 |
| 1 | 0x146db76 | 0x146db87 | 1 | 1 |
| 2 | 0x146db8a | 0x146db8b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x14691dc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __shift["__shift"]
    __cftoe_caller["__cftoe"]
    __cftoe_caller --> __shift
    __cftof_caller["__cftof"]
    __cftof_caller --> __shift
    _strlen_callee["_strlen"]
    __shift -->|"call"| _strlen_callee
    FUN_014691dc_callee["FUN_014691dc"]
    __shift -->|"call"| FUN_014691dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cftoe` | `—` | `0x146db8c` |
| `__cftof` | `—` | `0x146dc7d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x1467d0c` | `0x146db77` | No | No |  |
| `FUN_014691dc` | `—` | `0x14691dc` | `0x146db82` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146dbbb` | __cftoe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146dcfb` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146dd12` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146dd42` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
