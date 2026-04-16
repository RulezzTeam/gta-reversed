# Function: `FUN_00678370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678370` |
| **Signature** | `undefined FUN_00678370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x678370\n0x67838b"]
    BB1["Block 1\n0x67838d\n0x67839b"]
    BB2["Block 2\n0x67839d\n0x6783a4"]
    BB3["Block 3\n0x6783a6\n0x6783bd"]
    BB4["Block 4\n0x6783bf\n0x6783bf"]
    BB5["Block 5\n0x6783c2\n0x6783c4"]
    BB6["Block 6\n0x6783c6\n0x6783c6"]
    BB7["Block 7\n0x6783c9\n0x6783d9"]
    BB8["Block 8\n0x6783dc\n0x6783e0"]
    BB9["Block 9\n0x6783e6\n0x6783ec"]
    BB10["Block 10\n0x6784aa\n0x6784b0"]
    BB11["Block 11\n0x6783f2\n0x6783fc"]
    BB12["Block 12\n0x6783fe\n0x67840f"]
    BB13["Block 13\n0x678411\n0x67841b"]
    BB14["Block 14\n0x67841d\n0x678427"]
    BB15["Block 15\n0x678429\n0x678433"]
    BB16["Block 16\n0x6784aa\n0x6784b0"]
    BB17["Block 17\n0x678435\n0x678447"]
    BB18["Block 18\n0x678449\n0x678453"]
    BB19["Block 19\n0x67845d\n0x67845d"]
    BB20["Block 20\n0x678455\n0x67845b"]
    BB21["Block 21\n0x678461\n0x678465"]
    BB22["Block 22\n0x678467\n0x678467"]
    BB23["Block 23\n0x67846a\n0x67846f"]
    BB24["Block 24\n0x678471\n0x678492"]
    BB25["Block 25\n0x678495\n0x6784a7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678370 | 0x67838b | 0 | 2 |
| 1 | 0x67838d | 0x67839b | 1 | 1 |
| 2 | 0x67839d | 0x6783a4 | 2 | 2 |
| 3 | 0x6783a6 | 0x6783bd | 1 | 2 |
| 4 | 0x6783bf | 0x6783bf | 1 | 1 |
| 5 | 0x6783c2 | 0x6783c4 | 2 | 2 |
| 6 | 0x6783c6 | 0x6783c6 | 1 | 1 |
| 7 | 0x6783c9 | 0x6783d9 | 2 | 0 |
| 8 | 0x6783dc | 0x6783e0 | 1 | 2 |
| 9 | 0x6783e6 | 0x6783ec | 1 | 2 |
| 10 | 0x6784aa | 0x6784b0 | 2 | 0 |
| 11 | 0x6783f2 | 0x6783fc | 1 | 2 |
| 12 | 0x6783fe | 0x67840f | 1 | 2 |
| 13 | 0x678411 | 0x67841b | 2 | 2 |
| 14 | 0x67841d | 0x678427 | 1 | 2 |
| 15 | 0x678429 | 0x678433 | 1 | 2 |
| 16 | 0x6784aa | 0x6784b0 | 1 | 0 |
| 17 | 0x678435 | 0x678447 | 4 | 2 |
| 18 | 0x678449 | 0x678453 | 1 | 2 |
| 19 | 0x67845d | 0x67845d | 1 | 1 |
| 20 | 0x678455 | 0x67845b | 2 | 1 |
| 21 | 0x678461 | 0x678465 | 2 | 2 |
| 22 | 0x678467 | 0x678467 | 1 | 1 |
| 23 | 0x67846a | 0x67846f | 2 | 2 |
| 24 | 0x678471 | 0x678492 | 1 | 0 |
| 25 | 0x678495 | 0x6784a7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00678370["FUN_00678370"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00678370 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00678370 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00678370 -->|"call"| FUN_004d68b0_callee
    None_callee[""]
    FUN_00678370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00678370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00678370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00678370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00678370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00678370 --->|"indirect"| None_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00678370 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x67837f` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x678393` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6783ae` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6783f6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x678415` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x678421` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67842d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x678441` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67844d` | Yes | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x67847d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870448` | — | — | DATA | No | Yes |
