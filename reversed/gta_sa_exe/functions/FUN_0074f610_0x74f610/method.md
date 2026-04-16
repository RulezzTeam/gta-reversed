# Function: `FUN_0074f610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f610` |
| **Signature** | `undefined FUN_0074f610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x74f610\n0x74f632"]
    BB1["Block 1\n0x74f632\n0x74f632"]
    BB2["Block 2\n0x74f634\n0x74f63c"]
    BB3["Block 3\n0x74f646\n0x74f66d"]
    BB4["Block 4\n0x74f63e\n0x74f642"]
    BB5["Block 5\n0x74f670\n0x74f678"]
    BB6["Block 6\n0x74f67a\n0x74f67d"]
    BB7["Block 7\n0x74f69d\n0x74f6a6"]
    BB8["Block 8\n0x74f67f\n0x74f684"]
    BB9["Block 9\n0x74f686\n0x74f68f"]
    BB10["Block 10\n0x74f696\n0x74f69b"]
    BB11["Block 11\n0x74f6aa\n0x74f6ac"]
    BB12["Block 12\n0x74f6ae\n0x74f6c3"]
    BB13["Block 13\n0x74f6fb\n0x74f6fd"]
    BB14["Block 14\n0x74f6ff\n0x74f705"]
    BB15["Block 15\n0x74f708\n0x74f72f"]
    BB16["Block 16\n0x74f6c5\n0x74f6c7"]
    BB17["Block 17\n0x74f6c9\n0x74f6cf"]
    BB18["Block 18\n0x74f6d2\n0x74f6fa"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f610 | 0x74f632 | 0 | 1 |
| 1 | 0x74f632 | 0x74f632 | 2 | 2 |
| 2 | 0x74f634 | 0x74f63c | 1 | 2 |
| 3 | 0x74f646 | 0x74f66d | 1 | 1 |
| 4 | 0x74f63e | 0x74f642 | 1 | 1 |
| 5 | 0x74f670 | 0x74f678 | 2 | 2 |
| 6 | 0x74f67a | 0x74f67d | 2 | 2 |
| 7 | 0x74f69d | 0x74f6a6 | 1 | 1 |
| 8 | 0x74f67f | 0x74f684 | 1 | 2 |
| 9 | 0x74f686 | 0x74f68f | 1 | 1 |
| 10 | 0x74f696 | 0x74f69b | 2 | 1 |
| 11 | 0x74f6aa | 0x74f6ac | 2 | 2 |
| 12 | 0x74f6ae | 0x74f6c3 | 2 | 2 |
| 13 | 0x74f6fb | 0x74f6fd | 1 | 2 |
| 14 | 0x74f6ff | 0x74f705 | 1 | 1 |
| 15 | 0x74f708 | 0x74f72f | 2 | 0 |
| 16 | 0x74f6c5 | 0x74f6c7 | 1 | 2 |
| 17 | 0x74f6c9 | 0x74f6cf | 1 | 1 |
| 18 | 0x74f6d2 | 0x74f6fa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `piVar1` | local | 4 |
| `piVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x758bc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x74e150, 8) |
| call_arg | callee: (ram, 0x74eca0, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74ed50, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074f610["FUN_0074f610"]
    FUN_0053bb80_caller["FUN_0053bb80"]
    FUN_0053bb80_caller --> FUN_0074f610
    None_callee[""]
    FUN_0074f610 --->|"indirect"| None_callee
    FUN_00758bc0_callee["FUN_00758bc0"]
    FUN_0074f610 -->|"call"| FUN_00758bc0_callee
    FUN_0074e150_callee["FUN_0074e150"]
    FUN_0074f610 -->|"call"| FUN_0074e150_callee
    FUN_0074eca0_callee["FUN_0074eca0"]
    FUN_0074f610 -->|"call"| FUN_0074eca0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074f610 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_0074f610 --->|"indirect"| None_callee
    FUN_0074ed50_callee["FUN_0074ed50"]
    FUN_0074f610 -->|"call"| FUN_0074ed50_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074f610 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_0074f610 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bb80` | `—` | `0x53bb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f667` | Yes | No |  |
| `FUN_00758bc0` | `—` | `0x758bc0` | `0x74f687` | No | No |  |
| `FUN_0074e150` | `—` | `0x74e150` | `0x74f6b2` | No | No |  |
| `FUN_0074eca0` | `—` | `0x74eca0` | `0x74f6ca` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74f6d8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f6e4` | Yes | No |  |
| `FUN_0074ed50` | `—` | `0x74ed50` | `0x74f700` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74f70e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f719` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bbfa` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_0074f610 | — | READ | Yes | Yes |
