# Function: `__mbschr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12adc12` |
| **Signature** | `uchar * __mbschr(uchar * _Str, uint _Ch)` |
| **Return Type** | `uchar *` |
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
 __mbschr

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | uchar * | stack[4] |
| 1 | _Ch | uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x12adc12\n0x12adc1c"]
    BB1["Block 1\n0x12adc1e\n0x12adc1f"]
    BB2["Block 2\n0x12adc5a\n0x12adc61"]
    BB3["Block 3\n0x12adc29\n0x12adc33"]
    BB4["Block 4\n0x12adc51\n0x12adc57"]
    BB5["Block 5\n0x12adc63\n0x12adc74"]
    BB6["Block 6\n0x12adc35\n0x12adc3a"]
    BB7["Block 7\n0x12adc75\n0x12adc78"]
    BB8["Block 8\n0x12adc3c\n0x12adc4a"]
    BB9["Block 9\n0x12adc4c\n0x12adc50"]
    BB10["Block 10\n0x12adc59\n0x12adc59"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12adc12 | 0x12adc1c | 0 | 2 |
| 1 | 0x12adc1e | 0x12adc1f | 1 | 0 |
| 2 | 0x12adc5a | 0x12adc61 | 2 | 2 |
| 3 | 0x12adc29 | 0x12adc33 | 1 | 2 |
| 4 | 0x12adc51 | 0x12adc57 | 1 | 2 |
| 5 | 0x12adc63 | 0x12adc74 | 2 | 0 |
| 6 | 0x12adc35 | 0x12adc3a | 1 | 2 |
| 7 | 0x12adc75 | 0x12adc78 | 1 | 0 |
| 8 | 0x12adc3c | 0x12adc4a | 1 | 2 |
| 9 | 0x12adc4c | 0x12adc50 | 1 | 0 |
| 10 | 0x12adc59 | 0x12adc59 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Ch` | param | 1 |
| `_Str` | param | 3 |
| `bVar1` | local | 1 |
| `pbVar4` | local | 3 |
| `puVar3` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | uchar * |
| parameter | _Ch | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115cf00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __mbschr["__mbschr"]
    ___crtsetenv_caller["___crtsetenv"]
    ___crtsetenv_caller --> __mbschr
    FUN_0115cf00_callee["FUN_0115cf00"]
    __mbschr -->|"call"| FUN_0115cf00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtsetenv` | `—` | `0x12ada12` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115cf00` | `—` | `0x115cf00` | `0x12adc1f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ada38` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
