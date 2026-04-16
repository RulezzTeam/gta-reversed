# Function: `FUN_007f37c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f37c0` |
| **Signature** | `undefined FUN_007f37c0(void)` |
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
    BB0["Block 0\n0x7f37c0\n0x7f37e5"]
    BB1["Block 1\n0x7f37e7\n0x7f3813"]
    BB2["Block 2\n0x7f3816\n0x7f3819"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f37c0 | 0x7f37e5 | 0 | 2 |
| 1 | 0x7f37e7 | 0x7f3813 | 1 | 1 |
| 2 | 0x7f3816 | 0x7f3819 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005b, 4) |
| global_write | addr: (unique, 0x1000005f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000063, 4) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f37c0["FUN_007f37c0"]
    FUN_00705b60_caller["FUN_00705b60"]
    FUN_00705b60_caller --> FUN_007f37c0
    FUN_006fdea0_caller["FUN_006fdea0"]
    FUN_006fdea0_caller --> FUN_007f37c0
    FUN_005a5747_caller["FUN_005a5747"]
    FUN_005a5747_caller --> FUN_007f37c0
    FUN_006feca0_caller["FUN_006feca0"]
    FUN_006feca0_caller --> FUN_007f37c0
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_007f37c0
    FUN_006ffa10_caller["FUN_006ffa10"]
    FUN_006ffa10_caller --> FUN_007f37c0
    None_callee[""]
    FUN_007f37c0 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_007f37c0 -->|"call"| FUN_008086e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705b60` | `—` | `0x705b60` |
| `FUN_006fdea0` | `—` | `0x6fdea0` |
| `FUN_005a5747` | `—` | `0x5a5747` |
| `FUN_006feca0` | `—` | `0x6feca0` |
| `FUN_00810830` | `—` | `0x810830` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f37d6` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x7f380e` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a5797` | FUN_005a5747 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705bac` | FUN_00705b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fecfd` | FUN_006feca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffacd` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdf2b` | FUN_006fdea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81099b` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdd2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f37c0 | — | READ | Yes | Yes |
