# Function: `FUN_0110dbdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x110dbdd` |
| **Signature** | `undefined FUN_0110dbdd(void)` |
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
    BB0["Block 0\n0x110dbdd\n0x110dc4b"]
    BB1["Block 1\n0x110dc4f\n0x110dc68"]
    BB2["Block 2\n0x110dc6a\n0x110dc85"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x110dbdd | 0x110dc4b | 0 | 1 |
| 1 | 0x110dc4f | 0x110dc68 | 2 | 2 |
| 2 | 0x110dc6a | 0x110dc85 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x176134ad, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0110dbdd["FUN_0110dbdd"]
    FUN_0110dabe_caller["FUN_0110dabe"]
    FUN_0110dabe_caller --> FUN_0110dbdd
    None_callee[""]
    FUN_0110dbdd -->|"call"| None_callee
    None_callee[""]
    FUN_0110dbdd -->|"call"| None_callee
    None_callee[""]
    FUN_0110dbdd -->|"call"| None_callee
    None_callee[""]
    FUN_0110dbdd -->|"call"| None_callee
    None_callee[""]
    FUN_0110dbdd -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0110dabe` | `—` | `0x110dabe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x110dbf1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x110dbf1` | No | No |  |
| `0x176134ad` | `—` | `0x176134ad` | `0x110dc0b` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x110dc7a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x110dc7a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x110dbce` | FUN_0110dabe | — | UNCONDITIONAL_CALL | Yes | Yes |
