# Function: `__write`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4b2a` |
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
    BB0["Block 0\n0x14b4b2a\n0x14b4b52"]
    BB1["Block 1\n0x14b4b58\n0x14b4b77"]
    BB2["Block 2\n0x14b4b7d\n0x14b4b8b"]
    BB3["Block 3\n0x14b4b8d\n0x14b4d19"]
    BB4["Block 4\n0x14b4b94\n0x14b4b96"]
    BB5["Block 5\n0x14b4b98\n0x14b4ba2"]
    BB6["Block 6\n0x14b4ba5\n0x14b4bad"]
    BB7["Block 7\n0x14b4bb3\n0x14b4bc8"]
    BB8["Block 8\n0x14b4bce\n0x14b4bd7"]
    BB9["Block 9\n0x14b4bda\n0x14b4be0"]
    BB10["Block 10\n0x14b4be2\n0x14b4bee"]
    BB11["Block 11\n0x14b4bf0\n0x14b4bf7"]
    BB12["Block 12\n0x14b4bf8\n0x14b4c05"]
    BB13["Block 13\n0x14b4c07\n0x14b4c26"]
    BB14["Block 14\n0x14b4c47\n0x14b4c4d"]
    BB15["Block 15\n0x14b4c28\n0x14b4c30"]
    BB16["Block 16\n0x14b4c32\n0x14b4c43"]
    BB17["Block 17\n0x14b4c7a\n0x14b4c95"]
    BB18["Block 18\n0x14b4ca5\n0x14b4cb1"]
    BB19["Block 19\n0x14b4c97\n0x14b4ca3"]
    BB20["Block 20\n0x14b4c55\n0x14b4c5a"]
    BB21["Block 21\n0x14b4ceb\n0x14b4d19"]
    BB22["Block 22\n0x14b4c60\n0x14b4c66"]
    BB23["Block 23\n0x14b4cc1\n0x14b4cc8"]
    BB24["Block 24\n0x14b4cca\n0x14b4cd3"]
    BB25["Block 25\n0x14b4b8d\n0x14b4d19"]
    BB26["Block 26\n0x14b4cd9\n0x14b4d19"]
    BB27["Block 27\n0x14b4c68\n0x14b4c71"]
    BB28["Block 28\n0x14b4cb3\n0x14b4d19"]
    BB29["Block 29\n0x14b4c73\n0x14b4d19"]
    BB30["Block 30\n0x14b4cf0\n0x14b4d19"]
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
| 0 | 0x14b4b2a | 0x14b4b52 | 0 | 2 |
| 1 | 0x14b4b58 | 0x14b4b77 | 1 | 2 |
| 2 | 0x14b4b7d | 0x14b4b8b | 1 | 2 |
| 3 | 0x14b4b8d | 0x14b4d19 | 1 | 0 |
| 4 | 0x14b4b94 | 0x14b4b96 | 1 | 2 |
| 5 | 0x14b4b98 | 0x14b4ba2 | 1 | 1 |
| 6 | 0x14b4ba5 | 0x14b4bad | 2 | 2 |
| 7 | 0x14b4bb3 | 0x14b4bc8 | 1 | 2 |
| 8 | 0x14b4bce | 0x14b4bd7 | 2 | 1 |
| 9 | 0x14b4bda | 0x14b4be0 | 2 | 2 |
| 10 | 0x14b4be2 | 0x14b4bee | 1 | 2 |
| 11 | 0x14b4bf0 | 0x14b4bf7 | 1 | 1 |
| 12 | 0x14b4bf8 | 0x14b4c05 | 2 | 2 |
| 13 | 0x14b4c07 | 0x14b4c26 | 2 | 2 |
| 14 | 0x14b4c47 | 0x14b4c4d | 1 | 1 |
| 15 | 0x14b4c28 | 0x14b4c30 | 1 | 2 |
| 16 | 0x14b4c32 | 0x14b4c43 | 1 | 2 |
| 17 | 0x14b4c7a | 0x14b4c95 | 1 | 2 |
| 18 | 0x14b4ca5 | 0x14b4cb1 | 1 | 1 |
| 19 | 0x14b4c97 | 0x14b4ca3 | 1 | 1 |
| 20 | 0x14b4c55 | 0x14b4c5a | 5 | 2 |
| 21 | 0x14b4ceb | 0x14b4d19 | 1 | 0 |
| 22 | 0x14b4c60 | 0x14b4c66 | 1 | 2 |
| 23 | 0x14b4cc1 | 0x14b4cc8 | 2 | 2 |
| 24 | 0x14b4cca | 0x14b4cd3 | 1 | 2 |
| 25 | 0x14b4b8d | 0x14b4d19 | 1 | 0 |
| 26 | 0x14b4cd9 | 0x14b4d19 | 2 | 0 |
| 27 | 0x14b4c68 | 0x14b4c71 | 1 | 2 |
| 28 | 0x14b4cb3 | 0x14b4d19 | 1 | 0 |
| 29 | 0x14b4c73 | 0x14b4d19 | 1 | 0 |
| 30 | 0x14b4cf0 | 0x14b4d19 | 2 | 0 |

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
| `pcVar1` | local | 1 |
| `pcVar2` | local | 1 |
| `pcVar5` | local | 6 |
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
| call_arg | callee: (ram, 0x14b5e1b, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x4c8d5020, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0x4c8d5020, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (ram, 0x14b5d06, 8) |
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
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __write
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
| `__flush` | `—` | `0x14b4347` |
| `__flsbuf` | `—` | `0x14b212a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseeki64` | `—` | `0x14b5e1b` | `0x14b4b9d` | No | No |  |
| `(const, 0x4c8d5020, 4)` | `—` | `(const, 0x4c8d5020, 4)` | `0x14b4c1e` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14b4c47` | Yes | No |  |
| `(const, 0x4c8d5020, 4)` | `—` | `(const, 0x4c8d5020, 4)` | `0x14b4c8d` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14b4ca5` | Yes | No |  |
| `__dosmaperr` | `—` | `0x14b5d06` | `0x14b4cb9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b21c2` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2212` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4373` | __flush | — | UNCONDITIONAL_CALL | Yes | Yes |
