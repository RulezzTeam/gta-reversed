# Function: `FUN_0080d680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80d680` |
| **Signature** | `undefined FUN_0080d680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x80d680\n0x80d6b6"]
    BB1["Block 1\n0x80db5c\n0x80db62"]
    BB2["Block 2\n0x80d6bc\n0x80d6d1"]
    BB3["Block 3\n0x80d730\n0x80d74c"]
    BB4["Block 4\n0x80d6d3\n0x80d712"]
    BB5["Block 5\n0x80d714\n0x80d719"]
    BB6["Block 6\n0x80d71b\n0x80d71c"]
    BB7["Block 7\n0x80d71e\n0x80d720"]
    BB8["Block 8\n0x80d722\n0x80d72a"]
    BB9["Block 9\n0x80d72c\n0x80d72c"]
    BB10["Block 10\n0x80d72c\n0x80d72c"]
    BB11["Block 11\n0x80d753\n0x80d75a"]
    BB12["Block 12\n0x80db5c\n0x80db62"]
    BB13["Block 13\n0x80d760\n0x80d788"]
    BB14["Block 14\n0x80d78a\n0x80d7ac"]
    BB15["Block 15\n0x80d7ae\n0x80d7bd"]
    BB16["Block 16\n0x80d7bf\n0x80d7ca"]
    BB17["Block 17\n0x80d7cc\n0x80d7e2"]
    BB18["Block 18\n0x80d7e4\n0x80d7f3"]
    BB19["Block 19\n0x80d7f5\n0x80d7f5"]
    BB20["Block 20\n0x80d7f5\n0x80d7f5"]
    BB21["Block 21\n0x80d7f7\n0x80d7f7"]
    BB22["Block 22\n0x80d9d0\n0x80d9dc"]
    BB23["Block 23\n0x80d9de\n0x80d9de"]
    BB24["Block 24\n0x80d9de\n0x80d9de"]
    BB25["Block 25\n0x80d9e0\n0x80d9e0"]
    BB26["Block 26\n0x80d9e2\n0x80d9ee"]
    BB27["Block 27\n0x80d9f0\n0x80d9f0"]
    BB28["Block 28\n0x80d9f0\n0x80d9f0"]
    BB29["Block 29\n0x80d9f2\n0x80d9f2"]
    BB30["Block 30\n0x80db5c\n0x80db62"]
    BB31["Block 31\n0x80d9f8\n0x80d9fe"]
    BB32["Block 32\n0x80db4b\n0x80db59"]
    BB33["Block 33\n0x80da04\n0x80da05"]
    BB34["Block 34\n0x80da9d\n0x80dab1"]
    BB35["Block 35\n0x80db1f\n0x80db4a"]
    BB36["Block 36\n0x80dafe\n0x80db1e"]
    BB37["Block 37\n0x80dadb\n0x80dafd"]
    BB38["Block 38\n0x80dab8\n0x80dada"]
    BB39["Block 39\n0x80da0b\n0x80da0c"]
    BB40["Block 40\n0x80da12\n0x80da1b"]
    BB41["Block 41\n0x80da71\n0x80da9c"]
    BB42["Block 42\n0x80da4e\n0x80da70"]
    BB43["Block 43\n0x80da22\n0x80da4d"]
    BB44["Block 44\n0x80d7fd\n0x80d812"]
    BB45["Block 45\n0x80d9a6\n0x80d9cf"]
    BB46["Block 46\n0x80d8aa\n0x80d8be"]
    BB47["Block 47\n0x80d98e\n0x80d998"]
    BB48["Block 48\n0x80d99a\n0x80d99a"]
    BB49["Block 49\n0x80d99a\n0x80d99a"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB44
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"switch case"| BB38
    BB34 -->|"switch case"| BB37
    BB34 -->|"switch case"| BB36
    BB34 -->|"switch case"| BB35
    BB39 -->|"branch true"| BB40
    BB40 -->|"switch case"| BB43
    BB40 -->|"switch case"| BB42
    BB40 -->|"switch case"| BB41
    BB44 -->|"switch case"| BB46
    BB44 -->|"switch case"| BB45
    BB46 -->|"switch case"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80d680 | 0x80d6b6 | 0 | 2 |
| 1 | 0x80db5c | 0x80db62 | 1 | 0 |
| 2 | 0x80d6bc | 0x80d6d1 | 1 | 2 |
| 3 | 0x80d730 | 0x80d74c | 1 | 1 |
| 4 | 0x80d6d3 | 0x80d712 | 1 | 1 |
| 5 | 0x80d714 | 0x80d719 | 2 | 2 |
| 6 | 0x80d71b | 0x80d71c | 1 | 1 |
| 7 | 0x80d71e | 0x80d720 | 1 | 2 |
| 8 | 0x80d722 | 0x80d72a | 1 | 1 |
| 9 | 0x80d72c | 0x80d72c | 2 | 2 |
| 10 | 0x80d72c | 0x80d72c | 1 | 1 |
| 11 | 0x80d753 | 0x80d75a | 3 | 2 |
| 12 | 0x80db5c | 0x80db62 | 1 | 0 |
| 13 | 0x80d760 | 0x80d788 | 1 | 2 |
| 14 | 0x80d78a | 0x80d7ac | 1 | 2 |
| 15 | 0x80d7ae | 0x80d7bd | 1 | 2 |
| 16 | 0x80d7bf | 0x80d7ca | 2 | 1 |
| 17 | 0x80d7cc | 0x80d7e2 | 2 | 1 |
| 18 | 0x80d7e4 | 0x80d7f3 | 2 | 1 |
| 19 | 0x80d7f5 | 0x80d7f5 | 2 | 2 |
| 20 | 0x80d7f5 | 0x80d7f5 | 1 | 2 |
| 21 | 0x80d7f7 | 0x80d7f7 | 2 | 2 |
| 22 | 0x80d9d0 | 0x80d9dc | 1 | 1 |
| 23 | 0x80d9de | 0x80d9de | 2 | 2 |
| 24 | 0x80d9de | 0x80d9de | 1 | 2 |
| 25 | 0x80d9e0 | 0x80d9e0 | 2 | 2 |
| 26 | 0x80d9e2 | 0x80d9ee | 1 | 1 |
| 27 | 0x80d9f0 | 0x80d9f0 | 2 | 2 |
| 28 | 0x80d9f0 | 0x80d9f0 | 1 | 2 |
| 29 | 0x80d9f2 | 0x80d9f2 | 2 | 2 |
| 30 | 0x80db5c | 0x80db62 | 1 | 0 |
| 31 | 0x80d9f8 | 0x80d9fe | 2 | 2 |
| 32 | 0x80db4b | 0x80db59 | 1 | 1 |
| 33 | 0x80da04 | 0x80da05 | 1 | 2 |
| 34 | 0x80da9d | 0x80dab1 | 1 | 5 |
| 35 | 0x80db1f | 0x80db4a | 1 | 0 |
| 36 | 0x80dafe | 0x80db1e | 1 | 0 |
| 37 | 0x80dadb | 0x80dafd | 1 | 0 |
| 38 | 0x80dab8 | 0x80dada | 1 | 0 |
| 39 | 0x80da0b | 0x80da0c | 1 | 2 |
| 40 | 0x80da12 | 0x80da1b | 1 | 3 |
| 41 | 0x80da71 | 0x80da9c | 1 | 0 |
| 42 | 0x80da4e | 0x80da70 | 1 | 0 |
| 43 | 0x80da22 | 0x80da4d | 1 | 0 |
| 44 | 0x80d7fd | 0x80d812 | 1 | 5 |
| 45 | 0x80d9a6 | 0x80d9cf | 1 | 0 |
| 46 | 0x80d8aa | 0x80d8be | 1 | 6 |
| 47 | 0x80d98e | 0x80d998 | 1 | 1 |
| 48 | 0x80d99a | 0x80d99a | 2 | 2 |
| 49 | 0x80d99a | 0x80d99a | 1 | 1 |
| 50 | 0x80d99c | 0x80d9a5 | 1 | 0 |
| 51 | 0x80d959 | 0x80d98d | 1 | 0 |
| 52 | 0x80d92d | 0x80d958 | 1 | 0 |
| 53 | 0x80d8fa | 0x80d92c | 1 | 0 |
| 54 | 0x80db5c | 0x80db62 | 5 | 0 |
| 55 | 0x80d8c5 | 0x80d8f9 | 1 | 0 |
| 56 | 0x80d83c | 0x80d842 | 1 | 2 |
| 57 | 0x80d844 | 0x80d847 | 1 | 2 |
| 58 | 0x80d849 | 0x80d874 | 1 | 0 |
| 59 | 0x80d875 | 0x80d8a9 | 2 | 0 |
| 60 | 0x80d819 | 0x80d83b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 12 |
| `cVar1` | local | 1 |
| `iVar5` | local | 20 |
| `iVar6` | local | 7 |
| `iVar7` | local | 5 |
| `in_AF` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `param_1` | param | 4 |
| `piVar10` | local | 9 |
| `piVar9` | local | 18 |
| `puVar2` | local | 4 |
| `puVar8` | local | 3 |
| `uStack_28` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 6 |
| `uVar3` | local | 2 |
| `uVar4` | local | 5 |
| `unaff_BX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000328, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| call_arg | callee: (const, 0x3a, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x3b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x3c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000034c, 4) |
| global_write | addr: (unique, 0x10000368, 4) |
| call_arg | callee: (const, 0x2d, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000033c, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| call_arg | callee: (const, 0x2e, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003f8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0080d680["FUN_0080d680"]
    None_callee[""]
    FUN_0080d680 -->|"call"| None_callee
    None_callee[""]
    FUN_0080d680 -->|"call"| None_callee
    None_callee[""]
    FUN_0080d680 -->|"call"| None_callee
    None_callee[""]
    FUN_0080d680 -->|"call"| None_callee
    None_callee[""]
    FUN_0080d680 -->|"call"| None_callee
    None_callee[""]
    FUN_0080d680 -->|"call"| None_callee
    None_callee[""]
    FUN_0080d680 -->|"call"| None_callee
    None_callee[""]
    FUN_0080d680 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x80d6ca` | No | No |  |
| `(const, 0x3a, 4)` | `—` | `(const, 0x3a, 4)` | `0x80d6db` | No | No |  |
| `(const, 0x3b, 4)` | `—` | `(const, 0x3b, 4)` | `0x80d6ed` | No | No |  |
| `(const, 0x3c, 4)` | `—` | `(const, 0x3c, 4)` | `0x80d700` | No | No |  |
| `(const, 0x2d, 4)` | `—` | `(const, 0x2d, 4)` | `0x80d73b` | No | No |  |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x80d7a5` | No | No |  |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x80d7b9` | No | No |  |
| `(const, 0x2e, 4)` | `—` | `(const, 0x2e, 4)` | `0x80d7ca` | No | No |  |
