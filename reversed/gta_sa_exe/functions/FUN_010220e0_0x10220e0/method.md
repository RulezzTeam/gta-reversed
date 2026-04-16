# Function: `FUN_010220e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10220e0` |
| **Signature** | `undefined FUN_010220e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x10220e0\n0x10220f8"]
    BB1["Block 1\n0x1022102\n0x102212d"]
    BB2["Block 2\n0x102272e\n0x1022775"]
    BB3["Block 3\n0x10226e5\n0x102272c"]
    BB4["Block 4\n0x1022699\n0x10226e0"]
    BB5["Block 5\n0x1022664\n0x1022694"]
    BB6["Block 6\n0x102262f\n0x102265f"]
    BB7["Block 7\n0x10225fa\n0x102262a"]
    BB8["Block 8\n0x10225c5\n0x10225f5"]
    BB9["Block 9\n0x1022590\n0x10225c0"]
    BB10["Block 10\n0x1022544\n0x102258b"]
    BB11["Block 11\n0x10224f8\n0x102253f"]
    BB12["Block 12\n0x10224c3\n0x10224f3"]
    BB13["Block 13\n0x102248e\n0x10224be"]
    BB14["Block 14\n0x1022459\n0x1022489"]
    BB15["Block 15\n0x102228d\n0x10222b1"]
    BB16["Block 16\n0x1022264\n0x1022288"]
    BB17["Block 17\n0x102215d\n0x1022192"]
    BB18["Block 18\n0x1022424\n0x1022454"]
    BB19["Block 19\n0x102236b\n0x102238f"]
    BB20["Block 20\n0x10222df\n0x1022314"]
    BB21["Block 21\n0x10222b6\n0x10222da"]
    BB22["Block 22\n0x1022342\n0x1022366"]
    BB23["Block 23\n0x1022319\n0x102233d"]
    BB24["Block 24\n0x10223ef\n0x102241f"]
    BB25["Block 25\n0x10223bd\n0x10223ea"]
    BB26["Block 26\n0x1022212\n0x1022236"]
    BB27["Block 27\n0x1022394\n0x10223b8"]
    BB28["Block 28\n0x102223b\n0x102225f"]
    BB29["Block 29\n0x1022777\n0x1022786"]
    BB30["Block 30\n0x10221e9\n0x102220d"]
    BB31["Block 31\n0x10221c0\n0x10221e4"]
    BB32["Block 32\n0x1022134\n0x1022158"]
    BB33["Block 33\n0x1022197\n0x10221bb"]
    BB34["Block 34\n0x102277e\n0x102277e"]
    BB35["Block 35\n0x1022783\n0x1022786"]
    BB0 -->|"branch false"| BB35
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB33
    BB1 -->|"switch case"| BB32
    BB1 -->|"switch case"| BB31
    BB1 -->|"switch case"| BB30
    BB1 -->|"switch case"| BB29
    BB1 -->|"switch case"| BB28
    BB1 -->|"switch case"| BB27
    BB1 -->|"switch case"| BB26
    BB1 -->|"switch case"| BB25
    BB1 -->|"switch case"| BB24
    BB1 -->|"switch case"| BB23
    BB1 -->|"switch case"| BB22
    BB1 -->|"switch case"| BB21
    BB1 -->|"switch case"| BB20
    BB1 -->|"switch case"| BB19
    BB1 -->|"switch case"| BB18
    BB1 -->|"switch case"| BB17
    BB1 -->|"switch case"| BB16
    BB1 -->|"switch case"| BB15
    BB1 -->|"switch case"| BB14
    BB1 -->|"switch case"| BB13
    BB1 -->|"switch case"| BB12
    BB1 -->|"switch case"| BB11
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB2 -->|"fallthrough"| BB34
    BB3 -->|"fallthrough"| BB34
    BB4 -->|"fallthrough"| BB34
    BB5 -->|"fallthrough"| BB34
    BB6 -->|"fallthrough"| BB34
    BB7 -->|"fallthrough"| BB34
    BB8 -->|"fallthrough"| BB34
    BB9 -->|"fallthrough"| BB34
    BB10 -->|"fallthrough"| BB34
    BB11 -->|"fallthrough"| BB34
    BB12 -->|"fallthrough"| BB34
    BB13 -->|"fallthrough"| BB34
    BB14 -->|"fallthrough"| BB34
    BB15 -->|"fallthrough"| BB34
    BB16 -->|"fallthrough"| BB34
    BB17 -->|"fallthrough"| BB34
    BB18 -->|"fallthrough"| BB34
    BB19 -->|"fallthrough"| BB34
    BB20 -->|"fallthrough"| BB34
    BB21 -->|"fallthrough"| BB34
    BB22 -->|"fallthrough"| BB34
    BB23 -->|"fallthrough"| BB34
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"fallthrough"| BB34
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"fallthrough"| BB34
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10220e0 | 0x10220f8 | 0 | 2 |
| 1 | 0x1022102 | 0x102212d | 1 | 32 |
| 2 | 0x102272e | 0x1022775 | 1 | 1 |
| 3 | 0x10226e5 | 0x102272c | 1 | 1 |
| 4 | 0x1022699 | 0x10226e0 | 1 | 1 |
| 5 | 0x1022664 | 0x1022694 | 1 | 1 |
| 6 | 0x102262f | 0x102265f | 1 | 1 |
| 7 | 0x10225fa | 0x102262a | 1 | 1 |
| 8 | 0x10225c5 | 0x10225f5 | 1 | 1 |
| 9 | 0x1022590 | 0x10225c0 | 1 | 1 |
| 10 | 0x1022544 | 0x102258b | 1 | 1 |
| 11 | 0x10224f8 | 0x102253f | 1 | 1 |
| 12 | 0x10224c3 | 0x10224f3 | 1 | 1 |
| 13 | 0x102248e | 0x10224be | 1 | 1 |
| 14 | 0x1022459 | 0x1022489 | 1 | 1 |
| 15 | 0x102228d | 0x10222b1 | 1 | 1 |
| 16 | 0x1022264 | 0x1022288 | 1 | 1 |
| 17 | 0x102215d | 0x1022192 | 1 | 1 |
| 18 | 0x1022424 | 0x1022454 | 1 | 1 |
| 19 | 0x102236b | 0x102238f | 1 | 1 |
| 20 | 0x10222df | 0x1022314 | 1 | 1 |
| 21 | 0x10222b6 | 0x10222da | 1 | 1 |
| 22 | 0x1022342 | 0x1022366 | 1 | 1 |
| 23 | 0x1022319 | 0x102233d | 1 | 1 |
| 24 | 0x10223ef | 0x102241f | 1 | 1 |
| 25 | 0x10223bd | 0x10223ea | 1 | 1 |
| 26 | 0x1022212 | 0x1022236 | 1 | 1 |
| 27 | 0x1022394 | 0x10223b8 | 1 | 1 |
| 28 | 0x102223b | 0x102225f | 1 | 1 |
| 29 | 0x1022777 | 0x1022786 | 1 | 0 |
| 30 | 0x10221e9 | 0x102220d | 1 | 1 |
| 31 | 0x10221c0 | 0x10221e4 | 1 | 1 |
| 32 | 0x1022134 | 0x1022158 | 1 | 1 |
| 33 | 0x1022197 | 0x10221bb | 1 | 1 |
| 34 | 0x102277e | 0x102277e | 31 | 1 |
| 35 | 0x1022783 | 0x1022786 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `uVar2` | local | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1022810, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x10235a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x10235e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x10236d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1023690, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1023710, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1023750, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1023790, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x10237c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1023fc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1024010, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_010220e0["FUN_010220e0"]
    FUN_01021a70_caller["FUN_01021a70"]
    FUN_01021a70_caller --> FUN_010220e0
    FUN_01022810_callee["FUN_01022810"]
    FUN_010220e0 -->|"call"| FUN_01022810_callee
    FUN_010235a0_callee["FUN_010235a0"]
    FUN_010220e0 -->|"call"| FUN_010235a0_callee
    FUN_010235e0_callee["FUN_010235e0"]
    FUN_010220e0 -->|"call"| FUN_010235e0_callee
    FUN_010236d0_callee["FUN_010236d0"]
    FUN_010220e0 -->|"call"| FUN_010236d0_callee
    FUN_01023690_callee["FUN_01023690"]
    FUN_010220e0 -->|"call"| FUN_01023690_callee
    FUN_01023710_callee["FUN_01023710"]
    FUN_010220e0 -->|"call"| FUN_01023710_callee
    FUN_01023750_callee["FUN_01023750"]
    FUN_010220e0 -->|"call"| FUN_01023750_callee
    FUN_01023790_callee["FUN_01023790"]
    FUN_010220e0 -->|"call"| FUN_01023790_callee
    FUN_010237c0_callee["FUN_010237c0"]
    FUN_010220e0 -->|"call"| FUN_010237c0_callee
    FUN_01023fc0_callee["FUN_01023fc0"]
    FUN_010220e0 -->|"call"| FUN_01023fc0_callee
    FUN_01024010_callee["FUN_01024010"]
    FUN_010220e0 -->|"call"| FUN_01024010_callee
    FUN_01024050_callee["FUN_01024050"]
    FUN_010220e0 -->|"call"| FUN_01024050_callee
    FUN_010240f0_callee["FUN_010240f0"]
    FUN_010220e0 -->|"call"| FUN_010240f0_callee
    FUN_01024130_callee["FUN_01024130"]
    FUN_010220e0 -->|"call"| FUN_01024130_callee
    FUN_01024230_callee["FUN_01024230"]
    FUN_010220e0 -->|"call"| FUN_01024230_callee
    FUN_01024170_callee["FUN_01024170"]
    FUN_010220e0 -->|"call"| FUN_01024170_callee
    FUN_010241a0_callee["FUN_010241a0"]
    FUN_010220e0 -->|"call"| FUN_010241a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021a70` | `—` | `0x1021a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01022810` | `—` | `0x1022810` | `0x10220e9` | No | No |  |
