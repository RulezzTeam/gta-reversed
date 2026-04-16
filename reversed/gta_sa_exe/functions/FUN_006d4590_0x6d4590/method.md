# Function: `FUN_006d4590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4590` |
| **Signature** | `undefined FUN_006d4590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4590\n0x6d45ea"]
    BB1["Block 1\n0x6d4623\n0x6d464a"]
    BB2["Block 2\n0x6d460a\n0x6d4620"]
    BB3["Block 3\n0x6d464d\n0x6d4663"]
    BB4["Block 4\n0x6d45f1\n0x6d4607"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4590 | 0x6d45ea | 0 | 4 |
| 1 | 0x6d4623 | 0x6d464a | 1 | 0 |
| 2 | 0x6d460a | 0x6d4620 | 1 | 0 |
| 3 | 0x6d464d | 0x6d4663 | 1 | 0 |
| 4 | 0x6d45f1 | 0x6d4607 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d4590["FUN_006d4590"]
    FUN_006e07e0_caller["FUN_006e07e0"]
    FUN_006e07e0_caller --> FUN_006d4590
    FUN_006d5110_caller["FUN_006d5110"]
    FUN_006d5110_caller --> FUN_006d4590
    FUN_006e05c0_caller["FUN_006e05c0"]
    FUN_006e05c0_caller --> FUN_006d4590
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d4590 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d4590 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d4590 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d4590 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e07e0` | `—` | `0x6e07e0` |
| `FUN_006d5110` | `—` | `0x6d5110` |
| `FUN_006e05c0` | `—` | `0x6e05c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d45ff` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d4618` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d4642` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d465b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e080a` | FUN_006e07e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e05ea` | FUN_006e05c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d513a` | FUN_006d5110 | — | UNCONDITIONAL_CALL | Yes | Yes |
