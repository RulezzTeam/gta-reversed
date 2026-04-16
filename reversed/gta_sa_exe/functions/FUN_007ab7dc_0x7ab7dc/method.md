# Function: `FUN_007ab7dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ab7dc` |
| **Signature** | `undefined FUN_007ab7dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x7ab7dc\n0x7ab7e7"]
    BB1["Block 1\n0x7ab7f7\n0x7ab80e"]
    BB2["Block 2\n0x7ab810\n0x7ab814"]
    BB3["Block 3\n0x7ab816\n0x7ab819"]
    BB4["Block 4\n0x7ab81f\n0x7ab828"]
    BB5["Block 5\n0x7aba19\n0x7aba1d"]
    BB6["Block 6\n0x7ab82e\n0x7ab83d"]
    BB7["Block 7\n0x7ab959\n0x7ab95b"]
    BB8["Block 8\n0x7ab95d\n0x7ab95d"]
    BB9["Block 9\n0x7ab95f\n0x7ab964"]
    BB10["Block 10\n0x7ab9ba\n0x7ab9c1"]
    BB11["Block 11\n0x7ab966\n0x7ab96b"]
    BB12["Block 12\n0x7ab9b1\n0x7ab9b8"]
    BB13["Block 13\n0x7ab96d\n0x7ab972"]
    BB14["Block 14\n0x7ab9a8\n0x7ab9af"]
    BB15["Block 15\n0x7ab974\n0x7ab979"]
    BB16["Block 16\n0x7ab99f\n0x7ab9a6"]
    BB17["Block 17\n0x7ab97b\n0x7ab980"]
    BB18["Block 18\n0x7ab982\n0x7ab987"]
    BB19["Block 19\n0x7ab98d\n0x7ab994"]
    BB20["Block 20\n0x7ab996\n0x7ab99d"]
    BB21["Block 21\n0x7ab9c3\n0x7ab9c8"]
    BB22["Block 22\n0x7ab9ca\n0x7ab9cf"]
    BB23["Block 23\n0x7ab9ff\n0x7aba01"]
    BB24["Block 24\n0x7ab9d1\n0x7ab9d6"]
    BB25["Block 25\n0x7ab9d8\n0x7ab9dd"]
    BB26["Block 26\n0x7ab9df\n0x7ab9e4"]
    BB27["Block 27\n0x7ab9f6\n0x7ab9fd"]
    BB28["Block 28\n0x7ab9e6\n0x7ab9eb"]
    BB29["Block 29\n0x7ab9ed\n0x7ab9f4"]
    BB30["Block 30\n0x7ab843\n0x7ab843"]
    BB31["Block 31\n0x7ab94d\n0x7ab954"]
    BB32["Block 32\n0x7ab849\n0x7ab850"]
    BB33["Block 33\n0x7ab8d7\n0x7ab8dc"]
    BB34["Block 34\n0x7ab941\n0x7ab948"]
    BB35["Block 35\n0x7ab8de\n0x7ab8e3"]
    BB36["Block 36\n0x7ab935\n0x7ab93c"]
    BB37["Block 37\n0x7ab8e5\n0x7ab8ea"]
    BB38["Block 38\n0x7ab929\n0x7ab930"]
    BB39["Block 39\n0x7ab8ec\n0x7ab8f1"]
    BB40["Block 40\n0x7ab91d\n0x7ab924"]
    BB41["Block 41\n0x7ab8f3\n0x7ab8f8"]
    BB42["Block 42\n0x7ab911\n0x7ab918"]
    BB43["Block 43\n0x7ab8fa\n0x7ab8ff"]
    BB44["Block 44\n0x7ab905\n0x7ab90c"]
    BB45["Block 45\n0x7ab856\n0x7ab856"]
    BB46["Block 46\n0x7ab8cb\n0x7ab8d2"]
    BB47["Block 47\n0x7ab858\n0x7ab85a"]
    BB48["Block 48\n0x7ab8bf\n0x7ab8c6"]
    BB49["Block 49\n0x7ab85c\n0x7ab861"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB45
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ab7dc | 0x7ab7e7 | 0 | 2 |
| 1 | 0x7ab7f7 | 0x7ab80e | 2 | 2 |
| 2 | 0x7ab810 | 0x7ab814 | 1 | 2 |
| 3 | 0x7ab816 | 0x7ab819 | 1 | 1 |
| 4 | 0x7ab81f | 0x7ab828 | 3 | 2 |
| 5 | 0x7aba19 | 0x7aba1d | 1 | 0 |
| 6 | 0x7ab82e | 0x7ab83d | 1 | 2 |
| 7 | 0x7ab959 | 0x7ab95b | 1 | 2 |
| 8 | 0x7ab95d | 0x7ab95d | 1 | 2 |
| 9 | 0x7ab95f | 0x7ab964 | 1 | 2 |
| 10 | 0x7ab9ba | 0x7ab9c1 | 1 | 1 |
| 11 | 0x7ab966 | 0x7ab96b | 1 | 2 |
| 12 | 0x7ab9b1 | 0x7ab9b8 | 1 | 1 |
| 13 | 0x7ab96d | 0x7ab972 | 1 | 2 |
| 14 | 0x7ab9a8 | 0x7ab9af | 1 | 1 |
| 15 | 0x7ab974 | 0x7ab979 | 1 | 2 |
| 16 | 0x7ab99f | 0x7ab9a6 | 1 | 1 |
| 17 | 0x7ab97b | 0x7ab980 | 1 | 2 |
| 18 | 0x7ab982 | 0x7ab987 | 1 | 2 |
| 19 | 0x7ab98d | 0x7ab994 | 2 | 1 |
| 20 | 0x7ab996 | 0x7ab99d | 1 | 1 |
| 21 | 0x7ab9c3 | 0x7ab9c8 | 1 | 2 |
| 22 | 0x7ab9ca | 0x7ab9cf | 1 | 2 |
| 23 | 0x7ab9ff | 0x7aba01 | 2 | 1 |
| 24 | 0x7ab9d1 | 0x7ab9d6 | 1 | 2 |
| 25 | 0x7ab9d8 | 0x7ab9dd | 1 | 2 |
| 26 | 0x7ab9df | 0x7ab9e4 | 1 | 2 |
| 27 | 0x7ab9f6 | 0x7ab9fd | 3 | 1 |
| 28 | 0x7ab9e6 | 0x7ab9eb | 1 | 2 |
| 29 | 0x7ab9ed | 0x7ab9f4 | 1 | 1 |
| 30 | 0x7ab843 | 0x7ab843 | 1 | 2 |
| 31 | 0x7ab94d | 0x7ab954 | 1 | 1 |
| 32 | 0x7ab849 | 0x7ab850 | 1 | 2 |
| 33 | 0x7ab8d7 | 0x7ab8dc | 1 | 2 |
| 34 | 0x7ab941 | 0x7ab948 | 1 | 1 |
| 35 | 0x7ab8de | 0x7ab8e3 | 1 | 2 |
| 36 | 0x7ab935 | 0x7ab93c | 1 | 1 |
| 37 | 0x7ab8e5 | 0x7ab8ea | 1 | 2 |
| 38 | 0x7ab929 | 0x7ab930 | 1 | 1 |
| 39 | 0x7ab8ec | 0x7ab8f1 | 1 | 2 |
| 40 | 0x7ab91d | 0x7ab924 | 1 | 1 |
| 41 | 0x7ab8f3 | 0x7ab8f8 | 1 | 2 |
| 42 | 0x7ab911 | 0x7ab918 | 1 | 1 |
| 43 | 0x7ab8fa | 0x7ab8ff | 1 | 2 |
| 44 | 0x7ab905 | 0x7ab90c | 1 | 1 |
| 45 | 0x7ab856 | 0x7ab856 | 1 | 2 |
| 46 | 0x7ab8cb | 0x7ab8d2 | 1 | 1 |
| 47 | 0x7ab858 | 0x7ab85a | 1 | 2 |
| 48 | 0x7ab8bf | 0x7ab8c6 | 1 | 1 |
| 49 | 0x7ab85c | 0x7ab861 | 1 | 2 |
| 50 | 0x7ab8b3 | 0x7ab8ba | 1 | 1 |
| 51 | 0x7ab863 | 0x7ab868 | 1 | 2 |
| 52 | 0x7ab8a7 | 0x7ab8ae | 1 | 1 |
| 53 | 0x7ab86a | 0x7ab86f | 1 | 2 |
| 54 | 0x7ab89b | 0x7ab8a2 | 1 | 1 |
| 55 | 0x7ab871 | 0x7ab876 | 1 | 2 |
| 56 | 0x7ab88f | 0x7ab896 | 1 | 1 |
| 57 | 0x7ab878 | 0x7ab87d | 1 | 2 |
| 58 | 0x7ab883 | 0x7ab88a | 1 | 1 |
| 59 | 0x7aba06 | 0x7aba0b | 23 | 2 |
| 60 | 0x7aba19 | 0x7aba3f | 5 | 0 |
| 61 | 0x7aba0d | 0x7aba11 | 1 | 2 |
| 62 | 0x7aba17 | 0x7aba1d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 27 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ab769, 8) |
| call_arg | callee: (ram, 0x7aa81b, 8) |
| call_arg | callee: (ram, 0x7aa55b, 8) |
| call_arg | callee: (ram, 0x7b4b58, 8) |
| call_arg | callee: (ram, 0x7b4298, 8) |
| call_arg | callee: (ram, 0x7b4a64, 8) |
| call_arg | callee: (ram, 0x7af452, 8) |
| call_arg | callee: (ram, 0x7aaa1f, 8) |
| call_arg | callee: (ram, 0x7b4c54, 8) |
| call_arg | callee: (ram, 0x7b4c4c, 8) |
| call_arg | callee: (ram, 0x7b4c44, 8) |
| call_arg | callee: (ram, 0x7b4c3c, 8) |
| call_arg | callee: (ram, 0x7b4c34, 8) |
| call_arg | callee: (ram, 0x7b4bba, 8) |
| call_arg | callee: (ram, 0x7b4c5c, 8) |
| call_arg | callee: (ram, 0x7b4d26, 8) |
| call_arg | callee: (ram, 0x7b4495, 8) |
| call_arg | callee: (ram, 0x7b4383, 8) |
| call_arg | callee: (ram, 0x7b4d1e, 8) |
| call_arg | callee: (ram, 0x7b4d0e, 8) |
| call_arg | callee: (ram, 0x7b4c6c, 8) |
| call_arg | callee: (ram, 0x7b4c64, 8) |
| call_arg | callee: (ram, 0x7b4668, 8) |
| call_arg | callee: (ram, 0x7b4533, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ab7dc["FUN_007ab7dc"]
    FUN_007ab769_callee["FUN_007ab769"]
    FUN_007ab7dc -->|"call"| FUN_007ab769_callee
    FUN_007aa81b_callee["FUN_007aa81b"]
    FUN_007ab7dc -->|"call"| FUN_007aa81b_callee
    FUN_007aa55b_callee["FUN_007aa55b"]
    FUN_007ab7dc -->|"call"| FUN_007aa55b_callee
    FUN_007b4b58_callee["FUN_007b4b58"]
    FUN_007ab7dc -->|"call"| FUN_007b4b58_callee
    FUN_007b4298_callee["FUN_007b4298"]
    FUN_007ab7dc -->|"call"| FUN_007b4298_callee
    FUN_007b4a64_callee["FUN_007b4a64"]
    FUN_007ab7dc -->|"call"| FUN_007b4a64_callee
    FUN_007af452_callee["FUN_007af452"]
    FUN_007ab7dc -->|"call"| FUN_007af452_callee
    FUN_007aaa1f_callee["FUN_007aaa1f"]
    FUN_007ab7dc -->|"call"| FUN_007aaa1f_callee
    FUN_007b4c54_callee["FUN_007b4c54"]
    FUN_007ab7dc -->|"call"| FUN_007b4c54_callee
    FUN_007b4c4c_callee["FUN_007b4c4c"]
    FUN_007ab7dc -->|"call"| FUN_007b4c4c_callee
    FUN_007b4c44_callee["FUN_007b4c44"]
    FUN_007ab7dc -->|"call"| FUN_007b4c44_callee
    FUN_007b4c3c_callee["FUN_007b4c3c"]
    FUN_007ab7dc -->|"call"| FUN_007b4c3c_callee
    FUN_007b4c34_callee["FUN_007b4c34"]
    FUN_007ab7dc -->|"call"| FUN_007b4c34_callee
    FUN_007b4bba_callee["FUN_007b4bba"]
    FUN_007ab7dc -->|"call"| FUN_007b4bba_callee
    FUN_007b4c5c_callee["FUN_007b4c5c"]
    FUN_007ab7dc -->|"call"| FUN_007b4c5c_callee
    FUN_007b4d26_callee["FUN_007b4d26"]
    FUN_007ab7dc -->|"call"| FUN_007b4d26_callee
    FUN_007b4495_callee["FUN_007b4495"]
    FUN_007ab7dc -->|"call"| FUN_007b4495_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ab769` | `—` | `0x7ab769` | `0x7ab821` | No | No |  |
