# Function: `FUN_0113f420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f420` |
| **Signature** | `undefined FUN_0113f420(void)` |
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
    BB0["Block 0\n0x113f420\n0x113f42a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f420 | 0x113f42a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f420["FUN_0113f420"]
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FUN_0113f420
    FUN_0113f630_caller["FUN_0113f630"]
    FUN_0113f630_caller --> FUN_0113f420
    FUN_0113f430_caller["FUN_0113f430"]
    FUN_0113f430_caller --> FUN_0113f420
    FUN_0113f250_caller["FUN_0113f250"]
    FUN_0113f250_caller --> FUN_0113f420
    FUN_00cc2e20_caller["FUN_00cc2e20"]
    FUN_00cc2e20_caller --> FUN_0113f420
    FUN_01243f60_caller["FUN_01243f60"]
    FUN_01243f60_caller --> FUN_0113f420
    FUN_00cc2990_caller["FUN_00cc2990"]
    FUN_00cc2990_caller --> FUN_0113f420
    FUN_012461a0_caller["FUN_012461a0"]
    FUN_012461a0_caller --> FUN_0113f420
    FUN_01243620_caller["FUN_01243620"]
    FUN_01243620_caller --> FUN_0113f420
    FUN_0113f1d0_caller["FUN_0113f1d0"]
    FUN_0113f1d0_caller --> FUN_0113f420
    FUN_01243e10_caller["FUN_01243e10"]
    FUN_01243e10_caller --> FUN_0113f420
    FUN_00cc20b0_caller["FUN_00cc20b0"]
    FUN_00cc20b0_caller --> FUN_0113f420
    FUN_0113f330_caller["FUN_0113f330"]
    FUN_0113f330_caller --> FUN_0113f420
    FUN_01243b70_caller["FUN_01243b70"]
    FUN_01243b70_caller --> FUN_0113f420
    FUN_01245660_caller["FUN_01245660"]
    FUN_01245660_caller --> FUN_0113f420
    FUN_01244c20_caller["FUN_01244c20"]
    FUN_01244c20_caller --> FUN_0113f420
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_0113f420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_0113f630` | `—` | `0x113f630` |
| `FUN_0113f430` | `—` | `0x113f430` |
| `FUN_0113f250` | `—` | `0x113f250` |
| `FUN_00cc2e20` | `—` | `0xcc2e20` |
| `FUN_01243f60` | `—` | `0x1243f60` |
| `FUN_00cc2990` | `—` | `0xcc2990` |
| `FUN_012461a0` | `—` | `0x12461a0` |
| `FUN_01243620` | `—` | `0x1243620` |
| `FUN_0113f1d0` | `—` | `0x113f1d0` |
| `FUN_01243e10` | `—` | `0x1243e10` |
| `FUN_00cc20b0` | `—` | `0xcc20b0` |
| `FUN_0113f330` | `—` | `0x113f330` |
| `FUN_01243b70` | `—` | `0x1243b70` |
| `FUN_01245660` | `—` | `0x1245660` |
| `FUN_01244c20` | `—` | `0x1244c20` |
| `FUN_01245760` | `—` | `0x1245760` |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_00cc1f80` | `—` | `0xcc1f80` |
| `FUN_012454b0` | `—` | `0x12454b0` |
| `FUN_01244160` | `—` | `0x1244160` |
| `FUN_00cc2710` | `—` | `0xcc2710` |
| `FUN_012434c0` | `—` | `0x12434c0` |
| `FUN_01243700` | `—` | `0x1243700` |
| `FUN_00cc2c40` | `—` | `0xcc2c40` |
| `FUN_012435a0` | `—` | `0x12435a0` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |

## Reference Graph

**Incoming:** 151 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1244c2e` | FUN_01244c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc173c` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1760` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1862` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc18af` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc18d3` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc191e` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc194d` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc196b` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1989` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc19a5` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc19b3` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc19ff` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1fe6` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1ff7` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2005` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2033` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2051` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc206f` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc209c` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2116` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2127` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2135` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2163` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2181` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc219f` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc21cc` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc29f9` | FUN_00cc2990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0c44` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0c66` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0c74` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0c7f` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0ca0` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0cab` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0cda` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0d03` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0d0e` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0d28` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0d33` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0d49` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0d67` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0d84` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0d9e` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0da9` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0dc3` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0dce` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0dea` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0df5` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0e24` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0e4d` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0e58` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0e72` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0e7d` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0e93` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0eb1` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0ece` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0ee8` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0ef3` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0f0d` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0f18` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc278e` | FUN_00cc2710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2cc0` | FUN_00cc2c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2e75` | FUN_00cc2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f1ec` | FUN_0113f1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f214` | FUN_0113f1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f225` | FUN_0113f1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f2bf` | FUN_0113f250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f361` | FUN_0113f330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f46b` | FUN_0113f430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f63d` | FUN_0113f630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12448f4` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244916` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244924` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124492f` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244950` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124495b` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124498a` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12449b3` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12449be` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12449d8` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12449e3` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12449f9` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244a17` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244a34` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244a4e` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244a59` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244a73` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244a7e` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244a9a` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244aa5` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244ad4` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244afd` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b08` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b22` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b2d` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b43` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b61` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b7e` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b98` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244ba3` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244bbd` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244bc8` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243e76` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243e87` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243e95` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243ec3` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243ee1` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243eff` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243f2c` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243fc6` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243fd7` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243fe5` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244013` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244031` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124404f` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124407c` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124621e` | FUN_012461a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12435bc` | FUN_012435a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12435e4` | FUN_012435a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12435f5` | FUN_012435a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245530` | FUN_012454b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243515` | FUN_012434c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244dac` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244dd0` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244ed2` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244f1f` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244f43` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244f8e` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244fbd` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244fdb` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244ff9` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245015` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245023` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124506f` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12456c9` | FUN_01245660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243bc5` | FUN_01243b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124586c` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245890` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245992` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12459df` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a03` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a4e` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a7d` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a9b` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245ab9` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245ad5` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245ae3` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245b2f` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124368f` | FUN_01243620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243731` | FUN_01243700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124419b` | FUN_01244160 | — | UNCONDITIONAL_CALL | Yes | Yes |
