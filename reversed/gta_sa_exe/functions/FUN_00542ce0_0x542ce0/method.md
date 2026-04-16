# Function: `FUN_00542ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542ce0` |
| **Signature** | `undefined FUN_00542ce0(void)` |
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
    BB0["Block 0\n0x542ce0\n0x542d02"]
    BB1["Block 1\n0x542d04\n0x542d2c"]
    BB2["Block 2\n0x542d30\n0x542dc3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542ce0 | 0x542d02 | 0 | 2 |
| 1 | 0x542d04 | 0x542d2c | 1 | 1 |
| 2 | 0x542d30 | 0x542dc3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_18` | local | 2 |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 5 |
| `param_4` | param | 5 |
| `pfVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542ce0["FUN_00542ce0"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_00542ce0
    FUN_006f4047_caller["FUN_006f4047"]
    FUN_006f4047_caller --> FUN_00542ce0
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_00542ce0
    FUN_00729b7b_caller["FUN_00729b7b"]
    FUN_00729b7b_caller --> FUN_00542ce0
    FUN_006f49a0_caller["FUN_006f49a0"]
    FUN_006f49a0_caller --> FUN_00542ce0
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_00542ce0
    FUN_00543890_caller["FUN_00543890"]
    FUN_00543890_caller --> FUN_00542ce0
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_00542ce0
    FUN_005454c0_caller["FUN_005454c0"]
    FUN_005454c0_caller --> FUN_00542ce0
    FUN_005435c0_caller["FUN_005435c0"]
    FUN_005435c0_caller --> FUN_00542ce0
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_00542ce0
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_00542ce0
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_00542ce0
    FUN_006f4540_caller["FUN_006f4540"]
    FUN_006f4540_caller --> FUN_00542ce0
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_00542ce0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_00542ce0
    FUN_006afb10_caller["FUN_006afb10"]
    FUN_006afb10_caller --> FUN_00542ce0
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00542ce0 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00542ce0 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_006f4047` | `—` | `0x6f4047` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_00729b7b` | `—` | `0x729b7b` |
| `FUN_006f49a0` | `—` | `0x6f49a0` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00543890` | `—` | `0x543890` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_005454c0` | `—` | `0x5454c0` |
| `FUN_005435c0` | `—` | `0x5435c0` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006f4540` | `—` | `0x6f4540` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006afb10` | `—` | `0x6afb10` |
| `FUN_00545999` | `—` | `0x545999` |
| `FUN_006e0050` | `—` | `0x6e0050` |
| `FUN_00544d50` | `—` | `0x544d50` |
| `FUN_00543e90` | `—` | `0x543e90` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_006c3030` | `—` | `0x6c3030` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c790` | `—` | `0x59c790` | `0x542d14` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x542d81` | No | No |  |

## Reference Graph

**Incoming:** 66 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5438f6` | FUN_00543890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5436d8` | FUN_005435c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544ea4` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545607` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545c1a` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545f40` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546283` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5462a8` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548bc6` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54932d` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549740` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549bc8` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549c3a` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a53c` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54acf3` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b044` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b40a` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b47f` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567eae` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557d37` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1d03` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba143` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba189` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba544` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba58a` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bae6d` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6baebc` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb3e9` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb434` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb789` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb7d4` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543eda` | FUN_00543e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd78d` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd88a` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0c45` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0d3f` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4a14` | FUN_006f49a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abf32` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f408d` | FUN_006f4047 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f458c` | FUN_006f4540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2426` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2466` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a964e` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aedeb` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c328c` | FUN_006c3030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfe2a` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfe53` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e019b` | FUN_006e0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e01c0` | FUN_006e0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a16b` | FUN_00729b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54414a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0405` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0558` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0591` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a22b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547aeb` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664f1d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6810ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b00e6` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b012c` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c87c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8808` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf882` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfa12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d922b` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d95a7` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
