# Function: `FUN_007aba8f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aba8f` |
| **Signature** | `undefined FUN_007aba8f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7aba8f\n0x7abaa8"]
    BB1["Block 1\n0x7abaaa\n0x7abab5"]
    BB2["Block 2\n0x7abab7\n0x7abac2"]
    BB3["Block 3\n0x7abac4\n0x7abad7"]
    BB4["Block 4\n0x7abae0\n0x7abaf0"]
    BB5["Block 5\n0x7abad9\n0x7abaf0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aba8f | 0x7abaa8 | 0 | 2 |
| 1 | 0x7abaaa | 0x7abab5 | 1 | 2 |
| 2 | 0x7abab7 | 0x7abac2 | 2 | 2 |
| 3 | 0x7abac4 | 0x7abad7 | 1 | 2 |
| 4 | 0x7abae0 | 0x7abaf0 | 1 | 0 |
| 5 | 0x7abad9 | 0x7abaf0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7aba8f, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aba8f["FUN_007aba8f"]
    FUN_007aba8f_caller["FUN_007aba8f"]
    FUN_007aba8f_caller --> FUN_007aba8f
    FUN_007abda5_caller["FUN_007abda5"]
    FUN_007abda5_caller --> FUN_007aba8f
    FUN_007aba8f_callee["FUN_007aba8f"]
    FUN_007aba8f -->|"call"| FUN_007aba8f_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007aba8f -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007aba8f -->|"call"| FUN_007b25ab_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aba8f` | `—` | `0x7aba8f` |
| `FUN_007abda5` | `—` | `0x7abda5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007aba8f` | `—` | `0x7aba8f` | `0x7abaae` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7ababb` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abad0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac072` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac136` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abaae` | FUN_007aba8f | — | UNCONDITIONAL_CALL | Yes | Yes |
