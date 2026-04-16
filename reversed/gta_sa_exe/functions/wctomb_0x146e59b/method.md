# Function: `_wctomb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146e59b` |
| **Signature** | `int _wctomb(char * _MbCh, wchar_t _WCh)` |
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
 _wctomb

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _MbCh | char * | stack[4] |
| 1 | _WCh | wchar_t | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x146e59b\n0x146e5a6"]
    BB1["Block 1\n0x146e5ac\n0x146e5ea"]
    BB2["Block 2\n0x146e5ec\n0x146e5ef"]
    BB3["Block 3\n0x146e5f1\n0x146e5fb"]
    BB4["Block 4\n0x146e5a8\n0x146e5aa"]
    BB5["Block 5\n0x146e5fe\n0x146e600"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146e59b | 0x146e5a6 | 0 | 2 |
| 1 | 0x146e5ac | 0x146e5ea | 1 | 2 |
| 2 | 0x146e5ec | 0x146e5ef | 1 | 2 |
| 3 | 0x146e5f1 | 0x146e5fb | 2 | 1 |
| 4 | 0x146e5a8 | 0x146e5aa | 1 | 1 |
| 5 | 0x146e5fe | 0x146e600 | 3 | 0 |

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
| call_arg | callee: (const, 0x4188180c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _wctomb["_wctomb"]
    None_callee[""]
    _wctomb --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x4188180c, 4)` | `—` | `(const, 0x4188180c, 4)` | `0x146e5e2` | Yes | No |  |
