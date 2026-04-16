# Function: `FUN_0064f110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f110` |
| **Signature** | `undefined FUN_0064f110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x64f110\n0x64f124"]
    BB1["Block 1\n0x64f126\n0x64f12c"]
    BB2["Block 2\n0x64f12d\n0x64f141"]
    BB3["Block 3\n0x64f143\n0x64f146"]
    BB4["Block 4\n0x64f148\n0x64f14e"]
    BB5["Block 5\n0x64f16e\n0x64f174"]
    BB6["Block 6\n0x64f166\n0x64f16d"]
    BB7["Block 7\n0x64f176\n0x64f17c"]
    BB8["Block 8\n0x64f17e\n0x64f185"]
    BB9["Block 9\n0x64f18b\n0x64f18d"]
    BB10["Block 10\n0x64f150\n0x64f157"]
    BB11["Block 11\n0x64f159\n0x64f164"]
    BB12["Block 12\n0x64f166\n0x64f16d"]
    BB13["Block 13\n0x64f186\n0x64f18d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f110 | 0x64f124 | 0 | 2 |
| 1 | 0x64f126 | 0x64f12c | 1 | 0 |
| 2 | 0x64f12d | 0x64f141 | 1 | 2 |
| 3 | 0x64f143 | 0x64f146 | 1 | 2 |
| 4 | 0x64f148 | 0x64f14e | 1 | 2 |
| 5 | 0x64f16e | 0x64f174 | 1 | 2 |
| 6 | 0x64f166 | 0x64f16d | 1 | 0 |
| 7 | 0x64f176 | 0x64f17c | 1 | 2 |
| 8 | 0x64f17e | 0x64f185 | 1 | 0 |
| 9 | 0x64f18b | 0x64f18d | 1 | 0 |
| 10 | 0x64f150 | 0x64f157 | 1 | 2 |
| 11 | 0x64f159 | 0x64f164 | 1 | 2 |
| 12 | 0x64f166 | 0x64f16d | 2 | 0 |
| 13 | 0x64f186 | 0x64f18d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f110["FUN_0064f110"]
    FUN_005f7ad0_caller["FUN_005f7ad0"]
    FUN_005f7ad0_caller --> FUN_0064f110
    FUN_0063c670_caller["FUN_0063c670"]
    FUN_0063c670_caller --> FUN_0064f110
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_0064f110
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_0064f110
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_0064f110
    FUN_0064f540_caller["FUN_0064f540"]
    FUN_0064f540_caller --> FUN_0064f110
    FUN_0063bab0_caller["FUN_0063bab0"]
    FUN_0063bab0_caller --> FUN_0064f110
    FUN_0063d246_caller["FUN_0063d246"]
    FUN_0063d246_caller --> FUN_0064f110
    FUN_00643d00_caller["FUN_00643d00"]
    FUN_00643d00_caller --> FUN_0064f110
    FUN_00642ae0_caller["FUN_00642ae0"]
    FUN_00642ae0_caller --> FUN_0064f110
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_0064f110
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> FUN_0064f110
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f7ad0` | `—` | `0x5f7ad0` |
| `FUN_0063c670` | `—` | `0x63c670` |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0064f540` | `—` | `0x64f540` |
| `FUN_0063bab0` | `—` | `0x63bab0` |
| `FUN_0063d246` | `—` | `0x63d246` |
| `FUN_00643d00` | `—` | `0x643d00` |
| `FUN_00642ae0` | `—` | `0x642ae0` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |
| `FUN_00626260` | `—` | `0x626260` |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b774` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ba34` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b6e7` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630650` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bac3` | FUN_0063bab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d3bd` | FUN_0063d246 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642bfd` | FUN_00642ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643dc7` | FUN_00643d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6265aa` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62668c` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626834` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62698c` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c6b4` | FUN_0063c670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7b86` | FUN_005f7ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a8d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f58d` | FUN_0064f540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f59c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f5da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
