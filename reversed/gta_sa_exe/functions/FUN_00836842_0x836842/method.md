# Function: `FUN_00836842`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836842` |
| **Signature** | `undefined FUN_00836842(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x836842\n0x836856"]
    BB1["Block 1\n0x836858\n0x836867"]
    BB2["Block 2\n0x836871\n0x83687a"]
    BB3["Block 3\n0x83687c\n0x83687c"]
    BB4["Block 4\n0x836869\n0x83686f"]
    BB5["Block 5\n0x836886\n0x83688e"]
    BB6["Block 6\n0x836894\n0x836896"]
    BB7["Block 7\n0x836967\n0x836981"]
    BB8["Block 8\n0x83689c\n0x83689f"]
    BB9["Block 9\n0x8368a1\n0x8368aa"]
    BB10["Block 10\n0x8368ac\n0x8368b1"]
    BB11["Block 11\n0x8368b4\n0x8368c9"]
    BB12["Block 12\n0x8368d2\n0x83690a"]
    BB13["Block 13\n0x83690c\n0x83691a"]
    BB14["Block 14\n0x8368cb\n0x836981"]
    BB15["Block 15\n0x83691c\n0x83691c"]
    BB16["Block 16\n0x836923\n0x836933"]
    BB17["Block 17\n0x836935\n0x83693a"]
    BB18["Block 18\n0x836940\n0x836943"]
    BB19["Block 19\n0x83693c\n0x83693e"]
    BB20["Block 20\n0x836946\n0x836953"]
    BB21["Block 21\n0x836956\n0x836959"]
    BB22["Block 22\n0x836979\n0x836981"]
    BB23["Block 23\n0x83695b\n0x83695c"]
    BB24["Block 24\n0x8368cb\n0x836981"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB24
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x836842 | 0x836856 | 0 | 2 |
| 1 | 0x836858 | 0x836867 | 1 | 2 |
| 2 | 0x836871 | 0x83687a | 1 | 2 |
| 3 | 0x83687c | 0x83687c | 1 | 1 |
| 4 | 0x836869 | 0x83686f | 1 | 1 |
| 5 | 0x836886 | 0x83688e | 4 | 2 |
| 6 | 0x836894 | 0x836896 | 1 | 2 |
| 7 | 0x836967 | 0x836981 | 2 | 0 |
| 8 | 0x83689c | 0x83689f | 1 | 2 |
| 9 | 0x8368a1 | 0x8368aa | 1 | 2 |
| 10 | 0x8368ac | 0x8368b1 | 1 | 1 |
| 11 | 0x8368b4 | 0x8368c9 | 2 | 2 |
| 12 | 0x8368d2 | 0x83690a | 1 | 2 |
| 13 | 0x83690c | 0x83691a | 1 | 2 |
| 14 | 0x8368cb | 0x836981 | 1 | 0 |
| 15 | 0x83691c | 0x83691c | 1 | 1 |
| 16 | 0x836923 | 0x836933 | 2 | 2 |
| 17 | 0x836935 | 0x83693a | 1 | 2 |
| 18 | 0x836940 | 0x836943 | 1 | 1 |
| 19 | 0x83693c | 0x83693e | 1 | 1 |
| 20 | 0x836946 | 0x836953 | 2 | 1 |
| 21 | 0x836956 | 0x836959 | 2 | 2 |
| 22 | 0x836979 | 0x836981 | 1 | 0 |
| 23 | 0x83695b | 0x83695c | 1 | 0 |
| 24 | 0x8368cb | 0x836981 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar4` | local | 1 |
| `bVar2` | local | 3 |
| `iStack_20` | local | 3 |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `uStackY_4c` | local | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | typedef LCTYPE DWORD |
| parameter | param_3 | typedef LPSTR CHAR * |
| parameter | param_4 | int |
| parameter | param_5 | typedef UINT uint |
| parameter | param_1 | typedef LCID DWORD |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858240, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x858240, 8) |
| global_write | addr: (unique, 0x1000032e, 4) |
| global_write | addr: (unique, 0x10000332, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x1000033a, 4) |
| global_write | addr: (unique, 0x1000033e, 4) |
| global_write | addr: (unique, 0x10000342, 4) |
| global_write | addr: (unique, 0x10000346, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x858240, 8) |
| global_write | addr: (unique, 0x1000036a, 4) |
| global_write | addr: (unique, 0x1000036e, 4) |
| global_write | addr: (unique, 0x1000037a, 4) |
| global_write | addr: (unique, 0x1000037e, 4) |
| global_write | addr: (unique, 0x10000372, 4) |
| global_write | addr: (unique, 0x10000376, 4) |
| global_write | addr: (unique, 0x10000382, 4) |
| global_write | addr: (unique, 0x10000386, 4) |
| global_write | addr: (unique, 0x1000038a, 4) |
| global_write | addr: (unique, 0x1000038e, 4) |
| global_write | addr: (unique, 0x10000392, 4) |
| call_arg | callee: (ram, 0x858150, 8) |
| global_write | addr: (unique, 0x100003b6, 4) |
| global_write | addr: (unique, 0x100003ba, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x858054, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00836842["FUN_00836842"]
    FUN_00835996_caller["FUN_00835996"]
    FUN_00835996_caller --> FUN_00836842
    None_callee[""]
    FUN_00836842 -->|"call"| None_callee
    None_callee[""]
    FUN_00836842 -->|"call"| None_callee
    None_callee[""]
    FUN_00836842 -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_00836842 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_00836842 -->|"call"| None_callee
    None_callee[""]
    FUN_00836842 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_00836842 -->|"call"| _free_callee
    None_callee[""]
    FUN_00836842 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00835996` | `—` | `0x835996` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858240` | `—` | `0x858240` | `0x83685f` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x836871` | No | No |  |
| `0x858240` | `—` | `0x858240` | `0x8368bc` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x836910` | No | No |  |
| `0x858240` | `—` | `0x858240` | `0x83692b` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x83694d` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x83695c` | No | No |  |
| `0x858054` | `—` | `0x858054` | `0x836973` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8359d5` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8359f7` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835a22` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
