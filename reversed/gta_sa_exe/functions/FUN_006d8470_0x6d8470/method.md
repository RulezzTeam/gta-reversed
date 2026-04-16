# Function: `FUN_006d8470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8470` |
| **Signature** | `undefined FUN_006d8470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8470\n0x6d8485"]
    BB1["Block 1\n0x6d848f\n0x6d8491"]
    BB2["Block 2\n0x6d8492\n0x6d849c"]
    BB3["Block 3\n0x6d848c\n0x6d848e"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8470 | 0x6d8485 | 0 | 3 |
| 1 | 0x6d848f | 0x6d8491 | 1 | 0 |
| 2 | 0x6d8492 | 0x6d849c | 1 | 0 |
| 3 | 0x6d848c | 0x6d848e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x6d2370, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d8470["FUN_006d8470"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006d8470
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_006d8470
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_006d8470
    FUN_006e0950_caller["FUN_006e0950"]
    FUN_006e0950_caller --> FUN_006d8470
    FUN_004f7670_caller["FUN_004f7670"]
    FUN_004f7670_caller --> FUN_006d8470
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_006d8470
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_006d8470 -->|"call"| FUN_006d2370_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_006e0950` | `—` | `0x6e0950` |
| `FUN_004f7670` | `—` | `0x4f7670` |
| `FUN_0041da36` | `—` | `0x41da36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x6d8492` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f77da` | FUN_004f7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462344` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0954` | FUN_006e0950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2bcb` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61369d` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e05f` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e874` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f10f` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
