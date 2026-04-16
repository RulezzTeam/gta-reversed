# Function: `FUN_006d1bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1bd0` |
| **Signature** | `undefined FUN_006d1bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1bd0\n0x6d1bd6"]
    BB1["Block 1\n0x6d1bdd\n0x6d1bdf"]
    BB2["Block 2\n0x6d1be5\n0x6d1be7"]
    BB3["Block 3\n0x6d1bf7\n0x6d1bf9"]
    BB4["Block 4\n0x6d1be9\n0x6d1bf0"]
    BB5["Block 5\n0x6d1bf2\n0x6d1bf4"]
    BB6["Block 6\n0x6d1bd8\n0x6d1bda"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1bd0 | 0x6d1bd6 | 0 | 2 |
| 1 | 0x6d1bdd | 0x6d1bdf | 1 | 1 |
| 2 | 0x6d1be5 | 0x6d1be7 | 2 | 2 |
| 3 | 0x6d1bf7 | 0x6d1bf9 | 1 | 0 |
| 4 | 0x6d1be9 | 0x6d1bf0 | 1 | 2 |
| 5 | 0x6d1bf2 | 0x6d1bf4 | 1 | 0 |
| 6 | 0x6d1bd8 | 0x6d1bda | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1bd0["FUN_006d1bd0"]
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_006d1bd0
    FUN_004b1a00_caller["FUN_004b1a00"]
    FUN_004b1a00_caller --> FUN_006d1bd0
    FUN_00643d00_caller["FUN_00643d00"]
    FUN_00643d00_caller --> FUN_006d1bd0
    FUN_004b2cd0_caller["FUN_004b2cd0"]
    FUN_004b2cd0_caller --> FUN_006d1bd0
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_006d1bd0
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_006d1bd0
    FUN_004b4ee0_caller["FUN_004b4ee0"]
    FUN_004b4ee0_caller --> FUN_006d1bd0
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> FUN_006d1bd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_004b1a00` | `—` | `0x4b1a00` |
| `FUN_00643d00` | `—` | `0x643d00` |
| `FUN_004b2cd0` | `—` | `0x4b2cd0` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_004b4ee0` | `—` | `0x4b4ee0` |
| `FUN_00626260` | `—` | `0x626260` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b2d20` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b614` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643d2c` | FUN_00643d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6449b7` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644b4e` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1a30` | FUN_004b1a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4f85` | FUN_004b4ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6265f6` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62665f` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626790` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6329ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641ad2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643f25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ae0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
