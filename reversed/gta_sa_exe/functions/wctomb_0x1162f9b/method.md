# Function: `_wctomb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1162f9b` |
| **Signature** | `int _wctomb(char * _MbCh, wchar_t _WCh)` |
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
 _wctomb

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _MbCh | char * | stack[4] |
| 1 | _WCh | wchar_t | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1162f9b\n0x1162fa6"]
    BB1["Block 1\n0x1162fac\n0x1162fb2"]
    BB2["Block 2\n0x1162fc6\n0x1162fea"]
    BB3["Block 3\n0x1162fec\n0x1162fef"]
    BB4["Block 4\n0x1162ffe\n0x1163000"]
    BB5["Block 5\n0x1162fb4\n0x1162fbd"]
    BB6["Block 6\n0x1162fbf\n0x1163000"]
    BB7["Block 7\n0x1162ff1\n0x1162ffb"]
    BB8["Block 8\n0x1162fa8\n0x1162faa"]
    BB9["Block 9\n0x1162ffe\n0x1163000"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1162f9b | 0x1162fa6 | 0 | 2 |
| 1 | 0x1162fac | 0x1162fb2 | 1 | 2 |
| 2 | 0x1162fc6 | 0x1162fea | 1 | 2 |
| 3 | 0x1162fec | 0x1162fef | 1 | 2 |
| 4 | 0x1162ffe | 0x1163000 | 1 | 0 |
| 5 | 0x1162fb4 | 0x1162fbd | 1 | 2 |
| 6 | 0x1162fbf | 0x1163000 | 1 | 0 |
| 7 | 0x1162ff1 | 0x1162ffb | 3 | 1 |
| 8 | 0x1162fa8 | 0x1162faa | 1 | 1 |
| 9 | 0x1162ffe | 0x1163000 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MbCh` | param | 3 |
| `_WCh` | param | 2 |
| `iVar2` | local | 4 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _MbCh | char * |
| parameter | _WCh | wchar_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x155770a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _wctomb["_wctomb"]
    _fputwc_caller["_fputwc"]
    _fputwc_caller --> _wctomb
    __output_caller["__output"]
    __output_caller --> _wctomb
    None_callee[""]
    _wctomb --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fputwc` | `—` | `0x12ad1ca` |
| `__output` | `—` | `0x115de75` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155770a, 4)` | `—` | `(ram, 0x155770a, 4)` | `0x1162fe2` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ad216` | _fputwc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e1b8` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e5bf` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
