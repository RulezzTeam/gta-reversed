# Function: `FUN_01290826`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1290826` |
| **Signature** | `undefined FUN_01290826(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1290826\n0x1290896"]
    BB1["Block 1\n0x1290898\n0x12908ae"]
    BB2["Block 2\n0x12908b0\n0x12908c8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1290826 | 0x1290896 | 0 | 1 |
| 1 | 0x1290898 | 0x12908ae | 2 | 2 |
| 2 | 0x12908b0 | 0x12908c8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x177960f6, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01290826["FUN_01290826"]
    FUN_012907c0_caller["FUN_012907c0"]
    FUN_012907c0_caller --> FUN_01290826
    None_callee[""]
    FUN_01290826 -->|"call"| None_callee
    None_callee[""]
    FUN_01290826 -->|"call"| None_callee
    None_callee[""]
    FUN_01290826 -->|"call"| None_callee
    None_callee[""]
    FUN_01290826 -->|"call"| None_callee
    None_callee[""]
    FUN_01290826 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012907c0` | `—` | `0x12907c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x129083a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x129083a` | No | No |  |
| `0x177960f6` | `—` | `0x177960f6` | `0x1290854` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x12908bd` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x12908bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1290817` | FUN_012907c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
