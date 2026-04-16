# Function: `FUN_014a9a9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9a9c` |
| **Signature** | `undefined FUN_014a9a9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14a9a9c\n0x14a9abd"]
    BB1["Block 1\n0x14a9abf\n0x14a9ad7"]
    BB2["Block 2\n0x14a9ae6\n0x14a9ae6"]
    BB3["Block 3\n0x14a9ad9\n0x14a9ae4"]
    BB4["Block 4\n0x14a9aed\n0x14a9b00"]
    BB5["Block 5\n0x14a9b02\n0x14a9b0f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a9a9c | 0x14a9abd | 0 | 2 |
| 1 | 0x14a9abf | 0x14a9ad7 | 1 | 2 |
| 2 | 0x14a9ae6 | 0x14a9ae6 | 1 | 1 |
| 3 | 0x14a9ad9 | 0x14a9ae4 | 1 | 1 |
| 4 | 0x14a9aed | 0x14a9b00 | 2 | 1 |
| 5 | 0x14a9b02 | 0x14a9b0f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1c` | local | 3 |
| `param_1` | param | 1 |
| `pvStack_10` | local | 5 |
| `pvVar1` | local | 1 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b01ed, 8) |
| call_arg | callee: (ram, 0x14a9b1c, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9a9c["FUN_014a9a9c"]
    FUN_014a9bcc_caller["FUN_014a9bcc"]
    FUN_014a9bcc_caller --> FUN_014a9a9c
    FUN_014a9b3c_caller["FUN_014a9b3c"]
    FUN_014a9b3c_caller --> FUN_014a9a9c
    operator_new_callee["operator_new"]
    FUN_014a9a9c -->|"call"| operator_new_callee
    FUN_014a9b1c_callee["FUN_014a9b1c"]
    FUN_014a9a9c -->|"call"| FUN_014a9b1c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9bcc` | `—` | `0x14a9bcc` |
| `FUN_014a9b3c` | `—` | `0x14a9b3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x14b01ed` | `0x14a9ac1` | No | No |  |
| `FUN_014a9b1c` | `—` | `0x14a9b1c` | `0x14a9adc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9b57` | FUN_014a9b3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9be6` | FUN_014a9bcc | — | UNCONDITIONAL_CALL | Yes | Yes |
