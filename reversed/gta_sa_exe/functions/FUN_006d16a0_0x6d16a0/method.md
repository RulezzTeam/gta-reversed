# Function: `FUN_006d16a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d16a0` |
| **Signature** | `undefined FUN_006d16a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6d16a0\n0x6d16b6"]
    BB1["Block 1\n0x6d16b8\n0x6d16b9"]
    BB2["Block 2\n0x6d16be\n0x6d16d6"]
    BB3["Block 3\n0x6d16dc\n0x6d16e8"]
    BB4["Block 4\n0x6d16ee\n0x6d1718"]
    BB5["Block 5\n0x6d171f\n0x6d173c"]
    BB6["Block 6\n0x6d17c3\n0x6d17cd"]
    BB7["Block 7\n0x6d179b\n0x6d17a4"]
    BB8["Block 8\n0x6d17a6\n0x6d17b3"]
    BB9["Block 9\n0x6d17b5\n0x6d17c1"]
    BB10["Block 10\n0x6d176f\n0x6d1789"]
    BB11["Block 11\n0x6d178b\n0x6d178d"]
    BB12["Block 12\n0x6d1793\n0x6d1799"]
    BB13["Block 13\n0x6d1741\n0x6d175f"]
    BB14["Block 14\n0x6d1761\n0x6d176d"]
    BB15["Block 15\n0x6d17d5\n0x6d17dc"]
    BB16["Block 16\n0x6d1831\n0x6d1870"]
    BB17["Block 17\n0x6d17de\n0x6d182e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d16a0 | 0x6d16b6 | 0 | 2 |
| 1 | 0x6d16b8 | 0x6d16b9 | 1 | 1 |
| 2 | 0x6d16be | 0x6d16d6 | 2 | 2 |
| 3 | 0x6d16dc | 0x6d16e8 | 1 | 2 |
| 4 | 0x6d16ee | 0x6d1718 | 1 | 7 |
| 5 | 0x6d171f | 0x6d173c | 1 | 1 |
| 6 | 0x6d17c3 | 0x6d17cd | 1 | 1 |
| 7 | 0x6d179b | 0x6d17a4 | 1 | 2 |
| 8 | 0x6d17a6 | 0x6d17b3 | 1 | 2 |
| 9 | 0x6d17b5 | 0x6d17c1 | 2 | 1 |
| 10 | 0x6d176f | 0x6d1789 | 1 | 2 |
| 11 | 0x6d178b | 0x6d178d | 1 | 1 |
| 12 | 0x6d1793 | 0x6d1799 | 2 | 1 |
| 13 | 0x6d1741 | 0x6d175f | 1 | 1 |
| 14 | 0x6d1761 | 0x6d176d | 1 | 1 |
| 15 | 0x6d17d5 | 0x6d17dc | 10 | 2 |
| 16 | 0x6d1831 | 0x6d1870 | 1 | 0 |
| 17 | 0x6d17de | 0x6d182e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fVar2` | local | 4 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56eab0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609710, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x65da70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d16a0["FUN_006d16a0"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_006d16a0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006d16a0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006d16a0 -->|"call"| FUN_00571b70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006d16a0 -->|"call"| FUN_0056e210_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006d16a0 -->|"call"| FUN_004087e0_callee
    FUN_0056eab0_callee["FUN_0056eab0"]
    FUN_006d16a0 -->|"call"| FUN_0056eab0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006d16a0 -->|"call"| FUN_005df8f0_callee
    FUN_00609710_callee["FUN_00609710"]
    FUN_006d16a0 -->|"call"| FUN_00609710_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006d16a0 -->|"call"| FUN_004087e0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_006d16a0 -->|"call"| FUN_0055c180_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006d16a0 -->|"call"| FUN_005429f0_callee
    FUN_0065da70_callee["FUN_0065da70"]
    FUN_006d16a0 -->|"call"| FUN_0065da70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6d16b9` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6d16c7` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d16de` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6d1726` | No | No |  |
| `FUN_0056eab0` | `—` | `0x56eab0` | `0x6d1768` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6d179d` | No | No |  |
| `FUN_00609710` | `—` | `0x609710` | `0x6d17ac` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6d17bc` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x6d17cd` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d1823` | No | No |  |
| `FUN_0065da70` | `—` | `0x65da70` | `0x6d1865` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64bb57` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
