# Function: `FUN_004cebc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cebc0` |
| **Signature** | `undefined FUN_004cebc0(void)` |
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
    BB0["Block 0\n0x4cebc0\n0x4cebd5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cebc0 | 0x4cebd5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cebc0["FUN_004cebc0"]
    FUN_006218c0_caller["FUN_006218c0"]
    FUN_006218c0_caller --> FUN_004cebc0
    FUN_0068b7e0_caller["FUN_0068b7e0"]
    FUN_0068b7e0_caller --> FUN_004cebc0
    FUN_00661030_caller["FUN_00661030"]
    FUN_00661030_caller --> FUN_004cebc0
    FUN_006239f0_caller["FUN_006239f0"]
    FUN_006239f0_caller --> FUN_004cebc0
    FUN_00622680_caller["FUN_00622680"]
    FUN_00622680_caller --> FUN_004cebc0
    FUN_00676080_caller["FUN_00676080"]
    FUN_00676080_caller --> FUN_004cebc0
    FUN_0067dbe0_caller["FUN_0067dbe0"]
    FUN_0067dbe0_caller --> FUN_004cebc0
    FUN_00675c90_caller["FUN_00675c90"]
    FUN_00675c90_caller --> FUN_004cebc0
    FUN_0061e190_caller["FUN_0061e190"]
    FUN_0061e190_caller --> FUN_004cebc0
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_004cebc0
    FUN_00678d50_caller["FUN_00678d50"]
    FUN_00678d50_caller --> FUN_004cebc0
    FUN_006939f0_caller["FUN_006939f0"]
    FUN_006939f0_caller --> FUN_004cebc0
    FUN_0067a1d0_caller["FUN_0067a1d0"]
    FUN_0067a1d0_caller --> FUN_004cebc0
    FUN_00623b10_caller["FUN_00623b10"]
    FUN_00623b10_caller --> FUN_004cebc0
    FUN_00692df0_caller["FUN_00692df0"]
    FUN_00692df0_caller --> FUN_004cebc0
    FUN_0061c530_caller["FUN_0061c530"]
    FUN_0061c530_caller --> FUN_004cebc0
    FUN_00677780_caller["FUN_00677780"]
    FUN_00677780_caller --> FUN_004cebc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006218c0` | `—` | `0x6218c0` |
| `FUN_0068b7e0` | `—` | `0x68b7e0` |
| `FUN_00661030` | `—` | `0x661030` |
| `FUN_006239f0` | `—` | `0x6239f0` |
| `FUN_00622680` | `—` | `0x622680` |
| `FUN_00676080` | `—` | `0x676080` |
| `FUN_0067dbe0` | `—` | `0x67dbe0` |
| `FUN_00675c90` | `—` | `0x675c90` |
| `FUN_0061e190` | `—` | `0x61e190` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_00678d50` | `—` | `0x678d50` |
| `FUN_006939f0` | `—` | `0x6939f0` |
| `FUN_0067a1d0` | `—` | `0x67a1d0` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_00692df0` | `—` | `0x692df0` |
| `FUN_0061c530` | `—` | `0x61c530` |
| `FUN_00677780` | `—` | `0x677780` |
| `FUN_00627b20` | `—` | `0x627b20` |
| `FUN_0061bb10` | `—` | `0x61bb10` |
| `FUN_00677880` | `—` | `0x677880` |
| `FUN_00624e30` | `—` | `0x624e30` |
| `FUN_00624f30` | `—` | `0x624f30` |
| `FUN_00692ff0` | `—` | `0x692ff0` |
| `FUN_00694640` | `—` | `0x694640` |
| `FUN_0061df30` | `—` | `0x61df30` |
| `FUN_00675e90` | `—` | `0x675e90` |
| `FUN_004d1490` | `—` | `0x4d1490` |
| `FUN_00694390` | `—` | `0x694390` |
| `FUN_0061ac50` | `—` | `0x61ac50` |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x621920` | FUN_006218c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c579` | FUN_0061c530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c58c` | FUN_0061c530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b13e` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b164` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1512` | FUN_004d1490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e1cf` | FUN_0061e190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ac7a` | FUN_0061ac50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bb89` | FUN_0061bb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61df79` | FUN_0061df30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6226c9` | FUN_00622680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624f9c` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661079` | FUN_00661030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675cc9` | FUN_00675c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675ec9` | FUN_00675e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6760b9` | FUN_00676080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678d89` | FUN_00678d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a219` | FUN_0067a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ddaa` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6930e1` | FUN_00692ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693acb` | FUN_006939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693b46` | FUN_006939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694545` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694672` | FUN_00694640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dc0d` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dc92` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dcca` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dcf0` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dd65` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aae1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622714` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622770` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623a53` | FUN_006239f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623a71` | FUN_006239f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624e9b` | FUN_00624e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62993d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629b7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629db2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623b2d` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a5f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d389` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627be8` | FUN_00627b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627c1e` | FUN_00627b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661132` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664953` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6649f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675da7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675f82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676172` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676dc8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67701c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677384` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6775c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677a10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677c17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677794` | FUN_00677780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677892` | FUN_00677880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678f78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a2d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680780` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680802` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680bb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680bde` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b810` | FUN_0068b7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692e26` | FUN_00692df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623d6c` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623eac` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
