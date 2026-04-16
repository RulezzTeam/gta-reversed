# Function: `FUN_00833ff8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833ff8` |
| **Signature** | `undefined FUN_00833ff8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x833ff8\n0x834011"]
    BB1["Block 1\n0x83401c\n0x834020"]
    BB2["Block 2\n0x834013\n0x83401a"]
    BB3["Block 3\n0x834027\n0x83402e"]
    BB4["Block 4\n0x834030\n0x834033"]
    BB5["Block 5\n0x834035\n0x83403b"]
    BB6["Block 6\n0x83403d\n0x83403d"]
    BB7["Block 7\n0x834041\n0x83404a"]
    BB8["Block 8\n0x83404c\n0x83404d"]
    BB9["Block 9\n0x83405b\n0x834062"]
    BB10["Block 10\n0x83404f\n0x834050"]
    BB11["Block 11\n0x834052\n0x834059"]
    BB12["Block 12\n0x834064\n0x834064"]
    BB13["Block 13\n0x83406b\n0x83406e"]
    BB14["Block 14\n0x8340b0\n0x8340b0"]
    BB15["Block 15\n0x834070\n0x834073"]
    BB16["Block 16\n0x8340a7\n0x8340ae"]
    BB17["Block 17\n0x834075\n0x834078"]
    BB18["Block 18\n0x83409e\n0x8340a5"]
    BB19["Block 19\n0x83407a\n0x83407d"]
    BB20["Block 20\n0x83407f\n0x834293"]
    BB21["Block 21\n0x834099\n0x83409c"]
    BB22["Block 22\n0x8340b3\n0x8340c9"]
    BB23["Block 23\n0x8340fa\n0x8340ff"]
    BB24["Block 24\n0x834101\n0x834106"]
    BB25["Block 25\n0x834108\n0x83410a"]
    BB26["Block 26\n0x83412f\n0x83412f"]
    BB27["Block 27\n0x8340cb\n0x8340cb"]
    BB28["Block 28\n0x8340cd\n0x8340cf"]
    BB29["Block 29\n0x8340f5\n0x8340f8"]
    BB30["Block 30\n0x8340d1\n0x8340d3"]
    BB31["Block 31\n0x8340ec\n0x8340f3"]
    BB32["Block 32\n0x8340d5\n0x8340da"]
    BB33["Block 33\n0x834126\n0x83412d"]
    BB34["Block 34\n0x8340dc\n0x8340e1"]
    BB35["Block 35\n0x83410c\n0x834293"]
    BB36["Block 36\n0x8340e3\n0x8340ea"]
    BB37["Block 37\n0x834136\n0x834140"]
    BB38["Block 38\n0x834142\n0x83414f"]
    BB39["Block 39\n0x834151\n0x834153"]
    BB40["Block 40\n0x834154\n0x834156"]
    BB41["Block 41\n0x834158\n0x834169"]
    BB42["Block 42\n0x83416b\n0x83416b"]
    BB43["Block 43\n0x83416f\n0x834172"]
    BB44["Block 44\n0x834174\n0x834174"]
    BB45["Block 45\n0x834176\n0x834178"]
    BB46["Block 46\n0x834182\n0x834184"]
    BB47["Block 47\n0x834186\n0x834186"]
    BB48["Block 48\n0x83417a\n0x834180"]
    BB49["Block 49\n0x83418c\n0x834198"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB33
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB35
    BB26 -->|"fallthrough"| BB37
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB37
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB37
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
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
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833ff8 | 0x834011 | 0 | 2 |
| 1 | 0x83401c | 0x834020 | 1 | 1 |
| 2 | 0x834013 | 0x83401a | 1 | 1 |
| 3 | 0x834027 | 0x83402e | 2 | 2 |
| 4 | 0x834030 | 0x834033 | 1 | 2 |
| 5 | 0x834035 | 0x83403b | 1 | 2 |
| 6 | 0x83403d | 0x83403d | 2 | 1 |
| 7 | 0x834041 | 0x83404a | 3 | 2 |
| 8 | 0x83404c | 0x83404d | 1 | 2 |
| 9 | 0x83405b | 0x834062 | 1 | 1 |
| 10 | 0x83404f | 0x834050 | 1 | 2 |
| 11 | 0x834052 | 0x834059 | 1 | 1 |
| 12 | 0x834064 | 0x834064 | 1 | 1 |
| 13 | 0x83406b | 0x83406e | 3 | 2 |
| 14 | 0x8340b0 | 0x8340b0 | 1 | 1 |
| 15 | 0x834070 | 0x834073 | 1 | 2 |
| 16 | 0x8340a7 | 0x8340ae | 1 | 1 |
| 17 | 0x834075 | 0x834078 | 1 | 2 |
| 18 | 0x83409e | 0x8340a5 | 1 | 1 |
| 19 | 0x83407a | 0x83407d | 1 | 2 |
| 20 | 0x83407f | 0x834293 | 2 | 0 |
| 21 | 0x834099 | 0x83409c | 1 | 1 |
| 22 | 0x8340b3 | 0x8340c9 | 4 | 2 |
| 23 | 0x8340fa | 0x8340ff | 1 | 2 |
| 24 | 0x834101 | 0x834106 | 1 | 2 |
| 25 | 0x834108 | 0x83410a | 1 | 2 |
| 26 | 0x83412f | 0x83412f | 2 | 1 |
| 27 | 0x8340cb | 0x8340cb | 1 | 2 |
| 28 | 0x8340cd | 0x8340cf | 1 | 2 |
| 29 | 0x8340f5 | 0x8340f8 | 2 | 1 |
| 30 | 0x8340d1 | 0x8340d3 | 1 | 2 |
| 31 | 0x8340ec | 0x8340f3 | 1 | 1 |
| 32 | 0x8340d5 | 0x8340da | 1 | 2 |
| 33 | 0x834126 | 0x83412d | 2 | 1 |
| 34 | 0x8340dc | 0x8340e1 | 1 | 2 |
| 35 | 0x83410c | 0x834293 | 2 | 0 |
| 36 | 0x8340e3 | 0x8340ea | 1 | 1 |
| 37 | 0x834136 | 0x834140 | 5 | 2 |
| 38 | 0x834142 | 0x83414f | 1 | 2 |
| 39 | 0x834151 | 0x834153 | 1 | 1 |
| 40 | 0x834154 | 0x834156 | 3 | 2 |
| 41 | 0x834158 | 0x834169 | 1 | 2 |
| 42 | 0x83416b | 0x83416b | 1 | 1 |
| 43 | 0x83416f | 0x834172 | 3 | 2 |
| 44 | 0x834174 | 0x834174 | 1 | 1 |
| 45 | 0x834176 | 0x834178 | 2 | 2 |
| 46 | 0x834182 | 0x834184 | 1 | 2 |
| 47 | 0x834186 | 0x834186 | 1 | 1 |
| 48 | 0x83417a | 0x834180 | 1 | 1 |
| 49 | 0x83418c | 0x834198 | 3 | 2 |
| 50 | 0x8341b4 | 0x8341df | 1 | 2 |
| 51 | 0x8341e1 | 0x8341ea | 1 | 2 |
| 52 | 0x834202 | 0x834205 | 1 | 2 |
| 53 | 0x83420d | 0x834210 | 1 | 2 |
| 54 | 0x834212 | 0x834212 | 1 | 1 |
| 55 | 0x834207 | 0x83420b | 1 | 1 |
| 56 | 0x834216 | 0x83424a | 3 | 2 |
| 57 | 0x83424c | 0x83424e | 1 | 2 |
| 58 | 0x834250 | 0x834254 | 1 | 2 |
| 59 | 0x834256 | 0x834269 | 1 | 2 |
| 60 | 0x834294 | 0x8342a9 | 1 | 2 |
| 61 | 0x8342ab | 0x8342af | 1 | 2 |
| 62 | 0x8342b1 | 0x8342bf | 1 | 2 |
| 63 | 0x8342c1 | 0x8342d1 | 3 | 2 |
| 64 | 0x83426b | 0x834276 | 1 | 2 |
| 65 | 0x834278 | 0x83427c | 5 | 2 |
| 66 | 0x834290 | 0x834293 | 1 | 0 |
| 67 | 0x83427e | 0x834282 | 1 | 2 |
| 68 | 0x834284 | 0x834293 | 1 | 0 |
| 69 | 0x834290 | 0x834293 | 1 | 0 |
| 70 | 0x834290 | 0x8342da | 3 | 0 |
| 71 | 0x8341ec | 0x8341ed | 1 | 1 |
| 72 | 0x8341f3 | 0x834200 | 2 | 1 |
| 73 | 0x83419a | 0x8341aa | 1 | 1 |
| 74 | 0x834290 | 0x834293 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DStack_10` | local | 24 |
| `DStack_14` | local | 31 |
| `DVar7` | local | 12 |
| `_Stack_20` | local | 23 |
| `bStack_5` | local | 32 |
| `bVar2` | local | 1 |
| `bVar9` | local | 1 |
| `cStack_6` | local | 14 |
| `hFile` | local | 1 |
| `iVar6` | local | 3 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pbVar1` | local | 1 |
| `piVar5` | local | 1 |
| `puVar4` | local | 6 |
| `uStack_c` | local | 27 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | byte |
| parameter | param_4 | uint |
| parameter | param_3 | typedef LPCSTR CHAR * |
| parameter | param_2 | uint * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x833e02, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x8580a0, 8) |
| call_arg | callee: (ram, 0x8581b4, 8) |
| call_arg | callee: (ram, 0x858078, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x82b193, 8) |
| call_arg | callee: (ram, 0x833c31, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82b912, 8) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00833ff8["FUN_00833ff8"]
    __sopen_caller["__sopen"]
    __sopen_caller --> FUN_00833ff8
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_00833ff8 -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_00833ff8 -->|"call"| FUN_0082b18a_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_00833ff8 -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_00833ff8 -->|"call"| FUN_0082b18a_callee
    FUN_00833e02_callee["FUN_00833e02"]
    FUN_00833ff8 -->|"call"| FUN_00833e02_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_00833ff8 -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_00833ff8 -->|"call"| FUN_0082b18a_callee
    None_callee[""]
    FUN_00833ff8 -->|"call"| None_callee
    None_callee[""]
    FUN_00833ff8 -->|"call"| None_callee
    None_callee[""]
    FUN_00833ff8 -->|"call"| None_callee
    None_callee[""]
    FUN_00833ff8 -->|"call"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    FUN_00833ff8 -->|"call"| __dosmaperr_callee
    __set_osfhnd_callee["__set_osfhnd"]
    FUN_00833ff8 -->|"call"| __set_osfhnd_callee
    __lseek_lk_callee["__lseek_lk"]
    FUN_00833ff8 -->|"call"| __lseek_lk_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_00833ff8 -->|"call"| FUN_0082b18a_callee
    FUN_0082b44a_callee["FUN_0082b44a"]
    FUN_00833ff8 -->|"call"| FUN_0082b44a_callee
    FUN_00836201_callee["FUN_00836201"]
    FUN_00833ff8 -->|"call"| FUN_00836201_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__sopen` | `—` | `0x834334` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082b181` | `—` | `0x82b181` | `0x83407f` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x83408a` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x83410c` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x834117` | No | No |  |
| `FUN_00833e02` | `—` | `0x833e02` | `0x83418c` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x83419a` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x8341a5` | No | No |  |
| `0x8580a0` | `—` | `0x8580a0` | `0x8341d5` | No | No |  |
| `0x8581b4` | `—` | `0x8581b4` | `0x8341e2` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x8341ed` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x8341f3` | No | No |  |
| `__dosmaperr` | `—` | `0x82b193` | `0x8341fa` | No | No |  |
| `__set_osfhnd` | `—` | `0x833c31` | `0x834218` | No | No |  |
| `__lseek_lk` | `—` | `0x82b912` | `0x83425b` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x83426b` | No | No |  |
| `FUN_0082b44a` | `—` | `0x82b44a` | `0x83429f` | No | No |  |
| `FUN_00836201` | `—` | `0x836201` | `0x8342b5` | No | No |  |
| `__lseek_lk` | `—` | `0x82b912` | `0x8342c6` | No | No |  |
| `FUN_0082adef` | `—` | `0x82adef` | `0x8342d4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83435c` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
