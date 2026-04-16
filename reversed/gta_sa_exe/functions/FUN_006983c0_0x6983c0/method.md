# Function: `FUN_006983c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6983c0` |
| **Signature** | `undefined FUN_006983c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6983c0\n0x6983d3"]
    BB1["Block 1\n0x698493\n0x698498"]
    BB2["Block 2\n0x6984d2\n0x6984e1"]
    BB3["Block 3\n0x6984f7\n0x69851a"]
    BB4["Block 4\n0x6984e3\n0x6984f4"]
    BB5["Block 5\n0x69849a\n0x69849d"]
    BB6["Block 6\n0x6984ba\n0x6984cf"]
    BB7["Block 7\n0x69849f\n0x6984a0"]
    BB8["Block 8\n0x6984a2\n0x6984b7"]
    BB9["Block 9\n0x6983d9\n0x6983d9"]
    BB10["Block 10\n0x69847b\n0x698490"]
    BB11["Block 11\n0x6983df\n0x6983e4"]
    BB12["Block 12\n0x69843a\n0x698446"]
    BB13["Block 13\n0x698448\n0x698451"]
    BB14["Block 14\n0x698467\n0x698478"]
    BB15["Block 15\n0x698453\n0x698464"]
    BB16["Block 16\n0x6983e6\n0x6983eb"]
    BB17["Block 17\n0x69840c\n0x698437"]
    BB18["Block 18\n0x6983ed\n0x6983ee"]
    BB19["Block 19\n0x69851c\n0x698520"]
    BB20["Block 20\n0x6983f4\n0x698409"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6983c0 | 0x6983d3 | 0 | 2 |
| 1 | 0x698493 | 0x698498 | 1 | 2 |
| 2 | 0x6984d2 | 0x6984e1 | 1 | 2 |
| 3 | 0x6984f7 | 0x69851a | 1 | 1 |
| 4 | 0x6984e3 | 0x6984f4 | 1 | 0 |
| 5 | 0x69849a | 0x69849d | 1 | 2 |
| 6 | 0x6984ba | 0x6984cf | 1 | 0 |
| 7 | 0x69849f | 0x6984a0 | 1 | 2 |
| 8 | 0x6984a2 | 0x6984b7 | 1 | 0 |
| 9 | 0x6983d9 | 0x6983d9 | 1 | 2 |
| 10 | 0x69847b | 0x698490 | 1 | 0 |
| 11 | 0x6983df | 0x6983e4 | 1 | 2 |
| 12 | 0x69843a | 0x698446 | 1 | 2 |
| 13 | 0x698448 | 0x698451 | 1 | 2 |
| 14 | 0x698467 | 0x698478 | 2 | 0 |
| 15 | 0x698453 | 0x698464 | 1 | 0 |
| 16 | 0x6983e6 | 0x6983eb | 1 | 2 |
| 17 | 0x69840c | 0x698437 | 1 | 0 |
| 18 | 0x6983ed | 0x6983ee | 1 | 2 |
| 19 | 0x69851c | 0x698520 | 3 | 0 |
| 20 | 0x6983f4 | 0x698409 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x697b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x697b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x697b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x697b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x697b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x697b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x697b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x697b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x697b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006983c0["FUN_006983c0"]
    None_callee[""]
    FUN_006983c0 --->|"indirect"| None_callee
    thunk_FUN_0040a427_callee["thunk_FUN_0040a427"]
    FUN_006983c0 -->|"call"| thunk_FUN_0040a427_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006983c0 -->|"call"| FUN_005effe0_callee
    thunk_FUN_0040a427_callee["thunk_FUN_0040a427"]
    FUN_006983c0 -->|"call"| thunk_FUN_0040a427_callee
    thunk_FUN_0040a427_callee["thunk_FUN_0040a427"]
    FUN_006983c0 -->|"call"| thunk_FUN_0040a427_callee
    thunk_FUN_0040a427_callee["thunk_FUN_0040a427"]
    FUN_006983c0 -->|"call"| thunk_FUN_0040a427_callee
    thunk_FUN_0040a427_callee["thunk_FUN_0040a427"]
    FUN_006983c0 -->|"call"| thunk_FUN_0040a427_callee
    thunk_FUN_0040a427_callee["thunk_FUN_0040a427"]
    FUN_006983c0 -->|"call"| thunk_FUN_0040a427_callee
    thunk_FUN_0040a427_callee["thunk_FUN_0040a427"]
    FUN_006983c0 -->|"call"| thunk_FUN_0040a427_callee
    thunk_FUN_0040a427_callee["thunk_FUN_0040a427"]
    FUN_006983c0 -->|"call"| thunk_FUN_0040a427_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006983c0 -->|"call"| FUN_005effe0_callee
    thunk_FUN_0040a427_callee["thunk_FUN_0040a427"]
    FUN_006983c0 -->|"call"| thunk_FUN_0040a427_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6983cb` | Yes | No |  |
| `thunk_FUN_0040a427` | `—` | `0x697b70` | `0x698400` | No | Yes | FUN_0040a427 |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x698421` | No | No |  |
| `thunk_FUN_0040a427` | `—` | `0x697b70` | `0x69842e` | No | Yes | FUN_0040a427 |
| `thunk_FUN_0040a427` | `—` | `0x697b70` | `0x69845b` | No | Yes | FUN_0040a427 |
| `thunk_FUN_0040a427` | `—` | `0x697b70` | `0x69846f` | No | Yes | FUN_0040a427 |
| `thunk_FUN_0040a427` | `—` | `0x697b70` | `0x698487` | No | Yes | FUN_0040a427 |
| `thunk_FUN_0040a427` | `—` | `0x697b70` | `0x6984ae` | No | Yes | FUN_0040a427 |
| `thunk_FUN_0040a427` | `—` | `0x697b70` | `0x6984c6` | No | Yes | FUN_0040a427 |
| `thunk_FUN_0040a427` | `—` | `0x697b70` | `0x6984eb` | No | Yes | FUN_0040a427 |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x698508` | No | No |  |
| `thunk_FUN_0040a427` | `—` | `0x697b70` | `0x698515` | No | Yes | FUN_0040a427 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870d98` | — | — | DATA | No | Yes |
