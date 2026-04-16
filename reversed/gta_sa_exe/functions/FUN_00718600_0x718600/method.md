# Function: `FUN_00718600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718600` |
| **Signature** | `undefined FUN_00718600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x718600\n0x718608"]
    BB1["Block 1\n0x718610\n0x718619"]
    BB2["Block 2\n0x71861b\n0x71861d"]
    BB3["Block 3\n0x71861e\n0x718625"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718600 | 0x718608 | 0 | 2 |
| 1 | 0x718610 | 0x718619 | 2 | 2 |
| 2 | 0x71861b | 0x71861d | 1 | 0 |
| 3 | 0x71861e | 0x718625 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00718600["FUN_00718600"]
    FUN_0069de90_caller["FUN_0069de90"]
    FUN_0069de90_caller --> FUN_00718600
    FUN_005893b0_caller["FUN_005893b0"]
    FUN_005893b0_caller --> FUN_00718600
    FUN_00588d40_caller["FUN_00588d40"]
    FUN_00588d40_caller --> FUN_00718600
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_00718600
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_00718600
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_00718600
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_00718600
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_00718600
    FUN_005d1b80_caller["FUN_005d1b80"]
    FUN_005d1b80_caller --> FUN_00718600
    FUN_00455000_caller["FUN_00455000"]
    FUN_00455000_caller --> FUN_00718600
    FUN_00619140_caller["FUN_00619140"]
    FUN_00619140_caller --> FUN_00718600
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_00718600
    FUN_00728640_caller["FUN_00728640"]
    FUN_00728640_caller --> FUN_00718600
    FUN_0058b180_caller["FUN_0058b180"]
    FUN_0058b180_caller --> FUN_00718600
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00718600
    FUN_00721660_caller["FUN_00721660"]
    FUN_00721660_caller --> FUN_00718600
    FUN_00590240_caller["FUN_00590240"]
    FUN_00590240_caller --> FUN_00718600
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069de90` | `—` | `0x69de90` |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_00588d40` | `—` | `0x588d40` |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_00744ae0` | `—` | `0x744ae0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_005d1b80` | `—` | `0x5d1b80` |
| `FUN_00455000` | `—` | `0x455000` |
| `FUN_00619140` | `—` | `0x619140` |
| `FUN_00574010` | `—` | `0x574010` |
| `FUN_00728640` | `—` | `0x728640` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_00721660` | `—` | `0x721660` |
| `FUN_00590240` | `—` | `0x590240` |
| `FUN_0052d260` | `—` | `0x52d260` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_005594cf` | `—` | `0x5594cf` |

## Reference Graph

**Incoming:** 90 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x588e20` | FUN_00588d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69dee7` | FUN_0069de90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69dff5` | FUN_0069de90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5742d7` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7289b1` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1bd6` | FUN_005d1b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59024e` | FUN_00590240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590273` | FUN_00590240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d271` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d293` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d2b5` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d2d7` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d2fc` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d31e` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d340` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d365` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d387` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d3a9` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d3c5` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d3ea` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d40c` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d42e` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d453` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d475` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d497` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d4b9` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d4de` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d500` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d522` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d547` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d569` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d58b` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d5ad` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d5d2` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d5f4` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d616` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d63b` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d65d` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d67f` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d6a1` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d6c6` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d6e8` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d70a` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d72f` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d751` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d773` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d795` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d7ba` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d7dc` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d7fe` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d823` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d845` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d867` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d889` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d8ae` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d8d0` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d8f2` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d917` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d939` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d95b` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d97d` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d9a2` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d9c4` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d9e6` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52da0b` | FUN_0052d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559501` | FUN_005594cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61936f` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a902` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589498` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b65b` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b595` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d0e5` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d156` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455050` | FUN_00455000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579c09` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579cff` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57504e` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b3a4` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b55f` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bd76` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dcf5` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ebc1` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f528` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721707` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b9a` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744c07` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744c88` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744cf5` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a071` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a10b` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
