# Function: `_mbstowcs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa7a5` |
| **Signature** | `size_t _mbstowcs(wchar_t * _Dest, char * _Source, size_t _MaxCount)` |
| **Return Type** | `typedef size_t uint` |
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
 _mbstowcs

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | wchar_t * | stack[4] |
| 1 | _Source | char * | stack[8] |
| 2 | _MaxCount | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa7a5\n0x12aa7b4"]
    BB1["Block 1\n0x12aa876\n0x12aa87c"]
    BB2["Block 2\n0x12aa87e\n0x12aa8ab"]
    BB3["Block 3\n0x12aa889\n0x12aa8a0"]
    BB4["Block 4\n0x12aa7ba\n0x12aa7bf"]
    BB5["Block 5\n0x12aa8a7\n0x12aa8ab"]
    BB6["Block 6\n0x12aa7c5\n0x12aa7cb"]
    BB7["Block 7\n0x12aa7cd\n0x12aa7cf"]
    BB8["Block 8\n0x12aa8a7\n0x12aa8ab"]
    BB9["Block 9\n0x12aa7d5\n0x12aa7e4"]
    BB10["Block 10\n0x12aa8a7\n0x12aa8ab"]
    BB11["Block 11\n0x12aa7ea\n0x12aa7ef"]
    BB12["Block 12\n0x12aa8a7\n0x12aa8ab"]
    BB13["Block 13\n0x12aa7f6\n0x12aa810"]
    BB14["Block 14\n0x12aa8a6\n0x12aa8ab"]
    BB15["Block 15\n0x12aa816\n0x12aa81f"]
    BB16["Block 16\n0x12aa830\n0x12aa836"]
    BB17["Block 17\n0x12aa838\n0x12aa83f"]
    BB18["Block 18\n0x12aa841\n0x12aa84f"]
    BB19["Block 19\n0x12aa851\n0x12aa855"]
    BB20["Block 20\n0x12aa821\n0x12aa8ab"]
    BB21["Block 21\n0x12aa857\n0x12aa85c"]
    BB22["Block 22\n0x12aa85e\n0x12aa872"]
    BB23["Block 23\n0x12aa8a7\n0x12aa8ab"]
    BB24["Block 24\n0x12aa821\n0x12aa8ab"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB23
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB23
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB23
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa7a5 | 0x12aa7b4 | 0 | 2 |
| 1 | 0x12aa876 | 0x12aa87c | 1 | 2 |
| 2 | 0x12aa87e | 0x12aa8ab | 1 | 0 |
| 3 | 0x12aa889 | 0x12aa8a0 | 1 | 2 |
| 4 | 0x12aa7ba | 0x12aa7bf | 1 | 2 |
| 5 | 0x12aa8a7 | 0x12aa8ab | 1 | 0 |
| 6 | 0x12aa7c5 | 0x12aa7cb | 1 | 2 |
| 7 | 0x12aa7cd | 0x12aa7cf | 1 | 2 |
| 8 | 0x12aa8a7 | 0x12aa8ab | 1 | 0 |
| 9 | 0x12aa7d5 | 0x12aa7e4 | 2 | 2 |
| 10 | 0x12aa8a7 | 0x12aa8ab | 1 | 0 |
| 11 | 0x12aa7ea | 0x12aa7ef | 1 | 2 |
| 12 | 0x12aa8a7 | 0x12aa8ab | 1 | 0 |
| 13 | 0x12aa7f6 | 0x12aa810 | 1 | 2 |
| 14 | 0x12aa8a6 | 0x12aa8ab | 2 | 0 |
| 15 | 0x12aa816 | 0x12aa81f | 1 | 2 |
| 16 | 0x12aa830 | 0x12aa836 | 1 | 1 |
| 17 | 0x12aa838 | 0x12aa83f | 2 | 2 |
| 18 | 0x12aa841 | 0x12aa84f | 1 | 2 |
| 19 | 0x12aa851 | 0x12aa855 | 1 | 2 |
| 20 | 0x12aa821 | 0x12aa8ab | 1 | 0 |
| 21 | 0x12aa857 | 0x12aa85c | 2 | 2 |
| 22 | 0x12aa85e | 0x12aa872 | 2 | 2 |
| 23 | 0x12aa8a7 | 0x12aa8ab | 1 | 0 |
| 24 | 0x12aa821 | 0x12aa8ab | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dest` | param | 6 |
| `_MaxCount` | param | 1 |
| `_Source` | param | 1 |
| `iVar4` | local | 4 |
| `pbVar5` | local | 6 |
| `pcVar1` | local | 1 |
| `pwVar2` | local | 1 |
| `sVar6` | local | 2 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | wchar_t * |
| parameter | _Source | char * |
| parameter | _MaxCount | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (unique, 0x100000c8, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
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
    _mbstowcs["_mbstowcs"]
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> _mbstowcs
    None_callee[""]
    _mbstowcs --->|"indirect"| None_callee
    None_callee[""]
    _mbstowcs --->|"indirect"| None_callee
    None_callee[""]
    _mbstowcs --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    _mbstowcs -->|"call"| _strlen_callee
    None_callee[""]
    _mbstowcs --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168fb0` | `—` | `0x1168fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x12aa80c` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x12aa816` | Yes | No |  |
| `(unique, 0x100000c8, 4)` | `—` | `(unique, 0x100000c8, 4)` | `0x12aa86e` | Yes | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12aa881` | No | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x12aa898` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169128` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169243` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
