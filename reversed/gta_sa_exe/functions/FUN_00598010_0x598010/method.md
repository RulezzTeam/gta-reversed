# Function: `FUN_00598010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598010` |
| **Signature** | `undefined FUN_00598010(void)` |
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
    BB0["Block 0\n0x598010\n0x598023"]
    BB1["Block 1\n0x598023\n0x598023"]
    BB2["Block 2\n0x598025\n0x598031"]
    BB3["Block 3\n0x598033\n0x598058"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598010 | 0x598023 | 0 | 1 |
| 1 | 0x598023 | 0x598023 | 2 | 2 |
| 2 | 0x598025 | 0x598031 | 1 | 1 |
| 3 | 0x598033 | 0x598058 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x595290, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| call_arg | callee: (ram, 0x5911a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00598010["FUN_00598010"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00598010
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00598010
    FUN_00595290_callee["FUN_00595290"]
    FUN_00598010 -->|"call"| FUN_00595290_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_00598010 -->|"call"| FUN_004a8eb0_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_00598010 -->|"call"| FUN_004a8eb0_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_00598010 -->|"call"| FUN_004a8eb0_callee
    FUN_005911a0_callee["FUN_005911a0"]
    FUN_00598010 -->|"call"| FUN_005911a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00595290` | `—` | `0x595290` | `0x598027` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x598035` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x598040` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x59804b` | No | No |  |
| `FUN_005911a0` | `—` | `0x5911a0` | `0x598058` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5ad` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c911` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
