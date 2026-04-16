# Function: `FUN_007fb230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb230` |
| **Signature** | `undefined FUN_007fb230(void)` |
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
    BB0["Block 0\n0x7fb230\n0x7fb255"]
    BB1["Block 1\n0x7fb257\n0x7fb29a"]
    BB2["Block 2\n0x7fb2b9\n0x7fb2c9"]
    BB3["Block 3\n0x7fb29c\n0x7fb2b2"]
    BB4["Block 4\n0x7fb2b5\n0x7fb2b8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb230 | 0x7fb255 | 0 | 2 |
| 1 | 0x7fb257 | 0x7fb29a | 1 | 2 |
| 2 | 0x7fb2b9 | 0x7fb2c9 | 1 | 0 |
| 3 | 0x7fb29c | 0x7fb2b2 | 1 | 1 |
| 4 | 0x7fb2b5 | 0x7fb2b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000079, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8086e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fb230["FUN_007fb230"]
    FUN_007043d0_caller["FUN_007043d0"]
    FUN_007043d0_caller --> FUN_007fb230
    FUN_007f8d70_caller["FUN_007f8d70"]
    FUN_007f8d70_caller --> FUN_007fb230
    FUN_006fdea0_caller["FUN_006fdea0"]
    FUN_006fdea0_caller --> FUN_007fb230
    FUN_006feca0_caller["FUN_006feca0"]
    FUN_006feca0_caller --> FUN_007fb230
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_007fb230
    FUN_00706870_caller["FUN_00706870"]
    FUN_00706870_caller --> FUN_007fb230
    FUN_004cd050_caller["FUN_004cd050"]
    FUN_004cd050_caller --> FUN_007fb230
    FUN_00705b60_caller["FUN_00705b60"]
    FUN_00705b60_caller --> FUN_007fb230
    FUN_00704630_caller["FUN_00704630"]
    FUN_00704630_caller --> FUN_007fb230
    FUN_007f4ae0_caller["FUN_007f4ae0"]
    FUN_007f4ae0_caller --> FUN_007fb230
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_007fb230
    FUN_007230a0_caller["FUN_007230a0"]
    FUN_007230a0_caller --> FUN_007fb230
    FUN_005a5747_caller["FUN_005a5747"]
    FUN_005a5747_caller --> FUN_007fb230
    FUN_00705480_caller["FUN_00705480"]
    FUN_00705480_caller --> FUN_007fb230
    FUN_006ffa10_caller["FUN_006ffa10"]
    FUN_006ffa10_caller --> FUN_007fb230
    None_callee[""]
    FUN_007fb230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fb230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fb230 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_007fb230 -->|"call"| FUN_008086e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007043d0` | `—` | `0x7043d0` |
| `FUN_007f8d70` | `—` | `0x7f8d70` |
| `FUN_006fdea0` | `—` | `0x6fdea0` |
| `FUN_006feca0` | `—` | `0x6feca0` |
| `FUN_00810830` | `—` | `0x810830` |
| `FUN_00706870` | `—` | `0x706870` |
| `FUN_004cd050` | `—` | `0x4cd050` |
| `FUN_00705b60` | `—` | `0x705b60` |
| `FUN_00704630` | `—` | `0x704630` |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |
| `FUN_005bd600` | `—` | `0x5bd600` |
| `FUN_007230a0` | `—` | `0x7230a0` |
| `FUN_005a5747` | `—` | `0x5a5747` |
| `FUN_00705480` | `—` | `0x705480` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb246` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb292` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb2ac` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x7fb2be` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a5756` | FUN_005a5747 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705b9a` | FUN_00705b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fecba` | FUN_006feca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffabe` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fded6` | FUN_006fdea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7044a6` | FUN_007043d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70549f` | FUN_00705480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7230d5` | FUN_007230a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7230f3` | FUN_007230a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72312a` | FUN_007230a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723141` | FUN_007230a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f42a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4c87` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd643` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd651` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704646` | FUN_00704630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7068a4` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7068d4` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706914` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706943` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81098c` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd8e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cda48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdb27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd07c` | FUN_004cd050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f77f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8e6d` | FUN_007f8d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8ee7` | FUN_007f8d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f90fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82099c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007fb230 | — | READ | Yes | Yes |
