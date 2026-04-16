# Function: `_memcpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8266f0` |
| **Signature** | `void * _memcpy(void * _Dst, void * _Src, size_t _Size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 _memcpy
 _memmove

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release, Visual Studio 2019 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dst | void * | stack[4] |
| 1 | _Src | void * | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x8266f0\n0x826706"]
    BB1["Block 1\n0x826708\n0x82670a"]
    BB2["Block 2\n0x82688c\n0x82689a"]
    BB3["Block 3\n0x8268c0\n0x8268d8"]
    BB4["Block 4\n0x8268cc\n0x8268d1"]
    BB5["Block 5\n0x826938\n0x826958"]
    BB6["Block 6\n0x82695f\n0x82695f"]
    BB7["Block 7\n0x82695f\n0x82695f"]
    BB8["Block 8\n0x826961\n0x826962"]
    BB9["Block 9\n0x8269e8\n0x8269ee"]
    BB10["Block 10\n0x826910\n0x82692a"]
    BB11["Block 11\n0x82692d\n0x82692d"]
    BB12["Block 12\n0x82692d\n0x82692d"]
    BB13["Block 13\n0x82692f\n0x826930"]
    BB14["Block 14\n0x8269e8\n0x8269ee"]
    BB15["Block 15\n0x8268ec\n0x826900"]
    BB16["Block 16\n0x826903\n0x826903"]
    BB17["Block 17\n0x826903\n0x826903"]
    BB18["Block 18\n0x826905\n0x826906"]
    BB19["Block 19\n0x8269e8\n0x8269ee"]
    BB20["Block 20\n0x82689c\n0x8268a5"]
    BB21["Block 21\n0x8268a8\n0x8268a8"]
    BB22["Block 22\n0x8268a8\n0x8268a8"]
    BB23["Block 23\n0x8268aa\n0x8268ab"]
    BB24["Block 24\n0x8269e8\n0x8269ee"]
    BB25["Block 25\n0x8268b4\n0x8268b6"]
    BB26["Block 26\n0x82698c\n0x826990"]
    BB27["Block 27\n0x826994\n0x826998"]
    BB28["Block 28\n0x82699c\n0x8269a0"]
    BB29["Block 29\n0x8269a4\n0x8269a8"]
    BB30["Block 30\n0x8269ac\n0x8269b0"]
    BB31["Block 31\n0x8269b4\n0x8269b8"]
    BB32["Block 32\n0x8269bc\n0x8269cd"]
    BB33["Block 33\n0x8269cf\n0x8269cf"]
    BB34["Block 34\n0x826a14\n0x826a2c"]
    BB35["Block 35\n0x826a00\n0x826a12"]
    BB36["Block 36\n0x8269f0\n0x8269fc"]
    BB37["Block 37\n0x8269e8\n0x8269ee"]
    BB38["Block 38\n0x826710\n0x826716"]
    BB39["Block 39\n0x82672c\n0x826744"]
    BB40["Block 40\n0x826738\n0x82673d"]
    BB41["Block 41\n0x8267b0\n0x8267c2"]
    BB42["Block 42\n0x8267c4\n0x8267c4"]
    BB43["Block 43\n0x8267c4\n0x8267c4"]
    BB44["Block 44\n0x8267c6\n0x8267c6"]
    BB45["Block 45\n0x82684c\n0x826852"]
    BB46["Block 46\n0x82678c\n0x8267a4"]
    BB47["Block 47\n0x8267a6\n0x8267a6"]
    BB48["Block 48\n0x8267a6\n0x8267a6"]
    BB49["Block 49\n0x8267a8\n0x8267a8"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"switch case"| BB37
    BB3 -->|"switch case"| BB36
    BB3 -->|"switch case"| BB35
    BB3 -->|"switch case"| BB34
    BB3 -->|"switch case"| BB4
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"switch case"| BB37
    BB8 -->|"switch case"| BB36
    BB8 -->|"switch case"| BB35
    BB8 -->|"switch case"| BB34
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"switch case"| BB37
    BB13 -->|"switch case"| BB36
    BB13 -->|"switch case"| BB35
    BB13 -->|"switch case"| BB34
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"switch case"| BB37
    BB18 -->|"switch case"| BB36
    BB18 -->|"switch case"| BB35
    BB18 -->|"switch case"| BB34
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"switch case"| BB37
    BB23 -->|"switch case"| BB36
    BB23 -->|"switch case"| BB35
    BB23 -->|"switch case"| BB34
    BB25 -->|"switch case"| BB33
    BB25 -->|"switch case"| BB32
    BB25 -->|"switch case"| BB31
    BB25 -->|"switch case"| BB30
    BB25 -->|"switch case"| BB29
    BB25 -->|"switch case"| BB28
    BB25 -->|"switch case"| BB27
    BB25 -->|"switch case"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"switch case"| BB37
    BB33 -->|"switch case"| BB36
    BB33 -->|"switch case"| BB35
    BB33 -->|"switch case"| BB34
    BB38 -->|"branch false"| BB39
    BB39 -->|"switch case"| BB40
    BB40 -->|"switch case"| BB46
    BB40 -->|"switch case"| BB41
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB48
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8266f0 | 0x826706 | 0 | 2 |
| 1 | 0x826708 | 0x82670a | 1 | 2 |
| 2 | 0x82688c | 0x82689a | 1 | 2 |
| 3 | 0x8268c0 | 0x8268d8 | 1 | 5 |
| 4 | 0x8268cc | 0x8268d1 | 1 | 3 |
| 5 | 0x826938 | 0x826958 | 1 | 2 |
| 6 | 0x82695f | 0x82695f | 2 | 2 |
| 7 | 0x82695f | 0x82695f | 1 | 1 |
| 8 | 0x826961 | 0x826962 | 1 | 4 |
| 9 | 0x8269e8 | 0x8269ee | 1 | 0 |
| 10 | 0x826910 | 0x82692a | 1 | 2 |
| 11 | 0x82692d | 0x82692d | 2 | 2 |
| 12 | 0x82692d | 0x82692d | 1 | 1 |
| 13 | 0x82692f | 0x826930 | 1 | 4 |
| 14 | 0x8269e8 | 0x8269ee | 1 | 0 |
| 15 | 0x8268ec | 0x826900 | 1 | 2 |
| 16 | 0x826903 | 0x826903 | 2 | 2 |
| 17 | 0x826903 | 0x826903 | 1 | 1 |
| 18 | 0x826905 | 0x826906 | 1 | 4 |
| 19 | 0x8269e8 | 0x8269ee | 1 | 0 |
| 20 | 0x82689c | 0x8268a5 | 1 | 2 |
| 21 | 0x8268a8 | 0x8268a8 | 2 | 2 |
| 22 | 0x8268a8 | 0x8268a8 | 1 | 1 |
| 23 | 0x8268aa | 0x8268ab | 1 | 4 |
| 24 | 0x8269e8 | 0x8269ee | 1 | 0 |
| 25 | 0x8268b4 | 0x8268b6 | 4 | 8 |
| 26 | 0x82698c | 0x826990 | 1 | 1 |
| 27 | 0x826994 | 0x826998 | 2 | 1 |
| 28 | 0x82699c | 0x8269a0 | 2 | 1 |
| 29 | 0x8269a4 | 0x8269a8 | 2 | 1 |
| 30 | 0x8269ac | 0x8269b0 | 2 | 1 |
| 31 | 0x8269b4 | 0x8269b8 | 2 | 1 |
| 32 | 0x8269bc | 0x8269cd | 2 | 1 |
| 33 | 0x8269cf | 0x8269cf | 2 | 4 |
| 34 | 0x826a14 | 0x826a2c | 6 | 0 |
| 35 | 0x826a00 | 0x826a12 | 6 | 0 |
| 36 | 0x8269f0 | 0x8269fc | 6 | 0 |
| 37 | 0x8269e8 | 0x8269ee | 2 | 0 |
| 38 | 0x826710 | 0x826716 | 2 | 2 |
| 39 | 0x82672c | 0x826744 | 1 | 5 |
| 40 | 0x826738 | 0x82673d | 1 | 3 |
| 41 | 0x8267b0 | 0x8267c2 | 1 | 2 |
| 42 | 0x8267c4 | 0x8267c4 | 2 | 2 |
| 43 | 0x8267c4 | 0x8267c4 | 1 | 1 |
| 44 | 0x8267c6 | 0x8267c6 | 1 | 4 |
| 45 | 0x82684c | 0x826852 | 1 | 0 |
| 46 | 0x82678c | 0x8267a4 | 1 | 2 |
| 47 | 0x8267a6 | 0x8267a6 | 2 | 2 |
| 48 | 0x8267a6 | 0x8267a6 | 1 | 1 |
| 49 | 0x8267a8 | 0x8267a8 | 1 | 4 |
| 50 | 0x82684c | 0x826852 | 1 | 0 |
| 51 | 0x826760 | 0x82677e | 1 | 2 |
| 52 | 0x826780 | 0x826780 | 2 | 2 |
| 53 | 0x826780 | 0x826780 | 1 | 1 |
| 54 | 0x826782 | 0x826782 | 1 | 4 |
| 55 | 0x82684c | 0x826852 | 1 | 0 |
| 56 | 0x826718 | 0x826721 | 1 | 2 |
| 57 | 0x826723 | 0x826723 | 2 | 2 |
| 58 | 0x826723 | 0x826723 | 1 | 1 |
| 59 | 0x826725 | 0x826725 | 1 | 4 |
| 60 | 0x82684c | 0x826852 | 1 | 0 |
| 61 | 0x82674c | 0x82674c | 4 | 8 |
| 62 | 0x8267f0 | 0x8267f4 | 1 | 1 |
| 63 | 0x8267f8 | 0x8267fc | 2 | 1 |
| 64 | 0x826800 | 0x826804 | 2 | 1 |
| 65 | 0x826808 | 0x82680c | 2 | 1 |
| 66 | 0x826810 | 0x826814 | 2 | 1 |
| 67 | 0x826818 | 0x82681c | 2 | 1 |
| 68 | 0x826820 | 0x826831 | 2 | 1 |
| 69 | 0x826833 | 0x826833 | 2 | 4 |
| 70 | 0x826874 | 0x82688a | 6 | 0 |
| 71 | 0x826860 | 0x826870 | 6 | 0 |
| 72 | 0x826854 | 0x82685e | 6 | 0 |
| 73 | 0x82684c | 0x826852 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | param | 1 |
| `_Size` | param | 1 |
| `_Src` | param | 22 |
| `puVar3` | local | 42 |
| `puVar4` | local | 18 |
| `uVar1` | local | 28 |
| `uVar2` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dst | void * |
| parameter | _Src | void * |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000475, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000441, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000041d, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000565, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000054d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000525, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    _memcpy["_memcpy"]
    FUN_0082567c_caller["FUN_0082567c"]
    FUN_0082567c_caller --> _memcpy
    __Gettnames_caller["__Gettnames"]
    __Gettnames_caller --> _memcpy
    FUN_00824269_caller["FUN_00824269"]
    FUN_00824269_caller --> _memcpy
    __fread_lk_caller["__fread_lk"]
    __fread_lk_caller --> _memcpy
    __fwrite_lk_caller["__fwrite_lk"]
    __fwrite_lk_caller --> _memcpy
    FUN_00825550_caller["FUN_00825550"]
    FUN_00825550_caller --> _memcpy
    FUN_0082dbc8_caller["FUN_0082dbc8"]
    FUN_0082dbc8_caller --> _memcpy
    FUN_008210cd_caller["FUN_008210cd"]
    FUN_008210cd_caller --> _memcpy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082567c` | `—` | `0x82567c` |
| `__Gettnames` | `—` | `0x82ee29` |
| `FUN_00824269` | `—` | `0x824269` |
| `__fread_lk` | `—` | `0x823438` |
| `__fwrite_lk` | `—` | `0x82356d` |
| `FUN_00825550` | `—` | `0x825550` |
| `FUN_0082dbc8` | `—` | `0x82dbc8` |
| `FUN_008210cd` | `—` | `0x8210cd` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824311` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824368` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823497` | __fread_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dcd2` | FUN_0082dbc8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8235cc` | __fwrite_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82563c` | FUN_00825550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825654` | FUN_00825550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82571c` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82574a` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821162` | FUN_008210cd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ef16` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
