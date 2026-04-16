# Function: `__read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1160c8a` |
| **Signature** | `int __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)` |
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
 __read

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _DstBuf | void * | stack[8] |
| 2 | _MaxCharCount | uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x1160c8a\n0x1160c9c"]
    BB1["Block 1\n0x1160ca2\n0x1160cbe"]
    BB2["Block 2\n0x1160cc4\n0x1160cd1"]
    BB3["Block 3\n0x1160cd3\n0x1160cd6"]
    BB4["Block 4\n0x1160d35\n0x1160e77"]
    BB5["Block 5\n0x1160cd8\n0x1160cdb"]
    BB6["Block 6\n0x1160cdd\n0x1160ce1"]
    BB7["Block 7\n0x1160ce3\n0x1160cfa"]
    BB8["Block 8\n0x1160cff\n0x1160d16"]
    BB9["Block 9\n0x1160d48\n0x1160d55"]
    BB10["Block 10\n0x1160e73\n0x1160e77"]
    BB11["Block 11\n0x1160d5b\n0x1160d5d"]
    BB12["Block 12\n0x1160d5f\n0x1160d62"]
    BB13["Block 13\n0x1160d6f\n0x1160d75"]
    BB14["Block 14\n0x1160d64\n0x1160d6d"]
    BB15["Block 15\n0x1160d78\n0x1160d88"]
    BB16["Block 16\n0x1160d8e\n0x1160d95"]
    BB17["Block 17\n0x1160e44\n0x1160e4b"]
    BB18["Block 18\n0x1160e4d\n0x1160e51"]
    BB19["Block 19\n0x1160d9b\n0x1160d9d"]
    BB20["Block 20\n0x1160daa\n0x1160dae"]
    BB21["Block 21\n0x1160dc4\n0x1160de0"]
    BB22["Block 22\n0x1160de2\n0x1160dea"]
    BB23["Block 23\n0x1160dec\n0x1160df0"]
    BB24["Block 24\n0x1160df2\n0x1160df9"]
    BB25["Block 25\n0x1160e0d\n0x1160e10"]
    BB26["Block 26\n0x1160e12\n0x1160e16"]
    BB27["Block 27\n0x1160e1d\n0x1160e30"]
    BB28["Block 28\n0x1160dfb\n0x1160e00"]
    BB29["Block 29\n0x1160e02\n0x1160e0b"]
    BB30["Block 30\n0x1160db0\n0x1160db7"]
    BB31["Block 31\n0x1160db9\n0x1160dbd"]
    BB32["Block 32\n0x1160e18\n0x1160e1b"]
    BB33["Block 33\n0x1160e32\n0x1160e32"]
    BB34["Block 34\n0x1160e35\n0x1160e35"]
    BB35["Block 35\n0x1160d9f\n0x1160da5"]
    BB36["Block 36\n0x1160e36\n0x1160e3c"]
    BB37["Block 37\n0x1160e54\n0x1160e77"]
    BB38["Block 38\n0x1160d18\n0x1160d23"]
    BB39["Block 39\n0x1160d30\n0x1160d33"]
    BB40["Block 40\n0x1160d3c\n0x1160e77"]
    BB41["Block 41\n0x1160d35\n0x1160e77"]
    BB42["Block 42\n0x1160d25\n0x1160e77"]
    BB43["Block 43\n0x1160e5f\n0x1160e77"]
    BB0 -->|"branch false"| BB43
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB43
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB41
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB41
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB38
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB37
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB33
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB33
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB36
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB16
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1160c8a | 0x1160c9c | 0 | 2 |
| 1 | 0x1160ca2 | 0x1160cbe | 1 | 2 |
| 2 | 0x1160cc4 | 0x1160cd1 | 1 | 2 |
| 3 | 0x1160cd3 | 0x1160cd6 | 1 | 2 |
| 4 | 0x1160d35 | 0x1160e77 | 2 | 0 |
| 5 | 0x1160cd8 | 0x1160cdb | 1 | 2 |
| 6 | 0x1160cdd | 0x1160ce1 | 1 | 2 |
| 7 | 0x1160ce3 | 0x1160cfa | 1 | 1 |
| 8 | 0x1160cff | 0x1160d16 | 3 | 2 |
| 9 | 0x1160d48 | 0x1160d55 | 1 | 2 |
| 10 | 0x1160e73 | 0x1160e77 | 1 | 0 |
| 11 | 0x1160d5b | 0x1160d5d | 1 | 2 |
| 12 | 0x1160d5f | 0x1160d62 | 1 | 2 |
| 13 | 0x1160d6f | 0x1160d75 | 2 | 1 |
| 14 | 0x1160d64 | 0x1160d6d | 1 | 1 |
| 15 | 0x1160d78 | 0x1160d88 | 2 | 2 |
| 16 | 0x1160d8e | 0x1160d95 | 2 | 2 |
| 17 | 0x1160e44 | 0x1160e4b | 1 | 2 |
| 18 | 0x1160e4d | 0x1160e51 | 1 | 1 |
| 19 | 0x1160d9b | 0x1160d9d | 1 | 2 |
| 20 | 0x1160daa | 0x1160dae | 1 | 2 |
| 21 | 0x1160dc4 | 0x1160de0 | 1 | 2 |
| 22 | 0x1160de2 | 0x1160dea | 1 | 2 |
| 23 | 0x1160dec | 0x1160df0 | 2 | 2 |
| 24 | 0x1160df2 | 0x1160df9 | 1 | 2 |
| 25 | 0x1160e0d | 0x1160e10 | 1 | 2 |
| 26 | 0x1160e12 | 0x1160e16 | 1 | 2 |
| 27 | 0x1160e1d | 0x1160e30 | 2 | 2 |
| 28 | 0x1160dfb | 0x1160e00 | 1 | 2 |
| 29 | 0x1160e02 | 0x1160e0b | 1 | 1 |
| 30 | 0x1160db0 | 0x1160db7 | 1 | 2 |
| 31 | 0x1160db9 | 0x1160dbd | 1 | 1 |
| 32 | 0x1160e18 | 0x1160e1b | 3 | 1 |
| 33 | 0x1160e32 | 0x1160e32 | 4 | 1 |
| 34 | 0x1160e35 | 0x1160e35 | 3 | 1 |
| 35 | 0x1160d9f | 0x1160da5 | 1 | 1 |
| 36 | 0x1160e36 | 0x1160e3c | 3 | 2 |
| 37 | 0x1160e54 | 0x1160e77 | 4 | 0 |
| 38 | 0x1160d18 | 0x1160d23 | 1 | 2 |
| 39 | 0x1160d30 | 0x1160d33 | 1 | 2 |
| 40 | 0x1160d3c | 0x1160e77 | 1 | 0 |
| 41 | 0x1160d35 | 0x1160e77 | 1 | 0 |
| 42 | 0x1160d25 | 0x1160e77 | 1 | 0 |
| 43 | 0x1160e5f | 0x1160e77 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_DstBuf` | param | 1 |
| `_FileHandle` | param | 1 |
| `_MaxCharCount` | param | 3 |
| `bVar3` | local | 1 |
| `cStack_5` | local | 11 |
| `cVar4` | local | 1 |
| `iStack_14` | local | 11 |
| `iVar10` | local | 1 |
| `iVar6` | local | 3 |
| `pbVar2` | local | 3 |
| `pcStack_10` | local | 16 |
| `pcStack_c` | local | 13 |
| `pcVar5` | local | 5 |
| `pcVar9` | local | 6 |
| `piVar1` | local | 1 |
| `pvVar8` | local | 3 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |
| parameter | _DstBuf | void * |
| parameter | _MaxCharCount | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000011f, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x1557652, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x1163b62, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x1557652, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x7400, 4) |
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
    __read["__read"]
    FUN_0115c6be_caller["FUN_0115c6be"]
    FUN_0115c6be_caller --> __read
    __filbuf_caller["__filbuf"]
    __filbuf_caller --> __read
    __sopen_caller["__sopen"]
    __sopen_caller --> __read
    None_callee[""]
    __read --->|"indirect"| None_callee
    None_callee[""]
    __read --->|"indirect"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    __read -->|"call"| __dosmaperr_callee
    None_callee[""]
    __read --->|"indirect"| None_callee
    None_callee[""]
    __read --->|"indirect"| None_callee
    __lseek_callee["__lseek"]
    __read -->|"call"| __lseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115c6be` | `—` | `0x115c6be` |
| `__filbuf` | `—` | `0x1160bac` |
| `__sopen` | `—` | `0x1163d8b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557652, 4)` | `—` | `(ram, 0x1557652, 4)` | `0x1160d0e` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1160d18` | Yes | No |  |
| `__dosmaperr` | `—` | `0x1163b62` | `0x1160d3d` | No | No |  |
| `(ram, 0x1557652, 4)` | `—` | `(ram, 0x1557652, 4)` | `0x1160dd8` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1160de2` | Yes | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x1160e24` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116401b` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c74f` | FUN_0115c6be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160bf6` | __filbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
