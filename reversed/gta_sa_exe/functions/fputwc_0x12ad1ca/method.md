# Function: `_fputwc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad1ca` |
| **Signature** | `wint_t _fputwc(wchar_t _Ch, FILE * _File)` |
| **Return Type** | `typedef wint_t ushort` |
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
 _fputwc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Ch | wchar_t | stack[4] |
| 1 | _File | FILE * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad1ca\n0x12ad1e2"]
    BB1["Block 1\n0x12ad1e8\n0x12ad1ee"]
    BB2["Block 2\n0x12ad204\n0x12ad204"]
    BB3["Block 3\n0x12ad1f0\n0x12ad202"]
    BB4["Block 4\n0x12ad209\n0x12ad20d"]
    BB5["Block 5\n0x12ad20f\n0x12ad222"]
    BB6["Block 6\n0x12ad234\n0x12ad238"]
    BB7["Block 7\n0x12ad23a\n0x12ad23d"]
    BB8["Block 8\n0x12ad251\n0x12ad25e"]
    BB9["Block 9\n0x12ad23f\n0x12ad24f"]
    BB10["Block 10\n0x12ad25f\n0x12ad262"]
    BB11["Block 11\n0x12ad264\n0x12ad267"]
    BB12["Block 12\n0x12ad28f\n0x12ad29b"]
    BB13["Block 13\n0x12ad28f\n0x12ad29b"]
    BB14["Block 14\n0x12ad224\n0x12ad224"]
    BB15["Block 15\n0x12ad22e\n0x12ad29b"]
    BB16["Block 16\n0x12ad26f\n0x12ad273"]
    BB17["Block 17\n0x12ad282\n0x12ad28e"]
    BB18["Block 18\n0x12ad275\n0x12ad280"]
    BB19["Block 19\n0x12ad28f\n0x12ad29b"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB7
    BB11 -->|"branch true"| BB19
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ad1ca | 0x12ad1e2 | 0 | 2 |
| 1 | 0x12ad1e8 | 0x12ad1ee | 1 | 2 |
| 2 | 0x12ad204 | 0x12ad204 | 1 | 1 |
| 3 | 0x12ad1f0 | 0x12ad202 | 1 | 1 |
| 4 | 0x12ad209 | 0x12ad20d | 2 | 2 |
| 5 | 0x12ad20f | 0x12ad222 | 1 | 2 |
| 6 | 0x12ad234 | 0x12ad238 | 1 | 2 |
| 7 | 0x12ad23a | 0x12ad23d | 2 | 2 |
| 8 | 0x12ad251 | 0x12ad25e | 1 | 1 |
| 9 | 0x12ad23f | 0x12ad24f | 1 | 1 |
| 10 | 0x12ad25f | 0x12ad262 | 2 | 2 |
| 11 | 0x12ad264 | 0x12ad267 | 1 | 2 |
| 12 | 0x12ad28f | 0x12ad29b | 1 | 0 |
| 13 | 0x12ad28f | 0x12ad29b | 1 | 0 |
| 14 | 0x12ad224 | 0x12ad224 | 1 | 1 |
| 15 | 0x12ad22e | 0x12ad29b | 2 | 0 |
| 16 | 0x12ad26f | 0x12ad273 | 2 | 2 |
| 17 | 0x12ad282 | 0x12ad28e | 1 | 1 |
| 18 | 0x12ad275 | 0x12ad280 | 1 | 1 |
| 19 | 0x12ad28f | 0x12ad29b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Ch` | param | 3 |
| `_File` | param | 1 |
| `iVar3` | local | 2 |
| `iVar5` | local | 3 |
| `piVar1` | local | 2 |
| `puVar2` | local | 3 |
| `uStack_8` | local | 6 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Ch | wchar_t |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1162f9b, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100000b5, 4) |
| call_arg | callee: (ram, 0x115dcd1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ea, 4) |
| global_write | addr: (unique, 0x100000d5, 4) |
| call_arg | callee: (ram, 0x12ad49f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    _fputwc["_fputwc"]
    write_char_caller["write_char"]
    write_char_caller --> _fputwc
    _wctomb_callee["_wctomb"]
    _fputwc -->|"call"| _wctomb_callee
    __flsbuf_callee["__flsbuf"]
    _fputwc -->|"call"| __flsbuf_callee
    __flswbuf_callee["__flswbuf"]
    _fputwc -->|"call"| __flswbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `write_char` | `—` | `0x12ab709` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_wctomb` | `—` | `0x1162f9b` | `0x12ad216` | No | No |  |
| `__flsbuf` | `—` | `0x115dcd1` | `0x12ad258` | No | No |  |
| `__flswbuf` | `—` | `0x12ad49f` | `0x12ad288` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ab71a` | write_char | — | UNCONDITIONAL_CALL | Yes | Yes |
