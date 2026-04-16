# Function: `FUN_007eaf60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eaf60` |
| **Signature** | `undefined FUN_007eaf60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7eaf60\n0x7eaf86"]
    BB1["Block 1\n0x7eaf93\n0x7eafcd"]
    BB2["Block 2\n0x7eb0a6\n0x7eb0a9"]
    BB3["Block 3\n0x7eb0c5\n0x7eb0c8"]
    BB4["Block 4\n0x7eb0ab\n0x7eb0c4"]
    BB5["Block 5\n0x7eafd3\n0x7eafda"]
    BB6["Block 6\n0x7eb0ca\n0x7eb0d1"]
    BB7["Block 7\n0x7eb0d6\n0x7eb0e8"]
    BB8["Block 8\n0x7eafe0\n0x7eb019"]
    BB9["Block 9\n0x7eb03f\n0x7eb042"]
    BB10["Block 10\n0x7eb05e\n0x7eb061"]
    BB11["Block 11\n0x7eb082\n0x7eb085"]
    BB12["Block 12\n0x7eb063\n0x7eb081"]
    BB13["Block 13\n0x7eb044\n0x7eb05d"]
    BB14["Block 14\n0x7eb01b\n0x7eb022"]
    BB15["Block 15\n0x7eb024\n0x7eb02a"]
    BB16["Block 16\n0x7eb087\n0x7eb08e"]
    BB17["Block 17\n0x7eb093\n0x7eb0a5"]
    BB18["Block 18\n0x7eb02c\n0x7eb03e"]
    BB19["Block 19\n0x7eaf88\n0x7eaf92"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eaf60 | 0x7eaf86 | 0 | 2 |
| 1 | 0x7eaf93 | 0x7eafcd | 1 | 2 |
| 2 | 0x7eb0a6 | 0x7eb0a9 | 1 | 2 |
| 3 | 0x7eb0c5 | 0x7eb0c8 | 1 | 2 |
| 4 | 0x7eb0ab | 0x7eb0c4 | 1 | 0 |
| 5 | 0x7eafd3 | 0x7eafda | 1 | 2 |
| 6 | 0x7eb0ca | 0x7eb0d1 | 2 | 1 |
| 7 | 0x7eb0d6 | 0x7eb0e8 | 2 | 0 |
| 8 | 0x7eafe0 | 0x7eb019 | 1 | 2 |
| 9 | 0x7eb03f | 0x7eb042 | 1 | 2 |
| 10 | 0x7eb05e | 0x7eb061 | 1 | 2 |
| 11 | 0x7eb082 | 0x7eb085 | 1 | 2 |
| 12 | 0x7eb063 | 0x7eb081 | 1 | 0 |
| 13 | 0x7eb044 | 0x7eb05d | 1 | 0 |
| 14 | 0x7eb01b | 0x7eb022 | 1 | 2 |
| 15 | 0x7eb024 | 0x7eb02a | 1 | 2 |
| 16 | 0x7eb087 | 0x7eb08e | 2 | 1 |
| 17 | 0x7eb093 | 0x7eb0a5 | 2 | 0 |
| 18 | 0x7eb02c | 0x7eb03e | 2 | 0 |
| 19 | 0x7eaf88 | 0x7eaf92 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int * |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | uint |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | int * |
| parameter | param_9 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7eaab0, 8) |
| call_arg | callee: (ram, 0x7eaab0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007eaf60["FUN_007eaf60"]
    FUN_007e9570_caller["FUN_007e9570"]
    FUN_007e9570_caller --> FUN_007eaf60
    None_callee[""]
    FUN_007eaf60 --->|"indirect"| None_callee
    FUN_007eaab0_callee["FUN_007eaab0"]
    FUN_007eaf60 -->|"call"| FUN_007eaab0_callee
    FUN_007eaab0_callee["FUN_007eaab0"]
    FUN_007eaf60 -->|"call"| FUN_007eaab0_callee
    None_callee[""]
    FUN_007eaf60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007eaf60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007eaf60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007eaf60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007eaf60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007eaf60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e9570` | `—` | `0x7e9570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eaf7c` | Yes | No |  |
| `FUN_007eaab0` | `—` | `0x7eaab0` | `0x7eafc1` | No | No |  |
| `FUN_007eaab0` | `—` | `0x7eaab0` | `0x7eb00d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eb031` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eb050` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eb074` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eb098` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eb0b7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eb0db` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e9bdf` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
