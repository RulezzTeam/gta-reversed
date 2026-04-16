# Function: `__mbschr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14719fe` |
| **Signature** | `uchar * __mbschr(uchar * _Str, uint _Ch)` |
| **Return Type** | `uchar *` |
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
    BB0["Block 0\n0x14719fe\n0x1471a08"]
    BB1["Block 1\n0x1471a0a\n0x1471a0b"]
    BB2["Block 2\n0x1471a46\n0x1471a4d"]
    BB3["Block 3\n0x1471a15\n0x1471a1f"]
    BB4["Block 4\n0x1471a3d\n0x1471a43"]
    BB5["Block 5\n0x1471a4f\n0x1471a60"]
    BB6["Block 6\n0x1471a21\n0x1471a26"]
    BB7["Block 7\n0x1471a61\n0x1471a64"]
    BB8["Block 8\n0x1471a28\n0x1471a36"]
    BB9["Block 9\n0x1471a38\n0x1471a3c"]
    BB10["Block 10\n0x1471a45\n0x1471a45"]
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
| 0 | 0x14719fe | 0x1471a08 | 0 | 2 |
| 1 | 0x1471a0a | 0x1471a0b | 1 | 0 |
| 2 | 0x1471a46 | 0x1471a4d | 2 | 2 |
| 3 | 0x1471a15 | 0x1471a1f | 1 | 2 |
| 4 | 0x1471a3d | 0x1471a43 | 1 | 2 |
| 5 | 0x1471a4f | 0x1471a60 | 2 | 0 |
| 6 | 0x1471a21 | 0x1471a26 | 1 | 2 |
| 7 | 0x1471a61 | 0x1471a64 | 1 | 0 |
| 8 | 0x1471a28 | 0x1471a36 | 1 | 2 |
| 9 | 0x1471a38 | 0x1471a3c | 1 | 0 |
| 10 | 0x1471a45 | 0x1471a45 | 2 | 1 |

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
| call_arg | callee: (ram, 0x146859c, 8) |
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
    FUN_0146859c_callee["FUN_0146859c"]
    __mbschr -->|"call"| FUN_0146859c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtsetenv` | `—` | `0x14717fe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146859c` | `—` | `0x146859c` | `0x1471a0b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1471824` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
