# Function: `__openfile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492341` |
| **Signature** | `FILE * __openfile(char * _Filename, char * _Mode, int _ShFlag, FILE * _File)` |
| **Return Type** | `FILE *` |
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
 __openfile

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Filename | char * | stack[4] |
| 1 | _Mode | char * | stack[8] |
| 2 | _ShFlag | int | stack[12] |
| 3 | _File | FILE * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x1492341\n0x149235e"]
    BB1["Block 1\n0x149237a\n0x149237a"]
    BB2["Block 2\n0x1492360\n0x1492362"]
    BB3["Block 3\n0x1492373\n0x1492378"]
    BB4["Block 4\n0x1492364\n0x1492366"]
    BB5["Block 5\n0x1492486\n0x14924a8"]
    BB6["Block 6\n0x149236c\n0x1492371"]
    BB7["Block 7\n0x149237f\n0x149237f"]
    BB8["Block 8\n0x1492382\n0x1492385"]
    BB9["Block 9\n0x1492461\n0x1492466"]
    BB10["Block 10\n0x149238a\n0x149238c"]
    BB11["Block 11\n0x149246c\n0x1492484"]
    BB12["Block 12\n0x149248a\n0x14924a8"]
    BB13["Block 13\n0x1492486\n0x14924a8"]
    BB14["Block 14\n0x1492392\n0x1492398"]
    BB15["Block 15\n0x149240b\n0x149240e"]
    BB16["Block 16\n0x1492456\n0x1492459"]
    BB17["Block 17\n0x149245b\n0x149245b"]
    BB18["Block 18\n0x1492410\n0x1492411"]
    BB19["Block 19\n0x149243e\n0x1492441"]
    BB20["Block 20\n0x1492447\n0x1492454"]
    BB21["Block 21\n0x1492413\n0x1492416"]
    BB22["Block 22\n0x149242a\n0x149242d"]
    BB23["Block 23\n0x149242f\n0x149243c"]
    BB24["Block 24\n0x1492418\n0x149241b"]
    BB25["Block 25\n0x149241d\n0x1492420"]
    BB26["Block 26\n0x1492422\n0x1492428"]
    BB27["Block 27\n0x149239a\n0x149239a"]
    BB28["Block 28\n0x14923fe\n0x1492405"]
    BB29["Block 29\n0x1492407\n0x1492409"]
    BB30["Block 30\n0x149239c\n0x149239f"]
    BB31["Block 31\n0x14923e8\n0x14923eb"]
    BB32["Block 32\n0x14923ed\n0x14923fc"]
    BB33["Block 33\n0x14923a1\n0x14923a4"]
    BB34["Block 34\n0x14923de\n0x14923e1"]
    BB35["Block 35\n0x14923e3\n0x14923e6"]
    BB36["Block 36\n0x14923a6\n0x14923a9"]
    BB37["Block 37\n0x14923ca\n0x14923cd"]
    BB38["Block 38\n0x14923cf\n0x14923d9"]
    BB39["Block 39\n0x14923ab\n0x14923ac"]
    BB40["Block 40\n0x14923b2\n0x14923b5"]
    BB41["Block 41\n0x14923bb\n0x14923c5"]
    BB42["Block 42\n0x1492443\n0x1492445"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB42
    BB17 -->|"fallthrough"| BB9
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB42
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB9
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB42
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB9
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB42
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB42
    BB26 -->|"fallthrough"| BB9
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB42
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB9
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB42
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB9
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB9
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB9
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB9
    BB42 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1492341 | 0x149235e | 0 | 2 |
| 1 | 0x149237a | 0x149237a | 1 | 1 |
| 2 | 0x1492360 | 0x1492362 | 1 | 2 |
| 3 | 0x1492373 | 0x1492378 | 1 | 1 |
| 4 | 0x1492364 | 0x1492366 | 1 | 2 |
| 5 | 0x1492486 | 0x14924a8 | 1 | 0 |
| 6 | 0x149236c | 0x1492371 | 1 | 1 |
| 7 | 0x149237f | 0x149237f | 2 | 1 |
| 8 | 0x1492382 | 0x1492385 | 2 | 1 |
| 9 | 0x1492461 | 0x1492466 | 11 | 2 |
| 10 | 0x149238a | 0x149238c | 1 | 2 |
| 11 | 0x149246c | 0x1492484 | 2 | 2 |
| 12 | 0x149248a | 0x14924a8 | 1 | 0 |
| 13 | 0x1492486 | 0x14924a8 | 1 | 0 |
| 14 | 0x1492392 | 0x1492398 | 1 | 2 |
| 15 | 0x149240b | 0x149240e | 1 | 2 |
| 16 | 0x1492456 | 0x1492459 | 1 | 2 |
| 17 | 0x149245b | 0x149245b | 1 | 1 |
| 18 | 0x1492410 | 0x1492411 | 1 | 2 |
| 19 | 0x149243e | 0x1492441 | 1 | 2 |
| 20 | 0x1492447 | 0x1492454 | 1 | 1 |
| 21 | 0x1492413 | 0x1492416 | 1 | 2 |
| 22 | 0x149242a | 0x149242d | 1 | 2 |
| 23 | 0x149242f | 0x149243c | 1 | 1 |
| 24 | 0x1492418 | 0x149241b | 1 | 2 |
| 25 | 0x149241d | 0x1492420 | 1 | 2 |
| 26 | 0x1492422 | 0x1492428 | 1 | 1 |
| 27 | 0x149239a | 0x149239a | 1 | 2 |
| 28 | 0x14923fe | 0x1492405 | 1 | 2 |
| 29 | 0x1492407 | 0x1492409 | 1 | 1 |
| 30 | 0x149239c | 0x149239f | 1 | 2 |
| 31 | 0x14923e8 | 0x14923eb | 1 | 2 |
| 32 | 0x14923ed | 0x14923fc | 1 | 1 |
| 33 | 0x14923a1 | 0x14923a4 | 1 | 2 |
| 34 | 0x14923de | 0x14923e1 | 1 | 2 |
| 35 | 0x14923e3 | 0x14923e6 | 1 | 1 |
| 36 | 0x14923a6 | 0x14923a9 | 1 | 2 |
| 37 | 0x14923ca | 0x14923cd | 1 | 2 |
| 38 | 0x14923cf | 0x14923d9 | 1 | 1 |
| 39 | 0x14923ab | 0x14923ac | 1 | 2 |
| 40 | 0x14923b2 | 0x14923b5 | 1 | 2 |
| 41 | 0x14923bb | 0x14923c5 | 1 | 1 |
| 42 | 0x1492443 | 0x1492445 | 11 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_Filename` | param | 1 |
| `_Mode` | param | 3 |
| `_OpenFlag` | local | 13 |
| `_ShFlag` | param | 1 |
| `bVar2` | local | 3 |
| `bVar3` | local | 4 |
| `bVar4` | local | 4 |
| `cVar1` | local | 2 |
| `iVar5` | local | 1 |
| `uVar6` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Filename | char * |
| parameter | _Mode | char * |
| parameter | _ShFlag | int |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1493180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000bc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __openfile["__openfile"]
    __fsopen_caller["__fsopen"]
    __fsopen_caller --> __openfile
    __sopen_callee["__sopen"]
    __openfile -->|"call"| __sopen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fsopen` | `—` | `0x148f7d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__sopen` | `—` | `0x1493180` | `0x1492478` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f7f9` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
