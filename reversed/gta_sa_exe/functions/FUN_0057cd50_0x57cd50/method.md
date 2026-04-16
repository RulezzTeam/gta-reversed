# Function: `FUN_0057cd50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57cd50` |
| **Signature** | `undefined FUN_0057cd50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x57cd50\n0x57cd88"]
    BB1["Block 1\n0x57cf3b\n0x57cf58"]
    BB2["Block 2\n0x57cf1b\n0x57cf38"]
    BB3["Block 3\n0x57d21f\n0x57d231"]
    BB4["Block 4\n0x57d233\n0x57d233"]
    BB5["Block 5\n0x57d23a\n0x57d241"]
    BB6["Block 6\n0x57d247\n0x57d25a"]
    BB7["Block 7\n0x57ce9a\n0x57cea2"]
    BB8["Block 8\n0x57cea8\n0x57cec4"]
    BB9["Block 9\n0x57ce6d\n0x57ce75"]
    BB10["Block 10\n0x57ce7b\n0x57ce97"]
    BB11["Block 11\n0x57cf5b\n0x57cf61"]
    BB12["Block 12\n0x57cf7f\n0x57cf98"]
    BB13["Block 13\n0x57cf63\n0x57cf7c"]
    BB14["Block 14\n0x57d268\n0x57d28d"]
    BB15["Block 15\n0x57d29f\n0x57d2b7"]
    BB16["Block 16\n0x57d28f\n0x57d291"]
    BB17["Block 17\n0x57d293\n0x57d29d"]
    BB18["Block 18\n0x57d2ba\n0x57d2f7"]
    BB19["Block 19\n0x57cf9b\n0x57cfa1"]
    BB20["Block 20\n0x57d07d\n0x57d089"]
    BB21["Block 21\n0x57d08f\n0x57d0c3"]
    BB22["Block 22\n0x57cfa7\n0x57cfba"]
    BB23["Block 23\n0x57d020\n0x57d02d"]
    BB24["Block 24\n0x57d02d\n0x57d02d"]
    BB25["Block 25\n0x57d030\n0x57d03d"]
    BB26["Block 26\n0x57d03f\n0x57d041"]
    BB27["Block 27\n0x57d047\n0x57d057"]
    BB28["Block 28\n0x57d060\n0x57d073"]
    BB29["Block 29\n0x57d075\n0x57d07a"]
    BB30["Block 30\n0x57cfbc\n0x57cfc9"]
    BB31["Block 31\n0x57cfc9\n0x57cfc9"]
    BB32["Block 32\n0x57cfd0\n0x57cfdd"]
    BB33["Block 33\n0x57cfdf\n0x57cfea"]
    BB34["Block 34\n0x57cff0\n0x57cffd"]
    BB35["Block 35\n0x57d003\n0x57d016"]
    BB36["Block 36\n0x57d018\n0x57d01d"]
    BB37["Block 37\n0x57d386\n0x57d394"]
    BB38["Block 38\n0x57d25d\n0x57d265"]
    BB39["Block 39\n0x57d375\n0x57d383"]
    BB40["Block 40\n0x57ce4d\n0x57ce6a"]
    BB41["Block 41\n0x57ce2d\n0x57ce4a"]
    BB42["Block 42\n0x57ce0d\n0x57ce2a"]
    BB43["Block 43\n0x57cded\n0x57ce0a"]
    BB44["Block 44\n0x57cdcd\n0x57cdea"]
    BB45["Block 45\n0x57cdad\n0x57cdca"]
    BB46["Block 46\n0x57cd8f\n0x57cdaa"]
    BB47["Block 47\n0x57d34c\n0x57d372"]
    BB48["Block 48\n0x57d0c6\n0x57d0cc"]
    BB49["Block 49\n0x57d149\n0x57d155"]
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB46
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB43
    BB0 -->|"switch case"| BB42
    BB0 -->|"switch case"| BB41
    BB0 -->|"switch case"| BB40
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB24
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB31
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB48 -->|"branch false"| BB49
    MORE["... 48 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57cd50 | 0x57cd88 | 0 | 34 |
| 1 | 0x57cf3b | 0x57cf58 | 1 | 0 |
| 2 | 0x57cf1b | 0x57cf38 | 1 | 0 |
| 3 | 0x57d21f | 0x57d231 | 1 | 2 |
| 4 | 0x57d233 | 0x57d233 | 1 | 1 |
| 5 | 0x57d23a | 0x57d241 | 2 | 2 |
| 6 | 0x57d247 | 0x57d25a | 1 | 0 |
| 7 | 0x57ce9a | 0x57cea2 | 1 | 2 |
| 8 | 0x57cea8 | 0x57cec4 | 1 | 0 |
| 9 | 0x57ce6d | 0x57ce75 | 1 | 2 |
| 10 | 0x57ce7b | 0x57ce97 | 1 | 0 |
| 11 | 0x57cf5b | 0x57cf61 | 1 | 2 |
| 12 | 0x57cf7f | 0x57cf98 | 1 | 0 |
| 13 | 0x57cf63 | 0x57cf7c | 1 | 0 |
| 14 | 0x57d268 | 0x57d28d | 1 | 2 |
| 15 | 0x57d29f | 0x57d2b7 | 1 | 1 |
| 16 | 0x57d28f | 0x57d291 | 1 | 2 |
| 17 | 0x57d293 | 0x57d29d | 1 | 1 |
| 18 | 0x57d2ba | 0x57d2f7 | 3 | 0 |
| 19 | 0x57cf9b | 0x57cfa1 | 1 | 2 |
| 20 | 0x57d07d | 0x57d089 | 1 | 2 |
| 21 | 0x57d08f | 0x57d0c3 | 1 | 0 |
| 22 | 0x57cfa7 | 0x57cfba | 1 | 2 |
| 23 | 0x57d020 | 0x57d02d | 1 | 1 |
| 24 | 0x57d02d | 0x57d02d | 2 | 2 |
| 25 | 0x57d030 | 0x57d03d | 1 | 1 |
| 26 | 0x57d03f | 0x57d041 | 1 | 2 |
| 27 | 0x57d047 | 0x57d057 | 1 | 2 |
| 28 | 0x57d060 | 0x57d073 | 2 | 2 |
| 29 | 0x57d075 | 0x57d07a | 1 | 0 |
| 30 | 0x57cfbc | 0x57cfc9 | 1 | 1 |
| 31 | 0x57cfc9 | 0x57cfc9 | 2 | 2 |
| 32 | 0x57cfd0 | 0x57cfdd | 1 | 1 |
| 33 | 0x57cfdf | 0x57cfea | 1 | 2 |
| 34 | 0x57cff0 | 0x57cffd | 1 | 2 |
| 35 | 0x57d003 | 0x57d016 | 2 | 2 |
| 36 | 0x57d018 | 0x57d01d | 1 | 0 |
| 37 | 0x57d386 | 0x57d394 | 1 | 0 |
| 38 | 0x57d25d | 0x57d265 | 1 | 0 |
| 39 | 0x57d375 | 0x57d383 | 1 | 0 |
| 40 | 0x57ce4d | 0x57ce6a | 1 | 0 |
| 41 | 0x57ce2d | 0x57ce4a | 1 | 0 |
| 42 | 0x57ce0d | 0x57ce2a | 1 | 0 |
| 43 | 0x57cded | 0x57ce0a | 1 | 0 |
| 44 | 0x57cdcd | 0x57cdea | 1 | 0 |
| 45 | 0x57cdad | 0x57cdca | 1 | 0 |
| 46 | 0x57cd8f | 0x57cdaa | 1 | 0 |
| 47 | 0x57d34c | 0x57d372 | 1 | 0 |
| 48 | 0x57d0c6 | 0x57d0cc | 1 | 2 |
| 49 | 0x57d149 | 0x57d155 | 1 | 2 |
| 50 | 0x57d15b | 0x57d182 | 1 | 0 |
| 51 | 0x57d0ce | 0x57d0da | 1 | 2 |
| 52 | 0x57d0dc | 0x57d0e8 | 1 | 2 |
| 53 | 0x57d0ea | 0x57d0f5 | 1 | 2 |
| 54 | 0x57d0fb | 0x57d106 | 2 | 0 |
| 55 | 0x57d109 | 0x57d114 | 1 | 2 |
| 56 | 0x57d11a | 0x57d126 | 1 | 2 |
| 57 | 0x57d136 | 0x57d146 | 1 | 0 |
| 58 | 0x57d128 | 0x57d133 | 1 | 0 |
| 59 | 0x57cee1 | 0x57cee9 | 1 | 2 |
| 60 | 0x57ceef | 0x57cf18 | 1 | 0 |
| 61 | 0x57d185 | 0x57d197 | 1 | 2 |
| 62 | 0x57d199 | 0x57d1ac | 1 | 0 |
| 63 | 0x57d1af | 0x57d1bc | 1 | 2 |
| 64 | 0x57d1be | 0x57d1d1 | 1 | 0 |
| 65 | 0x57d1d4 | 0x57d1e0 | 1 | 2 |
| 66 | 0x57d1e2 | 0x57d1f5 | 1 | 0 |
| 67 | 0x57d1f8 | 0x57d1ff | 1 | 2 |
| 68 | 0x57d205 | 0x57d21c | 1 | 0 |
| 69 | 0x57d401 | 0x57d40e | 1 | 2 |
| 70 | 0x57d449 | 0x57d44e | 1 | 0 |
| 71 | 0x57d410 | 0x57d416 | 1 | 1 |
| 72 | 0x57d3ef | 0x57d3f6 | 1 | 2 |
| 73 | 0x57d449 | 0x57d44e | 1 | 0 |
| 74 | 0x57d3f8 | 0x57d3ff | 1 | 1 |
| 75 | 0x57d3dd | 0x57d3e4 | 1 | 2 |
| 76 | 0x57d449 | 0x57d44e | 1 | 0 |
| 77 | 0x57d3e6 | 0x57d3ed | 1 | 1 |
| 78 | 0x57d3cd | 0x57d3d3 | 1 | 2 |
| 79 | 0x57d449 | 0x57d44e | 1 | 0 |
| 80 | 0x57d3d5 | 0x57d3db | 1 | 1 |
| 81 | 0x57d418 | 0x57d420 | 1 | 2 |
| 82 | 0x57d449 | 0x57d44e | 1 | 0 |
| 83 | 0x57d422 | 0x57d422 | 1 | 1 |
| 84 | 0x57d429 | 0x57d433 | 5 | 1 |
| 85 | 0x57d3a5 | 0x57d3b1 | 1 | 2 |
| 86 | 0x57d3b7 | 0x57d3ca | 1 | 0 |
| 87 | 0x57d438 | 0x57d444 | 4 | 0 |
| 88 | 0x57cec7 | 0x57cede | 1 | 0 |
| 89 | 0x57d447 | 0x57d447 | 1 | 1 |
| 90 | 0x57d449 | 0x57d44e | 12 | 0 |
| 91 | 0x57d32b | 0x57d32b | 1 | 1 |
| 92 | 0x57d322 | 0x57d329 | 1 | 1 |
| 93 | 0x57d331 | 0x57d349 | 2 | 0 |
| 94 | 0x57d2fa | 0x57d302 | 1 | 2 |
| 95 | 0x57d313 | 0x57d31f | 1 | 0 |
| 96 | 0x57d304 | 0x57d310 | 1 | 0 |
| 97 | 0x57d397 | 0x57d3a2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 1 |
| `iVar1` | local | 20 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `piVar2` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x10000412, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x1000040a, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x10000402, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x100003fa, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x100003f2, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x100003ea, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x1000049e, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x1000045e, 4) |
| call_arg | callee: (ram, 0x7f3530, 8) |
| call_arg | callee: (ram, 0x57c660, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057cd50["FUN_0057cd50"]
    FUN_00576fe0_caller["FUN_00576fe0"]
    FUN_00576fe0_caller --> FUN_0057cd50
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_007f3530_callee["FUN_007f3530"]
    FUN_0057cd50 -->|"call"| FUN_007f3530_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057cd50 -->|"call"| FUN_0057c660_callee
    thunk_FUN_00402012_callee["thunk_FUN_00402012"]
    FUN_0057cd50 -->|"call"| thunk_FUN_00402012_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00576fe0` | `—` | `0x576fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57cda0` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57cdc0` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57cde0` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57ce00` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57ce20` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57ce40` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57ce60` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57ce8d` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57ceba` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57ced4` | No | No |  |
| `FUN_007f3530` | `—` | `0x7f3530` | `0x57cf04` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57cf0e` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57cf2e` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57cf4e` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57cf72` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57cf8e` | No | No |  |
| `thunk_FUN_00402012` | `—` | `0x745af0` | `0x57cfa7` | No | Yes | FUN_00402012 |
| `thunk_FUN_007f2cc0` | `—` | `0x745a70` | `0x57cfdf` | No | Yes | FUN_007f2cc0 |
| `thunk_FUN_007f2cc0` | `—` | `0x745a70` | `0x57d047` | No | Yes | FUN_007f2cc0 |
| `FUN_00745c70` | `—` | `0x745c70` | `0x57d096` | No | No |  |
| `FUN_0057c520` | `—` | `0x57c520` | `0x57d0a0` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d0b4` | No | No |  |
| `FUN_007046d0` | `—` | `0x7046d0` | `0x57d0b9` | No | No |  |
| `FUN_007f84e0` | `—` | `0x7f84e0` | `0x57d0ea` | No | No |  |
| `FUN_007f84e0` | `—` | `0x7f84e0` | `0x57d11a` | No | No |  |
| `FUN_007f84e0` | `—` | `0x7f84e0` | `0x57d136` | No | No |  |
| `FUN_007f8a90` | `—` | `0x7f8a90` | `0x57d162` | No | No |  |
| `FUN_00745c70` | `—` | `0x745c70` | `0x57d16e` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d178` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x57d18a` | No | No |  |
| `FUN_0049ea40` | `—` | `0x49ea40` | `0x57d19b` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d1a2` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x57d1af` | No | No |  |
| `FUN_0049ea40` | `—` | `0x49ea40` | `0x57d1c0` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d1c7` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x57d1d4` | No | No |  |
| `FUN_0049ea40` | `—` | `0x49ea40` | `0x57d1e4` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d1eb` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x57d1f8` | No | No |  |
| `FUN_0049ea40` | `—` | `0x49ea40` | `0x57d20b` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d212` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d250` | No | No |  |
| `FUN_00573ae0` | `—` | `0x573ae0` | `0x57d273` | No | No |  |
| `FUN_00531f20` | `—` | `0x531f20` | `0x57d298` | No | No |  |
| `FUN_007f8a90` | `—` | `0x7f8a90` | `0x57d2a6` | No | No |  |
| `FUN_00745c70` | `—` | `0x745c70` | `0x57d2b2` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d2bc` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x57d2d9` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x57d306` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x57d315` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x57d335` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x57d379` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x57d38a` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d3c0` | No | No |  |
| `FUN_00573260` | `—` | `0x573260` | `0x57d433` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d43a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x576fef` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