| `FUN_010235a0` | `—` | `0x10235a0` | `0x1022149` | No | No |  |
| `FUN_010235e0` | `—` | `0x10235e0` | `0x1022180` | No | No |  |
| `FUN_010236d0` | `—` | `0x10236d0` | `0x10221ac` | No | No |  |
| `FUN_01023690` | `—` | `0x1023690` | `0x10221d5` | No | No |  |
| `FUN_01023710` | `—` | `0x1023710` | `0x10221fe` | No | No |  |
| `FUN_01023750` | `—` | `0x1023750` | `0x1022227` | No | No |  |
| `FUN_01023790` | `—` | `0x1023790` | `0x1022250` | No | No |  |
| `FUN_010237c0` | `—` | `0x10237c0` | `0x1022279` | No | No |  |
| `FUN_01023fc0` | `—` | `0x1023fc0` | `0x10222a2` | No | No |  |
| `FUN_01024010` | `—` | `0x1024010` | `0x10222cb` | No | No |  |
| `FUN_01024050` | `—` | `0x1024050` | `0x1022302` | No | No |  |
| `FUN_010240f0` | `—` | `0x10240f0` | `0x102232e` | No | No |  |
| `FUN_01024130` | `—` | `0x1024130` | `0x1022357` | No | No |  |
| `FUN_01024230` | `—` | `0x1024230` | `0x1022380` | No | No |  |
| `FUN_01024170` | `—` | `0x1024170` | `0x10223a9` | No | No |  |
| `FUN_010241a0` | `—` | `0x10241a0` | `0x10223d8` | No | No |  |
| `FUN_010241d0` | `—` | `0x10241d0` | `0x102240d` | No | No |  |
| `FUN_01024200` | `—` | `0x1024200` | `0x1022442` | No | No |  |
| `FUN_01023030` | `—` | `0x1023030` | `0x1022477` | No | No |  |
| `FUN_01023130` | `—` | `0x1023130` | `0x10224ac` | No | No |  |
| `FUN_01023160` | `—` | `0x1023160` | `0x10224e1` | No | No |  |
| `FUN_01023190` | `—` | `0x1023190` | `0x102252a` | No | No |  |
| `FUN_01023230` | `—` | `0x1023230` | `0x1022576` | No | No |  |
| `FUN_010232d0` | `—` | `0x10232d0` | `0x10225ae` | No | No |  |
| `FUN_01023300` | `—` | `0x1023300` | `0x10225e3` | No | No |  |
| `FUN_01023330` | `—` | `0x1023330` | `0x1022618` | No | No |  |
| `FUN_01023360` | `—` | `0x1023360` | `0x102264d` | No | No |  |
| `FUN_01023390` | `—` | `0x1023390` | `0x1022682` | No | No |  |
| `FUN_010233c0` | `—` | `0x10233c0` | `0x10226cb` | No | No |  |
| `FUN_01023460` | `—` | `0x1023460` | `0x1022717` | No | No |  |
| `FUN_01023500` | `—` | `0x1023500` | `0x1022760` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1021f0d` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021eee` | FUN_01021a70 | — | DATA | No | Yes |
