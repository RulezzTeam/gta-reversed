# Function: `FUN_004cd050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cd050` |
| **Signature** | `undefined FUN_004cd050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4cd050\n0x4cd05b"]
    BB1["Block 1\n0x4cd05d\n0x4cd060"]
    BB2["Block 2\n0x4cd062\n0x4cd062"]
    BB3["Block 3\n0x4cd068\n0x4cd088"]
    BB4["Block 4\n0x4cd08d\n0x4cd0a9"]
    BB5["Block 5\n0x4cd0ab\n0x4cd0b6"]
    BB6["Block 6\n0x4cd0b8\n0x4cd0c1"]
    BB7["Block 7\n0x4cd0c4\n0x4cd0de"]
    BB8["Block 8\n0x4cd1a6\n0x4cd1a9"]
    BB9["Block 9\n0x4cd1ab\n0x4cd1ae"]
    BB10["Block 10\n0x4cd1d1\n0x4cd1e4"]
    BB11["Block 11\n0x4cd1b0\n0x4cd1c3"]
    BB12["Block 12\n0x4cd1c5\n0x4cd1cc"]
    BB13["Block 13\n0x4cd0e4\n0x4cd0f7"]
    BB14["Block 14\n0x4cd0fd\n0x4cd101"]
    BB15["Block 15\n0x4cd104\n0x4cd104"]
    BB16["Block 16\n0x4cd108\n0x4cd134"]
    BB17["Block 17\n0x4cd1ea\n0x4cd1f9"]
    BB18["Block 18\n0x4cd13a\n0x4cd140"]
    BB19["Block 19\n0x4cd142\n0x4cd148"]
    BB20["Block 20\n0x4cd14b\n0x4cd166"]
    BB21["Block 21\n0x4cd16c\n0x4cd172"]
    BB22["Block 22\n0x4cd214\n0x4cd223"]
    BB23["Block 23\n0x4cd225\n0x4cd246"]
    BB24["Block 24\n0x4cd249\n0x4cd24f"]
    BB25["Block 25\n0x4cd178\n0x4cd18a"]
    BB26["Block 26\n0x4cd1fa\n0x4cd213"]
    BB27["Block 27\n0x4cd18c\n0x4cd1a5"]
    BB28["Block 28\n0x4cd08a\n0x4cd08c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cd050 | 0x4cd05b | 0 | 2 |
| 1 | 0x4cd05d | 0x4cd060 | 1 | 2 |
| 2 | 0x4cd062 | 0x4cd062 | 2 | 1 |
| 3 | 0x4cd068 | 0x4cd088 | 2 | 2 |
| 4 | 0x4cd08d | 0x4cd0a9 | 1 | 2 |
| 5 | 0x4cd0ab | 0x4cd0b6 | 1 | 2 |
| 6 | 0x4cd0b8 | 0x4cd0c1 | 1 | 1 |
| 7 | 0x4cd0c4 | 0x4cd0de | 3 | 2 |
| 8 | 0x4cd1a6 | 0x4cd1a9 | 1 | 2 |
| 9 | 0x4cd1ab | 0x4cd1ae | 1 | 2 |
| 10 | 0x4cd1d1 | 0x4cd1e4 | 2 | 2 |
| 11 | 0x4cd1b0 | 0x4cd1c3 | 1 | 2 |
| 12 | 0x4cd1c5 | 0x4cd1cc | 1 | 1 |
| 13 | 0x4cd0e4 | 0x4cd0f7 | 1 | 2 |
| 14 | 0x4cd0fd | 0x4cd101 | 1 | 1 |
| 15 | 0x4cd104 | 0x4cd104 | 2 | 1 |
| 16 | 0x4cd108 | 0x4cd134 | 2 | 2 |
| 17 | 0x4cd1ea | 0x4cd1f9 | 4 | 0 |
| 18 | 0x4cd13a | 0x4cd140 | 1 | 2 |
| 19 | 0x4cd142 | 0x4cd148 | 1 | 1 |
| 20 | 0x4cd14b | 0x4cd166 | 2 | 2 |
| 21 | 0x4cd16c | 0x4cd172 | 1 | 2 |
| 22 | 0x4cd214 | 0x4cd223 | 2 | 2 |
| 23 | 0x4cd225 | 0x4cd246 | 1 | 1 |
| 24 | 0x4cd249 | 0x4cd24f | 2 | 0 |
| 25 | 0x4cd178 | 0x4cd18a | 1 | 2 |
| 26 | 0x4cd1fa | 0x4cd213 | 1 | 0 |
| 27 | 0x4cd18c | 0x4cd1a5 | 1 | 0 |
| 28 | 0x4cd08a | 0x4cd08c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 6 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb230, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbf80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbe20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cb530, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbe80, 8) |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cd050["FUN_004cd050"]
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_004cd050 -->|"call"| FUN_007fb230_callee
    thunk_FUN_004cbf8a_callee["thunk_FUN_004cbf8a"]
    FUN_004cd050 -->|"call"| thunk_FUN_004cbf8a_callee
    FUN_004cbe20_callee["FUN_004cbe20"]
    FUN_004cd050 -->|"call"| FUN_004cbe20_callee
    None_callee[""]
    FUN_004cd050 --->|"indirect"| None_callee
    FUN_004cb530_callee["FUN_004cb530"]
    FUN_004cd050 -->|"call"| FUN_004cb530_callee
    FUN_004cbe80_callee["FUN_004cbe80"]
    FUN_004cd050 -->|"call"| FUN_004cbe80_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cd050 -->|"call"| FUN_004cbde0_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_004cd050 -->|"call"| FUN_007fb020_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x4cd07c` | No | No |  |
| `thunk_FUN_004cbf8a` | `—` | `0x4cbf80` | `0x4cd0ac` | No | Yes | FUN_004cbf8a |
| `FUN_004cbe20` | `—` | `0x4cbe20` | `0x4cd0ed` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cd12f` | Yes | No |  |
| `FUN_004cb530` | `—` | `0x4cb530` | `0x4cd143` | No | No |  |
| `FUN_004cbe80` | `—` | `0x4cbe80` | `0x4cd1b9` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cd1da` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x4cd1eb` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 66 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cdb66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
