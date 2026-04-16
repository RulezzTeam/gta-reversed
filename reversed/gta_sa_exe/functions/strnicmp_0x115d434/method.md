# Function: `__strnicmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d434` |
| **Signature** | `int __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)` |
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
 __strnicmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |
| 2 | _MaxCount | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x115d434\n0x115d43b"]
    BB1["Block 1\n0x115d485\n0x115d488"]
    BB2["Block 2\n0x115d43d\n0x115d444"]
    BB3["Block 3\n0x115d446\n0x115d447"]
    BB4["Block 4\n0x115d455\n0x115d472"]
    BB5["Block 5\n0x115d474\n0x115d476"]
    BB6["Block 6\n0x115d478\n0x115d47a"]
    BB7["Block 7\n0x115d47c\n0x115d484"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d434 | 0x115d43b | 0 | 2 |
| 1 | 0x115d485 | 0x115d488 | 1 | 0 |
| 2 | 0x115d43d | 0x115d444 | 1 | 2 |
| 3 | 0x115d446 | 0x115d447 | 1 | 0 |
| 4 | 0x115d455 | 0x115d472 | 2 | 2 |
| 5 | 0x115d474 | 0x115d476 | 1 | 2 |
| 6 | 0x115d478 | 0x115d47a | 1 | 2 |
| 7 | 0x115d47c | 0x115d484 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | param | 3 |
| `_Str1` | param | 3 |
| `_Str2` | param | 3 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | char * |
| parameter | _Str2 | char * |
| parameter | _MaxCount | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1161ad0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x115c403, 8) |
| call_arg | callee: (ram, 0x115c403, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __strnicmp["__strnicmp"]
    FUN_011d3420_caller["FUN_011d3420"]
    FUN_011d3420_caller --> __strnicmp
    FUN_01096660_caller["FUN_01096660"]
    FUN_01096660_caller --> __strnicmp
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> __strnicmp
    ___ascii_strnicmp_callee["___ascii_strnicmp"]
    __strnicmp -->|"call"| ___ascii_strnicmp_callee
    _tolower_callee["_tolower"]
    __strnicmp -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    __strnicmp -->|"call"| _tolower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d3420` | `—` | `0x11d3420` |
| `FUN_01096660` | `—` | `0x1096660` |
| `FUN_011371b0` | `—` | `0x11371b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___ascii_strnicmp` | `—` | `0x1161ad0` | `0x115d447` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x115d459` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x115d465` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1096744` | FUN_01096660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11372c0` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3476` | FUN_011d3420 | — | UNCONDITIONAL_CALL | Yes | Yes |
