# Function: `FUN_01297ff5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1297ff5` |
| **Signature** | `undefined FUN_01297ff5(void)` |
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
    BB0["Block 0\n0x1297ff5\n0x1298066"]
    BB1["Block 1\n0x1298069\n0x129807b"]
    BB2["Block 2\n0x129807f\n0x1298099"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1297ff5 | 0x1298066 | 0 | 1 |
| 1 | 0x1298069 | 0x129807b | 2 | 2 |
| 2 | 0x129807f | 0x1298099 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `in_AC` | local | 1 |
| `in_EAX` | local | 1 |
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
| call_arg | callee: (ram, 0x1779d8c5, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01297ff5["FUN_01297ff5"]
    FUN_01297d80_caller["FUN_01297d80"]
    FUN_01297d80_caller --> FUN_01297ff5
    None_callee[""]
    FUN_01297ff5 -->|"call"| None_callee
    None_callee[""]
    FUN_01297ff5 -->|"call"| None_callee
    None_callee[""]
    FUN_01297ff5 -->|"call"| None_callee
    None_callee[""]
    FUN_01297ff5 -->|"call"| None_callee
    None_callee[""]
    FUN_01297ff5 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01297d80` | `—` | `0x1297d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1298009` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1298009` | No | No |  |
| `0x1779d8c5` | `—` | `0x1779d8c5` | `0x1298023` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x129808e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x129808e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1297fe9` | FUN_01297d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
