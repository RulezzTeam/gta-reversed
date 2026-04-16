# Function: `FUN_0145dcdc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145dcdc` |
| **Signature** | `undefined FUN_0145dcdc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145dcdc\n0x145dcfa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145dcdc | 0x145dcfa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145dedc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145dcdc["FUN_0145dcdc"]
    FUN_0145de4c_caller["FUN_0145de4c"]
    FUN_0145de4c_caller --> FUN_0145dcdc
    FUN_0145d4cc_caller["FUN_0145d4cc"]
    FUN_0145d4cc_caller --> FUN_0145dcdc
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145dcdc -->|"call"| FUN_0145a92c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145dcdc -->|"call"| FUN_0145a92c_callee
    FUN_0145dedc_callee["FUN_0145dedc"]
    FUN_0145dcdc -->|"call"| FUN_0145dedc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145de4c` | `—` | `0x145de4c` |
| `FUN_0145d4cc` | `—` | `0x145d4cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145dce2` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145dceb` | No | No |  |
| `FUN_0145dedc` | `—` | `0x145dedc` | `0x145dcf1` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d663` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d6fc` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d775` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d7a7` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d7eb` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d802` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d828` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145de73` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145de9f` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145decb` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
