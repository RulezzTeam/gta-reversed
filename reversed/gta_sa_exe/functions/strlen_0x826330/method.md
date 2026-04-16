# Function: `_strlen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826330` |
| **Signature** | `size_t _strlen(char * _Str)` |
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
 _strlen

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x826330\n0x82633a"]
    BB1["Block 1\n0x82633a\n0x82633a"]
    BB2["Block 2\n0x82633c\n0x826343"]
    BB3["Block 3\n0x826360\n0x826376"]
    BB4["Block 4\n0x826378\n0x82637d"]
    BB5["Block 5\n0x8263b1\n0x8263ba"]
    BB6["Block 6\n0x82637f\n0x826381"]
    BB7["Block 7\n0x8263a7\n0x8263b0"]
    BB8["Block 8\n0x826383\n0x826388"]
    BB9["Block 9\n0x82639d\n0x8263a6"]
    BB10["Block 10\n0x82638a\n0x82638f"]
    BB11["Block 11\n0x826393\n0x82639c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826330 | 0x82633a | 0 | 1 |
| 1 | 0x82633a | 0x82633a | 2 | 2 |
| 2 | 0x82633c | 0x826343 | 1 | 2 |
| 3 | 0x826360 | 0x826376 | 3 | 2 |
| 4 | 0x826378 | 0x82637d | 1 | 2 |
| 5 | 0x8263b1 | 0x8263ba | 1 | 0 |
| 6 | 0x82637f | 0x826381 | 1 | 2 |
| 7 | 0x8263a7 | 0x8263b0 | 1 | 0 |
| 8 | 0x826383 | 0x826388 | 1 | 2 |
| 9 | 0x82639d | 0x8263a6 | 1 | 0 |
| 10 | 0x82638a | 0x82638f | 1 | 2 |
| 11 | 0x826393 | 0x82639c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 1 |
| `puVar2` | local | 9 |
| `puVar3` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strlen["_strlen"]
    FUN_0082567c_caller["FUN_0082567c"]
    FUN_0082567c_caller --> _strlen
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> _strlen
    _GetLcidFromLanguage_caller["_GetLcidFromLanguage"]
    _GetLcidFromLanguage_caller --> _strlen
    exception_caller["exception"]
    exception_caller --> _strlen
    FUN_0083537e_caller["FUN_0083537e"]
    FUN_0083537e_caller --> _strlen
    FUN_00832ceb_caller["FUN_00832ceb"]
    FUN_00832ceb_caller --> _strlen
    _GetLcidFromCountry_caller["_GetLcidFromCountry"]
    _GetLcidFromCountry_caller --> _strlen
    FUN_00827f4b_caller["FUN_00827f4b"]
    FUN_00827f4b_caller --> _strlen
    __strdup_caller["__strdup"]
    __strdup_caller --> _strlen
    FUN_00833a20_caller["FUN_00833a20"]
    FUN_00833a20_caller --> _strlen
    FUN_0082ed15_caller["FUN_0082ed15"]
    FUN_0082ed15_caller --> _strlen
    FUN_0082ed94_caller["FUN_0082ed94"]
    FUN_0082ed94_caller --> _strlen
    _sscanf_caller["_sscanf"]
    _sscanf_caller --> _strlen
    _GetLcidFromLangCountry_caller["_GetLcidFromLangCountry"]
    _GetLcidFromLangCountry_caller --> _strlen
    __Gettnames_caller["__Gettnames"]
    __Gettnames_caller --> _strlen
    FUN_00834513_caller["FUN_00834513"]
    FUN_00834513_caller --> _strlen
    exception_caller["exception"]
    exception_caller --> _strlen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082567c` | `—` | `0x82567c` |
| `FUN_0082589a` | `—` | `0x82589a` |
| `_GetLcidFromLanguage` | `—` | `0x830cee` |
| `exception` | `exception` | `0x822de5` |
| `FUN_0083537e` | `—` | `0x83537e` |
| `FUN_00832ceb` | `—` | `0x832ceb` |
| `_GetLcidFromCountry` | `—` | `0x830c31` |
| `FUN_00827f4b` | `—` | `0x827f4b` |
| `__strdup` | `—` | `0x82514c` |
| `FUN_00833a20` | `—` | `0x833a20` |
| `FUN_0082ed15` | `—` | `0x82ed15` |
| `FUN_0082ed94` | `—` | `0x82ed94` |
| `_sscanf` | `—` | `0x8220ad` |
| `_GetLcidFromLangCountry` | `—` | `0x830c68` |
| `__Gettnames` | `—` | `0x82ee29` |
| `FUN_00834513` | `—` | `0x834513` |
| `exception` | `exception` | `0x822da8` |
| `FUN_00834fc2` | `—` | `0x834fc2` |
| `__getenv_lk` | `—` | `0x824046` |
| `FUN_008308c9` | `—` | `0x8308c9` |
| `__shift` | `—` | `0x826b7e` |
| `FUN_0082d520` | `—` | `0x82d520` |
| `_atof` | `—` | `0x823cee` |
| `_strtod` | `—` | `0x826071` |
| `lpLocaleEnumProc_00830940` | `—` | `0x830940` |
| `FUN_0082d8f3` | `—` | `0x82d8f3` |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82d5c3` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d5d6` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d5f9` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d606` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d669` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833ac8` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833add` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833b00` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822db8` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822e00` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83458b` | FUN_00834513 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8220c4` | _sscanf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d919` | FUN_0082d8f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d952` | FUN_0082d8f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8283ca` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823d0c` | _atof | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824084` | __getenv_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82408f` | __getenv_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835104` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825156` | __strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825959` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8256d7` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830c37` | _GetLcidFromCountry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830c6e` | _GetLcidFromLangCountry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830c86` | _GetLcidFromLangCountry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830cf4` | _GetLcidFromLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826095` | _strtod | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826b86` | __shift | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832d4c` | FUN_00832ceb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ed27` | FUN_0082ed15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ed31` | FUN_0082ed15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ed64` | FUN_0082ed15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ed7a` | FUN_0082ed15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82edb3` | FUN_0082ed94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82edbc` | FUN_0082ed94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82edfa` | FUN_0082ed94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ee0e` | FUN_0082ed94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ee47` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ee52` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ee7e` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ee88` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82eea7` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82eeb4` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82eec5` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82eed4` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82eee3` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ef41` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ef5c` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ef9c` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82efb7` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82efe3` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82efff` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f01b` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f037` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8353ff` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830914` | FUN_008308c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830a42` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830ae5` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a301` | FUN_0080a240 | — | DATA | No | Yes |
| `0x8262c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
