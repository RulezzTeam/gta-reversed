# Function: `___wctomb_mt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8334dc` |
| **Signature** | `undefined ___wctomb_mt(void)` |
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
 ___wctomb_mt

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x8334dc\n0x8334e7"]
    BB1["Block 1\n0x8334ed\n0x8334f3"]
    BB2["Block 2\n0x833506\n0x833524"]
    BB3["Block 3\n0x833526\n0x833529"]
    BB4["Block 4\n0x833539\n0x83353b"]
    BB5["Block 5\n0x8334f5\n0x8334fd"]
    BB6["Block 6\n0x8334ff\n0x83353b"]
    BB7["Block 7\n0x83352b\n0x833536"]
    BB8["Block 8\n0x8334e9\n0x8334eb"]
    BB9["Block 9\n0x833539\n0x83353b"]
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
| 0 | 0x8334dc | 0x8334e7 | 0 | 2 |
| 1 | 0x8334ed | 0x8334f3 | 1 | 2 |
| 2 | 0x833506 | 0x833524 | 1 | 2 |
| 3 | 0x833526 | 0x833529 | 1 | 2 |
| 4 | 0x833539 | 0x83353b | 1 | 0 |
| 5 | 0x8334f5 | 0x8334fd | 1 | 2 |
| 6 | 0x8334ff | 0x83353b | 1 | 0 |
| 7 | 0x83352b | 0x833536 | 3 | 1 |
| 8 | 0x8334e9 | 0x8334eb | 1 | 1 |
| 9 | 0x833539 | 0x83353b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `lpMultiByteStr` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 4 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | typedef LPSTR CHAR * |
| parameter | param_3 | typedef WCHAR wchar_t |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___wctomb_mt["___wctomb_mt"]
    _wctomb_caller["_wctomb"]
    _wctomb_caller --> ___wctomb_mt
    None_callee[""]
    ___wctomb_mt -->|"call"| None_callee
    FUN_0082b181_callee["FUN_0082b181"]
    ___wctomb_mt -->|"call"| FUN_0082b181_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_wctomb` | `—` | `0x83353c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858150` | `—` | `0x858150` | `0x83351c` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x83352b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83355a` | _wctomb | — | UNCONDITIONAL_CALL | Yes | Yes |
