# Function: `__write`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11610de` |
| **Signature** | `int __write(int _FileHandle, void * _Buf, uint _MaxCharCount)` |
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
    BB0["Block 0\n0x11610de\n0x1161106"]
    BB1["Block 1\n0x116110c\n0x116112b"]
    BB2["Block 2\n0x1161131\n0x116113f"]
    BB3["Block 3\n0x1161141\n0x11612cd"]
    BB4["Block 4\n0x1161148\n0x116114a"]
    BB5["Block 5\n0x116114c\n0x1161156"]
    BB6["Block 6\n0x1161159\n0x1161161"]
    BB7["Block 7\n0x1161167\n0x116117c"]
    BB8["Block 8\n0x1161182\n0x116118b"]
    BB9["Block 9\n0x116118e\n0x1161194"]
    BB10["Block 10\n0x1161196\n0x11611a2"]
    BB11["Block 11\n0x11611a4\n0x11611ab"]
    BB12["Block 12\n0x11611ac\n0x11611b9"]
    BB13["Block 13\n0x11611bb\n0x11611da"]
    BB14["Block 14\n0x11611fb\n0x1161201"]
    BB15["Block 15\n0x11611dc\n0x11611e4"]
    BB16["Block 16\n0x11611e6\n0x11611f7"]
    BB17["Block 17\n0x116122e\n0x1161249"]
    BB18["Block 18\n0x1161259\n0x1161265"]
    BB19["Block 19\n0x116124b\n0x1161257"]
    BB20["Block 20\n0x1161209\n0x116120e"]
    BB21["Block 21\n0x116129f\n0x11612cd"]
    BB22["Block 22\n0x1161214\n0x116121a"]
    BB23["Block 23\n0x1161275\n0x116127c"]
    BB24["Block 24\n0x116127e\n0x1161287"]
    BB25["Block 25\n0x1161141\n0x11612cd"]
    BB26["Block 26\n0x116128d\n0x11612cd"]
    BB27["Block 27\n0x116121c\n0x1161225"]
    BB28["Block 28\n0x1161267\n0x11612cd"]
    BB29["Block 29\n0x1161227\n0x11612cd"]
    BB30["Block 30\n0x11612a4\n0x11612cd"]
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
| 0 | 0x11610de | 0x1161106 | 0 | 2 |
| 1 | 0x116110c | 0x116112b | 1 | 2 |
| 2 | 0x1161131 | 0x116113f | 1 | 2 |
| 3 | 0x1161141 | 0x11612cd | 1 | 0 |
| 4 | 0x1161148 | 0x116114a | 1 | 2 |
| 5 | 0x116114c | 0x1161156 | 1 | 1 |
| 6 | 0x1161159 | 0x1161161 | 2 | 2 |
| 7 | 0x1161167 | 0x116117c | 1 | 2 |
| 8 | 0x1161182 | 0x116118b | 2 | 1 |
| 9 | 0x116118e | 0x1161194 | 2 | 2 |
| 10 | 0x1161196 | 0x11611a2 | 1 | 2 |
| 11 | 0x11611a4 | 0x11611ab | 1 | 1 |
| 12 | 0x11611ac | 0x11611b9 | 2 | 2 |
| 13 | 0x11611bb | 0x11611da | 2 | 2 |
| 14 | 0x11611fb | 0x1161201 | 1 | 1 |
| 15 | 0x11611dc | 0x11611e4 | 1 | 2 |
| 16 | 0x11611e6 | 0x11611f7 | 1 | 2 |
| 17 | 0x116122e | 0x1161249 | 1 | 2 |
| 18 | 0x1161259 | 0x1161265 | 1 | 1 |
| 19 | 0x116124b | 0x1161257 | 1 | 1 |
| 20 | 0x1161209 | 0x116120e | 5 | 2 |
| 21 | 0x116129f | 0x11612cd | 1 | 0 |
| 22 | 0x1161214 | 0x116121a | 1 | 2 |
| 23 | 0x1161275 | 0x116127c | 2 | 2 |
| 24 | 0x116127e | 0x1161287 | 1 | 2 |
| 25 | 0x1161141 | 0x11612cd | 1 | 0 |
| 26 | 0x116128d | 0x11612cd | 2 | 0 |
| 27 | 0x116121c | 0x1161225 | 1 | 2 |
| 28 | 0x1161267 | 0x11612cd | 1 | 0 |
| 29 | 0x1161227 | 0x11612cd | 1 | 0 |
| 30 | 0x11612a4 | 0x11612cd | 2 | 0 |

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
| call_arg | callee: (ram, 0x116405b, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1557786, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x1557786, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x1163b62, 8) |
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
    __chsize_caller["__chsize"]
    __chsize_caller --> __write
    FUN_0115c9cb_caller["FUN_0115c9cb"]
    FUN_0115c9cb_caller --> __write
    __flswbuf_caller["__flswbuf"]
    __flswbuf_caller --> __write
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
| `__chsize` | `—` | `0x1165bfd` |
| `FUN_0115c9cb` | `—` | `0x115c9cb` |
| `__flswbuf` | `—` | `0x12ad49f` |
| `__flush` | `—` | `0x115cc27` |
| `__flsbuf` | `—` | `0x115dcd1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseeki64` | `—` | `0x116405b` | `0x1161151` | No | No |  |
| `(ram, 0x1557786, 4)` | `—` | `(ram, 0x1557786, 4)` | `0x11611d2` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x11611fb` | Yes | No |  |
| `(ram, 0x1557786, 4)` | `—` | `(ram, 0x1557786, 4)` | `0x1161241` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1161259` | Yes | No |  |
| `__dosmaperr` | `—` | `0x1163b62` | `0x116126d` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115cc53` | __flush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115dd69` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115ddb9` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165cb2` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115ca6a` | FUN_0115c9cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad53e` | __flswbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad595` | __flswbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
