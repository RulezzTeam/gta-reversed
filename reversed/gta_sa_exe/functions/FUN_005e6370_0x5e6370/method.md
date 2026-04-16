# Function: `FUN_005e6370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e6370` |
| **Signature** | `undefined FUN_005e6370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5e6370\n0x5e637b"]
    BB1["Block 1\n0x5e637d\n0x5e637d"]
    BB2["Block 2\n0x5e6384\n0x5e638b"]
    BB3["Block 3\n0x5e6488\n0x5e6489"]
    BB4["Block 4\n0x5e6391\n0x5e6399"]
    BB5["Block 5\n0x5e639b\n0x5e639e"]
    BB6["Block 6\n0x5e63a4\n0x5e63b3"]
    BB7["Block 7\n0x5e63b9\n0x5e63c6"]
    BB8["Block 8\n0x5e63c8\n0x5e63cb"]
    BB9["Block 9\n0x5e63cd\n0x5e63d0"]
    BB10["Block 10\n0x5e63d2\n0x5e63d5"]
    BB11["Block 11\n0x5e63d7\n0x5e63df"]
    BB12["Block 12\n0x5e63e1\n0x5e63e6"]
    BB13["Block 13\n0x5e63e8\n0x5e63eb"]
    BB14["Block 14\n0x5e63ed\n0x5e63f4"]
    BB15["Block 15\n0x5e63f6\n0x5e63fe"]
    BB16["Block 16\n0x5e6400\n0x5e6403"]
    BB17["Block 17\n0x5e6405\n0x5e640c"]
    BB18["Block 18\n0x5e640e\n0x5e6416"]
    BB19["Block 19\n0x5e6418\n0x5e6418"]
    BB20["Block 20\n0x5e641d\n0x5e6424"]
    BB21["Block 21\n0x5e6426\n0x5e6437"]
    BB22["Block 22\n0x5e643d\n0x5e645e"]
    BB23["Block 23\n0x5e6461\n0x5e6489"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB23
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e6370 | 0x5e637b | 0 | 2 |
| 1 | 0x5e637d | 0x5e637d | 1 | 1 |
| 2 | 0x5e6384 | 0x5e638b | 2 | 2 |
| 3 | 0x5e6488 | 0x5e6489 | 1 | 0 |
| 4 | 0x5e6391 | 0x5e6399 | 1 | 2 |
| 5 | 0x5e639b | 0x5e639e | 1 | 2 |
| 6 | 0x5e63a4 | 0x5e63b3 | 2 | 2 |
| 7 | 0x5e63b9 | 0x5e63c6 | 1 | 2 |
| 8 | 0x5e63c8 | 0x5e63cb | 1 | 2 |
| 9 | 0x5e63cd | 0x5e63d0 | 1 | 2 |
| 10 | 0x5e63d2 | 0x5e63d5 | 1 | 2 |
| 11 | 0x5e63d7 | 0x5e63df | 3 | 2 |
| 12 | 0x5e63e1 | 0x5e63e6 | 1 | 1 |
| 13 | 0x5e63e8 | 0x5e63eb | 2 | 2 |
| 14 | 0x5e63ed | 0x5e63f4 | 2 | 2 |
| 15 | 0x5e63f6 | 0x5e63fe | 1 | 2 |
| 16 | 0x5e6400 | 0x5e6403 | 2 | 2 |
| 17 | 0x5e6405 | 0x5e640c | 1 | 2 |
| 18 | 0x5e640e | 0x5e6416 | 1 | 2 |
| 19 | 0x5e6418 | 0x5e6418 | 2 | 1 |
| 20 | 0x5e641d | 0x5e6424 | 2 | 2 |
| 21 | 0x5e6426 | 0x5e6437 | 1 | 1 |
| 22 | 0x5e643d | 0x5e645e | 2 | 0 |
| 23 | 0x5e6461 | 0x5e6489 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x609ff0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e3990, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e6370["FUN_005e6370"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_005e6370
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_005e6370
    FUN_00609ff0_callee["FUN_00609ff0"]
    FUN_005e6370 -->|"call"| FUN_00609ff0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6370 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e6370 -->|"call"| FUN_005e61f0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6370 -->|"call"| FUN_00743c60_callee
    FUN_005e3990_callee["FUN_005e3990"]
    FUN_005e6370 -->|"call"| FUN_005e3990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609ff0` | `—` | `0x609ff0` | `0x5e63a6` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e644a` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e6458` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e6475` | No | No |  |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x5e6483` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b876` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bca3` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49721c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64db4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68025a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
