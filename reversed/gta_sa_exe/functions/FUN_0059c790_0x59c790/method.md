# Function: `FUN_0059c790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c790` |
| **Signature** | `undefined FUN_0059c790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59c790\n0x59c802"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c790 | 0x59c802 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c790["FUN_0059c790"]
    FUN_00413960_caller["FUN_00413960"]
    FUN_00413960_caller --> FUN_0059c790
    FUN_005a1340_caller["FUN_005a1340"]
    FUN_005a1340_caller --> FUN_0059c790
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059c790
    FUN_00542a50_caller["FUN_00542a50"]
    FUN_00542a50_caller --> FUN_0059c790
    FUN_006c2750_caller["FUN_006c2750"]
    FUN_006c2750_caller --> FUN_0059c790
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_0059c790
    FUN_00543890_caller["FUN_00543890"]
    FUN_00543890_caller --> FUN_0059c790
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0059c790
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0059c790
    FUN_005ea390_caller["FUN_005ea390"]
    FUN_005ea390_caller --> FUN_0059c790
    FUN_00417bf0_caller["FUN_00417bf0"]
    FUN_00417bf0_caller --> FUN_0059c790
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_0059c790
    FUN_00493e30_caller["FUN_00493e30"]
    FUN_00493e30_caller --> FUN_0059c790
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0059c790
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> FUN_0059c790
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_0059c790
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_0059c790
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00413960` | `—` | `0x413960` |
| `FUN_005a1340` | `—` | `0x5a1340` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_00542a50` | `—` | `0x542a50` |
| `FUN_006c2750` | `—` | `0x6c2750` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_00543890` | `—` | `0x543890` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_005ea390` | `—` | `0x5ea390` |
| `FUN_00417bf0` | `—` | `0x417bf0` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00493e30` | `—` | `0x493e30` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_00649160` | `—` | `0x649160` |
| `FUN_00542fe0` | `—` | `0x542fe0` |
| `FUN_006afb10` | `—` | `0x6afb10` |
| `FUN_00545999` | `—` | `0x545999` |
| `FUN_006e0050` | `—` | `0x6e0050` |
| `FUN_00544d50` | `—` | `0x544d50` |
| `FUN_00650a80` | `—` | `0x650a80` |
| `FUN_00699120` | `—` | `0x699120` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_00426350` | `—` | `0x426350` |
| `FUN_006c3030` | `—` | `0x6c3030` |
| `FUN_0061ab00` | `—` | `0x61ab00` |
| `FUN_006c2810` | `—` | `0x6c2810` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_0064e740` | `—` | `0x64e740` |
| `FUN_006c28c0` | `—` | `0x6c28c0` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_00729b7b` | `—` | `0x729b7b` |
| `FUN_006f49a0` | `—` | `0x6f49a0` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00542ce0` | `—` | `0x542ce0` |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_005454c0` | `—` | `0x5454c0` |
| `FUN_00542b50` | `—` | `0x542b50` |
| `FUN_005435c0` | `—` | `0x5435c0` |
| `FUN_0054324d` | `—` | `0x54324d` |
| `FUN_00542e20` | `—` | `0x542e20` |
| `FUN_0065188d` | `—` | `0x65188d` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_006504c0` | `—` | `0x6504c0` |
| `FUN_0071c2b0` | `—` | `0x71c2b0` |
| `FUN_0064c220` | `—` | `0x64c220` |
| `FUN_006d2740` | `—` | `0x6d2740` |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_00543e90` | `—` | `0x543e90` |
| `FUN_00512110` | `—` | `0x512110` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_006b7f90` | `—` | `0x6b7f90` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_00512b10` | `—` | `0x512b10` |
| `FUN_005ea220` | `—` | `0x5ea220` |
| `FUN_005edfb7` | `—` | `0x5edfb7` |
| `FUN_00567750` | `—` | `0x567750` |

## Reference Graph

**Incoming:** 129 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4191c4` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419303` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419644` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41992f` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4199af` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419e8d` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41399a` | FUN_00413960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417e3f` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417bb8` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfb2f` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e5f6` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f2ed` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfeff` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512179` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51814f` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512b61` | FUN_00512b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512beb` | FUN_00512b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543a08` | FUN_00543890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542c30` | FUN_00542b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542d14` | FUN_00542ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543737` | FUN_005435c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544f4f` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5453d1` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5456b8` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5432f4` | FUN_0054324d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545d31` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54604d` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5463ee` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546483` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548814` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54882c` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542f7f` | FUN_00542e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a3fe` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a416` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a11d0` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a14e3` | FUN_005a1340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542a8d` | FUN_00542a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e99c` | FUN_0064e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ea08` | FUN_0064e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567cfb` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567d58` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c3cc` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7382a9` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcdfd` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6526cc` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650afb` | FUN_00650a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea298` | FUN_005ea220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea43d` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea47c` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea4b6` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543033` | FUN_00542fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2774` | FUN_006c2750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2830` | FUN_006c2810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6506bf` | FUN_006504c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6491a2` | FUN_00649160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ab37` | FUN_0061ab00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69919a` | FUN_00699120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b969d` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b974e` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9f2a` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba0a7` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba921` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba9ab` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6baccf` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb5f9` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc208` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543fbc` | FUN_00543e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd6c4` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0b7c` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f49f2` | FUN_006f49a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abd9e` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abe5e` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac16f` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9e60` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9f68` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2382` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b239f` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b318e` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aed52` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc52e` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc6a1` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc936` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dca69` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dce2a` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dce75` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3255` | FUN_006c3030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3336` | FUN_006c3030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c33d3` | FUN_006c3030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c28e0` | FUN_006c28c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2869` | FUN_006d2740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dff43` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e02f8` | FUN_006e0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a062` | FUN_00729b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f140a` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48baee` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee0f6` | FUN_005edfb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee134` | FUN_005edfb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a03e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a04f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a051f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547196` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5478d2` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c446` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694263` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2089` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a20b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d86ed` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dab05` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b03d2` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be04c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5342` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db0be` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c78d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ad6` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdf09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdfab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489885` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47242f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472474` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472605` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4726ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f10c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f1f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426538` | FUN_00426350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42660f` | FUN_00426350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4266fe` | FUN_00426350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4267db` | FUN_00426350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493f0a` | FUN_00493e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b817e` | FUN_006b7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
