# Function: `FUN_0113ff80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113ff80` |
| **Signature** | `undefined FUN_0113ff80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x113ff80\n0x113ff8a"]
    BB1["Block 1\n0x113ff8c\n0x113ff90"]
    BB2["Block 2\n0x113ff92\n0x113ff96"]
    BB3["Block 3\n0x113ff98\n0x113ff9c"]
    BB4["Block 4\n0x113ff9e\n0x113ffa0"]
    BB5["Block 5\n0x113ffa5\n0x113ffba"]
    BB6["Block 6\n0x113ffc3\n0x113ffca"]
    BB7["Block 7\n0x113ffd5\n0x113ffdb"]
    BB8["Block 8\n0x113ffe1\n0x1140000"]
    BB9["Block 9\n0x1140002\n0x11402d5"]
    BB10["Block 10\n0x1140009\n0x11400d1"]
    BB11["Block 11\n0x11400d3\n0x11400d9"]
    BB12["Block 12\n0x11400e1\n0x1140139"]
    BB13["Block 13\n0x114013b\n0x11402d5"]
    BB14["Block 14\n0x1140142\n0x1140149"]
    BB15["Block 15\n0x1140154\n0x1140163"]
    BB16["Block 16\n0x1140169\n0x1140174"]
    BB17["Block 17\n0x11401fb\n0x114024b"]
    BB18["Block 18\n0x114017a\n0x11401f9"]
    BB19["Block 19\n0x114014b\n0x11402bc"]
    BB20["Block 20\n0x113ffcc\n0x11402ca"]
    BB21["Block 21\n0x113ffbc\n0x113ffbe"]
    BB22["Block 22\n0x11402d2\n0x11402d5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB22
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB15
    BB20 -->|"fallthrough"| BB7
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113ff80 | 0x113ff8a | 0 | 2 |
| 1 | 0x113ff8c | 0x113ff90 | 1 | 2 |
| 2 | 0x113ff92 | 0x113ff96 | 1 | 2 |
| 3 | 0x113ff98 | 0x113ff9c | 1 | 2 |
| 4 | 0x113ff9e | 0x113ffa0 | 4 | 1 |
| 5 | 0x113ffa5 | 0x113ffba | 1 | 2 |
| 6 | 0x113ffc3 | 0x113ffca | 1 | 1 |
| 7 | 0x113ffd5 | 0x113ffdb | 2 | 2 |
| 8 | 0x113ffe1 | 0x1140000 | 1 | 2 |
| 9 | 0x1140002 | 0x11402d5 | 1 | 0 |
| 10 | 0x1140009 | 0x11400d1 | 1 | 2 |
| 11 | 0x11400d3 | 0x11400d9 | 1 | 1 |
| 12 | 0x11400e1 | 0x1140139 | 2 | 2 |
| 13 | 0x114013b | 0x11402d5 | 1 | 0 |
| 14 | 0x1140142 | 0x1140149 | 1 | 1 |
| 15 | 0x1140154 | 0x1140163 | 2 | 2 |
| 16 | 0x1140169 | 0x1140174 | 1 | 2 |
| 17 | 0x11401fb | 0x114024b | 1 | 1 |
| 18 | 0x114017a | 0x11401f9 | 1 | 1 |
| 19 | 0x114014b | 0x11402bc | 2 | 1 |
| 20 | 0x113ffcc | 0x11402ca | 1 | 1 |
| 21 | 0x113ffbc | 0x113ffbe | 1 | 1 |
| 22 | 0x11402d2 | 0x11402d5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar4` | local | 2 |
| `iVar5` | local | 4 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puStack_1c` | local | 3 |
| `pvVar1` | local | 4 |
| `pvVar2` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | typedef size_t uint |
| parameter | param_5 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_6 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d489, 8) |
| call_arg | callee: (ram, 0x115d489, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0xcc3330, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1140550, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1140550, 8) |
| call_arg | callee: (ram, 0x1140550, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1140490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115d489, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1140550, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113ff80["FUN_0113ff80"]
    FUN_0113f930_caller["FUN_0113f930"]
    FUN_0113f930_caller --> FUN_0113ff80
    _calloc_callee["_calloc"]
    FUN_0113ff80 -->|"call"| _calloc_callee
    _calloc_callee["_calloc"]
    FUN_0113ff80 -->|"call"| _calloc_callee
    FUN_00cc3330_callee["FUN_00cc3330"]
    FUN_0113ff80 -->|"call"| FUN_00cc3330_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113ff80 -->|"call"| FUN_01140550_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113ff80 -->|"call"| FUN_01140550_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113ff80 -->|"call"| FUN_01140550_callee
    FUN_01140490_callee["FUN_01140490"]
    FUN_0113ff80 -->|"call"| FUN_01140490_callee
    _calloc_callee["_calloc"]
    FUN_0113ff80 -->|"call"| _calloc_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113ff80 -->|"call"| FUN_01140550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f930` | `—` | `0x113f930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_calloc` | `—` | `0x115d489` | `0x113ffab` | No | No |  |
| `_calloc` | `—` | `0x115d489` | `0x113ffe5` | No | No |  |
| `FUN_00cc3330` | `—` | `0xcc3330` | `0x114000f` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x114003d` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x1140074` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x11400af` | No | No |  |
| `FUN_01140490` | `—` | `0x1140490` | `0x11400f5` | No | No |  |
| `_calloc` | `—` | `0x115d489` | `0x1140118` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x1140192` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113fadc` | FUN_0113f930 | — | UNCONDITIONAL_CALL | Yes | Yes |
