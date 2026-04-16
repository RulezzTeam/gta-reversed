# Function: `__setmbcp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146fae3` |
| **Signature** | `int __setmbcp(int _CodePage)` |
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
 __setmbcp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _CodePage | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x146fae3\n0x146fb02"]
    BB1["Block 1\n0x146fb16\n0x146fb19"]
    BB2["Block 2\n0x146fb1b\n0x146fb2b"]
    BB3["Block 3\n0x146fb2d\n0x146fb30"]
    BB4["Block 4\n0x146fb32\n0x146fb37"]
    BB5["Block 5\n0x146fb04\n0x146fb14"]
    BB6["Block 6\n0x146fb46\n0x146fb4c"]
    BB7["Block 7\n0x146fcb5\n0x146fcc8"]
    BB8["Block 8\n0x146fb52\n0x146fb54"]
    BB9["Block 9\n0x146fb5a\n0x146fb5c"]
    BB10["Block 10\n0x146fb5e\n0x146fb64"]
    BB11["Block 11\n0x146fb66\n0x146fb6f"]
    BB12["Block 12\n0x146fb71\n0x146fb7f"]
    BB13["Block 13\n0x146fca3\n0x146fca9"]
    BB14["Block 14\n0x146fcb9\n0x146fcc8"]
    BB15["Block 15\n0x146fb85\n0x146fb8a"]
    BB16["Block 16\n0x146fb8f\n0x146fb8f"]
    BB17["Block 17\n0x146fb8f\n0x146fb8f"]
    BB18["Block 18\n0x146fb91\n0x146fba4"]
    BB19["Block 19\n0x146fc91\n0x146fc91"]
    BB20["Block 20\n0x146fbaa\n0x146fbae"]
    BB21["Block 21\n0x146fbb4\n0x146fbb4"]
    BB22["Block 22\n0x146fbb7\n0x146fbbb"]
    BB23["Block 23\n0x146fbc1\n0x146fbc8"]
    BB24["Block 24\n0x146fc5c\n0x146fc5e"]
    BB25["Block 25\n0x146fc54\n0x146fc5b"]
    BB26["Block 26\n0x146fc60\n0x146fc66"]
    BB27["Block 27\n0x146fc6e\n0x146fc7b"]
    BB28["Block 28\n0x146fc7d\n0x146fc8f"]
    BB29["Block 29\n0x146fc97\n0x146fca1"]
    BB30["Block 30\n0x146fbcd\n0x146fbd2"]
    BB31["Block 31\n0x146fbd7\n0x146fbd7"]
    BB32["Block 32\n0x146fbd7\n0x146fbd7"]
    BB33["Block 33\n0x146fbd9\n0x146fbe3"]
    BB34["Block 34\n0x146fbe9\n0x146fbed"]
    BB35["Block 35\n0x146fc18\n0x146fc1a"]
    BB36["Block 36\n0x146fbef\n0x146fbf4"]
    BB37["Block 37\n0x146fbf6\n0x146fbfe"]
    BB38["Block 38\n0x146fc00\n0x146fc03"]
    BB39["Block 39\n0x146fc09\n0x146fc12"]
    BB40["Block 40\n0x146fc14\n0x146fc16"]
    BB41["Block 41\n0x146fc1c\n0x146fc26"]
    BB42["Block 42\n0x146fc28\n0x146fc52"]
    BB43["Block 43\n0x146fcab\n0x146fcab"]
    BB44["Block 44\n0x146fcb0\n0x146fcc8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB43
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB30
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB43
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB24
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB22
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB44
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB35
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB34
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146fae3 | 0x146fb02 | 0 | 2 |
| 1 | 0x146fb16 | 0x146fb19 | 1 | 2 |
| 2 | 0x146fb1b | 0x146fb2b | 1 | 1 |
| 3 | 0x146fb2d | 0x146fb30 | 1 | 2 |
| 4 | 0x146fb32 | 0x146fb37 | 1 | 1 |
| 5 | 0x146fb04 | 0x146fb14 | 1 | 1 |
| 6 | 0x146fb46 | 0x146fb4c | 4 | 2 |
| 7 | 0x146fcb5 | 0x146fcc8 | 1 | 0 |
| 8 | 0x146fb52 | 0x146fb54 | 1 | 2 |
| 9 | 0x146fb5a | 0x146fb5c | 1 | 1 |
| 10 | 0x146fb5e | 0x146fb64 | 2 | 2 |
| 11 | 0x146fb66 | 0x146fb6f | 1 | 2 |
| 12 | 0x146fb71 | 0x146fb7f | 1 | 2 |
| 13 | 0x146fca3 | 0x146fca9 | 1 | 2 |
| 14 | 0x146fcb9 | 0x146fcc8 | 1 | 0 |
| 15 | 0x146fb85 | 0x146fb8a | 1 | 1 |
| 16 | 0x146fb8f | 0x146fb8f | 2 | 2 |
| 17 | 0x146fb8f | 0x146fb8f | 1 | 1 |
| 18 | 0x146fb91 | 0x146fba4 | 1 | 2 |
| 19 | 0x146fc91 | 0x146fc91 | 1 | 1 |
| 20 | 0x146fbaa | 0x146fbae | 1 | 2 |
| 21 | 0x146fbb4 | 0x146fbb4 | 1 | 1 |
| 22 | 0x146fbb7 | 0x146fbbb | 2 | 2 |
| 23 | 0x146fbc1 | 0x146fbc8 | 1 | 1 |
| 24 | 0x146fc5c | 0x146fc5e | 2 | 2 |
| 25 | 0x146fc54 | 0x146fc5b | 1 | 1 |
| 26 | 0x146fc60 | 0x146fc66 | 1 | 2 |
| 27 | 0x146fc6e | 0x146fc7b | 4 | 2 |
| 28 | 0x146fc7d | 0x146fc8f | 1 | 1 |
| 29 | 0x146fc97 | 0x146fca1 | 2 | 1 |
| 30 | 0x146fbcd | 0x146fbd2 | 1 | 1 |
| 31 | 0x146fbd7 | 0x146fbd7 | 2 | 2 |
| 32 | 0x146fbd7 | 0x146fbd7 | 1 | 1 |
| 33 | 0x146fbd9 | 0x146fbe3 | 1 | 1 |
| 34 | 0x146fbe9 | 0x146fbed | 2 | 1 |
| 35 | 0x146fc18 | 0x146fc1a | 2 | 2 |
| 36 | 0x146fbef | 0x146fbf4 | 1 | 2 |
| 37 | 0x146fbf6 | 0x146fbfe | 1 | 2 |
| 38 | 0x146fc00 | 0x146fc03 | 1 | 1 |
| 39 | 0x146fc09 | 0x146fc12 | 2 | 2 |
| 40 | 0x146fc14 | 0x146fc16 | 2 | 1 |
| 41 | 0x146fc1c | 0x146fc26 | 2 | 2 |
| 42 | 0x146fc28 | 0x146fc52 | 1 | 1 |
| 43 | 0x146fcab | 0x146fcab | 2 | 1 |
| 44 | 0x146fcb0 | 0x146fcc8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_CodePage` | param | 5 |
| `abStack_16` | local | 5 |
| `bVar2` | local | 1 |
| `bVar3` | local | 5 |
| `extraout_ECX` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 7 |
| `pbVar1` | local | 1 |
| `pbVar8` | local | 7 |
| `pbVar9` | local | 5 |
| `puVar10` | local | 6 |
| `uStack_1c` | local | 5 |
| `uStack_20` | local | 3 |
| `uStack_8` | local | 12 |
| `uVar4` | local | 9 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _CodePage | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc6077400, 4) |
| call_arg | callee: (const, 0x3bb, 4) |
| call_arg | callee: (const, 0x858b5015, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000158, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000016c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x146f8ff, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x146f8ff, 8) |
| call_arg | callee: (ram, 0x146f92e, 8) |
| call_arg | callee: (ram, 0x146f957, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __setmbcp["__setmbcp"]
    ___initmbctable_caller["___initmbctable"]
    ___initmbctable_caller --> __setmbcp
    None_callee[""]
    __setmbcp --->|"indirect"| None_callee
    None_callee[""]
    __setmbcp --->|"indirect"| None_callee
    None_callee[""]
    __setmbcp --->|"indirect"| None_callee
    _CPtoLCID_callee["_CPtoLCID"]
    __setmbcp -->|"call"| _CPtoLCID_callee
    _CPtoLCID_callee["_CPtoLCID"]
    __setmbcp -->|"call"| _CPtoLCID_callee
    setSBCS_callee["setSBCS"]
    __setmbcp -->|"call"| setSBCS_callee
    setSBUpLow_callee["setSBUpLow"]
    __setmbcp -->|"call"| setSBUpLow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___initmbctable` | `—` | `0x146fcc9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc6077400, 4)` | `—` | `(const, 0xc6077400, 4)` | `0x146fb0e` | Yes | No |  |
| `(const, 0x3bb, 4)` | `—` | `(const, 0x3bb, 4)` | `0x146fb25` | Yes | No |  |
| `(const, 0x858b5015, 4)` | `—` | `(const, 0x858b5015, 4)` | `0x146fb76` | Yes | No |  |
| `_CPtoLCID` | `—` | `0x146f8ff` | `0x146fc3a` | No | No |  |
| `_CPtoLCID` | `—` | `0x146f8ff` | `0x146fc7f` | No | No |  |
| `setSBCS` | `—` | `0x146f92e` | `0x146fcab` | No | No |  |
| `setSBUpLow` | `—` | `0x146f957` | `0x146fcb0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146fcd4` | ___initmbctable | — | UNCONDITIONAL_CALL | Yes | Yes |
