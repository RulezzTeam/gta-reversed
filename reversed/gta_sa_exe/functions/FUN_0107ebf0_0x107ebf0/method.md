# Function: `FUN_0107ebf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107ebf0` |
| **Signature** | `undefined FUN_0107ebf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x107ebf0\n0x107ec2f"]
    BB1["Block 1\n0x107ec48\n0x107ec48"]
    BB2["Block 2\n0x107ec31\n0x107ec46"]
    BB3["Block 3\n0x107ec4f\n0x107ec96"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107ebf0 | 0x107ec2f | 0 | 2 |
| 1 | 0x107ec48 | 0x107ec48 | 1 | 1 |
| 2 | 0x107ec31 | 0x107ec46 | 1 | 1 |
| 3 | 0x107ec4f | 0x107ec96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 4 |
| `pvVar1` | local | 1 |
| `uStack_20` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x116b230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107ebf0["FUN_0107ebf0"]
    FUN_0107e720_caller["FUN_0107e720"]
    FUN_0107e720_caller --> FUN_0107ebf0
    operator_new_callee["operator_new"]
    FUN_0107ebf0 -->|"call"| operator_new_callee
    FUN_0116b230_callee["FUN_0116b230"]
    FUN_0107ebf0 -->|"call"| FUN_0116b230_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107e720` | `—` | `0x107e720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` | `0x107ec19` | No | No |  |
| `FUN_0116b230` | `—` | `0x116b230` | `0x107ec3e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107e779` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
