# Function: `___crtMessageBoxA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492d09` |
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

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x1492d09\n0x1492d1a"]
    BB1["Block 1\n0x1492d1c\n0x1492d2b"]
    BB2["Block 2\n0x1492d31\n0x1492d46"]
    BB3["Block 3\n0x1492d48\n0x1492d69"]
    BB4["Block 4\n0x1492d6b\n0x1492d7a"]
    BB5["Block 5\n0x1492d7c\n0x1492d84"]
    BB6["Block 6\n0x1492dc4\n0x1492e01"]
    BB7["Block 7\n0x1492d89\n0x1492d90"]
    BB8["Block 8\n0x1492d92\n0x1492d96"]
    BB9["Block 9\n0x1492d98\n0x1492dad"]
    BB10["Block 10\n0x1492daf\n0x1492db3"]
    BB11["Block 11\n0x1492dce\n0x1492dd5"]
    BB12["Block 12\n0x1492dd7\n0x1492ddd"]
    BB13["Block 13\n0x1492ddf\n0x1492de6"]
    BB14["Block 14\n0x1492de8\n0x1492deb"]
    BB15["Block 15\n0x1492db5\n0x1492dbc"]
    BB16["Block 16\n0x1492dc8\n0x1492dcc"]
    BB17["Block 17\n0x1492dbe\n0x1492dc2"]
    BB18["Block 18\n0x1492ded\n0x1492e01"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1492d09 | 0x1492d1a | 0 | 2 |
| 1 | 0x1492d1c | 0x1492d2b | 1 | 2 |
| 2 | 0x1492d31 | 0x1492d46 | 1 | 2 |
| 3 | 0x1492d48 | 0x1492d69 | 1 | 2 |
| 4 | 0x1492d6b | 0x1492d7a | 1 | 2 |
| 5 | 0x1492d7c | 0x1492d84 | 1 | 1 |
| 6 | 0x1492dc4 | 0x1492e01 | 2 | 0 |
| 7 | 0x1492d89 | 0x1492d90 | 4 | 2 |
| 8 | 0x1492d92 | 0x1492d96 | 1 | 2 |
| 9 | 0x1492d98 | 0x1492dad | 1 | 2 |
| 10 | 0x1492daf | 0x1492db3 | 1 | 2 |
| 11 | 0x1492dce | 0x1492dd5 | 2 | 2 |
| 12 | 0x1492dd7 | 0x1492ddd | 1 | 2 |
| 13 | 0x1492ddf | 0x1492de6 | 1 | 2 |
| 14 | 0x1492de8 | 0x1492deb | 1 | 1 |
| 15 | 0x1492db5 | 0x1492dbc | 3 | 2 |
| 16 | 0x1492dc8 | 0x1492dcc | 1 | 1 |
| 17 | 0x1492dbe | 0x1492dc2 | 1 | 1 |
| 18 | 0x1492ded | 0x1492e01 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_LpCaption` | param | 1 |
| `_LpText` | param | 1 |
| `_UType` | param | 4 |
| `bStack_c` | local | 10 |
| `iVar2` | local | 3 |
| `iVar3` | local | 5 |
| `pcVar1` | local | 1 |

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
| call_arg | callee: (ram, 0x100110c4, 4) |
| call_arg | callee: (ram, 0x10011134, 4) |
| call_arg | callee: (unique, 0x100000f9, 4) |
| call_arg | callee: (unique, 0x100000f9, 4) |
| call_arg | callee: (unique, 0x100000f9, 4) |
| call_arg | callee: (unique, 0x100000f9, 4) |
| call_arg | callee: (ram, 0x10014b70, 4) |
| call_arg | callee: (ram, 0x10014b74, 4) |
| call_arg | callee: (ram, 0x10014b68, 4) |
| call_arg | callee: (ram, 0x10014b6c, 4) |
| call_arg | callee: (ram, 0x10014b64, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___crtMessageBoxA["___crtMessageBoxA"]
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> ___crtMessageBoxA
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> ___crtMessageBoxA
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
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x1491af4` |
| `___security_error_handler` | `—` | `0x1492771` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110c4, 4)` | `—` | `(ram, 0x100110c4, 4)` | `0x1492d21` | Yes | No |  |
| `(ram, 0x10011134, 4)` | `—` | `(ram, 0x10011134, 4)` | `0x1492d3d` | Yes | No |  |
| `(unique, 0x100000f9, 4)` | `—` | `(unique, 0x100000f9, 4)` | `0x1492d4e` | Yes | No |  |
| `(unique, 0x100000f9, 4)` | `—` | `(unique, 0x100000f9, 4)` | `0x1492d5b` | Yes | No |  |
| `(unique, 0x100000f9, 4)` | `—` | `(unique, 0x100000f9, 4)` | `0x1492d71` | Yes | No |  |
| `(unique, 0x100000f9, 4)` | `—` | `(unique, 0x100000f9, 4)` | `0x1492d82` | Yes | No |  |
| `(ram, 0x10014b70, 4)` | `—` | `(ram, 0x10014b70, 4)` | `0x1492d92` | Yes | No |  |
| `(ram, 0x10014b74, 4)` | `—` | `(ram, 0x10014b74, 4)` | `0x1492da5` | Yes | No |  |
| `(ram, 0x10014b68, 4)` | `—` | `(ram, 0x10014b68, 4)` | `0x1492dd7` | Yes | No |  |
| `(ram, 0x10014b6c, 4)` | `—` | `(ram, 0x10014b6c, 4)` | `0x1492de9` | Yes | No |  |
| `(ram, 0x10014b64, 4)` | `—` | `(ram, 0x10014b64, 4)` | `0x1492df7` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14928a9` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491c1d` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
