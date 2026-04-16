# Function: `FUN_007abbbc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7abbbc` |
| **Signature** | `undefined FUN_007abbbc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x7abbbc\n0x7abbdc"]
    BB1["Block 1\n0x7abbde\n0x7abbe5"]
    BB2["Block 2\n0x7abbe7\n0x7abbf1"]
    BB3["Block 3\n0x7abbf3\n0x7abd80"]
    BB4["Block 4\n0x7abbfa\n0x7abc02"]
    BB5["Block 5\n0x7abc04\n0x7abd80"]
    BB6["Block 6\n0x7abc0b\n0x7abc27"]
    BB7["Block 7\n0x7abc29\n0x7abc35"]
    BB8["Block 8\n0x7abc37\n0x7abc3b"]
    BB9["Block 9\n0x7abc3d\n0x7abc40"]
    BB10["Block 10\n0x7abc42\n0x7abc49"]
    BB11["Block 11\n0x7abc4b\n0x7abc4e"]
    BB12["Block 12\n0x7abc50\n0x7abc53"]
    BB13["Block 13\n0x7abc54\n0x7abc58"]
    BB14["Block 14\n0x7abc5a\n0x7abc66"]
    BB15["Block 15\n0x7abc68\n0x7abc6d"]
    BB16["Block 16\n0x7abc6f\n0x7abc72"]
    BB17["Block 17\n0x7abc79\n0x7abc7f"]
    BB18["Block 18\n0x7abc74\n0x7abc77"]
    BB19["Block 19\n0x7abc81\n0x7abc91"]
    BB20["Block 20\n0x7abc93\n0x7abc96"]
    BB21["Block 21\n0x7abcf5\n0x7abcf7"]
    BB22["Block 22\n0x7abcf9\n0x7abd21"]
    BB23["Block 23\n0x7abd23\n0x7abd27"]
    BB24["Block 24\n0x7abd29\n0x7abd2e"]
    BB25["Block 25\n0x7abc98\n0x7abcaa"]
    BB26["Block 26\n0x7abcbb\n0x7abccd"]
    BB27["Block 27\n0x7abccf\n0x7abcd6"]
    BB28["Block 28\n0x7abcd8\n0x7abcde"]
    BB29["Block 29\n0x7abcac\n0x7abcac"]
    BB30["Block 30\n0x7abcb3\n0x7abcb9"]
    BB31["Block 31\n0x7abcdf\n0x7abce1"]
    BB32["Block 32\n0x7abce3\n0x7abce7"]
    BB33["Block 33\n0x7abce9\n0x7abcf3"]
    BB34["Block 34\n0x7abd33\n0x7abd43"]
    BB35["Block 35\n0x7abd46\n0x7abd4b"]
    BB36["Block 36\n0x7abd4d\n0x7abd52"]
    BB37["Block 37\n0x7abd53\n0x7abd59"]
    BB38["Block 38\n0x7abd5b\n0x7abd5d"]
    BB39["Block 39\n0x7abd5e\n0x7abd80"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7abbbc | 0x7abbdc | 0 | 2 |
| 1 | 0x7abbde | 0x7abbe5 | 1 | 2 |
| 2 | 0x7abbe7 | 0x7abbf1 | 1 | 1 |
| 3 | 0x7abbf3 | 0x7abd80 | 2 | 0 |
| 4 | 0x7abbfa | 0x7abc02 | 1 | 2 |
| 5 | 0x7abc04 | 0x7abd80 | 1 | 0 |
| 6 | 0x7abc0b | 0x7abc27 | 1 | 2 |
| 7 | 0x7abc29 | 0x7abc35 | 2 | 2 |
| 8 | 0x7abc37 | 0x7abc3b | 1 | 2 |
| 9 | 0x7abc3d | 0x7abc40 | 2 | 2 |
| 10 | 0x7abc42 | 0x7abc49 | 1 | 1 |
| 11 | 0x7abc4b | 0x7abc4e | 2 | 2 |
| 12 | 0x7abc50 | 0x7abc53 | 1 | 1 |
| 13 | 0x7abc54 | 0x7abc58 | 3 | 2 |
| 14 | 0x7abc5a | 0x7abc66 | 2 | 2 |
| 15 | 0x7abc68 | 0x7abc6d | 1 | 2 |
| 16 | 0x7abc6f | 0x7abc72 | 2 | 2 |
| 17 | 0x7abc79 | 0x7abc7f | 2 | 1 |
| 18 | 0x7abc74 | 0x7abc77 | 1 | 1 |
| 19 | 0x7abc81 | 0x7abc91 | 2 | 2 |
| 20 | 0x7abc93 | 0x7abc96 | 1 | 2 |
| 21 | 0x7abcf5 | 0x7abcf7 | 2 | 2 |
| 22 | 0x7abcf9 | 0x7abd21 | 1 | 2 |
| 23 | 0x7abd23 | 0x7abd27 | 1 | 2 |
| 24 | 0x7abd29 | 0x7abd2e | 1 | 1 |
| 25 | 0x7abc98 | 0x7abcaa | 1 | 2 |
| 26 | 0x7abcbb | 0x7abccd | 1 | 2 |
| 27 | 0x7abccf | 0x7abcd6 | 1 | 1 |
| 28 | 0x7abcd8 | 0x7abcde | 1 | 1 |
| 29 | 0x7abcac | 0x7abcac | 1 | 1 |
| 30 | 0x7abcb3 | 0x7abcb9 | 2 | 1 |
| 31 | 0x7abcdf | 0x7abce1 | 2 | 2 |
| 32 | 0x7abce3 | 0x7abce7 | 1 | 2 |
| 33 | 0x7abce9 | 0x7abcf3 | 1 | 1 |
| 34 | 0x7abd33 | 0x7abd43 | 2 | 1 |
| 35 | 0x7abd46 | 0x7abd4b | 5 | 2 |
| 36 | 0x7abd4d | 0x7abd52 | 2 | 1 |
| 37 | 0x7abd53 | 0x7abd59 | 2 | 2 |
| 38 | 0x7abd5b | 0x7abd5d | 1 | 1 |
| 39 | 0x7abd5e | 0x7abd80 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_2c` | local | 2 |
| `bVar8` | local | 10 |
| `bVar9` | local | 1 |
| `cVar2` | local | 3 |
| `iStack_c` | local | 18 |
| `iVar4` | local | 5 |
| `in_ECX` | local | 1 |
| `lVar6` | local | 4 |
| `param_1` | param | 1 |
| `pcVar5` | local | 13 |
| `piVar3` | local | 1 |
| `uStack_8` | local | 26 |
| `uVar1` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007abbbc["FUN_007abbbc"]
    _strncpy_callee["_strncpy"]
    FUN_007abbbc -->|"call"| _strncpy_callee
    _isalpha_callee["_isalpha"]
    FUN_007abbbc -->|"call"| _isalpha_callee
    _atol_callee["_atol"]
    FUN_007abbbc -->|"call"| _atol_callee
    _isdigit_callee["_isdigit"]
    FUN_007abbbc -->|"call"| _isdigit_callee
    __stricmp_callee["__stricmp"]
    FUN_007abbbc -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007abbbc -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007abbbc -->|"call"| __stricmp_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007abbbc -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x7abc18` | No | No |  |
| `_isalpha` | `—` | `0x8226d6` | `0x7abc2d` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x7abc43` | No | Yes | _atol |
| `_isdigit` | `—` | `0x822789` | `0x7abc5e` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7abca1` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7abcc4` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7abd02` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7abd3e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881b08` | — | — | DATA | No | Yes |
