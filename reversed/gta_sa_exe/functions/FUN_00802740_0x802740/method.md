# Function: `FUN_00802740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x802740` |
| **Signature** | `undefined FUN_00802740(void)` |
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
    BB0["Block 0\n0x802740\n0x802748"]
    BB1["Block 1\n0x80274a\n0x802769"]
    BB2["Block 2\n0x80276b\n0x802795"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x802740 | 0x802748 | 0 | 2 |
| 1 | 0x80274a | 0x802769 | 1 | 1 |
| 2 | 0x80276b | 0x802795 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00802740["FUN_00802740"]
    FUN_007f4ae0_caller["FUN_007f4ae0"]
    FUN_007f4ae0_caller --> FUN_00802740
    FUN_005d0470_caller["FUN_005d0470"]
    FUN_005d0470_caller --> FUN_00802740
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_00802740
    FUN_0080cd10_caller["FUN_0080cd10"]
    FUN_0080cd10_caller --> FUN_00802740
    FUN_007cdf60_caller["FUN_007cdf60"]
    FUN_007cdf60_caller --> FUN_00802740
    FUN_004cd250_caller["FUN_004cd250"]
    FUN_004cd250_caller --> FUN_00802740
    FUN_007f44c0_caller["FUN_007f44c0"]
    FUN_007f44c0_caller --> FUN_00802740
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_00802740
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> FUN_00802740
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_00802740
    FUN_006ffa10_caller["FUN_006ffa10"]
    FUN_006ffa10_caller --> FUN_00802740
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_00802740
    None_callee[""]
    FUN_00802740 --->|"indirect"| None_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_00802740 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_00802740 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |
| `FUN_005d0470` | `—` | `0x5d0470` |
| `FUN_008001e0` | `—` | `0x8001e0` |
| `FUN_0080cd10` | `—` | `0x80cd10` |
| `FUN_007cdf60` | `—` | `0x7cdf60` |
| `FUN_004cd250` | `—` | `0x4cd250` |
| `FUN_007f44c0` | `—` | `0x7f44c0` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_00800c80` | `—` | `0x800c80` |
| `FUN_00810830` | `—` | `0x810830` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802754` | Yes | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x802771` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802786` | Yes | No |  |

## Reference Graph

**Incoming:** 51 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ffb0d` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce209` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce445` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce4d8` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce4f7` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce536` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce5b0` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfbbb` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfc0b` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd34d` | FUN_004cd250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800754` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cd3f` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cd85` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cd91` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cdbb` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cdc7` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cddb` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cdfe` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800d97` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f42bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4344` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f435e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f465f` | FUN_007f44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4846` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f48ae` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f48d1` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f48d7` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f48f4` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f491b` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f493e` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4944` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4961` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a05` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4ab0` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4c96` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4ea9` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4f4d` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4f6d` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4fab` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4fc1` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f52ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f52db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f532c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f53aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d055b` | FUN_005d0470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810919` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8109fa` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810a00` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8209ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8209e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8209f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
