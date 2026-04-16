# Function: `FUN_005c3700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c3700` |
| **Signature** | `undefined FUN_005c3700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x5c3700\n0x5c372f"]
    BB1["Block 1\n0x5c377e\n0x5c3782"]
    BB2["Block 2\n0x5c3769\n0x5c376c"]
    BB3["Block 3\n0x5c376e\n0x5c377c"]
    BB4["Block 4\n0x5c3753\n0x5c3757"]
    BB5["Block 5\n0x5c3759\n0x5c3767"]
    BB6["Block 6\n0x5c374c\n0x5c374f"]
    BB7["Block 7\n0x5c3784\n0x5c3790"]
    BB8["Block 8\n0x5c3736\n0x5c373a"]
    BB9["Block 9\n0x5c373c\n0x5c374a"]
    BB10["Block 10\n0x5c3795\n0x5c37a3"]
    BB11["Block 11\n0x5c38ea\n0x5c38ed"]
    BB12["Block 12\n0x5c38ef\n0x5c38f5"]
    BB13["Block 13\n0x5c38f7\n0x5c3905"]
    BB14["Block 14\n0x5c38a2\n0x5c38a5"]
    BB15["Block 15\n0x5c38a7\n0x5c38b5"]
    BB16["Block 16\n0x5c38b8\n0x5c38bd"]
    BB17["Block 17\n0x5c38bf\n0x5c38cf"]
    BB18["Block 18\n0x5c38d0\n0x5c38d3"]
    BB19["Block 19\n0x5c3872\n0x5c3875"]
    BB20["Block 20\n0x5c3877\n0x5c3885"]
    BB21["Block 21\n0x5c3888\n0x5c388b"]
    BB22["Block 22\n0x5c388d\n0x5c38a1"]
    BB23["Block 23\n0x5c3824\n0x5c3828"]
    BB24["Block 24\n0x5c382a\n0x5c3838"]
    BB25["Block 25\n0x5c383b\n0x5c3841"]
    BB26["Block 26\n0x5c3843\n0x5c3853"]
    BB27["Block 27\n0x5c3854\n0x5c3857"]
    BB28["Block 28\n0x5c385d\n0x5c3871"]
    BB29["Block 29\n0x5c3908\n0x5c3912"]
    BB30["Block 30\n0x5c3804\n0x5c3808"]
    BB31["Block 31\n0x5c380e\n0x5c381f"]
    BB32["Block 32\n0x5c38d5\n0x5c38e9"]
    BB33["Block 33\n0x5c37aa\n0x5c37ae"]
    BB34["Block 34\n0x5c37b0\n0x5c37be"]
    BB35["Block 35\n0x5c37c1\n0x5c37c7"]
    BB36["Block 36\n0x5c37c9\n0x5c37cc"]
    BB37["Block 37\n0x5c37ce\n0x5c37de"]
    BB38["Block 38\n0x5c37df\n0x5c37e2"]
    BB39["Block 39\n0x5c37ef\n0x5c3803"]
    BB40["Block 40\n0x5c37e4\n0x5c37ee"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"switch case"| BB33
    BB10 -->|"switch case"| BB30
    BB10 -->|"switch case"| BB23
    BB10 -->|"switch case"| BB19
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB29
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB29
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c3700 | 0x5c372f | 0 | 5 |
| 1 | 0x5c377e | 0x5c3782 | 1 | 2 |
| 2 | 0x5c3769 | 0x5c376c | 1 | 2 |
| 3 | 0x5c376e | 0x5c377c | 1 | 1 |
| 4 | 0x5c3753 | 0x5c3757 | 1 | 2 |
| 5 | 0x5c3759 | 0x5c3767 | 1 | 1 |
| 6 | 0x5c374c | 0x5c374f | 1 | 2 |
| 7 | 0x5c3784 | 0x5c3790 | 2 | 1 |
| 8 | 0x5c3736 | 0x5c373a | 1 | 2 |
| 9 | 0x5c373c | 0x5c374a | 1 | 1 |
| 10 | 0x5c3795 | 0x5c37a3 | 9 | 6 |
| 11 | 0x5c38ea | 0x5c38ed | 1 | 2 |
| 12 | 0x5c38ef | 0x5c38f5 | 1 | 2 |
| 13 | 0x5c38f7 | 0x5c3905 | 2 | 1 |
| 14 | 0x5c38a2 | 0x5c38a5 | 1 | 2 |
| 15 | 0x5c38a7 | 0x5c38b5 | 1 | 1 |
| 16 | 0x5c38b8 | 0x5c38bd | 2 | 2 |
| 17 | 0x5c38bf | 0x5c38cf | 1 | 0 |
| 18 | 0x5c38d0 | 0x5c38d3 | 1 | 2 |
| 19 | 0x5c3872 | 0x5c3875 | 1 | 2 |
| 20 | 0x5c3877 | 0x5c3885 | 1 | 1 |
| 21 | 0x5c3888 | 0x5c388b | 2 | 2 |
| 22 | 0x5c388d | 0x5c38a1 | 1 | 0 |
| 23 | 0x5c3824 | 0x5c3828 | 1 | 2 |
| 24 | 0x5c382a | 0x5c3838 | 1 | 1 |
| 25 | 0x5c383b | 0x5c3841 | 2 | 2 |
| 26 | 0x5c3843 | 0x5c3853 | 1 | 0 |
| 27 | 0x5c3854 | 0x5c3857 | 1 | 2 |
| 28 | 0x5c385d | 0x5c3871 | 1 | 0 |
| 29 | 0x5c3908 | 0x5c3912 | 5 | 0 |
| 30 | 0x5c3804 | 0x5c3808 | 1 | 2 |
| 31 | 0x5c380e | 0x5c381f | 1 | 1 |
| 32 | 0x5c38d5 | 0x5c38e9 | 3 | 0 |
| 33 | 0x5c37aa | 0x5c37ae | 1 | 2 |
| 34 | 0x5c37b0 | 0x5c37be | 1 | 1 |
| 35 | 0x5c37c1 | 0x5c37c7 | 2 | 2 |
| 36 | 0x5c37c9 | 0x5c37cc | 1 | 2 |
| 37 | 0x5c37ce | 0x5c37de | 1 | 0 |
| 38 | 0x5c37df | 0x5c37e2 | 1 | 2 |
| 39 | 0x5c37ef | 0x5c3803 | 1 | 0 |
| 40 | 0x5c37e4 | 0x5c37ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c3700["FUN_005c3700"]
    FUN_005c5260_caller["FUN_005c5260"]
    FUN_005c5260_caller --> FUN_005c3700
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c3700 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c5260` | `—` | `0x5c5260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c370f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c3748` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c3765` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c377a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c3790` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c37bc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c37fb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c381a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c3836` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c3869` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c3883` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c3899` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c38b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c38e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c3903` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c527b` | FUN_005c5260 | — | UNCONDITIONAL_CALL | Yes | Yes |
