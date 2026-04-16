# Function: `___libm_error_support`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11648a9` |
| **Signature** | `undefined ___libm_error_support(void)` |
| **Return Type** | `undefined` |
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
 ___libm_error_support

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x11648a9\n0x11648c2"]
    BB1["Block 1\n0x11649db\n0x11649e2"]
    BB2["Block 2\n0x1164aa5\n0x1164aaa"]
    BB3["Block 3\n0x1164ae2\n0x1164ae2"]
    BB4["Block 4\n0x1164aac\n0x1164aad"]
    BB5["Block 5\n0x1164ad9\n0x1164ae0"]
    BB6["Block 6\n0x1164aaf\n0x1164ab0"]
    BB7["Block 7\n0x1164ad0\n0x1164ad7"]
    BB8["Block 8\n0x1164ab2\n0x1164ab3"]
    BB9["Block 9\n0x1164ab5\n0x1164ab6"]
    BB10["Block 10\n0x1164b2a\n0x1164b34"]
    BB11["Block 11\n0x1164ab8\n0x1164abf"]
    BB12["Block 12\n0x11649e8\n0x11649e8"]
    BB13["Block 13\n0x11649ee\n0x11649f3"]
    BB14["Block 14\n0x1164a54\n0x1164a54"]
    BB15["Block 15\n0x11649f5\n0x11649f8"]
    BB16["Block 16\n0x1164a44\n0x1164a52"]
    BB17["Block 17\n0x11649fa\n0x11649fd"]
    BB18["Block 18\n0x11649ff\n0x1164a00"]
    BB19["Block 19\n0x1164a28\n0x1164a2f"]
    BB20["Block 20\n0x1164a02\n0x1164a07"]
    BB21["Block 21\n0x1164a1c\n0x1164a23"]
    BB22["Block 22\n0x1164a09\n0x1164a0a"]
    BB23["Block 23\n0x1164b2a\n0x1164b34"]
    BB24["Block 24\n0x1164a10\n0x1164a17"]
    BB25["Block 25\n0x1164a34\n0x1164a42"]
    BB26["Block 26\n0x1164a9c\n0x1164aa3"]
    BB27["Block 27\n0x11648c8\n0x11648c8"]
    BB28["Block 28\n0x11649cf\n0x11649d6"]
    BB29["Block 29\n0x1164a5b\n0x1164a5b"]
    BB30["Block 30\n0x11648ce\n0x11648d1"]
    BB31["Block 31\n0x116495f\n0x1164962"]
    BB32["Block 32\n0x1164964\n0x1164965"]
    BB33["Block 33\n0x116498d\n0x1164b34"]
    BB34["Block 34\n0x1164967\n0x1164968"]
    BB35["Block 35\n0x116496a\n0x116496b"]
    BB36["Block 36\n0x1164ac1\n0x1164ac1"]
    BB37["Block 37\n0x1164971\n0x1164972"]
    BB38["Block 38\n0x1164b2a\n0x1164b34"]
    BB39["Block 39\n0x1164978\n0x116497f"]
    BB40["Block 40\n0x1164ae9\n0x1164af1"]
    BB41["Block 41\n0x1164984\n0x116498b"]
    BB42["Block 42\n0x1164999\n0x1164999"]
    BB43["Block 43\n0x11648d7\n0x11648d7"]
    BB44["Block 44\n0x116494c\n0x116494c"]
    BB45["Block 45\n0x1164953\n0x116495a"]
    BB46["Block 46\n0x11648d9\n0x11648de"]
    BB47["Block 47\n0x116493d\n0x1164947"]
    BB48["Block 48\n0x11648e0\n0x11648e1"]
    BB49["Block 49\n0x1164931\n0x1164938"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB40
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB40
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB40
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB36
    BB9 -->|"branch false"| BB11
    BB11 -->|"fallthrough"| BB40
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB40
    BB22 -->|"branch false"| BB24
    BB24 -->|"fallthrough"| BB40
    BB26 -->|"fallthrough"| BB40
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB43
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB42
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB39 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB45
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11648a9 | 0x11648c2 | 0 | 2 |
| 1 | 0x11649db | 0x11649e2 | 1 | 2 |
| 2 | 0x1164aa5 | 0x1164aaa | 1 | 2 |
| 3 | 0x1164ae2 | 0x1164ae2 | 1 | 1 |
| 4 | 0x1164aac | 0x1164aad | 1 | 2 |
| 5 | 0x1164ad9 | 0x1164ae0 | 1 | 1 |
| 6 | 0x1164aaf | 0x1164ab0 | 1 | 2 |
| 7 | 0x1164ad0 | 0x1164ad7 | 1 | 1 |
| 8 | 0x1164ab2 | 0x1164ab3 | 1 | 2 |
| 9 | 0x1164ab5 | 0x1164ab6 | 1 | 2 |
| 10 | 0x1164b2a | 0x1164b34 | 1 | 0 |
| 11 | 0x1164ab8 | 0x1164abf | 1 | 1 |
| 12 | 0x11649e8 | 0x11649e8 | 1 | 2 |
| 13 | 0x11649ee | 0x11649f3 | 1 | 2 |
| 14 | 0x1164a54 | 0x1164a54 | 1 | 1 |
| 15 | 0x11649f5 | 0x11649f8 | 1 | 2 |
| 16 | 0x1164a44 | 0x1164a52 | 1 | 1 |
| 17 | 0x11649fa | 0x11649fd | 1 | 2 |
| 18 | 0x11649ff | 0x1164a00 | 1 | 2 |
| 19 | 0x1164a28 | 0x1164a2f | 1 | 1 |
| 20 | 0x1164a02 | 0x1164a07 | 1 | 2 |
| 21 | 0x1164a1c | 0x1164a23 | 1 | 1 |
| 22 | 0x1164a09 | 0x1164a0a | 1 | 2 |
| 23 | 0x1164b2a | 0x1164b34 | 1 | 0 |
| 24 | 0x1164a10 | 0x1164a17 | 1 | 1 |
| 25 | 0x1164a34 | 0x1164a42 | 1 | 1 |
| 26 | 0x1164a9c | 0x1164aa3 | 1 | 1 |
| 27 | 0x11648c8 | 0x11648c8 | 1 | 2 |
| 28 | 0x11649cf | 0x11649d6 | 1 | 1 |
| 29 | 0x1164a5b | 0x1164a5b | 2 | 1 |
| 30 | 0x11648ce | 0x11648d1 | 1 | 2 |
| 31 | 0x116495f | 0x1164962 | 1 | 2 |
| 32 | 0x1164964 | 0x1164965 | 1 | 2 |
| 33 | 0x116498d | 0x1164b34 | 1 | 0 |
| 34 | 0x1164967 | 0x1164968 | 1 | 2 |
| 35 | 0x116496a | 0x116496b | 1 | 2 |
| 36 | 0x1164ac1 | 0x1164ac1 | 2 | 1 |
| 37 | 0x1164971 | 0x1164972 | 1 | 2 |
| 38 | 0x1164b2a | 0x1164b34 | 1 | 0 |
| 39 | 0x1164978 | 0x116497f | 1 | 1 |
| 40 | 0x1164ae9 | 0x1164af1 | 8 | 1 |
| 41 | 0x1164984 | 0x116498b | 1 | 1 |
| 42 | 0x1164999 | 0x1164999 | 1 | 1 |
| 43 | 0x11648d7 | 0x11648d7 | 1 | 2 |
| 44 | 0x116494c | 0x116494c | 1 | 1 |
| 45 | 0x1164953 | 0x116495a | 2 | 1 |
| 46 | 0x11648d9 | 0x11648de | 1 | 2 |
| 47 | 0x116493d | 0x1164947 | 1 | 1 |
| 48 | 0x11648e0 | 0x11648e1 | 1 | 2 |
| 49 | 0x1164931 | 0x1164938 | 1 | 1 |
| 50 | 0x11648e3 | 0x11648e6 | 1 | 2 |
| 51 | 0x1164922 | 0x116492c | 1 | 1 |
| 52 | 0x11648e8 | 0x11648e9 | 1 | 2 |
| 53 | 0x1164916 | 0x116491d | 1 | 1 |
| 54 | 0x1164af3 | 0x1164b19 | 5 | 2 |
| 55 | 0x1164b1b | 0x1164b1b | 1 | 1 |
| 56 | 0x11648eb | 0x11648ee | 1 | 2 |
| 57 | 0x11648f0 | 0x11648f1 | 1 | 2 |
| 58 | 0x1164b2a | 0x1164b34 | 1 | 0 |
| 59 | 0x11648f7 | 0x11648fe | 1 | 1 |
| 60 | 0x11649a0 | 0x11649ca | 2 | 1 |
| 61 | 0x1164903 | 0x1164911 | 1 | 1 |
| 62 | 0x1164a62 | 0x1164a87 | 7 | 2 |
| 63 | 0x1164a8d | 0x1164a97 | 1 | 1 |
| 64 | 0x1164b25 | 0x1164b34 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `ppuStack_24` | local | 28 |
| `uStack_10` | local | 7 |
| `uStack_18` | local | 6 |
| `uStack_20` | local | 6 |
| `uStack_28` | local | 17 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | undefined8 * |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x10000164, 4) |
| call_arg | callee: (unique, 0x1000016c, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x1000015c, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___libm_error_support["___libm_error_support"]
    FUN_011628ae_caller["FUN_011628ae"]
    FUN_011628ae_caller --> ___libm_error_support
    None_callee[""]
    ___libm_error_support --->|"indirect"| None_callee
    None_callee[""]
    ___libm_error_support --->|"indirect"| None_callee
    None_callee[""]
    ___libm_error_support --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011628ae` | `—` | `0x11628ae` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000164, 4)` | `—` | `(unique, 0x10000164, 4)` | `0x11649c3` | Yes | No |  |
| `(unique, 0x1000016c, 4)` | `—` | `(unique, 0x1000016c, 4)` | `0x1164a7e` | Yes | No |  |
| `(unique, 0x1000015c, 4)` | `—` | `(unique, 0x1000015c, 4)` | `0x1164b10` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1162ac2` | FUN_011628ae | — | UNCONDITIONAL_CALL | Yes | Yes |