| `FUN_007aa81b` | `—` | `0x7aa81b` | `0x7ab885` | No | No |  |
| `FUN_007aa55b` | `—` | `0x7aa55b` | `0x7ab891` | No | No |  |
| `FUN_007b4b58` | `—` | `0x7b4b58` | `0x7ab89d` | No | No |  |
| `FUN_007b4298` | `—` | `0x7b4298` | `0x7ab8a9` | No | No |  |
| `FUN_007b4a64` | `—` | `0x7b4a64` | `0x7ab8b5` | No | No |  |
| `FUN_007af452` | `—` | `0x7af452` | `0x7ab8c1` | No | No |  |
| `FUN_007aaa1f` | `—` | `0x7aaa1f` | `0x7ab8cd` | No | No |  |
| `FUN_007b4c54` | `—` | `0x7b4c54` | `0x7ab907` | No | No |  |
| `FUN_007b4c4c` | `—` | `0x7b4c4c` | `0x7ab913` | No | No |  |
| `FUN_007b4c44` | `—` | `0x7b4c44` | `0x7ab91f` | No | No |  |
| `FUN_007b4c3c` | `—` | `0x7b4c3c` | `0x7ab92b` | No | No |  |
| `FUN_007b4c34` | `—` | `0x7b4c34` | `0x7ab937` | No | No |  |
| `FUN_007b4bba` | `—` | `0x7b4bba` | `0x7ab943` | No | No |  |
| `FUN_007b4c5c` | `—` | `0x7b4c5c` | `0x7ab94f` | No | No |  |
| `FUN_007b4d26` | `—` | `0x7b4d26` | `0x7ab98f` | No | No |  |
| `FUN_007b4495` | `—` | `0x7b4495` | `0x7ab998` | No | No |  |
| `FUN_007b4383` | `—` | `0x7b4383` | `0x7ab9a1` | No | No |  |
| `FUN_007b4d1e` | `—` | `0x7b4d1e` | `0x7ab9aa` | No | No |  |
| `FUN_007b4d0e` | `—` | `0x7b4d0e` | `0x7ab9b3` | No | No |  |
| `FUN_007b4c6c` | `—` | `0x7b4c6c` | `0x7ab9bc` | No | No |  |
| `FUN_007b4c64` | `—` | `0x7b4c64` | `0x7ab9ef` | No | No |  |
| `FUN_007b4668` | `—` | `0x7b4668` | `0x7ab9f8` | No | No |  |
| `FUN_007b4533` | `—` | `0x7b4533` | `0x7aba01` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7aba32` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a18` | — | — | DATA | No | Yes |
