# Function: `__write`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146b8fc` |
| **Signature** | `int __write(int _FileHandle, void * _Buf, uint _MaxCharCount)` |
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
 __write

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _Buf | void * | stack[8] |
| 2 | _MaxCharCount | uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x146b8fc\n0x146b924"]
    BB1["Block 1\n0x146b92a\n0x146b949"]
    BB2["Block 2\n0x146b94f\n0x146b95d"]
    BB3["Block 3\n0x146b95f\n0x146baeb"]
    BB4["Block 4\n0x146b966\n0x146b968"]
    BB5["Block 5\n0x146b96a\n0x146b974"]
    BB6["Block 6\n0x146b977\n0x146b97f"]
    BB7["Block 7\n0x146b985\n0x146b99a"]
    BB8["Block 8\n0x146b9a0\n0x146b9a9"]
    BB9["Block 9\n0x146b9ac\n0x146b9b2"]
    BB10["Block 10\n0x146b9b4\n0x146b9c0"]
    BB11["Block 11\n0x146b9c2\n0x146b9c9"]
    BB12["Block 12\n0x146b9ca\n0x146b9d7"]
    BB13["Block 13\n0x146b9d9\n0x146b9f8"]
    BB14["Block 14\n0x146ba19\n0x146ba1f"]
    BB15["Block 15\n0x146b9fa\n0x146ba02"]
    BB16["Block 16\n0x146ba04\n0x146ba15"]
    BB17["Block 17\n0x146ba4c\n0x146ba67"]
    BB18["Block 18\n0x146ba77\n0x146ba83"]
    BB19["Block 19\n0x146ba69\n0x146ba75"]
    BB20["Block 20\n0x146ba27\n0x146ba2c"]
    BB21["Block 21\n0x146babd\n0x146baeb"]
    BB22["Block 22\n0x146ba32\n0x146ba38"]
    BB23["Block 23\n0x146ba93\n0x146ba9a"]
    BB24["Block 24\n0x146ba9c\n0x146baa5"]
    BB25["Block 25\n0x146b95f\n0x146baeb"]
    BB26["Block 26\n0x146baab\n0x146baeb"]
    BB27["Block 27\n0x146ba3a\n0x146ba43"]
    BB28["Block 28\n0x146ba85\n0x146baeb"]
    BB29["Block 29\n0x146ba45\n0x146baeb"]
    BB30["Block 30\n0x146bac2\n0x146baeb"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB30
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB25
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB8
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146b8fc | 0x146b924 | 0 | 2 |
| 1 | 0x146b92a | 0x146b949 | 1 | 2 |
| 2 | 0x146b94f | 0x146b95d | 1 | 2 |
| 3 | 0x146b95f | 0x146baeb | 1 | 0 |
| 4 | 0x146b966 | 0x146b968 | 1 | 2 |
| 5 | 0x146b96a | 0x146b974 | 1 | 1 |
| 6 | 0x146b977 | 0x146b97f | 2 | 2 |
| 7 | 0x146b985 | 0x146b99a | 1 | 2 |
| 8 | 0x146b9a0 | 0x146b9a9 | 2 | 1 |
| 9 | 0x146b9ac | 0x146b9b2 | 2 | 2 |
| 10 | 0x146b9b4 | 0x146b9c0 | 1 | 2 |
| 11 | 0x146b9c2 | 0x146b9c9 | 1 | 1 |
| 12 | 0x146b9ca | 0x146b9d7 | 2 | 2 |
| 13 | 0x146b9d9 | 0x146b9f8 | 2 | 2 |
| 14 | 0x146ba19 | 0x146ba1f | 1 | 1 |
| 15 | 0x146b9fa | 0x146ba02 | 1 | 2 |
| 16 | 0x146ba04 | 0x146ba15 | 1 | 2 |
| 17 | 0x146ba4c | 0x146ba67 | 1 | 2 |
| 18 | 0x146ba77 | 0x146ba83 | 1 | 1 |
| 19 | 0x146ba69 | 0x146ba75 | 1 | 1 |
| 20 | 0x146ba27 | 0x146ba2c | 5 | 2 |
| 21 | 0x146babd | 0x146baeb | 1 | 0 |
| 22 | 0x146ba32 | 0x146ba38 | 1 | 2 |
| 23 | 0x146ba93 | 0x146ba9a | 2 | 2 |
| 24 | 0x146ba9c | 0x146baa5 | 1 | 2 |
| 25 | 0x146b95f | 0x146baeb | 1 | 0 |
| 26 | 0x146baab | 0x146baeb | 2 | 0 |
| 27 | 0x146ba3a | 0x146ba43 | 1 | 2 |
| 28 | 0x146ba85 | 0x146baeb | 1 | 0 |
| 29 | 0x146ba45 | 0x146baeb | 1 | 0 |
| 30 | 0x146bac2 | 0x146baeb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 1 |
| `_FileHandle` | param | 6 |
| `_MaxCharCount` | param | 1 |
| `bVar3` | local | 1 |
| `cVar4` | local | 1 |
| `iStack_414` | local | 12 |
| `iStack_418` | local | 6 |
| `iStack_41c` | local | 7 |
| `iVar7` | local | 1 |
| `iVar8` | local | 7 |
| `pcStack_410` | local | 16 |
| `pcVar2` | local | 1 |
| `pcVar5` | local | 6 |
| `piVar1` | local | 1 |
| `uStack_8` | local | 15 |
| `uVar6` | local | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |
| parameter | _Buf | void * |
| parameter | _MaxCharCount | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146ef60, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x60fa80f8, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (const, 0x60fa80f8, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (ram, 0x146e6a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __write["__write"]
    __flush_caller["__flush"]
    __flush_caller --> __write
    FUN_01468755_caller["FUN_01468755"]
    FUN_01468755_caller --> __write
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __write
    __chsize_caller["__chsize"]
    __chsize_caller --> __write
    __lseeki64_callee["__lseeki64"]
    __write -->|"call"| __lseeki64_callee
    None_callee[""]
    __write --->|"indirect"| None_callee
    None_callee[""]
    __write --->|"indirect"| None_callee
    None_callee[""]
    __write --->|"indirect"| None_callee
    None_callee[""]
    __write --->|"indirect"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    __write -->|"call"| __dosmaperr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__flush` | `—` | `0x1469e06` |
| `FUN_01468755` | `—` | `0x1468755` |
| `__flsbuf` | `—` | `0x146a2f7` |
| `__chsize` | `—` | `0x147039b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseeki64` | `—` | `0x146ef60` | `0x146b96f` | No | No |  |
| `(const, 0x60fa80f8, 4)` | `—` | `(const, 0x60fa80f8, 4)` | `0x146b9f0` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146ba19` | Yes | No |  |
| `(const, 0x60fa80f8, 4)` | `—` | `(const, 0x60fa80f8, 4)` | `0x146ba5f` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146ba77` | Yes | No |  |
| `__dosmaperr` | `—` | `0x146e6a1` | `0x146ba8b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14687f4` | FUN_01468755 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469e32` | __flush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146a38f` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146a3df` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470450` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
