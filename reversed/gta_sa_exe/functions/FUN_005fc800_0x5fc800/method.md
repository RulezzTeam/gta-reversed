# Function: `FUN_005fc800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fc800` |
| **Signature** | `undefined FUN_005fc800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x5fc800\n0x5fc80c"]
    BB1["Block 1\n0x5fc810\n0x5fc816"]
    BB2["Block 2\n0x5fc818\n0x5fc838"]
    BB3["Block 3\n0x5fc83a\n0x5fc83a"]
    BB4["Block 4\n0x5fc83b\n0x5fc83e"]
    BB5["Block 5\n0x5fc840\n0x5fc840"]
    BB6["Block 6\n0x5fc841\n0x5fc844"]
    BB7["Block 7\n0x5fc846\n0x5fc846"]
    BB8["Block 8\n0x5fc847\n0x5fc84a"]
    BB9["Block 9\n0x5fc84c\n0x5fc84c"]
    BB10["Block 10\n0x5fc84d\n0x5fc850"]
    BB11["Block 11\n0x5fc852\n0x5fc852"]
    BB12["Block 12\n0x5fc853\n0x5fc856"]
    BB13["Block 13\n0x5fc858\n0x5fc858"]
    BB14["Block 14\n0x5fc859\n0x5fc85c"]
    BB15["Block 15\n0x5fc85e\n0x5fc85e"]
    BB16["Block 16\n0x5fc85f\n0x5fc861"]
    BB17["Block 17\n0x5fc863\n0x5fc869"]
    BB18["Block 18\n0x5fc86b\n0x5fc874"]
    BB19["Block 19\n0x5fc879\n0x5fc886"]
    BB20["Block 20\n0x5fc888\n0x5fc88f"]
    BB21["Block 21\n0x5fc891\n0x5fc897"]
    BB22["Block 22\n0x5fc8a1\n0x5fc8a8"]
    BB23["Block 23\n0x5fc8aa\n0x5fc8b0"]
    BB24["Block 24\n0x5fc8bf\n0x5fc8c6"]
    BB25["Block 25\n0x5fc8c8\n0x5fc8cf"]
    BB26["Block 26\n0x5fc8d6\n0x5fc8dd"]
    BB27["Block 27\n0x5fc8d1\n0x5fc8d4"]
    BB28["Block 28\n0x5fc8b2\n0x5fc8bd"]
    BB29["Block 29\n0x5fc899\n0x5fc89f"]
    BB30["Block 30\n0x5fc8e3\n0x5fc8e3"]
    BB31["Block 31\n0x5fc8e8\n0x5fc8ee"]
    BB32["Block 32\n0x5fc8f0\n0x5fc8f6"]
    BB33["Block 33\n0x5fc8f8\n0x5fc8f8"]
    BB34["Block 34\n0x5fc8fd\n0x5fc903"]
    BB35["Block 35\n0x5fc905\n0x5fc90b"]
    BB36["Block 36\n0x5fc90d\n0x5fc90d"]
    BB37["Block 37\n0x5fc912\n0x5fc918"]
    BB38["Block 38\n0x5fc91a\n0x5fc920"]
    BB39["Block 39\n0x5fc922\n0x5fc922"]
    BB40["Block 40\n0x5fc927\n0x5fc92d"]
    BB41["Block 41\n0x5fc92f\n0x5fc935"]
    BB42["Block 42\n0x5fc937\n0x5fc937"]
    BB43["Block 43\n0x5fc93c\n0x5fc944"]
    BB44["Block 44\n0x5fc946\n0x5fc94c"]
    BB45["Block 45\n0x5fc94e\n0x5fc94e"]
    BB46["Block 46\n0x5fc953\n0x5fc955"]
    BB47["Block 47\n0x5fc957\n0x5fc95d"]
    BB48["Block 48\n0x5fc95f\n0x5fc95f"]
    BB49["Block 49\n0x5fc964\n0x5fc96d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB1
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fc800 | 0x5fc80c | 0 | 1 |
| 1 | 0x5fc810 | 0x5fc816 | 2 | 2 |
| 2 | 0x5fc818 | 0x5fc838 | 1 | 2 |
| 3 | 0x5fc83a | 0x5fc83a | 1 | 1 |
| 4 | 0x5fc83b | 0x5fc83e | 2 | 2 |
| 5 | 0x5fc840 | 0x5fc840 | 1 | 1 |
| 6 | 0x5fc841 | 0x5fc844 | 2 | 2 |
| 7 | 0x5fc846 | 0x5fc846 | 1 | 1 |
| 8 | 0x5fc847 | 0x5fc84a | 2 | 2 |
| 9 | 0x5fc84c | 0x5fc84c | 1 | 1 |
| 10 | 0x5fc84d | 0x5fc850 | 2 | 2 |
| 11 | 0x5fc852 | 0x5fc852 | 1 | 1 |
| 12 | 0x5fc853 | 0x5fc856 | 2 | 2 |
| 13 | 0x5fc858 | 0x5fc858 | 1 | 1 |
| 14 | 0x5fc859 | 0x5fc85c | 2 | 2 |
| 15 | 0x5fc85e | 0x5fc85e | 1 | 1 |
| 16 | 0x5fc85f | 0x5fc861 | 2 | 2 |
| 17 | 0x5fc863 | 0x5fc869 | 1 | 2 |
| 18 | 0x5fc86b | 0x5fc874 | 1 | 1 |
| 19 | 0x5fc879 | 0x5fc886 | 4 | 2 |
| 20 | 0x5fc888 | 0x5fc88f | 1 | 2 |
| 21 | 0x5fc891 | 0x5fc897 | 1 | 2 |
| 22 | 0x5fc8a1 | 0x5fc8a8 | 2 | 2 |
| 23 | 0x5fc8aa | 0x5fc8b0 | 1 | 2 |
| 24 | 0x5fc8bf | 0x5fc8c6 | 2 | 2 |
| 25 | 0x5fc8c8 | 0x5fc8cf | 1 | 2 |
| 26 | 0x5fc8d6 | 0x5fc8dd | 2 | 2 |
| 27 | 0x5fc8d1 | 0x5fc8d4 | 1 | 1 |
| 28 | 0x5fc8b2 | 0x5fc8bd | 1 | 1 |
| 29 | 0x5fc899 | 0x5fc89f | 1 | 1 |
| 30 | 0x5fc8e3 | 0x5fc8e3 | 2 | 1 |
| 31 | 0x5fc8e8 | 0x5fc8ee | 3 | 2 |
| 32 | 0x5fc8f0 | 0x5fc8f6 | 1 | 2 |
| 33 | 0x5fc8f8 | 0x5fc8f8 | 1 | 1 |
| 34 | 0x5fc8fd | 0x5fc903 | 3 | 2 |
| 35 | 0x5fc905 | 0x5fc90b | 1 | 2 |
| 36 | 0x5fc90d | 0x5fc90d | 1 | 1 |
| 37 | 0x5fc912 | 0x5fc918 | 3 | 2 |
| 38 | 0x5fc91a | 0x5fc920 | 1 | 2 |
| 39 | 0x5fc922 | 0x5fc922 | 1 | 1 |
| 40 | 0x5fc927 | 0x5fc92d | 3 | 2 |
| 41 | 0x5fc92f | 0x5fc935 | 1 | 2 |
| 42 | 0x5fc937 | 0x5fc937 | 1 | 1 |
| 43 | 0x5fc93c | 0x5fc944 | 3 | 2 |
| 44 | 0x5fc946 | 0x5fc94c | 1 | 2 |
| 45 | 0x5fc94e | 0x5fc94e | 1 | 1 |
| 46 | 0x5fc953 | 0x5fc955 | 3 | 2 |
| 47 | 0x5fc957 | 0x5fc95d | 1 | 2 |
| 48 | 0x5fc95f | 0x5fc95f | 1 | 1 |
| 49 | 0x5fc964 | 0x5fc96d | 3 | 2 |
| 50 | 0x5fc96f | 0x5fc975 | 1 | 2 |
| 51 | 0x5fc977 | 0x5fc977 | 1 | 1 |
| 52 | 0x5fc97c | 0x5fc97e | 3 | 2 |
| 53 | 0x5fc980 | 0x5fc986 | 1 | 2 |
| 54 | 0x5fc988 | 0x5fc988 | 1 | 1 |
| 55 | 0x5fc98d | 0x5fc99e | 4 | 2 |
| 56 | 0x5fc9a0 | 0x5fc9a0 | 1 | 1 |
| 57 | 0x5fc9a6 | 0x5fc9a9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 20 |
| `iVar3` | local | 3 |
| `puVar2` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fba60, 8) |
| call_arg | callee: (ram, 0x5fc4a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5fb790, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fc800["FUN_005fc800"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_005fc800
    FUN_005fba60_callee["FUN_005fba60"]
    FUN_005fc800 -->|"call"| FUN_005fba60_callee
    FUN_005fc4a0_callee["FUN_005fc4a0"]
    FUN_005fc800 -->|"call"| FUN_005fc4a0_callee
    FUN_005fb790_callee["FUN_005fb790"]
    FUN_005fc800 -->|"call"| FUN_005fb790_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_005fc800 -->|"call"| thunk_FUN_0156aa10_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_005fc800 -->|"call"| thunk_FUN_0156aa10_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_005fc800 -->|"call"| thunk_FUN_0156aa10_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_005fc800 -->|"call"| thunk_FUN_0156aa10_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_005fc800 -->|"call"| thunk_FUN_0156aa10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fba60` | `—` | `0x5fba60` | `0x5fc81b` | No | No |  |
| `FUN_005fc4a0` | `—` | `0x5fc4a0` | `0x5fc822` | No | No |  |
| `FUN_005fb790` | `—` | `0x5fb790` | `0x5fc874` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x5fc888` | No | Yes | FUN_0156aa10 |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x5fc8a1` | No | Yes | FUN_0156aa10 |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x5fc8bf` | No | Yes | FUN_0156aa10 |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x5fc8d6` | No | Yes | FUN_0156aa10 |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x5fc98d` | No | Yes | FUN_0156aa10 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568aa1` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
