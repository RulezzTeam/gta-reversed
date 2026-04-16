# Function: `FUN_0074eca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74eca0` |
| **Signature** | `undefined FUN_0074eca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x74eca0\n0x74ecaa"]
    BB1["Block 1\n0x74ecb0\n0x74ecb3"]
    BB2["Block 2\n0x74ecd5\n0x74ecda"]
    BB3["Block 3\n0x74ecdc\n0x74ece2"]
    BB4["Block 4\n0x74ece5\n0x74ecee"]
    BB5["Block 5\n0x74ecee\n0x74ecee"]
    BB6["Block 6\n0x74ecf0\n0x74ecff"]
    BB7["Block 7\n0x74ed01\n0x74ed09"]
    BB8["Block 8\n0x74ed09\n0x74ed09"]
    BB9["Block 9\n0x74ed0b\n0x74ed1a"]
    BB10["Block 10\n0x74ed1c\n0x74ed31"]
    BB11["Block 11\n0x74ed33\n0x74ed44"]
    BB12["Block 12\n0x74ed43\n0x74ed44"]
    BB13["Block 13\n0x74ecb5\n0x74ecba"]
    BB14["Block 14\n0x74ecbc\n0x74ecc2"]
    BB15["Block 15\n0x74ecc5\n0x74ecca"]
    BB16["Block 16\n0x74eccc\n0x74ecd1"]
    BB17["Block 17\n0x74ecd3\n0x74ecd4"]
    BB18["Block 18\n0x74ed43\n0x74ed44"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB1
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74eca0 | 0x74ecaa | 0 | 2 |
| 1 | 0x74ecb0 | 0x74ecb3 | 2 | 2 |
| 2 | 0x74ecd5 | 0x74ecda | 1 | 2 |
| 3 | 0x74ecdc | 0x74ece2 | 1 | 1 |
| 4 | 0x74ece5 | 0x74ecee | 2 | 1 |
| 5 | 0x74ecee | 0x74ecee | 2 | 2 |
| 6 | 0x74ecf0 | 0x74ecff | 1 | 1 |
| 7 | 0x74ed01 | 0x74ed09 | 1 | 1 |
| 8 | 0x74ed09 | 0x74ed09 | 2 | 2 |
| 9 | 0x74ed0b | 0x74ed1a | 1 | 1 |
| 10 | 0x74ed1c | 0x74ed31 | 1 | 2 |
| 11 | 0x74ed33 | 0x74ed44 | 1 | 0 |
| 12 | 0x74ed43 | 0x74ed44 | 1 | 0 |
| 13 | 0x74ecb5 | 0x74ecba | 1 | 2 |
| 14 | 0x74ecbc | 0x74ecc2 | 1 | 1 |
| 15 | 0x74ecc5 | 0x74ecca | 2 | 2 |
| 16 | 0x74eccc | 0x74ecd1 | 1 | 2 |
| 17 | 0x74ecd3 | 0x74ecd4 | 1 | 0 |
| 18 | 0x74ed43 | 0x74ed44 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 3 |
| `piVar1` | local | 2 |
| `piVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74eca0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x807de0, 8) |
| call_arg | callee: (ram, 0x74fff0, 8) |
| call_arg | callee: (ram, 0x74ffa0, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x758bc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074eca0["FUN_0074eca0"]
    FUN_0074f610_caller["FUN_0074f610"]
    FUN_0074f610_caller --> FUN_0074eca0
    FUN_0074f760_caller["FUN_0074f760"]
    FUN_0074f760_caller --> FUN_0074eca0
    FUN_0074eca0_caller["FUN_0074eca0"]
    FUN_0074eca0_caller --> FUN_0074eca0
    FUN_0074eca0_callee["FUN_0074eca0"]
    FUN_0074eca0 -->|"call"| FUN_0074eca0_callee
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_0074eca0 -->|"call"| FUN_00807de0_callee
    FUN_0074fff0_callee["FUN_0074fff0"]
    FUN_0074eca0 -->|"call"| FUN_0074fff0_callee
    FUN_0074ffa0_callee["FUN_0074ffa0"]
    FUN_0074eca0 -->|"call"| FUN_0074ffa0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074eca0 -->|"call"| FUN_00808740_callee
    FUN_00758bc0_callee["FUN_00758bc0"]
    FUN_0074eca0 -->|"call"| FUN_00758bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074f610` | `—` | `0x74f610` |
| `FUN_0074f760` | `—` | `0x74f760` |
| `FUN_0074eca0` | `—` | `0x74eca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074eca0` | `—` | `0x74eca0` | `0x74ecbd` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74ecdd` | No | No |  |
| `FUN_0074fff0` | `—` | `0x74fff0` | `0x74ecf5` | No | No |  |
| `FUN_0074ffa0` | `—` | `0x74ffa0` | `0x74ed10` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74ed22` | No | No |  |
| `FUN_00758bc0` | `—` | `0x758bc0` | `0x74ed34` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74fa89` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ecbd` | FUN_0074eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f6ca` | FUN_0074f610 | — | UNCONDITIONAL_CALL | Yes | Yes |
