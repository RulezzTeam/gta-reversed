# Function: `___mbtowc_mt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83380e` |
| **Signature** | `undefined ___mbtowc_mt(void)` |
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
 ___mbtowc_mt

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x83380e\n0x83381b"]
    BB1["Block 1\n0x83381d\n0x833820"]
    BB2["Block 2\n0x833822\n0x833826"]
    BB3["Block 3\n0x833839\n0x83383f"]
    BB4["Block 4\n0x833854\n0x83385f"]
    BB5["Block 5\n0x83389d\n0x8338b9"]
    BB6["Block 6\n0x833834\n0x833852"]
    BB7["Block 7\n0x833861\n0x833867"]
    BB8["Block 8\n0x833869\n0x83386c"]
    BB9["Block 9\n0x83386e\n0x833889"]
    BB10["Block 10\n0x83388b\n0x833891"]
    BB11["Block 11\n0x833893\n0x833896"]
    BB12["Block 12\n0x833834\n0x83389b"]
    BB13["Block 13\n0x833834\n0x8338c9"]
    BB14["Block 14\n0x833841\n0x833846"]
    BB15["Block 15\n0x833848\n0x83384c"]
    BB16["Block 16\n0x833834\n0x833852"]
    BB17["Block 17\n0x833828\n0x83382d"]
    BB18["Block 18\n0x83382f\n0x83382f"]
    BB19["Block 19\n0x833832\n0x833838"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83380e | 0x83381b | 0 | 2 |
| 1 | 0x83381d | 0x833820 | 1 | 2 |
| 2 | 0x833822 | 0x833826 | 1 | 2 |
| 3 | 0x833839 | 0x83383f | 1 | 2 |
| 4 | 0x833854 | 0x83385f | 1 | 2 |
| 5 | 0x83389d | 0x8338b9 | 1 | 2 |
| 6 | 0x833834 | 0x833852 | 1 | 0 |
| 7 | 0x833861 | 0x833867 | 1 | 2 |
| 8 | 0x833869 | 0x83386c | 1 | 2 |
| 9 | 0x83386e | 0x833889 | 1 | 2 |
| 10 | 0x83388b | 0x833891 | 3 | 2 |
| 11 | 0x833893 | 0x833896 | 1 | 2 |
| 12 | 0x833834 | 0x83389b | 2 | 0 |
| 13 | 0x833834 | 0x8338c9 | 3 | 0 |
| 14 | 0x833841 | 0x833846 | 1 | 2 |
| 15 | 0x833848 | 0x83384c | 1 | 1 |
| 16 | 0x833834 | 0x833852 | 2 | 0 |
| 17 | 0x833828 | 0x83382d | 1 | 2 |
| 18 | 0x83382f | 0x83382f | 1 | 1 |
| 19 | 0x833832 | 0x833838 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_3 | byte * |
| parameter | param_2 | typedef LPWSTR WCHAR * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    ___mbtowc_mt["___mbtowc_mt"]
    _mbtowc_caller["_mbtowc"]
    _mbtowc_caller --> ___mbtowc_mt
    None_callee[""]
    ___mbtowc_mt -->|"call"| None_callee
    None_callee[""]
    ___mbtowc_mt -->|"call"| None_callee
    FUN_0082b181_callee["FUN_0082b181"]
    ___mbtowc_mt -->|"call"| FUN_0082b181_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_mbtowc` | `—` | `0x8338ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580f4` | `—` | `0x8580f4` | `0x833881` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x8338b1` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x8338bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8338f0` | _mbtowc | — | UNCONDITIONAL_CALL | Yes | Yes |
