# Function: `FUN_005dec00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dec00` |
| **Signature** | `undefined FUN_005dec00(void)` |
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
    BB0["Block 0\n0x5dec00\n0x5dec0a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dec00 | 0x5dec0a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dec00["FUN_005dec00"]
    FUN_00688810_caller["FUN_00688810"]
    FUN_00688810_caller --> FUN_005dec00
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_005dec00
    FUN_00663500_caller["FUN_00663500"]
    FUN_00663500_caller --> FUN_005dec00
    FUN_00601390_caller["FUN_00601390"]
    FUN_00601390_caller --> FUN_005dec00
    FUN_0067dbe0_caller["FUN_0067dbe0"]
    FUN_0067dbe0_caller --> FUN_005dec00
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_005dec00
    FUN_0061e8e0_caller["FUN_0061e8e0"]
    FUN_0061e8e0_caller --> FUN_005dec00
    FUN_0065ef00_caller["FUN_0065ef00"]
    FUN_0065ef00_caller --> FUN_005dec00
    FUN_00630f70_caller["FUN_00630f70"]
    FUN_00630f70_caller --> FUN_005dec00
    FUN_00628fa0_caller["FUN_00628fa0"]
    FUN_00628fa0_caller --> FUN_005dec00
    FUN_0061e3f0_caller["FUN_0061e3f0"]
    FUN_0061e3f0_caller --> FUN_005dec00
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_005dec00
    FUN_0067b5c0_caller["FUN_0067b5c0"]
    FUN_0067b5c0_caller --> FUN_005dec00
    FUN_00649700_caller["FUN_00649700"]
    FUN_00649700_caller --> FUN_005dec00
    FUN_00668060_caller["FUN_00668060"]
    FUN_00668060_caller --> FUN_005dec00
    FUN_00623b10_caller["FUN_00623b10"]
    FUN_00623b10_caller --> FUN_005dec00
    FUN_0065ef80_caller["FUN_0065ef80"]
    FUN_0065ef80_caller --> FUN_005dec00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00688810` | `—` | `0x688810` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_00663500` | `—` | `0x663500` |
| `FUN_00601390` | `—` | `0x601390` |
| `FUN_0067dbe0` | `—` | `0x67dbe0` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_0061e8e0` | `—` | `0x61e8e0` |
| `FUN_0065ef00` | `—` | `0x65ef00` |
| `FUN_00630f70` | `—` | `0x630f70` |
| `FUN_00628fa0` | `—` | `0x628fa0` |
| `FUN_0061e3f0` | `—` | `0x61e3f0` |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_0067b5c0` | `—` | `0x67b5c0` |
| `FUN_00649700` | `—` | `0x649700` |
| `FUN_00668060` | `—` | `0x668060` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_0065ef80` | `—` | `0x65ef80` |
| `FUN_00624726` | `—` | `0x624726` |
| `FUN_0062f397` | `—` | `0x62f397` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

## Reference Graph

**Incoming:** 46 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cd91` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f3b4` | FUN_0062f397 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f48b` | FUN_0062f397 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b820` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bbcd` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6013d2` | FUN_00601390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62903e` | FUN_00628fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b5db` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630f7c` | FUN_00630f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649709` | FUN_00649700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dd3f` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e9b3` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ea87` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f77a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4966da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fa21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6252f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629b84` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624797` | FUN_00624726 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e51e` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e669` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b3ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fbc7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663512` | FUN_00663500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663524` | FUN_00663500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6635a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6635bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f30f` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6648f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6656da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668091` | FUN_00668060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d88b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d990` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d9ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6734ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676d53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677301` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677943` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b64d` | FUN_0067b5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688872` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b3e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfbd1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623c06` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623fc4` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ef0c` | FUN_0065ef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ef1e` | FUN_0065ef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
