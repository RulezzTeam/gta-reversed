# Function: `FUN_00804f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804f40` |
| **Signature** | `undefined FUN_00804f40(void)` |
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
    BB0["Block 0\n0x804f40\n0x804f49"]
    BB1["Block 1\n0x804f4b\n0x804f59"]
    BB2["Block 2\n0x804f5c\n0x804f5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804f40 | 0x804f49 | 0 | 2 |
| 1 | 0x804f4b | 0x804f59 | 1 | 1 |
| 2 | 0x804f5c | 0x804f5c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00804f40["FUN_00804f40"]
    FUN_007520d0_caller["FUN_007520d0"]
    FUN_007520d0_caller --> FUN_00804f40
    FUN_007ee4b0_caller["FUN_007ee4b0"]
    FUN_007ee4b0_caller --> FUN_00804f40
    FUN_007496a0_caller["FUN_007496a0"]
    FUN_007496a0_caller --> FUN_00804f40
    FUN_00749dc0_caller["FUN_00749dc0"]
    FUN_00749dc0_caller --> FUN_00804f40
    FUN_0074bcc0_caller["FUN_0074bcc0"]
    FUN_0074bcc0_caller --> FUN_00804f40
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_00804f40
    FUN_0074a310_caller["FUN_0074a310"]
    FUN_0074a310_caller --> FUN_00804f40
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_00804f40
    FUN_00749520_caller["FUN_00749520"]
    FUN_00749520_caller --> FUN_00804f40
    FUN_00752210_caller["FUN_00752210"]
    FUN_00752210_caller --> FUN_00804f40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007520d0` | `—` | `0x7520d0` |
| `FUN_007ee4b0` | `—` | `0x7ee4b0` |
| `FUN_007496a0` | `—` | `0x7496a0` |
| `FUN_00749dc0` | `—` | `0x749dc0` |
| `FUN_0074bcc0` | `—` | `0x74bcc0` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_0074a310` | `—` | `0x74a310` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_00749520` | `—` | `0x749520` |
| `FUN_00752210` | `—` | `0x752210` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x749e19` | FUN_00749dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a38a` | FUN_0074a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7520e1` | FUN_007520d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee4c1` | FUN_007ee4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b22d` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b3a3` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a0a4` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74959a` | FUN_00749520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bd19` | FUN_0074bcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7496f9` | FUN_007496a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752221` | FUN_00752210 | — | UNCONDITIONAL_CALL | Yes | Yes |
