# Function: `FUN_00d52ece`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd52ece` |
| **Signature** | `undefined FUN_00d52ece(void)` |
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
    BB0["Block 0\n0xd52ece\n0xd52f3b"]
    BB1["Block 1\n0xd52f3d\n0xd52f53"]
    BB2["Block 2\n0xd52f55\n0xd52f6f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd52ece | 0xd52f3b | 0 | 1 |
| 1 | 0xd52f3d | 0xd52f53 | 2 | 2 |
| 2 | 0xd52f55 | 0xd52f6f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x1725879e, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d52ece["FUN_00d52ece"]
    FUN_00d52ca0_caller["FUN_00d52ca0"]
    FUN_00d52ca0_caller --> FUN_00d52ece
    None_callee[""]
    FUN_00d52ece -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ece -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ece -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ece -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ece -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d52ca0` | `—` | `0xd52ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd52ee2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd52ee2` | No | No |  |
| `0x1725879e` | `—` | `0x1725879e` | `0xd52efc` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd52f64` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd52f64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd52ec1` | FUN_00d52ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
