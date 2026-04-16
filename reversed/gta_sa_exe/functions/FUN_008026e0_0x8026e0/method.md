# Function: `FUN_008026e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8026e0` |
| **Signature** | `undefined FUN_008026e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x8026e0\n0x802704"]
    BB1["Block 1\n0x802708\n0x802736"]
    BB2["Block 2\n0x802706\n0x802707"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8026e0 | 0x802704 | 0 | 2 |
| 1 | 0x802708 | 0x802736 | 1 | 0 |
| 2 | 0x802706 | 0x802707 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008026e0["FUN_008026e0"]
    FUN_0080cd10_caller["FUN_0080cd10"]
    FUN_0080cd10_caller --> FUN_008026e0
    FUN_007cdf60_caller["FUN_007cdf60"]
    FUN_007cdf60_caller --> FUN_008026e0
    FUN_004cd250_caller["FUN_004cd250"]
    FUN_004cd250_caller --> FUN_008026e0
    FUN_007f44c0_caller["FUN_007f44c0"]
    FUN_007f44c0_caller --> FUN_008026e0
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_008026e0
    FUN_007452b0_caller["FUN_007452b0"]
    FUN_007452b0_caller --> FUN_008026e0
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> FUN_008026e0
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_008026e0
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_008026e0
    None_callee[""]
    FUN_008026e0 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_008026e0 -->|"call"| FUN_008086e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080cd10` | `—` | `0x80cd10` |
| `FUN_007cdf60` | `—` | `0x7cdf60` |
| `FUN_004cd250` | `—` | `0x4cd250` |
| `FUN_007f44c0` | `—` | `0x7f44c0` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_007452b0` | `—` | `0x7452b0` |
| `FUN_00800c80` | `—` | `0x800c80` |
| `FUN_00810830` | `—` | `0x810830` |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8026f5` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x80272b` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ce139` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfb9b` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd260` | FUN_004cd250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cd1f` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cd65` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800cd7` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4615` | FUN_007f44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f489f` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f490c` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f49bf` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a6e` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5166` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f51a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745355` | FUN_007452b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81085b` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81088e` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8108b3` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810900` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8201a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_008026e0 | — | READ | Yes | Yes |
