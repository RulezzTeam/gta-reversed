# Function: `FUN_0113f1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f1c0` |
| **Signature** | `undefined FUN_0113f1c0(void)` |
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
    BB0["Block 0\n0x113f1c0\n0x113f1c7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f1c0 | 0x113f1c7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f1c0["FUN_0113f1c0"]
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FUN_0113f1c0
    FUN_0113f430_caller["FUN_0113f430"]
    FUN_0113f430_caller --> FUN_0113f1c0
    FUN_0113f250_caller["FUN_0113f250"]
    FUN_0113f250_caller --> FUN_0113f1c0
    FUN_00cc2e20_caller["FUN_00cc2e20"]
    FUN_00cc2e20_caller --> FUN_0113f1c0
    FUN_01243f60_caller["FUN_01243f60"]
    FUN_01243f60_caller --> FUN_0113f1c0
    FUN_00cc2660_caller["FUN_00cc2660"]
    FUN_00cc2660_caller --> FUN_0113f1c0
    FUN_012461a0_caller["FUN_012461a0"]
    FUN_012461a0_caller --> FUN_0113f1c0
    FUN_01243620_caller["FUN_01243620"]
    FUN_01243620_caller --> FUN_0113f1c0
    FUN_0113f1d0_caller["FUN_0113f1d0"]
    FUN_0113f1d0_caller --> FUN_0113f1c0
    FUN_01243e10_caller["FUN_01243e10"]
    FUN_01243e10_caller --> FUN_0113f1c0
    FUN_00cc20b0_caller["FUN_00cc20b0"]
    FUN_00cc20b0_caller --> FUN_0113f1c0
    FUN_00cc1ef0_caller["FUN_00cc1ef0"]
    FUN_00cc1ef0_caller --> FUN_0113f1c0
    FUN_012446c0_caller["FUN_012446c0"]
    FUN_012446c0_caller --> FUN_0113f1c0
    FUN_0113f330_caller["FUN_0113f330"]
    FUN_0113f330_caller --> FUN_0113f1c0
    FUN_012460c0_caller["FUN_012460c0"]
    FUN_012460c0_caller --> FUN_0113f1c0
    FUN_01243b70_caller["FUN_01243b70"]
    FUN_01243b70_caller --> FUN_0113f1c0
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_0113f1c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_0113f430` | `—` | `0x113f430` |
| `FUN_0113f250` | `—` | `0x113f250` |
| `FUN_00cc2e20` | `—` | `0xcc2e20` |
| `FUN_01243f60` | `—` | `0x1243f60` |
| `FUN_00cc2660` | `—` | `0xcc2660` |
| `FUN_012461a0` | `—` | `0x12461a0` |
| `FUN_01243620` | `—` | `0x1243620` |
| `FUN_0113f1d0` | `—` | `0x113f1d0` |
| `FUN_01243e10` | `—` | `0x1243e10` |
| `FUN_00cc20b0` | `—` | `0xcc20b0` |
| `FUN_00cc1ef0` | `—` | `0xcc1ef0` |
| `FUN_012446c0` | `—` | `0x12446c0` |
| `FUN_0113f330` | `—` | `0x113f330` |
| `FUN_012460c0` | `—` | `0x12460c0` |
| `FUN_01243b70` | `—` | `0x1243b70` |
| `FUN_01245760` | `—` | `0x1245760` |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_012434a0` | `—` | `0x12434a0` |
| `FUN_00cc1f80` | `—` | `0xcc1f80` |
| `FUN_012454b0` | `—` | `0x12454b0` |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_01244160` | `—` | `0x1244160` |
| `FUN_01244700` | `—` | `0x1244700` |
| `FUN_00cc2710` | `—` | `0xcc2710` |
| `FUN_012434c0` | `—` | `0x12434c0` |
| `FUN_00cc0750` | `—` | `0xcc0750` |
| `FUN_012439c0` | `—` | `0x12439c0` |
| `FUN_00cc2560` | `—` | `0xcc2560` |
| `FUN_01243700` | `—` | `0x1243700` |
| `FUN_00cc2620` | `—` | `0xcc2620` |
| `FUN_00cc2c40` | `—` | `0xcc2c40` |
| `FUN_012435a0` | `—` | `0x12435a0` |
| `FUN_01246000` | `—` | `0x1246000` |
| `FUN_01246100` | `—` | `0x1246100` |
| `FUN_01242d90` | `—` | `0x1242d90` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |

## Reference Graph

**Incoming:** 128 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1f5f` | FUN_00cc1ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244710` | FUN_01244700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc16b2` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1701` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc178f` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc17a2` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1857` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1873` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1881` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc18e4` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1958` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1976` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1a3b` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1acf` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1b46` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1be9` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1c37` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1c85` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1cbe` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1d12` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1d50` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1f9f` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1fbd` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1fdb` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc203e` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc205c` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc208b` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc20be` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc20dd` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc21aa` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc25a5` | FUN_00cc2560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2627` | FUN_00cc2620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2645` | FUN_00cc2620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc26bc` | FUN_00cc2660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12434ae` | FUN_012434a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc079d` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc07bd` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0884` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0be2` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0c8a` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0e00` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0e9e` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc274e` | FUN_00cc2710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc276e` | FUN_00cc2710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc27b2` | FUN_00cc2710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2c8e` | FUN_00cc2c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2e5a` | FUN_00cc2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f230` | FUN_0113f1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f294` | FUN_0113f250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f346` | FUN_0113f330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f440` | FUN_0113f430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f454` | FUN_0113f430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f49c` | FUN_0113f430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242d9e` | FUN_01242d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12446cd` | FUN_012446c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242bcd` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242bed` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242cb4` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244892` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124493a` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244ab0` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b4e` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243e2f` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243e4d` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243e6b` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243ece` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243eec` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243f1b` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243f6e` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243f8d` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124405a` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12461de` | FUN_012461a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12461fe` | FUN_012461a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1246242` | FUN_012461a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243600` | FUN_012435a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12454fe` | FUN_012454b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12434fa` | FUN_012434c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244d22` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244d71` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244dff` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244e12` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244ec7` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244ee3` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244ef1` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244f54` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244fc8` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244fe6` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12450ab` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124513f` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12451b6` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245259` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12452a7` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12452f5` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124532e` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245382` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12453c0` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1246045` | FUN_01246000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12460c7` | FUN_012460c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12460e5` | FUN_012460c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243a0d` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243a2d` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243af9` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243baa` | FUN_01243b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12457e2` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245831` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12458bf` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12458d2` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245987` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12459a3` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12459b1` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a14` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a88` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245aa6` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245b6b` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245bff` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245c76` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245d19` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245d67` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245db5` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245dee` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e42` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e80` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1246145` | FUN_01246100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243664` | FUN_01243620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243716` | FUN_01243700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244170` | FUN_01244160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244184` | FUN_01244160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12441cc` | FUN_01244160 | — | UNCONDITIONAL_CALL | Yes | Yes |
