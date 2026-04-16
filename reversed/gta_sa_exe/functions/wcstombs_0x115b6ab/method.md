# Function: `_wcstombs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b6ab` |
| **Signature** | `size_t _wcstombs(char * _Dest, wchar_t * _Source, size_t _MaxCount)` |
| **Return Type** | `typedef size_t uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _wcstombs

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | char * | stack[4] |
| 1 | _Source | wchar_t * | stack[8] |
| 2 | _MaxCount | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x115b6ab\n0x115b6c8"]
    BB1["Block 1\n0x115b821\n0x115b827"]
    BB2["Block 2\n0x115b7bb\n0x115b832"]
    BB3["Block 3\n0x115b834\n0x115b84f"]
    BB4["Block 4\n0x115b855\n0x115b858"]
    BB5["Block 5\n0x115b6ce\n0x115b6d3"]
    BB6["Block 6\n0x115b6d5\n0x115b7c7"]
    BB7["Block 7\n0x115b6dc\n0x115b6e2"]
    BB8["Block 8\n0x115b6e4\n0x115b6e6"]
    BB9["Block 9\n0x115b6ef\n0x115b6f4"]
    BB10["Block 10\n0x115b6fa\n0x115b707"]
    BB11["Block 11\n0x115b70d\n0x115b710"]
    BB12["Block 12\n0x115b7bb\n0x115b7c7"]
    BB13["Block 13\n0x115b7bb\n0x115b7c7"]
    BB14["Block 14\n0x115b7bb\n0x115b7c7"]
    BB15["Block 15\n0x115b717\n0x115b71e"]
    BB16["Block 16\n0x115b773\n0x115b792"]
    BB17["Block 17\n0x115b79e\n0x115b7a1"]
    BB18["Block 18\n0x115b7a3\n0x115b7ac"]
    BB19["Block 19\n0x115b818\n0x115b81b"]
    BB20["Block 20\n0x115b7c8\n0x115b7ea"]
    BB21["Block 21\n0x115b7ec\n0x115b7ef"]
    BB22["Block 22\n0x115b7f1\n0x115b7f7"]
    BB23["Block 23\n0x115b7bb\n0x115b7c7"]
    BB24["Block 24\n0x115b7f9\n0x115b7fd"]
    BB25["Block 25\n0x115b7ff\n0x115b80b"]
    BB26["Block 26\n0x115b7bb\n0x115b7c7"]
    BB27["Block 27\n0x115b80d\n0x115b812"]
    BB28["Block 28\n0x115b814\n0x115b814"]
    BB29["Block 29\n0x115b7bb\n0x115b7c7"]
    BB30["Block 30\n0x115b794\n0x115b797"]
    BB31["Block 31\n0x115b799\n0x115b7c7"]
    BB32["Block 32\n0x115b720\n0x115b722"]
    BB33["Block 33\n0x115b729\n0x115b72c"]
    BB34["Block 34\n0x115b72e\n0x115b731"]
    BB35["Block 35\n0x115b733\n0x115b735"]
    BB36["Block 36\n0x115b737\n0x115b73a"]
    BB37["Block 37\n0x115b73c\n0x115b745"]
    BB38["Block 38\n0x115b747\n0x115b761"]
    BB39["Block 39\n0x115b763\n0x115b766"]
    BB40["Block 40\n0x115b768\n0x115b76c"]
    BB41["Block 41\n0x115b7bb\n0x115b7c7"]
    BB42["Block 42\n0x115b7bb\n0x115b85f"]
    BB43["Block 43\n0x115b7ae\n0x115b7c7"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB42
    BB3 -->|"branch false"| BB43
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB43
    BB4 -->|"branch true"| BB42
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB42
    BB9 -->|"branch false"| BB43
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB42
    BB11 -->|"branch false"| BB9
    BB11 -->|"branch true"| BB42
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB32
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB43
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB43
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB42
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB43
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB43
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB42
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB42
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"fallthrough"| BB19
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB33
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b6ab | 0x115b6c8 | 0 | 2 |
| 1 | 0x115b821 | 0x115b827 | 1 | 2 |
| 2 | 0x115b7bb | 0x115b832 | 1 | 0 |
| 3 | 0x115b834 | 0x115b84f | 1 | 2 |
| 4 | 0x115b855 | 0x115b858 | 1 | 2 |
| 5 | 0x115b6ce | 0x115b6d3 | 1 | 2 |
| 6 | 0x115b6d5 | 0x115b7c7 | 1 | 0 |
| 7 | 0x115b6dc | 0x115b6e2 | 1 | 2 |
| 8 | 0x115b6e4 | 0x115b6e6 | 1 | 2 |
| 9 | 0x115b6ef | 0x115b6f4 | 2 | 2 |
| 10 | 0x115b6fa | 0x115b707 | 1 | 2 |
| 11 | 0x115b70d | 0x115b710 | 1 | 2 |
| 12 | 0x115b7bb | 0x115b7c7 | 1 | 0 |
| 13 | 0x115b7bb | 0x115b7c7 | 1 | 0 |
| 14 | 0x115b7bb | 0x115b7c7 | 1 | 0 |
| 15 | 0x115b717 | 0x115b71e | 1 | 2 |
| 16 | 0x115b773 | 0x115b792 | 1 | 2 |
| 17 | 0x115b79e | 0x115b7a1 | 1 | 2 |
| 18 | 0x115b7a3 | 0x115b7ac | 1 | 2 |
| 19 | 0x115b818 | 0x115b81b | 2 | 2 |
| 20 | 0x115b7c8 | 0x115b7ea | 1 | 2 |
| 21 | 0x115b7ec | 0x115b7ef | 1 | 2 |
| 22 | 0x115b7f1 | 0x115b7f7 | 1 | 2 |
| 23 | 0x115b7bb | 0x115b7c7 | 1 | 0 |
| 24 | 0x115b7f9 | 0x115b7fd | 1 | 2 |
| 25 | 0x115b7ff | 0x115b80b | 2 | 2 |
| 26 | 0x115b7bb | 0x115b7c7 | 1 | 0 |
| 27 | 0x115b80d | 0x115b812 | 1 | 2 |
| 28 | 0x115b814 | 0x115b814 | 2 | 1 |
| 29 | 0x115b7bb | 0x115b7c7 | 1 | 0 |
| 30 | 0x115b794 | 0x115b797 | 1 | 2 |
| 31 | 0x115b799 | 0x115b7c7 | 1 | 0 |
| 32 | 0x115b720 | 0x115b722 | 1 | 2 |
| 33 | 0x115b729 | 0x115b72c | 2 | 2 |
| 34 | 0x115b72e | 0x115b731 | 1 | 2 |
| 35 | 0x115b733 | 0x115b735 | 2 | 2 |
| 36 | 0x115b737 | 0x115b73a | 1 | 2 |
| 37 | 0x115b73c | 0x115b745 | 1 | 1 |
| 38 | 0x115b747 | 0x115b761 | 4 | 2 |
| 39 | 0x115b763 | 0x115b766 | 1 | 2 |
| 40 | 0x115b768 | 0x115b76c | 1 | 2 |
| 41 | 0x115b7bb | 0x115b7c7 | 1 | 0 |
| 42 | 0x115b7bb | 0x115b85f | 2 | 0 |
| 43 | 0x115b7ae | 0x115b7c7 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dest` | param | 1 |
| `_MaxCount` | param | 3 |
| `_Source` | param | 5 |
| `cVar1` | local | 1 |
| `iStack_14` | local | 8 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `pcVar3` | local | 1 |
| `pwVar4` | local | 5 |
| `sVar7` | local | 12 |
| `uStack_8` | local | 8 |
| `uVar8` | local | 5 |
| `wVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | char * |
| parameter | _Source | wchar_t * |
| parameter | _MaxCount | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x155770a, 4) |
| call_arg | callee: (ram, 0x155770a, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x10000186, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x115f218, 8) |
| call_arg | callee: (ram, 0x155770a, 4) |

## Call Graph

```mermaid
flowchart LR
    _wcstombs["_wcstombs"]
    FUN_00cbfce0_caller["FUN_00cbfce0"]
    FUN_00cbfce0_caller --> _wcstombs
    FUN_00cc0260_caller["FUN_00cc0260"]
    FUN_00cc0260_caller --> _wcstombs
    FUN_00cc0490_caller["FUN_00cc0490"]
    FUN_00cc0490_caller --> _wcstombs
    None_callee[""]
    _wcstombs --->|"indirect"| None_callee
    None_callee[""]
    _wcstombs --->|"indirect"| None_callee
    None_callee[""]
    _wcstombs --->|"indirect"| None_callee
    None_callee[""]
    _wcstombs --->|"indirect"| None_callee
    FUN_0115f218_callee["FUN_0115f218"]
    _wcstombs -->|"call"| FUN_0115f218_callee
    None_callee[""]
    _wcstombs --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbfce0` | `—` | `0xcbfce0` |
| `FUN_00cc0260` | `—` | `0xcc0260` |
| `FUN_00cc0490` | `—` | `0xcc0490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155770a, 4)` | `—` | `(ram, 0x155770a, 4)` | `0x115b759` | Yes | No |  |
| `(ram, 0x155770a, 4)` | `—` | `(ram, 0x155770a, 4)` | `0x115b78c` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x115b7a3` | Yes | No |  |
| `(unique, 0x10000186, 4)` | `—` | `(unique, 0x10000186, 4)` | `0x115b7e3` | Yes | No |  |
| `FUN_0115f218` | `—` | `0x115f218` | `0x115b82c` | No | No |  |
| `(ram, 0x155770a, 4)` | `—` | `(ram, 0x155770a, 4)` | `0x115b847` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbfd2e` | FUN_00cbfce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc029a` | FUN_00cc0260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc04ba` | FUN_00cc0490 | — | UNCONDITIONAL_CALL | Yes | Yes |
