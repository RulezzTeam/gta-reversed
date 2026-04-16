# Function: `__setmbcp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492b05` |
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
    BB0["Block 0\n0x1492b05\n0x1492b24"]
    BB1["Block 1\n0x1492b38\n0x1492b3b"]
    BB2["Block 2\n0x1492b3d\n0x1492b4d"]
    BB3["Block 3\n0x1492b4f\n0x1492b52"]
    BB4["Block 4\n0x1492b54\n0x1492b59"]
    BB5["Block 5\n0x1492b26\n0x1492b36"]
    BB6["Block 6\n0x1492b68\n0x1492b6e"]
    BB7["Block 7\n0x1492cd7\n0x1492cea"]
    BB8["Block 8\n0x1492b74\n0x1492b76"]
    BB9["Block 9\n0x1492b7c\n0x1492b7e"]
    BB10["Block 10\n0x1492b80\n0x1492b86"]
    BB11["Block 11\n0x1492b88\n0x1492b91"]
    BB12["Block 12\n0x1492b93\n0x1492ba1"]
    BB13["Block 13\n0x1492cc5\n0x1492ccb"]
    BB14["Block 14\n0x1492cdb\n0x1492cea"]
    BB15["Block 15\n0x1492ba7\n0x1492bac"]
    BB16["Block 16\n0x1492bb1\n0x1492bb1"]
    BB17["Block 17\n0x1492bb1\n0x1492bb1"]
    BB18["Block 18\n0x1492bb3\n0x1492bc6"]
    BB19["Block 19\n0x1492cb3\n0x1492cb3"]
    BB20["Block 20\n0x1492bcc\n0x1492bd0"]
    BB21["Block 21\n0x1492bd6\n0x1492bd6"]
    BB22["Block 22\n0x1492bd9\n0x1492bdd"]
    BB23["Block 23\n0x1492be3\n0x1492bea"]
    BB24["Block 24\n0x1492c7e\n0x1492c80"]
    BB25["Block 25\n0x1492c76\n0x1492c7d"]
    BB26["Block 26\n0x1492c82\n0x1492c88"]
    BB27["Block 27\n0x1492c90\n0x1492c9d"]
    BB28["Block 28\n0x1492c9f\n0x1492cb1"]
    BB29["Block 29\n0x1492cb9\n0x1492cc3"]
    BB30["Block 30\n0x1492bef\n0x1492bf4"]
    BB31["Block 31\n0x1492bf9\n0x1492bf9"]
    BB32["Block 32\n0x1492bf9\n0x1492bf9"]
    BB33["Block 33\n0x1492bfb\n0x1492c05"]
    BB34["Block 34\n0x1492c0b\n0x1492c0f"]
    BB35["Block 35\n0x1492c3a\n0x1492c3c"]
    BB36["Block 36\n0x1492c11\n0x1492c16"]
    BB37["Block 37\n0x1492c18\n0x1492c20"]
    BB38["Block 38\n0x1492c22\n0x1492c25"]
    BB39["Block 39\n0x1492c2b\n0x1492c34"]
    BB40["Block 40\n0x1492c36\n0x1492c38"]
    BB41["Block 41\n0x1492c3e\n0x1492c48"]
    BB42["Block 42\n0x1492c4a\n0x1492c74"]
    BB43["Block 43\n0x1492ccd\n0x1492ccd"]
    BB44["Block 44\n0x1492cd2\n0x1492cea"]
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
| 0 | 0x1492b05 | 0x1492b24 | 0 | 2 |
| 1 | 0x1492b38 | 0x1492b3b | 1 | 2 |
| 2 | 0x1492b3d | 0x1492b4d | 1 | 1 |
| 3 | 0x1492b4f | 0x1492b52 | 1 | 2 |
| 4 | 0x1492b54 | 0x1492b59 | 1 | 1 |
| 5 | 0x1492b26 | 0x1492b36 | 1 | 1 |
| 6 | 0x1492b68 | 0x1492b6e | 4 | 2 |
| 7 | 0x1492cd7 | 0x1492cea | 1 | 0 |
| 8 | 0x1492b74 | 0x1492b76 | 1 | 2 |
| 9 | 0x1492b7c | 0x1492b7e | 1 | 1 |
| 10 | 0x1492b80 | 0x1492b86 | 2 | 2 |
| 11 | 0x1492b88 | 0x1492b91 | 1 | 2 |
| 12 | 0x1492b93 | 0x1492ba1 | 1 | 2 |
| 13 | 0x1492cc5 | 0x1492ccb | 1 | 2 |
| 14 | 0x1492cdb | 0x1492cea | 1 | 0 |
| 15 | 0x1492ba7 | 0x1492bac | 1 | 1 |
| 16 | 0x1492bb1 | 0x1492bb1 | 2 | 2 |
| 17 | 0x1492bb1 | 0x1492bb1 | 1 | 1 |
| 18 | 0x1492bb3 | 0x1492bc6 | 1 | 2 |
| 19 | 0x1492cb3 | 0x1492cb3 | 1 | 1 |
| 20 | 0x1492bcc | 0x1492bd0 | 1 | 2 |
| 21 | 0x1492bd6 | 0x1492bd6 | 1 | 1 |
| 22 | 0x1492bd9 | 0x1492bdd | 2 | 2 |
| 23 | 0x1492be3 | 0x1492bea | 1 | 1 |
| 24 | 0x1492c7e | 0x1492c80 | 2 | 2 |
| 25 | 0x1492c76 | 0x1492c7d | 1 | 1 |
| 26 | 0x1492c82 | 0x1492c88 | 1 | 2 |
| 27 | 0x1492c90 | 0x1492c9d | 4 | 2 |
| 28 | 0x1492c9f | 0x1492cb1 | 1 | 1 |
| 29 | 0x1492cb9 | 0x1492cc3 | 2 | 1 |
| 30 | 0x1492bef | 0x1492bf4 | 1 | 1 |
| 31 | 0x1492bf9 | 0x1492bf9 | 2 | 2 |
| 32 | 0x1492bf9 | 0x1492bf9 | 1 | 1 |
| 33 | 0x1492bfb | 0x1492c05 | 1 | 1 |
| 34 | 0x1492c0b | 0x1492c0f | 2 | 1 |
| 35 | 0x1492c3a | 0x1492c3c | 2 | 2 |
| 36 | 0x1492c11 | 0x1492c16 | 1 | 2 |
| 37 | 0x1492c18 | 0x1492c20 | 1 | 2 |
| 38 | 0x1492c22 | 0x1492c25 | 1 | 1 |
| 39 | 0x1492c2b | 0x1492c34 | 2 | 2 |
| 40 | 0x1492c36 | 0x1492c38 | 2 | 1 |
| 41 | 0x1492c3e | 0x1492c48 | 2 | 2 |
| 42 | 0x1492c4a | 0x1492c74 | 1 | 1 |
| 43 | 0x1492ccd | 0x1492ccd | 2 | 1 |
| 44 | 0x1492cd2 | 0x1492cea | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_CodePage` | param | 5 |
| `abStack_16` | local | 5 |
| `bVar1` | local | 1 |
| `bVar2` | local | 5 |
| `extraout_ECX` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 7 |
| `pbVar7` | local | 6 |
| `pbVar8` | local | 4 |
| `puVar9` | local | 6 |
| `uStack_1c` | local | 5 |
| `uStack_20` | local | 3 |
| `uStack_8` | local | 12 |
| `uVar3` | local | 9 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _CodePage | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100110cc, 4) |
| call_arg | callee: (ram, 0x1001102c, 4) |
| call_arg | callee: (ram, 0x100110c8, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000124, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000134, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x1492921, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x1492921, 8) |
| call_arg | callee: (ram, 0x1492950, 8) |
| call_arg | callee: (ram, 0x1492979, 8) |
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
| `___initmbctable` | `—` | `0x1492ceb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110cc, 4)` | `—` | `(ram, 0x100110cc, 4)` | `0x1492b30` | Yes | No |  |
| `(ram, 0x1001102c, 4)` | `—` | `(ram, 0x1001102c, 4)` | `0x1492b47` | Yes | No |  |
| `(ram, 0x100110c8, 4)` | `—` | `(ram, 0x100110c8, 4)` | `0x1492b98` | Yes | No |  |
| `_CPtoLCID` | `—` | `0x1492921` | `0x1492c5c` | No | No |  |
| `_CPtoLCID` | `—` | `0x1492921` | `0x1492ca1` | No | No |  |
| `setSBCS` | `—` | `0x1492950` | `0x1492ccd` | No | No |  |
| `setSBUpLow` | `—` | `0x1492979` | `0x1492cd2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1492cf6` | ___initmbctable | — | UNCONDITIONAL_CALL | Yes | Yes |
