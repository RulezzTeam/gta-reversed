# Function: `__FF_MSGBANNER`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82d6c1` |
| **Signature** | `void __FF_MSGBANNER(void)` |
| **Return Type** | `void` |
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
 __FF_MSGBANNER

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x82d6c1\n0x82d6c9"]
    BB1["Block 1\n0x82d6cb\n0x82d6cd"]
    BB2["Block 2\n0x82d6cf\n0x82d6d6"]
    BB3["Block 3\n0x82d6d8\n0x82d6ea"]
    BB4["Block 4\n0x82d6ec\n0x82d6ec"]
    BB5["Block 5\n0x82d6ee\n0x82d6f8"]
    BB6["Block 6\n0x82d6f9\n0x82d6f9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82d6c1 | 0x82d6c9 | 0 | 2 |
| 1 | 0x82d6cb | 0x82d6cd | 1 | 2 |
| 2 | 0x82d6cf | 0x82d6d6 | 1 | 2 |
| 3 | 0x82d6d8 | 0x82d6ea | 2 | 2 |
| 4 | 0x82d6ec | 0x82d6ec | 1 | 1 |
| 5 | 0x82d6ee | 0x82d6f8 | 2 | 1 |
| 6 | 0x82d6f9 | 0x82d6f9 | 3 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82d520, 8) |
| call_arg | callee: (ram, 0xc9add0, 4) |
| call_arg | callee: (ram, 0x82d520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __FF_MSGBANNER["__FF_MSGBANNER"]
    __amsg_exit_caller["__amsg_exit"]
    __amsg_exit_caller --> __FF_MSGBANNER
    fast_error_exit_caller["fast_error_exit"]
    fast_error_exit_caller --> __FF_MSGBANNER
    FUN_0082d520_callee["FUN_0082d520"]
    __FF_MSGBANNER -->|"call"| FUN_0082d520_callee
    None_callee[""]
    __FF_MSGBANNER --->|"indirect"| None_callee
    FUN_0082d520_callee["FUN_0082d520"]
    __FF_MSGBANNER -->|"call"| FUN_0082d520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__amsg_exit` | `—` | `0x8244d1` |
| `fast_error_exit` | `—` | `0x8244f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082d520` | `—` | `0x82d520` | `0x82d6dd` | No | No |  |
| `(ram, 0xc9add0, 4)` | `—` | `(ram, 0xc9add0, 4)` | `0x82d6ec` | Yes | No |  |
| `FUN_0082d520` | `—` | `0x82d520` | `0x82d6f3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8244da` | __amsg_exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8244ff` | fast_error_exit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ac58` | — | __FF_MSGBANNER | — | READ | Yes | Yes |
