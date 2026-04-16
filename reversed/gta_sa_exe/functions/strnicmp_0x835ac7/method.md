# Function: `__strnicmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835ac7` |
| **Signature** | `int __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)` |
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
 __strnicmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |
| 2 | _MaxCount | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x835ac7\n0x835ada"]
    BB1["Block 1\n0x835adc\n0x835ae1"]
    BB2["Block 2\n0x835ae3\n0x835ae7"]
    BB3["Block 3\n0x835b41\n0x835b41"]
    BB4["Block 4\n0x835ae9\n0x835aed"]
    BB5["Block 5\n0x835b0a\n0x835b2b"]
    BB6["Block 6\n0x835b2d\n0x835b31"]
    BB7["Block 7\n0x835b33\n0x835b36"]
    BB8["Block 8\n0x835b38\n0x835b3f"]
    BB9["Block 9\n0x835aef\n0x835b00"]
    BB10["Block 10\n0x835b43\n0x835b45"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835ac7 | 0x835ada | 0 | 2 |
| 1 | 0x835adc | 0x835ae1 | 1 | 1 |
| 2 | 0x835ae3 | 0x835ae7 | 2 | 2 |
| 3 | 0x835b41 | 0x835b41 | 1 | 1 |
| 4 | 0x835ae9 | 0x835aed | 1 | 2 |
| 5 | 0x835b0a | 0x835b2b | 2 | 2 |
| 6 | 0x835b2d | 0x835b31 | 1 | 2 |
| 7 | 0x835b33 | 0x835b36 | 1 | 2 |
| 8 | 0x835b38 | 0x835b3f | 3 | 1 |
| 9 | 0x835aef | 0x835b00 | 1 | 1 |
| 10 | 0x835b43 | 0x835b45 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | param | 3 |
| `_Str1` | param | 3 |
| `_Str2` | param | 3 |
| `iVar3` | local | 5 |
| `iVar4` | local | 1 |
| `p_Var1` | local | 1 |
| `ptVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | char * |
| parameter | _Str2 | char * |
| parameter | _MaxCount | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x836990, 8) |
| call_arg | callee: (ram, 0x825c88, 8) |
| call_arg | callee: (ram, 0x825c88, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __strnicmp["__strnicmp"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> __strnicmp
    lpLocaleEnumProc_00830b60_caller["lpLocaleEnumProc_00830b60"]
    lpLocaleEnumProc_00830b60_caller --> __strnicmp
    FUN_015615c0_caller["FUN_015615c0"]
    FUN_015615c0_caller --> __strnicmp
    FUN_00404de0_caller["FUN_00404de0"]
    FUN_00404de0_caller --> __strnicmp
    FUN_0043efda_caller["FUN_0043efda"]
    FUN_0043efda_caller --> __strnicmp
    FUN_01563290_caller["FUN_01563290"]
    FUN_01563290_caller --> __strnicmp
    lpLocaleEnumProc_00830940_caller["lpLocaleEnumProc_00830940"]
    lpLocaleEnumProc_00830940_caller --> __strnicmp
    __getptd_callee["__getptd"]
    __strnicmp -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    __strnicmp -->|"call"| ___updatetlocinfo_callee
    ___ascii_strnicmp_callee["___ascii_strnicmp"]
    __strnicmp -->|"call"| ___ascii_strnicmp_callee
    FUN_00825c88_callee["FUN_00825c88"]
    __strnicmp -->|"call"| FUN_00825c88_callee
    FUN_00825c88_callee["FUN_00825c88"]
    __strnicmp -->|"call"| FUN_00825c88_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `lpLocaleEnumProc_00830b60` | `—` | `0x830b60` |
| `FUN_015615c0` | `—` | `0x15615c0` |
| `FUN_00404de0` | `—` | `0x404de0` |
| `FUN_0043efda` | `—` | `0x43efda` |
| `FUN_01563290` | `—` | `0x1563290` |
| `lpLocaleEnumProc_00830940` | `—` | `0x830940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x835acc` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x835adc` | No | No |  |
| `___ascii_strnicmp` | `—` | `0x836990` | `0x835af8` | No | No |  |
| `FUN_00825c88` | `—` | `0x825c88` | `0x835b0f` | No | No |  |
| `FUN_00825c88` | `—` | `0x825c88` | `0x835b1d` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43f01e` | FUN_0043efda | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404fe3` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405089` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6238` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b628c` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b62e4` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6329` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b636e` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b63ab` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b63d7` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6403` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563328` | FUN_01563290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563340` | FUN_01563290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563358` | FUN_01563290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563370` | FUN_01563290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563388` | FUN_01563290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830a23` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830b13` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830be8` | lpLocaleEnumProc_00830b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15633b1` | FUN_01563290 | — | DATA | No | Yes |
| `0x15615fc` | FUN_015615c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
