# Function: `__write`

| Property | Value |
| -------- | ----- |
| **Address** | `0x149251b` |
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
    BB0["Block 0\n0x149251b\n0x1492543"]
    BB1["Block 1\n0x1492549\n0x1492568"]
    BB2["Block 2\n0x149256e\n0x149257c"]
    BB3["Block 3\n0x149257e\n0x149270a"]
    BB4["Block 4\n0x1492585\n0x1492587"]
    BB5["Block 5\n0x1492589\n0x1492593"]
    BB6["Block 6\n0x1492596\n0x149259e"]
    BB7["Block 7\n0x14925a4\n0x14925b9"]
    BB8["Block 8\n0x14925bf\n0x14925c8"]
    BB9["Block 9\n0x14925cb\n0x14925d1"]
    BB10["Block 10\n0x14925d3\n0x14925df"]
    BB11["Block 11\n0x14925e1\n0x14925e8"]
    BB12["Block 12\n0x14925e9\n0x14925f6"]
    BB13["Block 13\n0x14925f8\n0x1492617"]
    BB14["Block 14\n0x1492638\n0x149263e"]
    BB15["Block 15\n0x1492619\n0x1492621"]
    BB16["Block 16\n0x1492623\n0x1492634"]
    BB17["Block 17\n0x149266b\n0x1492686"]
    BB18["Block 18\n0x1492696\n0x14926a2"]
    BB19["Block 19\n0x1492688\n0x1492694"]
    BB20["Block 20\n0x1492646\n0x149264b"]
    BB21["Block 21\n0x14926dc\n0x149270a"]
    BB22["Block 22\n0x1492651\n0x1492657"]
    BB23["Block 23\n0x14926b2\n0x14926b9"]
    BB24["Block 24\n0x14926bb\n0x14926c4"]
    BB25["Block 25\n0x149257e\n0x149270a"]
    BB26["Block 26\n0x14926ca\n0x149270a"]
    BB27["Block 27\n0x1492659\n0x1492662"]
    BB28["Block 28\n0x14926a4\n0x149270a"]
    BB29["Block 29\n0x1492664\n0x149270a"]
    BB30["Block 30\n0x14926e1\n0x149270a"]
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
| 0 | 0x149251b | 0x1492543 | 0 | 2 |
| 1 | 0x1492549 | 0x1492568 | 1 | 2 |
| 2 | 0x149256e | 0x149257c | 1 | 2 |
| 3 | 0x149257e | 0x149270a | 1 | 0 |
| 4 | 0x1492585 | 0x1492587 | 1 | 2 |
| 5 | 0x1492589 | 0x1492593 | 1 | 1 |
| 6 | 0x1492596 | 0x149259e | 2 | 2 |
| 7 | 0x14925a4 | 0x14925b9 | 1 | 2 |
| 8 | 0x14925bf | 0x14925c8 | 2 | 1 |
| 9 | 0x14925cb | 0x14925d1 | 2 | 2 |
| 10 | 0x14925d3 | 0x14925df | 1 | 2 |
| 11 | 0x14925e1 | 0x14925e8 | 1 | 1 |
| 12 | 0x14925e9 | 0x14925f6 | 2 | 2 |
| 13 | 0x14925f8 | 0x1492617 | 2 | 2 |
| 14 | 0x1492638 | 0x149263e | 1 | 1 |
| 15 | 0x1492619 | 0x1492621 | 1 | 2 |
| 16 | 0x1492623 | 0x1492634 | 1 | 2 |
| 17 | 0x149266b | 0x1492686 | 1 | 2 |
| 18 | 0x1492696 | 0x14926a2 | 1 | 1 |
| 19 | 0x1492688 | 0x1492694 | 1 | 1 |
| 20 | 0x1492646 | 0x149264b | 5 | 2 |
| 21 | 0x14926dc | 0x149270a | 1 | 0 |
| 22 | 0x1492651 | 0x1492657 | 1 | 2 |
| 23 | 0x14926b2 | 0x14926b9 | 2 | 2 |
| 24 | 0x14926bb | 0x14926c4 | 1 | 2 |
| 25 | 0x149257e | 0x149270a | 1 | 0 |
| 26 | 0x14926ca | 0x149270a | 2 | 0 |
| 27 | 0x1492659 | 0x1492662 | 1 | 2 |
| 28 | 0x14926a4 | 0x149270a | 1 | 0 |
| 29 | 0x1492664 | 0x149270a | 1 | 0 |
| 30 | 0x14926e1 | 0x149270a | 2 | 0 |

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
| call_arg | callee: (ram, 0x1493450, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x100110f0, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x100110f0, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x1492e02, 8) |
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
| `__flush` | `—` | `0x1491d82` |
| `__chsize` | `—` | `0x1493d3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseeki64` | `—` | `0x1493450` | `0x149258e` | No | No |  |
| `(ram, 0x100110f0, 4)` | `—` | `(ram, 0x100110f0, 4)` | `0x149260f` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x1492638` | Yes | No |  |
| `(ram, 0x100110f0, 4)` | `—` | `(ram, 0x100110f0, 4)` | `0x149267e` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x1492696` | Yes | No |  |
| `__dosmaperr` | `—` | `0x1492e02` | `0x14926aa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1491dae` | __flush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493df1` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
