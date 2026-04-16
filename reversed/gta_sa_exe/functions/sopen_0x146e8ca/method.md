# Function: `__sopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146e8ca` |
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

**Basic Blocks:** 74 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x146e8ca\n0x146e8e3"]
    BB1["Block 1\n0x146e8ee\n0x146e8f5"]
    BB2["Block 2\n0x146e8e5\n0x146e8ec"]
    BB3["Block 3\n0x146e8f9\n0x146e900"]
    BB4["Block 4\n0x146e902\n0x146e90f"]
    BB5["Block 5\n0x146e913\n0x146e91c"]
    BB6["Block 6\n0x146e91e\n0x146e91f"]
    BB7["Block 7\n0x146e92d\n0x146e934"]
    BB8["Block 8\n0x146e921\n0x146e922"]
    BB9["Block 9\n0x146e954\n0x146eb4e"]
    BB10["Block 10\n0x146e924\n0x146e92b"]
    BB11["Block 11\n0x146e936\n0x146e936"]
    BB12["Block 12\n0x146e93d\n0x146e943"]
    BB13["Block 13\n0x146e983\n0x146e983"]
    BB14["Block 14\n0x146e945\n0x146e948"]
    BB15["Block 15\n0x146e97a\n0x146e981"]
    BB16["Block 16\n0x146e94a\n0x146e94d"]
    BB17["Block 17\n0x146e971\n0x146e978"]
    BB18["Block 18\n0x146e94f\n0x146e952"]
    BB19["Block 19\n0x146e954\n0x146eb4e"]
    BB20["Block 20\n0x146e96c\n0x146e96f"]
    BB21["Block 21\n0x146e986\n0x146e99c"]
    BB22["Block 22\n0x146e9cd\n0x146e9d2"]
    BB23["Block 23\n0x146e9d4\n0x146e9d9"]
    BB24["Block 24\n0x146e9db\n0x146e9dd"]
    BB25["Block 25\n0x146e9df\n0x146eb4e"]
    BB26["Block 26\n0x146ea00\n0x146ea00"]
    BB27["Block 27\n0x146e99e\n0x146e99e"]
    BB28["Block 28\n0x146e9a0\n0x146e9a2"]
    BB29["Block 29\n0x146e9c8\n0x146e9cb"]
    BB30["Block 30\n0x146e9a4\n0x146e9a6"]
    BB31["Block 31\n0x146e9bf\n0x146e9c6"]
    BB32["Block 32\n0x146e9a8\n0x146e9ad"]
    BB33["Block 33\n0x146e9f7\n0x146e9fe"]
    BB34["Block 34\n0x146e9af\n0x146e9b4"]
    BB35["Block 35\n0x146e9df\n0x146eb4e"]
    BB36["Block 36\n0x146e9b6\n0x146e9bd"]
    BB37["Block 37\n0x146ea07\n0x146ea11"]
    BB38["Block 38\n0x146ea13\n0x146ea20"]
    BB39["Block 39\n0x146ea22\n0x146ea24"]
    BB40["Block 40\n0x146ea25\n0x146ea27"]
    BB41["Block 41\n0x146ea29\n0x146ea3a"]
    BB42["Block 42\n0x146ea40\n0x146ea43"]
    BB43["Block 43\n0x146ea45\n0x146ea45"]
    BB44["Block 44\n0x146ea47\n0x146ea49"]
    BB45["Block 45\n0x146ea53\n0x146ea55"]
    BB46["Block 46\n0x146ea57\n0x146ea57"]
    BB47["Block 47\n0x146ea4b\n0x146ea51"]
    BB48["Block 48\n0x146ea5d\n0x146ea69"]
    BB49["Block 49\n0x146ea83\n0x146eaa0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB19
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB33
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB35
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
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146e8ca | 0x146e8e3 | 0 | 2 |
| 1 | 0x146e8ee | 0x146e8f5 | 1 | 1 |
| 2 | 0x146e8e5 | 0x146e8ec | 1 | 1 |
| 3 | 0x146e8f9 | 0x146e900 | 2 | 2 |
| 4 | 0x146e902 | 0x146e90f | 1 | 1 |
| 5 | 0x146e913 | 0x146e91c | 2 | 2 |
| 6 | 0x146e91e | 0x146e91f | 1 | 2 |
| 7 | 0x146e92d | 0x146e934 | 1 | 1 |
| 8 | 0x146e921 | 0x146e922 | 1 | 2 |
| 9 | 0x146e954 | 0x146eb4e | 1 | 0 |
| 10 | 0x146e924 | 0x146e92b | 1 | 1 |
| 11 | 0x146e936 | 0x146e936 | 1 | 1 |
| 12 | 0x146e93d | 0x146e943 | 3 | 2 |
| 13 | 0x146e983 | 0x146e983 | 1 | 1 |
| 14 | 0x146e945 | 0x146e948 | 1 | 2 |
| 15 | 0x146e97a | 0x146e981 | 1 | 1 |
| 16 | 0x146e94a | 0x146e94d | 1 | 2 |
| 17 | 0x146e971 | 0x146e978 | 1 | 1 |
| 18 | 0x146e94f | 0x146e952 | 1 | 2 |
| 19 | 0x146e954 | 0x146eb4e | 1 | 0 |
| 20 | 0x146e96c | 0x146e96f | 1 | 1 |
| 21 | 0x146e986 | 0x146e99c | 4 | 2 |
| 22 | 0x146e9cd | 0x146e9d2 | 1 | 2 |
| 23 | 0x146e9d4 | 0x146e9d9 | 1 | 2 |
| 24 | 0x146e9db | 0x146e9dd | 1 | 2 |
| 25 | 0x146e9df | 0x146eb4e | 1 | 0 |
| 26 | 0x146ea00 | 0x146ea00 | 2 | 1 |
| 27 | 0x146e99e | 0x146e99e | 1 | 2 |
| 28 | 0x146e9a0 | 0x146e9a2 | 1 | 2 |
| 29 | 0x146e9c8 | 0x146e9cb | 2 | 1 |
| 30 | 0x146e9a4 | 0x146e9a6 | 1 | 2 |
| 31 | 0x146e9bf | 0x146e9c6 | 1 | 1 |
| 32 | 0x146e9a8 | 0x146e9ad | 1 | 2 |
| 33 | 0x146e9f7 | 0x146e9fe | 2 | 1 |
| 34 | 0x146e9af | 0x146e9b4 | 1 | 2 |
| 35 | 0x146e9df | 0x146eb4e | 1 | 0 |
| 36 | 0x146e9b6 | 0x146e9bd | 1 | 1 |
| 37 | 0x146ea07 | 0x146ea11 | 5 | 2 |
| 38 | 0x146ea13 | 0x146ea20 | 1 | 2 |
| 39 | 0x146ea22 | 0x146ea24 | 1 | 1 |
| 40 | 0x146ea25 | 0x146ea27 | 3 | 2 |
| 41 | 0x146ea29 | 0x146ea3a | 1 | 1 |
| 42 | 0x146ea40 | 0x146ea43 | 2 | 2 |
| 43 | 0x146ea45 | 0x146ea45 | 1 | 1 |
| 44 | 0x146ea47 | 0x146ea49 | 2 | 2 |
| 45 | 0x146ea53 | 0x146ea55 | 1 | 2 |
| 46 | 0x146ea57 | 0x146ea57 | 1 | 1 |
| 47 | 0x146ea4b | 0x146ea51 | 1 | 1 |
| 48 | 0x146ea5d | 0x146ea69 | 3 | 2 |
| 49 | 0x146ea83 | 0x146eaa0 | 1 | 2 |
| 50 | 0x146eaa2 | 0x146eaab | 1 | 2 |
| 51 | 0x146eac3 | 0x146eac6 | 1 | 2 |
| 52 | 0x146eace | 0x146ead1 | 1 | 2 |
| 53 | 0x146ead3 | 0x146ead3 | 1 | 1 |
| 54 | 0x146eac8 | 0x146eacc | 1 | 1 |
| 55 | 0x146ead7 | 0x146eb06 | 3 | 2 |
| 56 | 0x146eb08 | 0x146eb0a | 1 | 2 |
| 57 | 0x146eb0c | 0x146eb10 | 1 | 2 |
| 58 | 0x146eb12 | 0x146eb25 | 1 | 2 |
| 59 | 0x146eb4f | 0x146eb64 | 1 | 2 |
| 60 | 0x146eb66 | 0x146eb6a | 1 | 2 |
| 61 | 0x146eb6c | 0x146eb7a | 1 | 2 |
| 62 | 0x146eb7c | 0x146eb8c | 3 | 2 |
| 63 | 0x146eb27 | 0x146eb31 | 1 | 2 |
| 64 | 0x146eb4b | 0x146eb95 | 3 | 0 |
| 65 | 0x146eb33 | 0x146eb37 | 5 | 2 |
| 66 | 0x146eb4b | 0x146eb4e | 1 | 0 |
| 67 | 0x146eb39 | 0x146eb3d | 1 | 2 |
| 68 | 0x146eb4b | 0x146eb4e | 1 | 0 |
| 69 | 0x146eb3f | 0x146eb4e | 1 | 0 |
| 70 | 0x146eaad | 0x146eaae | 1 | 1 |
| 71 | 0x146eab4 | 0x146eac1 | 2 | 1 |
| 72 | 0x146ea6b | 0x146ea72 | 1 | 1 |
| 73 | 0x146eb4b | 0x146eb4e | 2 | 0 |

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
| `uStack_c` | local | 20 |
| `uVar3` | local | 12 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Filename | char * |
| parameter | _OpenFlag | int |
| parameter | _ShareFlag | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146e700, 8) |
| call_arg | callee: (const, 0x8bf28b14, 4) |
| call_arg | callee: (const, 0x4688180c, 4) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (ram, 0x146e6a1, 8) |
| call_arg | callee: (ram, 0x146e79d, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x146b740, 8) |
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
| call_arg | callee: (ram, 0x146ded0, 8) |
| call_arg | callee: (ram, 0x147039b, 8) |
| call_arg | callee: (ram, 0x146b740, 8) |
| call_arg | callee: (ram, 0x146ac95, 8) |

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
| `__openfile` | `—` | `0x146ae37` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__alloc_osfhnd` | `—` | `0x146e700` | `0x146ea5d` | No | No |  |
| `(const, 0x8bf28b14, 4)` | `—` | `(const, 0x8bf28b14, 4)` | `0x146ea96` | Yes | No |  |
| `(const, 0x4688180c, 4)` | `—` | `(const, 0x4688180c, 4)` | `0x146eaa3` | Yes | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x146eaae` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146eab4` | Yes | No |  |
| `__dosmaperr` | `—` | `0x146e6a1` | `0x146eabb` | No | No |  |
| `__set_osfhnd` | `—` | `0x146e79d` | `0x146ead9` | No | No |  |
| `__lseek` | `—` | `0x146b740` | `0x146eb17` | No | No |  |
| `__read` | `—` | `0x146ded0` | `0x146eb5a` | No | No |  |
| `__chsize` | `—` | `0x147039b` | `0x146eb70` | No | No |  |
| `__lseek` | `—` | `0x146b740` | `0x146eb81` | No | No |  |
| `__close` | `—` | `0x146ac95` | `0x146eb8f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146af6e` | __openfile | — | UNCONDITIONAL_CALL | Yes | Yes |
