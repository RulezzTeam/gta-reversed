# Function: `FUN_007320ba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7320ba` |
| **Signature** | `undefined FUN_007320ba(void)` |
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
    BB0["Block 0\n0x7320ba\n0x7320ce"]
    BB1["Block 1\n0x7320d0\n0x7320e5"]
    BB2["Block 2\n0x7320e7\n0x73210c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7320ba | 0x7320ce | 0 | 1 |
| 1 | 0x7320d0 | 0x7320e5 | 2 | 2 |
| 2 | 0x7320e7 | 0x73210c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_stack_00000108` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x731dd0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007320ba["FUN_007320ba"]
    FUN_00402161_caller["FUN_00402161"]
    FUN_00402161_caller --> FUN_007320ba
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_007320ba -->|"call"| FUN_00821bb5_callee
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_007320ba -->|"call"| FUN_007ecef0_callee
    FUN_00731dd0_callee["FUN_00731dd0"]
    FUN_007320ba -->|"call"| FUN_00731dd0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007320ba -->|"call"| FUN_007ece20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402161` | `—` | `0x402161` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x7320c5` | No | No |  |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x7320d9` | No | No |  |
| `FUN_00731dd0` | `—` | `0x731dd0` | `0x7320f0` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7320fa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402167` | FUN_00402161 | — | UNCONDITIONAL_CALL | Yes | Yes |
