# Function: `___crtMessageBoxA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146f7c2` |
| **Signature** | `int ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)` |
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
 ___crtMessageBoxA

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _LpText | typedef LPCSTR CHAR * | stack[4] |
| 1 | _LpCaption | typedef LPCSTR CHAR * | stack[8] |
| 2 | _UType | typedef UINT uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x146f7c2\n0x146f7d3"]
    BB1["Block 1\n0x146f7d5\n0x146f7e4"]
    BB2["Block 2\n0x146f7ea\n0x146f7ff"]
    BB3["Block 3\n0x146f87d\n0x146f8ba"]
    BB4["Block 4\n0x146f801\n0x146f822"]
    BB5["Block 5\n0x146f842\n0x146f849"]
    BB6["Block 6\n0x146f84b\n0x146f84f"]
    BB7["Block 7\n0x146f851\n0x146f866"]
    BB8["Block 8\n0x146f868\n0x146f86c"]
    BB9["Block 9\n0x146f887\n0x146f88e"]
    BB10["Block 10\n0x146f890\n0x146f896"]
    BB11["Block 11\n0x146f898\n0x146f89f"]
    BB12["Block 12\n0x146f8a1\n0x146f8a4"]
    BB13["Block 13\n0x146f86e\n0x146f87b"]
    BB14["Block 14\n0x146f8a6\n0x146f8ba"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146f7c2 | 0x146f7d3 | 0 | 2 |
| 1 | 0x146f7d5 | 0x146f7e4 | 1 | 2 |
| 2 | 0x146f7ea | 0x146f7ff | 1 | 2 |
| 3 | 0x146f87d | 0x146f8ba | 2 | 0 |
| 4 | 0x146f801 | 0x146f822 | 1 | 1 |
| 5 | 0x146f842 | 0x146f849 | 2 | 2 |
| 6 | 0x146f84b | 0x146f84f | 1 | 2 |
| 7 | 0x146f851 | 0x146f866 | 1 | 2 |
| 8 | 0x146f868 | 0x146f86c | 1 | 2 |
| 9 | 0x146f887 | 0x146f88e | 2 | 2 |
| 10 | 0x146f890 | 0x146f896 | 1 | 2 |
| 11 | 0x146f898 | 0x146f89f | 1 | 2 |
| 12 | 0x146f8a1 | 0x146f8a4 | 1 | 1 |
| 13 | 0x146f86e | 0x146f87b | 3 | 1 |
| 14 | 0x146f8a6 | 0x146f8ba | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_LpCaption` | param | 1 |
| `_LpText` | param | 1 |
| `_UType` | param | 3 |
| `bStack_c` | local | 8 |
| `iVar1` | local | 3 |
| `iVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _LpText | typedef LPCSTR CHAR * |
| parameter | _LpCaption | typedef LPCSTR CHAR * |
| parameter | _UType | typedef UINT uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x718d2b75, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| call_arg | callee: (ram, 0x427990, 4) |
| call_arg | callee: (ram, 0x427994, 4) |
| call_arg | callee: (ram, 0x427988, 4) |
| call_arg | callee: (ram, 0x42798c, 4) |
| call_arg | callee: (ram, 0x427984, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___crtMessageBoxA["___crtMessageBoxA"]
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> ___crtMessageBoxA
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> ___crtMessageBoxA
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___security_error_handler` | `—` | `0x146f67a` |
| `__NMSG_WRITE` | `—` | `0x146c5b3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x718d2b75, 4)` | `—` | `(const, 0x718d2b75, 4)` | `0x146f7da` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x146f7f6` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x146f807` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x146f814` | Yes | No |  |
| `(ram, 0x427990, 4)` | `—` | `(ram, 0x427990, 4)` | `0x146f84b` | Yes | No |  |
| `(ram, 0x427994, 4)` | `—` | `(ram, 0x427994, 4)` | `0x146f85e` | Yes | No |  |
| `(ram, 0x427988, 4)` | `—` | `(ram, 0x427988, 4)` | `0x146f890` | Yes | No |  |
| `(ram, 0x42798c, 4)` | `—` | `(ram, 0x42798c, 4)` | `0x146f8a2` | Yes | No |  |
| `(ram, 0x427984, 4)` | `—` | `(ram, 0x427984, 4)` | `0x146f8b0` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146f7b2` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c6dc` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
