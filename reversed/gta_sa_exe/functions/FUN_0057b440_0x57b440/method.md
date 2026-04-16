# Function: `FUN_0057b440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57b440` |
| **Signature** | `undefined FUN_0057b440(void)` |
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
    BB0["Block 0\n0x57b440\n0x57b448"]
    BB1["Block 1\n0x57b44a\n0x57b471"]
    BB2["Block 2\n0x57b474\n0x57b477"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57b440 | 0x57b448 | 0 | 2 |
| 1 | 0x57b44a | 0x57b471 | 1 | 1 |
| 2 | 0x57b474 | 0x57b477 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x573cf0, 8) |
| call_arg | callee: (ram, 0x57fd70, 8) |
| call_arg | callee: (ram, 0x578d60, 8) |
| call_arg | callee: (ram, 0x730740, 8) |
| call_arg | callee: (ram, 0x7305e0, 8) |
| call_arg | callee: (ram, 0x576b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057b440["FUN_0057b440"]
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_0057b440
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0057b440
    FUN_00573cf0_callee["FUN_00573cf0"]
    FUN_0057b440 -->|"call"| FUN_00573cf0_callee
    FUN_0057fd70_callee["FUN_0057fd70"]
    FUN_0057b440 -->|"call"| FUN_0057fd70_callee
    FUN_00578d60_callee["FUN_00578d60"]
    FUN_0057b440 -->|"call"| FUN_00578d60_callee
    FUN_00730740_callee["FUN_00730740"]
    FUN_0057b440 -->|"call"| FUN_00730740_callee
    FUN_007305e0_callee["FUN_007305e0"]
    FUN_0057b440 -->|"call"| FUN_007305e0_callee
    FUN_00576b70_callee["FUN_00576b70"]
    FUN_0057b440 -->|"call"| FUN_00576b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00573cf0` | `—` | `0x573cf0` | `0x57b450` | No | No |  |
| `FUN_0057fd70` | `—` | `0x57fd70` | `0x57b457` | No | No |  |
| `FUN_00578d60` | `—` | `0x578d60` | `0x57b45e` | No | No |  |
| `FUN_00730740` | `—` | `0x730740` | `0x57b465` | No | No |  |
| `FUN_007305e0` | `—` | `0x7305e0` | `0x57b46c` | No | No |  |
| `FUN_00576b70` | `—` | `0x576b70` | `0x57b477` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bf44` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e7a5` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
