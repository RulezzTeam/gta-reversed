# Function: `__setmbcp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1163598` |
| **Signature** | `int __setmbcp(int _CodePage)` |
| **Return Type** | `int` |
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
 __setmbcp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _CodePage | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x1163598\n0x11635b7"]
    BB1["Block 1\n0x11635cb\n0x11635ce"]
    BB2["Block 2\n0x11635d0\n0x11635e0"]
    BB3["Block 3\n0x11635e2\n0x11635e5"]
    BB4["Block 4\n0x11635e7\n0x11635ec"]
    BB5["Block 5\n0x11635b9\n0x11635c9"]
    BB6["Block 6\n0x11635fb\n0x1163601"]
    BB7["Block 7\n0x116376a\n0x116377d"]
    BB8["Block 8\n0x1163607\n0x1163609"]
    BB9["Block 9\n0x116360f\n0x1163611"]
    BB10["Block 10\n0x1163613\n0x1163619"]
    BB11["Block 11\n0x116361b\n0x1163624"]
    BB12["Block 12\n0x1163626\n0x1163634"]
    BB13["Block 13\n0x1163758\n0x116375e"]
    BB14["Block 14\n0x116376e\n0x116377d"]
    BB15["Block 15\n0x116363a\n0x116363f"]
    BB16["Block 16\n0x1163644\n0x1163644"]
    BB17["Block 17\n0x1163644\n0x1163644"]
    BB18["Block 18\n0x1163646\n0x1163659"]
    BB19["Block 19\n0x1163746\n0x1163746"]
    BB20["Block 20\n0x116365f\n0x1163663"]
    BB21["Block 21\n0x1163669\n0x1163669"]
    BB22["Block 22\n0x116366c\n0x1163670"]
    BB23["Block 23\n0x1163676\n0x116367d"]
    BB24["Block 24\n0x1163711\n0x1163713"]
    BB25["Block 25\n0x1163709\n0x1163710"]
    BB26["Block 26\n0x1163715\n0x116371b"]
    BB27["Block 27\n0x1163723\n0x1163730"]
    BB28["Block 28\n0x1163732\n0x1163744"]
    BB29["Block 29\n0x116374c\n0x1163756"]
    BB30["Block 30\n0x1163682\n0x1163687"]
    BB31["Block 31\n0x116368c\n0x116368c"]
    BB32["Block 32\n0x116368c\n0x116368c"]
    BB33["Block 33\n0x116368e\n0x1163698"]
    BB34["Block 34\n0x116369e\n0x11636a2"]
    BB35["Block 35\n0x11636cd\n0x11636cf"]
    BB36["Block 36\n0x11636a4\n0x11636a9"]
    BB37["Block 37\n0x11636ab\n0x11636b3"]
    BB38["Block 38\n0x11636b5\n0x11636b8"]
    BB39["Block 39\n0x11636be\n0x11636c7"]
    BB40["Block 40\n0x11636c9\n0x11636cb"]
    BB41["Block 41\n0x11636d1\n0x11636db"]
    BB42["Block 42\n0x11636dd\n0x1163707"]
    BB43["Block 43\n0x1163760\n0x1163760"]
    BB44["Block 44\n0x1163765\n0x116377d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB43
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB30
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB43
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB24
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB22
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB44
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB35
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB34
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1163598 | 0x11635b7 | 0 | 2 |
| 1 | 0x11635cb | 0x11635ce | 1 | 2 |
| 2 | 0x11635d0 | 0x11635e0 | 1 | 1 |
| 3 | 0x11635e2 | 0x11635e5 | 1 | 2 |
| 4 | 0x11635e7 | 0x11635ec | 1 | 1 |
| 5 | 0x11635b9 | 0x11635c9 | 1 | 1 |
| 6 | 0x11635fb | 0x1163601 | 4 | 2 |
| 7 | 0x116376a | 0x116377d | 1 | 0 |
| 8 | 0x1163607 | 0x1163609 | 1 | 2 |
| 9 | 0x116360f | 0x1163611 | 1 | 1 |
| 10 | 0x1163613 | 0x1163619 | 2 | 2 |
| 11 | 0x116361b | 0x1163624 | 1 | 2 |
| 12 | 0x1163626 | 0x1163634 | 1 | 2 |
| 13 | 0x1163758 | 0x116375e | 1 | 2 |
| 14 | 0x116376e | 0x116377d | 1 | 0 |
| 15 | 0x116363a | 0x116363f | 1 | 1 |
| 16 | 0x1163644 | 0x1163644 | 2 | 2 |
| 17 | 0x1163644 | 0x1163644 | 1 | 1 |
| 18 | 0x1163646 | 0x1163659 | 1 | 2 |
| 19 | 0x1163746 | 0x1163746 | 1 | 1 |
| 20 | 0x116365f | 0x1163663 | 1 | 2 |
| 21 | 0x1163669 | 0x1163669 | 1 | 1 |
| 22 | 0x116366c | 0x1163670 | 2 | 2 |
| 23 | 0x1163676 | 0x116367d | 1 | 1 |
| 24 | 0x1163711 | 0x1163713 | 2 | 2 |
| 25 | 0x1163709 | 0x1163710 | 1 | 1 |
| 26 | 0x1163715 | 0x116371b | 1 | 2 |
| 27 | 0x1163723 | 0x1163730 | 4 | 2 |
| 28 | 0x1163732 | 0x1163744 | 1 | 1 |
| 29 | 0x116374c | 0x1163756 | 2 | 1 |
| 30 | 0x1163682 | 0x1163687 | 1 | 1 |
| 31 | 0x116368c | 0x116368c | 2 | 2 |
| 32 | 0x116368c | 0x116368c | 1 | 1 |
| 33 | 0x116368e | 0x1163698 | 1 | 1 |
| 34 | 0x116369e | 0x11636a2 | 2 | 1 |
| 35 | 0x11636cd | 0x11636cf | 2 | 2 |
| 36 | 0x11636a4 | 0x11636a9 | 1 | 2 |
| 37 | 0x11636ab | 0x11636b3 | 1 | 2 |
| 38 | 0x11636b5 | 0x11636b8 | 1 | 1 |
| 39 | 0x11636be | 0x11636c7 | 2 | 2 |
| 40 | 0x11636c9 | 0x11636cb | 2 | 1 |
| 41 | 0x11636d1 | 0x11636db | 2 | 2 |
| 42 | 0x11636dd | 0x1163707 | 1 | 1 |
| 43 | 0x1163760 | 0x1163760 | 2 | 1 |
| 44 | 0x1163765 | 0x116377d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_CodePage` | param | 5 |
| `abStack_16` | local | 5 |
| `bVar2` | local | 1 |
| `bVar3` | local | 5 |
| `extraout_ECX` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 7 |
| `pbVar1` | local | 1 |
| `pbVar8` | local | 7 |
| `pbVar9` | local | 5 |
| `puVar10` | local | 6 |
| `uStack_1c` | local | 5 |
| `uStack_20` | local | 3 |
| `uStack_8` | local | 12 |
| `uVar4` | local | 9 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _CodePage | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15575ea, 4) |
| call_arg | callee: (ram, 0x15575ee, 4) |
| call_arg | callee: (ram, 0x1557612, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000015c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000170, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x11633b4, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x11633b4, 8) |
| call_arg | callee: (ram, 0x11633e3, 8) |
| call_arg | callee: (ram, 0x116340c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __setmbcp["__setmbcp"]
    ___initmbctable_caller["___initmbctable"]
    ___initmbctable_caller --> __setmbcp
    None_callee[""]
    __setmbcp --->|"indirect"| None_callee
    None_callee[""]
    __setmbcp --->|"indirect"| None_callee
    None_callee[""]
    __setmbcp --->|"indirect"| None_callee
    _CPtoLCID_callee["_CPtoLCID"]
    __setmbcp -->|"call"| _CPtoLCID_callee
    _CPtoLCID_callee["_CPtoLCID"]
    __setmbcp -->|"call"| _CPtoLCID_callee
    setSBCS_callee["setSBCS"]
    __setmbcp -->|"call"| setSBCS_callee
    setSBUpLow_callee["setSBUpLow"]
    __setmbcp -->|"call"| setSBUpLow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___initmbctable` | `—` | `0x116377e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15575ea, 4)` | `—` | `(ram, 0x15575ea, 4)` | `0x11635c3` | Yes | No |  |
| `(ram, 0x15575ee, 4)` | `—` | `(ram, 0x15575ee, 4)` | `0x11635da` | Yes | No |  |
| `(ram, 0x1557612, 4)` | `—` | `(ram, 0x1557612, 4)` | `0x116362b` | Yes | No |  |
| `_CPtoLCID` | `—` | `0x11633b4` | `0x11636ef` | No | No |  |
| `_CPtoLCID` | `—` | `0x11633b4` | `0x1163734` | No | No |  |
| `setSBCS` | `—` | `0x11633e3` | `0x1163760` | No | No |  |
| `setSBUpLow` | `—` | `0x116340c` | `0x1163765` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1163789` | ___initmbctable | — | UNCONDITIONAL_CALL | Yes | Yes |
