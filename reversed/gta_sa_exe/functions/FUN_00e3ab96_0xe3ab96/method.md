# Function: `FUN_00e3ab96`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3ab96` |
| **Signature** | `undefined FUN_00e3ab96(void)` |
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
    BB0["Block 0\n0xe3ab96\n0xe3ac05"]
    BB1["Block 1\n0xe3ac07\n0xe3ac1e"]
    BB2["Block 2\n0xe3ac20\n0xe3ac3b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3ab96 | 0xe3ac05 | 0 | 1 |
| 1 | 0xe3ac07 | 0xe3ac1e | 2 | 2 |
| 2 | 0xe3ac20 | 0xe3ac3b | 1 | 0 |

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
| call_arg | callee: (ram, 0x17340466, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3ab96["FUN_00e3ab96"]
    FUN_00e3ab50_caller["FUN_00e3ab50"]
    FUN_00e3ab50_caller --> FUN_00e3ab96
    None_callee[""]
    FUN_00e3ab96 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab96 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab96 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab96 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ab96 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3ab50` | `—` | `0xe3ab50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3abaa` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3abaa` | No | No |  |
| `0x17340466` | `—` | `0x17340466` | `0xe3abc4` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3ac30` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3ac30` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3ab8a` | FUN_00e3ab50 | — | UNCONDITIONAL_CALL | Yes | Yes |
