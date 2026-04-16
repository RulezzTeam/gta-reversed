# Function: `FUN_00804290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804290` |
| **Signature** | `undefined FUN_00804290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x804290\n0x8042ab"]
    BB1["Block 1\n0x8042bb\n0x8042bf"]
    BB2["Block 2\n0x8042ad\n0x8042b0"]
    BB3["Block 3\n0x8042b2\n0x8042b2"]
    BB4["Block 4\n0x8042b6\n0x8042ba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804290 | 0x8042ab | 0 | 2 |
| 1 | 0x8042bb | 0x8042bf | 1 | 0 |
| 2 | 0x8042ad | 0x8042b0 | 1 | 2 |
| 3 | 0x8042b2 | 0x8042b2 | 1 | 1 |
| 4 | 0x8042b6 | 0x8042ba | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00804290["FUN_00804290"]
    FUN_007f4ae0_caller["FUN_007f4ae0"]
    FUN_007f4ae0_caller --> FUN_00804290
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_00804290
    FUN_006ffa10_caller["FUN_006ffa10"]
    FUN_006ffa10_caller --> FUN_00804290
    None_callee[""]
    FUN_00804290 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |
| `FUN_00810830` | `—` | `0x810830` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8042a3` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ffac7` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f432d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4cbe` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4f33` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4f98` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f538c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810995` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8209ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00804290 | — | READ | Yes | Yes |
