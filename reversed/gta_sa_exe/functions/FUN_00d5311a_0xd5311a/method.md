# Function: `FUN_00d5311a`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd5311a` |
| **Signature** | `undefined FUN_00d5311a(void)` |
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
    BB0["Block 0\n0xd5311a\n0xd53187"]
    BB1["Block 1\n0xd53189\n0xd5319e"]
    BB2["Block 2\n0xd531a0\n0xd531b9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd5311a | 0xd53187 | 0 | 1 |
| 1 | 0xd53189 | 0xd5319e | 2 | 2 |
| 2 | 0xd531a0 | 0xd531b9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x172589ea, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d5311a["FUN_00d5311a"]
    FUN_00d53060_caller["FUN_00d53060"]
    FUN_00d53060_caller --> FUN_00d5311a
    None_callee[""]
    FUN_00d5311a -->|"call"| None_callee
    None_callee[""]
    FUN_00d5311a -->|"call"| None_callee
    None_callee[""]
    FUN_00d5311a -->|"call"| None_callee
    None_callee[""]
    FUN_00d5311a -->|"call"| None_callee
    None_callee[""]
    FUN_00d5311a -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d53060` | `—` | `0xd53060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd5312e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd5312e` | No | No |  |
| `0x172589ea` | `—` | `0x172589ea` | `0xd53148` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd531ae` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd531ae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd5310d` | FUN_00d53060 | — | UNCONDITIONAL_CALL | Yes | Yes |
