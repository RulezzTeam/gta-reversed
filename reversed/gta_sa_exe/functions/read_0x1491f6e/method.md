# Function: `__read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1491f6e` |
| **Signature** | `int __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)` |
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
    BB0["Block 0\n0x1491f6e\n0x1491f80"]
    BB1["Block 1\n0x1491f86\n0x1491fa2"]
    BB2["Block 2\n0x1491fa8\n0x1491fb5"]
    BB3["Block 3\n0x1491fb7\n0x1491fba"]
    BB4["Block 4\n0x1492019\n0x149215b"]
    BB5["Block 5\n0x1491fbc\n0x1491fbf"]
    BB6["Block 6\n0x1491fc1\n0x1491fc5"]
    BB7["Block 7\n0x1491fc7\n0x1491fde"]
    BB8["Block 8\n0x1491fe3\n0x1491ffa"]
    BB9["Block 9\n0x149202c\n0x1492039"]
    BB10["Block 10\n0x1492157\n0x149215b"]
    BB11["Block 11\n0x149203f\n0x1492041"]
    BB12["Block 12\n0x1492043\n0x1492046"]
    BB13["Block 13\n0x1492053\n0x1492059"]
    BB14["Block 14\n0x1492048\n0x1492051"]
    BB15["Block 15\n0x149205c\n0x149206c"]
    BB16["Block 16\n0x1492072\n0x1492079"]
    BB17["Block 17\n0x1492128\n0x149212f"]
    BB18["Block 18\n0x1492131\n0x1492135"]
    BB19["Block 19\n0x149207f\n0x1492081"]
    BB20["Block 20\n0x149208e\n0x1492092"]
    BB21["Block 21\n0x14920a8\n0x14920c4"]
    BB22["Block 22\n0x14920c6\n0x14920ce"]
    BB23["Block 23\n0x14920d0\n0x14920d4"]
    BB24["Block 24\n0x14920d6\n0x14920dd"]
    BB25["Block 25\n0x14920f1\n0x14920f4"]
    BB26["Block 26\n0x14920f6\n0x14920fa"]
    BB27["Block 27\n0x1492101\n0x1492114"]
    BB28["Block 28\n0x14920df\n0x14920e4"]
    BB29["Block 29\n0x14920e6\n0x14920ef"]
    BB30["Block 30\n0x1492094\n0x149209b"]
    BB31["Block 31\n0x149209d\n0x14920a1"]
    BB32["Block 32\n0x14920fc\n0x14920ff"]
    BB33["Block 33\n0x1492116\n0x1492116"]
    BB34["Block 34\n0x1492119\n0x1492119"]
    BB35["Block 35\n0x1492083\n0x1492089"]
    BB36["Block 36\n0x149211a\n0x1492120"]
    BB37["Block 37\n0x1492138\n0x149215b"]
    BB38["Block 38\n0x1491ffc\n0x1492007"]
    BB39["Block 39\n0x1492014\n0x1492017"]
    BB40["Block 40\n0x1492020\n0x149215b"]
    BB41["Block 41\n0x1492019\n0x149215b"]
    BB42["Block 42\n0x1492009\n0x149215b"]
    BB43["Block 43\n0x1492143\n0x149215b"]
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
| 0 | 0x1491f6e | 0x1491f80 | 0 | 2 |
| 1 | 0x1491f86 | 0x1491fa2 | 1 | 2 |
| 2 | 0x1491fa8 | 0x1491fb5 | 1 | 2 |
| 3 | 0x1491fb7 | 0x1491fba | 1 | 2 |
| 4 | 0x1492019 | 0x149215b | 2 | 0 |
| 5 | 0x1491fbc | 0x1491fbf | 1 | 2 |
| 6 | 0x1491fc1 | 0x1491fc5 | 1 | 2 |
| 7 | 0x1491fc7 | 0x1491fde | 1 | 1 |
| 8 | 0x1491fe3 | 0x1491ffa | 3 | 2 |
| 9 | 0x149202c | 0x1492039 | 1 | 2 |
| 10 | 0x1492157 | 0x149215b | 1 | 0 |
| 11 | 0x149203f | 0x1492041 | 1 | 2 |
| 12 | 0x1492043 | 0x1492046 | 1 | 2 |
| 13 | 0x1492053 | 0x1492059 | 2 | 1 |
| 14 | 0x1492048 | 0x1492051 | 1 | 1 |
| 15 | 0x149205c | 0x149206c | 2 | 2 |
| 16 | 0x1492072 | 0x1492079 | 2 | 2 |
| 17 | 0x1492128 | 0x149212f | 1 | 2 |
| 18 | 0x1492131 | 0x1492135 | 1 | 1 |
| 19 | 0x149207f | 0x1492081 | 1 | 2 |
| 20 | 0x149208e | 0x1492092 | 1 | 2 |
| 21 | 0x14920a8 | 0x14920c4 | 1 | 2 |
| 22 | 0x14920c6 | 0x14920ce | 1 | 2 |
| 23 | 0x14920d0 | 0x14920d4 | 2 | 2 |
| 24 | 0x14920d6 | 0x14920dd | 1 | 2 |
| 25 | 0x14920f1 | 0x14920f4 | 1 | 2 |
| 26 | 0x14920f6 | 0x14920fa | 1 | 2 |
| 27 | 0x1492101 | 0x1492114 | 2 | 2 |
| 28 | 0x14920df | 0x14920e4 | 1 | 2 |
| 29 | 0x14920e6 | 0x14920ef | 1 | 1 |
| 30 | 0x1492094 | 0x149209b | 1 | 2 |
| 31 | 0x149209d | 0x14920a1 | 1 | 1 |
| 32 | 0x14920fc | 0x14920ff | 3 | 1 |
| 33 | 0x1492116 | 0x1492116 | 4 | 1 |
| 34 | 0x1492119 | 0x1492119 | 3 | 1 |
| 35 | 0x1492083 | 0x1492089 | 1 | 1 |
| 36 | 0x149211a | 0x1492120 | 3 | 2 |
| 37 | 0x1492138 | 0x149215b | 4 | 0 |
| 38 | 0x1491ffc | 0x1492007 | 1 | 2 |
| 39 | 0x1492014 | 0x1492017 | 1 | 2 |
| 40 | 0x1492020 | 0x149215b | 1 | 0 |
| 41 | 0x1492019 | 0x149215b | 1 | 0 |
| 42 | 0x1492009 | 0x149215b | 1 | 0 |
| 43 | 0x1492143 | 0x149215b | 2 | 0 |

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
| call_arg | callee: (ram, 0x100110a0, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x1492e02, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x100110a0, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x149215c, 8) |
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
    FUN_0148f661_caller["FUN_0148f661"]
    FUN_0148f661_caller --> __read
    __sopen_caller["__sopen"]
    __sopen_caller --> __read
    __filbuf_caller["__filbuf"]
    __filbuf_caller --> __read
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
| `FUN_0148f661` | `—` | `0x148f661` |
| `__sopen` | `—` | `0x1493180` |
| `__filbuf` | `—` | `0x1491e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110a0, 4)` | `—` | `(ram, 0x100110a0, 4)` | `0x1491ff2` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x1491ffc` | Yes | No |  |
| `__dosmaperr` | `—` | `0x1492e02` | `0x1492021` | No | No |  |
| `(ram, 0x100110a0, 4)` | `—` | `(ram, 0x100110a0, 4)` | `0x14920bc` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x14920c6` | Yes | No |  |
| `__lseek` | `—` | `0x149215c` | `0x1492108` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f6f2` | FUN_0148f661 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491eda` | __filbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493410` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
