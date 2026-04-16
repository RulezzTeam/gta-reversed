# Function: `FUN_0113f660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f660` |
| **Signature** | `undefined FUN_0113f660(void)` |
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
    BB0["Block 0\n0x113f660\n0x113f66a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f660 | 0x113f66a | 0 | 0 |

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
    FUN_0113f660["FUN_0113f660"]
    FUN_01243f40_caller["FUN_01243f40"]
    FUN_01243f40_caller --> FUN_0113f660
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FUN_0113f660
    FUN_01246080_caller["FUN_01246080"]
    FUN_01246080_caller --> FUN_0113f660
    FUN_00cc2e20_caller["FUN_00cc2e20"]
    FUN_00cc2e20_caller --> FUN_0113f660
    FUN_01243f60_caller["FUN_01243f60"]
    FUN_01243f60_caller --> FUN_0113f660
    FUN_00cc2660_caller["FUN_00cc2660"]
    FUN_00cc2660_caller --> FUN_0113f660
    FUN_00cc2990_caller["FUN_00cc2990"]
    FUN_00cc2990_caller --> FUN_0113f660
    FUN_012461a0_caller["FUN_012461a0"]
    FUN_012461a0_caller --> FUN_0113f660
    FUN_01243e10_caller["FUN_01243e10"]
    FUN_01243e10_caller --> FUN_0113f660
    FUN_00cc20b0_caller["FUN_00cc20b0"]
    FUN_00cc20b0_caller --> FUN_0113f660
    FUN_00cc1ef0_caller["FUN_00cc1ef0"]
    FUN_00cc1ef0_caller --> FUN_0113f660
    FUN_01243b70_caller["FUN_01243b70"]
    FUN_01243b70_caller --> FUN_0113f660
    FUN_01245660_caller["FUN_01245660"]
    FUN_01245660_caller --> FUN_0113f660
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_0113f660
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> FUN_0113f660
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_0113f660
    FUN_00cc1f80_caller["FUN_00cc1f80"]
    FUN_00cc1f80_caller --> FUN_0113f660
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243f40` | `—` | `0x1243f40` |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_01246080` | `—` | `0x1246080` |
| `FUN_00cc2e20` | `—` | `0xcc2e20` |
| `FUN_01243f60` | `—` | `0x1243f60` |
| `FUN_00cc2660` | `—` | `0xcc2660` |
| `FUN_00cc2990` | `—` | `0xcc2990` |
| `FUN_012461a0` | `—` | `0x12461a0` |
| `FUN_01243e10` | `—` | `0x1243e10` |
| `FUN_00cc20b0` | `—` | `0xcc20b0` |
| `FUN_00cc1ef0` | `—` | `0xcc1ef0` |
| `FUN_01243b70` | `—` | `0x1243b70` |
| `FUN_01245660` | `—` | `0x1245660` |
| `FUN_01245760` | `—` | `0x1245760` |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_00cc1f80` | `—` | `0xcc1f80` |
| `FUN_012454b0` | `—` | `0x12454b0` |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_00cc2710` | `—` | `0xcc2710` |
| `FUN_012434c0` | `—` | `0x12434c0` |
| `FUN_00cc25e0` | `—` | `0xcc25e0` |
| `FUN_00cc0750` | `—` | `0xcc0750` |
| `FUN_012439c0` | `—` | `0x12439c0` |
| `FUN_00cc2560` | `—` | `0xcc2560` |
| `FUN_00cc2c40` | `—` | `0xcc2c40` |
| `FUN_012439a0` | `—` | `0x12439a0` |
| `FUN_01246000` | `—` | `0x1246000` |
| `FUN_01246100` | `—` | `0x1246100` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |

## Reference Graph

**Incoming:** 102 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1f46` | FUN_00cc1ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc16d0` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc16e3` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc171f` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc17b5` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1891` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc18f5` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1903` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1913` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1994` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1a52` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1aa0` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1aee` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1b27` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1b7b` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1bb9` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1c66` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1cdd` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1f8e` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1fad` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc207a` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc20cf` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc20ed` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc210b` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc216e` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc218c` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc21bb` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc258e` | FUN_00cc2560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc25e7` | FUN_00cc25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2605` | FUN_00cc25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc26cf` | FUN_00cc2660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc29b9` | FUN_00cc2990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc29d9` | FUN_00cc2990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2a1d` | FUN_00cc2990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243f4e` | FUN_01243f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc07d0` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0c11` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0cb6` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0d54` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2734` | FUN_00cc2710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2cf2` | FUN_00cc2c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2e90` | FUN_00cc2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12439ad` | FUN_012439a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242c00` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12448c1` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244966` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244a04` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243e1e` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243e3d` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243f0a` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243f7f` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243f9d` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243fbb` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124401e` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124403c` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124406b` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12461c4` | FUN_012461a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1246087` | FUN_01246080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12460a5` | FUN_01246080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245562` | FUN_012454b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243530` | FUN_012434c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244d40` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244d53` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244d8f` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244e25` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244f01` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244f65` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244f73` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244f83` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245004` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12450c2` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245110` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124515e` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245197` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12451eb` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245229` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12452d6` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124534d` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245689` | FUN_01245660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12456a9` | FUN_01245660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12456ed` | FUN_01245660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124602e` | FUN_01246000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243a40` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243be0` | FUN_01243b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245800` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245813` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124584f` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12458e5` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12459c1` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a25` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a33` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a43` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245ac4` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245b82` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245bd0` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245c1e` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245c57` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245cab` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245ce9` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245d96` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e0d` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124612e` | FUN_01246100 | — | UNCONDITIONAL_CALL | Yes | Yes |
