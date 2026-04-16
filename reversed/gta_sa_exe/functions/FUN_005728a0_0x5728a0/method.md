# Function: `FUN_005728a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5728a0` |
| **Signature** | `undefined FUN_005728a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5728a0\n0x57290b"]
    BB1["Block 1\n0x572910\n0x572915"]
    BB2["Block 2\n0x572917\n0x57291c"]
    BB3["Block 3\n0x57291e\n0x572920"]
    BB4["Block 4\n0x572923\n0x572927"]
    BB5["Block 5\n0x572929\n0x57292b"]
    BB6["Block 6\n0x57292d\n0x57292f"]
    BB7["Block 7\n0x572931\n0x572933"]
    BB8["Block 8\n0x572935\n0x572950"]
    BB9["Block 9\n0x572953\n0x572958"]
    BB10["Block 10\n0x57295a\n0x57295f"]
    BB11["Block 11\n0x572961\n0x572963"]
    BB12["Block 12\n0x572966\n0x57296a"]
    BB13["Block 13\n0x57296c\n0x57296e"]
    BB14["Block 14\n0x572970\n0x572972"]
    BB15["Block 15\n0x572974\n0x572976"]
    BB16["Block 16\n0x572978\n0x572993"]
    BB17["Block 17\n0x572999\n0x57299d"]
    BB18["Block 18\n0x572a79\n0x572a9e"]
    BB19["Block 19\n0x572aa0\n0x572aa8"]
    BB20["Block 20\n0x572aaa\n0x572aba"]
    BB21["Block 21\n0x572ac0\n0x572ac8"]
    BB22["Block 22\n0x572aca\n0x572b51"]
    BB23["Block 23\n0x5729a3\n0x5729a6"]
    BB24["Block 24\n0x5729ac\n0x5729cd"]
    BB25["Block 25\n0x5729d0\n0x5729d8"]
    BB26["Block 26\n0x5729da\n0x5729ea"]
    BB27["Block 27\n0x5729f0\n0x5729f8"]
    BB28["Block 28\n0x5729fa\n0x572a78"]
    BB29["Block 29\n0x572b53\n0x572b58"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5728a0 | 0x57290b | 0 | 1 |
| 1 | 0x572910 | 0x572915 | 2 | 2 |
| 2 | 0x572917 | 0x57291c | 1 | 2 |
| 3 | 0x57291e | 0x572920 | 1 | 1 |
| 4 | 0x572923 | 0x572927 | 2 | 2 |
| 5 | 0x572929 | 0x57292b | 1 | 2 |
| 6 | 0x57292d | 0x57292f | 1 | 1 |
| 7 | 0x572931 | 0x572933 | 3 | 2 |
| 8 | 0x572935 | 0x572950 | 2 | 1 |
| 9 | 0x572953 | 0x572958 | 2 | 2 |
| 10 | 0x57295a | 0x57295f | 1 | 2 |
| 11 | 0x572961 | 0x572963 | 1 | 1 |
| 12 | 0x572966 | 0x57296a | 2 | 2 |
| 13 | 0x57296c | 0x57296e | 1 | 2 |
| 14 | 0x572970 | 0x572972 | 1 | 1 |
| 15 | 0x572974 | 0x572976 | 3 | 2 |
| 16 | 0x572978 | 0x572993 | 2 | 2 |
| 17 | 0x572999 | 0x57299d | 1 | 2 |
| 18 | 0x572a79 | 0x572a9e | 1 | 1 |
| 19 | 0x572aa0 | 0x572aa8 | 2 | 2 |
| 20 | 0x572aaa | 0x572aba | 1 | 1 |
| 21 | 0x572ac0 | 0x572ac8 | 2 | 2 |
| 22 | 0x572aca | 0x572b51 | 1 | 1 |
| 23 | 0x5729a3 | 0x5729a6 | 1 | 2 |
| 24 | 0x5729ac | 0x5729cd | 1 | 1 |
| 25 | 0x5729d0 | 0x5729d8 | 2 | 2 |
| 26 | 0x5729da | 0x5729ea | 1 | 1 |
| 27 | 0x5729f0 | 0x5729f8 | 2 | 2 |
| 28 | 0x5729fa | 0x572a78 | 1 | 0 |
| 29 | 0x572b53 | 0x572b58 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `cVar2` | local | 4 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar5` | local | 12 |
| `pcVar6` | local | 12 |
| `uStack_1` | local | 22 |
| `uStack_9` | local | 19 |
| `uVar3` | local | 1 |
| `uVar4` | local | 12 |
| `uVar7` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005728a0["FUN_005728a0"]
    FUN_005b4ab0_caller["FUN_005b4ab0"]
    FUN_005b4ab0_caller --> FUN_005728a0
    _strncpy_callee["_strncpy"]
    FUN_005728a0 -->|"call"| _strncpy_callee
    _strncpy_callee["_strncpy"]
    FUN_005728a0 -->|"call"| _strncpy_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005728a0 -->|"call"| FUN_00821b40_callee
    FUN_00572180_callee["FUN_00572180"]
    FUN_005728a0 -->|"call"| FUN_00572180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b4ab0` | `—` | `0x5b4ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x57293d` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x572980` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572a05` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572a15` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572a25` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572a35` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572a45` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572a55` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572ad4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572ae4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572af4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572b04` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572b14` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572b24` | No | No |  |
| `FUN_00572180` | `—` | `0x572180` | `0x572b40` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b4b2e` | FUN_005b4ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
