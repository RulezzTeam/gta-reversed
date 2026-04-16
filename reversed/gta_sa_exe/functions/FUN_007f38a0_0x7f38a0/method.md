# Function: `FUN_007f38a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f38a0` |
| **Signature** | `undefined FUN_007f38a0(void)` |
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
    BB0["Block 0\n0x7f38a0\n0x7f38d3"]
    BB1["Block 1\n0x7f38d5\n0x7f3902"]
    BB2["Block 2\n0x7f3906\n0x7f390d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f38a0 | 0x7f38d3 | 0 | 2 |
| 1 | 0x7f38d5 | 0x7f3902 | 1 | 1 |
| 2 | 0x7f3906 | 0x7f390d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f38a0["FUN_007f38a0"]
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_007f38a0
    FUN_005d5bc0_caller["FUN_005d5bc0"]
    FUN_005d5bc0_caller --> FUN_007f38a0
    FUN_006fdea0_caller["FUN_006fdea0"]
    FUN_006fdea0_caller --> FUN_007f38a0
    FUN_006feca0_caller["FUN_006feca0"]
    FUN_006feca0_caller --> FUN_007f38a0
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_007f38a0
    FUN_006ffa10_caller["FUN_006ffa10"]
    FUN_006ffa10_caller --> FUN_007f38a0
    None_callee[""]
    FUN_007f38a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f38a0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f38a0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f38a0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6040` | `—` | `0x5a6040` |
| `FUN_005d5bc0` | `—` | `0x5d5bc0` |
| `FUN_006fdea0` | `—` | `0x6fdea0` |
| `FUN_006feca0` | `—` | `0x6feca0` |
| `FUN_00810830` | `—` | `0x810830` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f38ba` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f38c7` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f38ec` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f38fa` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a61ba` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a62a9` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a63a5` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a63d3` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6405` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a643a` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a646e` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a64a3` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a650a` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fed44` | FUN_006feca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5c2b` | FUN_005d5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffad6` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdf3b` | FUN_006fdea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810a84` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdd7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
