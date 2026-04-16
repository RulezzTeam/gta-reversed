# Function: `FUN_0061f8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61f8b0` |
| **Signature** | `undefined FUN_0061f8b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x61f8b0\n0x61f8fb"]
    BB1["Block 1\n0x61f8fd\n0x61f8fe"]
    BB2["Block 2\n0x61f903\n0x61f909"]
    BB3["Block 3\n0x61f90b\n0x61f919"]
    BB4["Block 4\n0x61f91c\n0x61f92e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61f8b0 | 0x61f8fb | 0 | 2 |
| 1 | 0x61f8fd | 0x61f8fe | 1 | 1 |
| 2 | 0x61f903 | 0x61f909 | 2 | 2 |
| 3 | 0x61f90b | 0x61f919 | 1 | 1 |
| 4 | 0x61f91c | 0x61f92e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061f8b0["FUN_0061f8b0"]
    FUN_006230b0_caller["FUN_006230b0"]
    FUN_006230b0_caller --> FUN_0061f8b0
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> FUN_0061f8b0
    FUN_00628da0_caller["FUN_00628da0"]
    FUN_00628da0_caller --> FUN_0061f8b0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0061f8b0 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0061f8b0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006230b0` | `—` | `0x6230b0` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00628da0` | `—` | `0x628da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x61f8ce` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x61f8fe` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6230ed` | FUN_006230b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628f2c` | FUN_00628da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6274f3` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49497b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
