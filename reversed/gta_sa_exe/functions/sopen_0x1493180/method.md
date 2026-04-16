# Function: `__sopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1493180` |
| **Signature** | `int __sopen(char * _Filename, int _OpenFlag, int _ShareFlag, ...)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __sopen

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Filename | char * | stack[4] |
| 1 | _OpenFlag | int | stack[8] |
| 2 | _ShareFlag | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x1493180\n0x1493199"]
    BB1["Block 1\n0x14931a4\n0x14931ab"]
    BB2["Block 2\n0x149319b\n0x14931a2"]
    BB3["Block 3\n0x14931af\n0x14931b6"]
    BB4["Block 4\n0x14931b8\n0x14931bb"]
    BB5["Block 5\n0x14931bd\n0x14931c3"]
    BB6["Block 6\n0x14931c5\n0x14931c5"]
    BB7["Block 7\n0x14931c9\n0x14931d2"]
    BB8["Block 8\n0x14931d4\n0x14931d5"]
    BB9["Block 9\n0x14931e3\n0x14931ea"]
    BB10["Block 10\n0x14931d7\n0x14931d8"]
    BB11["Block 11\n0x149320a\n0x1493404"]
    BB12["Block 12\n0x14931da\n0x14931e1"]
    BB13["Block 13\n0x14931ec\n0x14931ec"]
    BB14["Block 14\n0x14931f3\n0x14931f9"]
    BB15["Block 15\n0x1493239\n0x1493239"]
    BB16["Block 16\n0x14931fb\n0x14931fe"]
    BB17["Block 17\n0x1493230\n0x1493237"]
    BB18["Block 18\n0x1493200\n0x1493203"]
    BB19["Block 19\n0x1493227\n0x149322e"]
    BB20["Block 20\n0x1493205\n0x1493208"]
    BB21["Block 21\n0x149320a\n0x1493404"]
    BB22["Block 22\n0x1493222\n0x1493225"]
    BB23["Block 23\n0x149323c\n0x1493252"]
    BB24["Block 24\n0x1493283\n0x1493288"]
    BB25["Block 25\n0x149328a\n0x149328f"]
    BB26["Block 26\n0x1493291\n0x1493293"]
    BB27["Block 27\n0x1493295\n0x1493404"]
    BB28["Block 28\n0x14932b6\n0x14932b6"]
    BB29["Block 29\n0x1493254\n0x1493254"]
    BB30["Block 30\n0x1493256\n0x1493258"]
    BB31["Block 31\n0x149327e\n0x1493281"]
    BB32["Block 32\n0x149325a\n0x149325c"]
    BB33["Block 33\n0x1493275\n0x149327c"]
    BB34["Block 34\n0x149325e\n0x1493263"]
    BB35["Block 35\n0x14932ad\n0x14932b4"]
    BB36["Block 36\n0x1493265\n0x149326a"]
    BB37["Block 37\n0x1493295\n0x1493404"]
    BB38["Block 38\n0x149326c\n0x1493273"]
    BB39["Block 39\n0x14932bd\n0x14932c7"]
    BB40["Block 40\n0x14932c9\n0x14932d6"]
    BB41["Block 41\n0x14932d8\n0x14932da"]
    BB42["Block 42\n0x14932db\n0x14932dd"]
    BB43["Block 43\n0x14932df\n0x14932f0"]
    BB44["Block 44\n0x14932f2\n0x14932f2"]
    BB45["Block 45\n0x14932f6\n0x14932f9"]
    BB46["Block 46\n0x14932fb\n0x14932fb"]
    BB47["Block 47\n0x14932fd\n0x14932ff"]
    BB48["Block 48\n0x1493309\n0x149330b"]
    BB49["Block 49\n0x149330d\n0x149330d"]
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
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB21
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB35
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB37
    BB28 -->|"fallthrough"| BB39
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB39
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 27 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1493180 | 0x1493199 | 0 | 2 |
| 1 | 0x14931a4 | 0x14931ab | 1 | 1 |
| 2 | 0x149319b | 0x14931a2 | 1 | 1 |
| 3 | 0x14931af | 0x14931b6 | 2 | 2 |
| 4 | 0x14931b8 | 0x14931bb | 1 | 2 |
| 5 | 0x14931bd | 0x14931c3 | 1 | 2 |
| 6 | 0x14931c5 | 0x14931c5 | 2 | 1 |
| 7 | 0x14931c9 | 0x14931d2 | 3 | 2 |
| 8 | 0x14931d4 | 0x14931d5 | 1 | 2 |
| 9 | 0x14931e3 | 0x14931ea | 1 | 1 |
| 10 | 0x14931d7 | 0x14931d8 | 1 | 2 |
| 11 | 0x149320a | 0x1493404 | 1 | 0 |
| 12 | 0x14931da | 0x14931e1 | 1 | 1 |
| 13 | 0x14931ec | 0x14931ec | 1 | 1 |
| 14 | 0x14931f3 | 0x14931f9 | 3 | 2 |
| 15 | 0x1493239 | 0x1493239 | 1 | 1 |
| 16 | 0x14931fb | 0x14931fe | 1 | 2 |
| 17 | 0x1493230 | 0x1493237 | 1 | 1 |
| 18 | 0x1493200 | 0x1493203 | 1 | 2 |
| 19 | 0x1493227 | 0x149322e | 1 | 1 |
| 20 | 0x1493205 | 0x1493208 | 1 | 2 |
| 21 | 0x149320a | 0x1493404 | 1 | 0 |
| 22 | 0x1493222 | 0x1493225 | 1 | 1 |
| 23 | 0x149323c | 0x1493252 | 4 | 2 |
| 24 | 0x1493283 | 0x1493288 | 1 | 2 |
| 25 | 0x149328a | 0x149328f | 1 | 2 |
| 26 | 0x1493291 | 0x1493293 | 1 | 2 |
| 27 | 0x1493295 | 0x1493404 | 1 | 0 |
| 28 | 0x14932b6 | 0x14932b6 | 2 | 1 |
| 29 | 0x1493254 | 0x1493254 | 1 | 2 |
| 30 | 0x1493256 | 0x1493258 | 1 | 2 |
| 31 | 0x149327e | 0x1493281 | 2 | 1 |
| 32 | 0x149325a | 0x149325c | 1 | 2 |
| 33 | 0x1493275 | 0x149327c | 1 | 1 |
| 34 | 0x149325e | 0x1493263 | 1 | 2 |
| 35 | 0x14932ad | 0x14932b4 | 2 | 1 |
| 36 | 0x1493265 | 0x149326a | 1 | 2 |
| 37 | 0x1493295 | 0x1493404 | 1 | 0 |
| 38 | 0x149326c | 0x1493273 | 1 | 1 |
| 39 | 0x14932bd | 0x14932c7 | 5 | 2 |
| 40 | 0x14932c9 | 0x14932d6 | 1 | 2 |
| 41 | 0x14932d8 | 0x14932da | 1 | 1 |
| 42 | 0x14932db | 0x14932dd | 3 | 2 |
| 43 | 0x14932df | 0x14932f0 | 1 | 2 |
| 44 | 0x14932f2 | 0x14932f2 | 1 | 1 |
| 45 | 0x14932f6 | 0x14932f9 | 3 | 2 |
| 46 | 0x14932fb | 0x14932fb | 1 | 1 |
| 47 | 0x14932fd | 0x14932ff | 2 | 2 |
| 48 | 0x1493309 | 0x149330b | 1 | 2 |
| 49 | 0x149330d | 0x149330d | 1 | 1 |
| 50 | 0x1493301 | 0x1493307 | 1 | 1 |
| 51 | 0x1493313 | 0x149331f | 3 | 2 |
| 52 | 0x1493339 | 0x1493356 | 1 | 2 |
| 53 | 0x1493358 | 0x1493361 | 1 | 2 |
| 54 | 0x1493379 | 0x149337c | 1 | 2 |
| 55 | 0x1493384 | 0x1493387 | 1 | 2 |
| 56 | 0x1493389 | 0x1493389 | 1 | 1 |
| 57 | 0x149337e | 0x1493382 | 1 | 1 |
| 58 | 0x149338d | 0x14933bc | 3 | 2 |
| 59 | 0x14933be | 0x14933c0 | 1 | 2 |
| 60 | 0x14933c2 | 0x14933c6 | 1 | 2 |
| 61 | 0x14933c8 | 0x14933db | 1 | 2 |
| 62 | 0x1493405 | 0x149341a | 1 | 2 |
| 63 | 0x149341c | 0x1493420 | 1 | 2 |
| 64 | 0x1493422 | 0x1493430 | 1 | 2 |
| 65 | 0x1493432 | 0x1493442 | 3 | 2 |
| 66 | 0x14933dd | 0x14933e7 | 1 | 2 |
| 67 | 0x1493401 | 0x149344b | 3 | 0 |
| 68 | 0x14933e9 | 0x14933ed | 5 | 2 |
| 69 | 0x1493401 | 0x1493404 | 1 | 0 |
| 70 | 0x14933ef | 0x14933f3 | 1 | 2 |
| 71 | 0x1493401 | 0x1493404 | 1 | 0 |
| 72 | 0x14933f5 | 0x1493404 | 1 | 0 |
| 73 | 0x1493363 | 0x1493364 | 1 | 1 |
| 74 | 0x149336a | 0x1493377 | 2 | 1 |
| 75 | 0x1493321 | 0x1493328 | 1 | 1 |
| 76 | 0x1493401 | 0x1493404 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | local | 1 |
| `_Filename` | param | 1 |
| `_OpenFlag` | param | 1 |
| `_ShareFlag` | param | 1 |
| `bStack_5` | local | 25 |
| `bVar2` | local | 1 |
| `bVar8` | local | 1 |
| `cStack_6` | local | 13 |
| `iVar4` | local | 2 |
| `iVar5` | local | 3 |
| `in_stack_00000010` | local | 1 |
| `lStack_14` | local | 22 |
| `lVar7` | local | 1 |
| `pbVar1` | local | 1 |
| `uStack_10` | local | 21 |
| `uStack_18` | local | 16 |
| `uStack_1c` | local | 16 |
| `uStack_20` | local | 16 |
| `uStack_c` | local | 22 |
| `uVar3` | local | 12 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _OpenFlag | int |
| parameter | _ShareFlag | int |
| parameter | _Filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1492e61, 8) |
| call_arg | callee: (ram, 0x100110a8, 4) |
| call_arg | callee: (ram, 0x1001115c, 4) |
| call_arg | callee: (ram, 0x1001109c, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x1492e02, 8) |
| call_arg | callee: (ram, 0x1492efe, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x149215c, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1491f6e, 8) |
| call_arg | callee: (ram, 0x1493d3c, 8) |
| call_arg | callee: (ram, 0x149215c, 8) |
| call_arg | callee: (ram, 0x1491ca4, 8) |

## Call Graph

```mermaid
flowchart LR
    __sopen["__sopen"]
    __openfile_caller["__openfile"]
    __openfile_caller --> __sopen
    __alloc_osfhnd_callee["__alloc_osfhnd"]
    __sopen -->|"call"| __alloc_osfhnd_callee
    None_callee[""]
    __sopen --->|"indirect"| None_callee
    None_callee[""]
    __sopen --->|"indirect"| None_callee
    None_callee[""]
    __sopen --->|"indirect"| None_callee
    None_callee[""]
    __sopen --->|"indirect"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    __sopen -->|"call"| __dosmaperr_callee
    __set_osfhnd_callee["__set_osfhnd"]
    __sopen -->|"call"| __set_osfhnd_callee
    __lseek_callee["__lseek"]
    __sopen -->|"call"| __lseek_callee
    __read_callee["__read"]
    __sopen -->|"call"| __read_callee
    __chsize_callee["__chsize"]
    __sopen -->|"call"| __chsize_callee
    __lseek_callee["__lseek"]
    __sopen -->|"call"| __lseek_callee
    __close_callee["__close"]
    __sopen -->|"call"| __close_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__openfile` | `—` | `0x1492341` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__alloc_osfhnd` | `—` | `0x1492e61` | `0x1493313` | No | No |  |
| `(ram, 0x100110a8, 4)` | `—` | `(ram, 0x100110a8, 4)` | `0x149334c` | Yes | No |  |
| `(ram, 0x1001115c, 4)` | `—` | `(ram, 0x1001115c, 4)` | `0x1493359` | Yes | No |  |
| `(ram, 0x1001109c, 4)` | `—` | `(ram, 0x1001109c, 4)` | `0x1493364` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x149336a` | Yes | No |  |
| `__dosmaperr` | `—` | `0x1492e02` | `0x1493371` | No | No |  |
| `__set_osfhnd` | `—` | `0x1492efe` | `0x149338f` | No | No |  |
| `__lseek` | `—` | `0x149215c` | `0x14933cd` | No | No |  |
| `__read` | `—` | `0x1491f6e` | `0x1493410` | No | No |  |
| `__chsize` | `—` | `0x1493d3c` | `0x1493426` | No | No |  |
| `__lseek` | `—` | `0x149215c` | `0x1493437` | No | No |  |
| `__close` | `—` | `0x1491ca4` | `0x1493445` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1492478` | __openfile | — | UNCONDITIONAL_CALL | Yes | Yes |
