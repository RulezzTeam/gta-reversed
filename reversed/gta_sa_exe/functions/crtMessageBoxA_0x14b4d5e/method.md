# Function: `___crtMessageBoxA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4d5e` |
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
    BB0["Block 0\n0x14b4d5e\n0x14b4d6f"]
    BB1["Block 1\n0x14b4d71\n0x14b4d80"]
    BB2["Block 2\n0x14b4d86\n0x14b4d9b"]
    BB3["Block 3\n0x14b4e19\n0x14b4e56"]
    BB4["Block 4\n0x14b4d9d\n0x14b4dbe"]
    BB5["Block 5\n0x14b4dde\n0x14b4de5"]
    BB6["Block 6\n0x14b4de7\n0x14b4deb"]
    BB7["Block 7\n0x14b4ded\n0x14b4e02"]
    BB8["Block 8\n0x14b4e04\n0x14b4e08"]
    BB9["Block 9\n0x14b4e23\n0x14b4e2a"]
    BB10["Block 10\n0x14b4e2c\n0x14b4e32"]
    BB11["Block 11\n0x14b4e34\n0x14b4e3b"]
    BB12["Block 12\n0x14b4e3d\n0x14b4e40"]
    BB13["Block 13\n0x14b4e0a\n0x14b4e17"]
    BB14["Block 14\n0x14b4e42\n0x14b4e56"]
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
| 0 | 0x14b4d5e | 0x14b4d6f | 0 | 2 |
| 1 | 0x14b4d71 | 0x14b4d80 | 1 | 2 |
| 2 | 0x14b4d86 | 0x14b4d9b | 1 | 2 |
| 3 | 0x14b4e19 | 0x14b4e56 | 2 | 0 |
| 4 | 0x14b4d9d | 0x14b4dbe | 1 | 1 |
| 5 | 0x14b4dde | 0x14b4de5 | 2 | 2 |
| 6 | 0x14b4de7 | 0x14b4deb | 1 | 2 |
| 7 | 0x14b4ded | 0x14b4e02 | 1 | 2 |
| 8 | 0x14b4e04 | 0x14b4e08 | 1 | 2 |
| 9 | 0x14b4e23 | 0x14b4e2a | 2 | 2 |
| 10 | 0x14b4e2c | 0x14b4e32 | 1 | 2 |
| 11 | 0x14b4e34 | 0x14b4e3b | 1 | 2 |
| 12 | 0x14b4e3d | 0x14b4e40 | 1 | 1 |
| 13 | 0x14b4e0a | 0x14b4e17 | 3 | 1 |
| 14 | 0x14b4e42 | 0x14b4e56 | 5 | 0 |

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
| call_arg | callee: (const, 0x5cd8ffff, 4) |
| call_arg | callee: (const, 0xf99ee850, 4) |
| call_arg | callee: (const, 0xf99ee850, 4) |
| call_arg | callee: (const, 0xf99ee850, 4) |
| call_arg | callee: (ram, 0x41c7e4, 4) |
| call_arg | callee: (ram, 0x41c7e8, 4) |
| call_arg | callee: (ram, 0x41c7dc, 4) |
| call_arg | callee: (ram, 0x41c7e0, 4) |
| call_arg | callee: (ram, 0x41c7d8, 4) |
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x14b2de9` |
| `___security_error_handler` | `—` | `0x14b56bf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x5cd8ffff, 4)` | `—` | `(const, 0x5cd8ffff, 4)` | `0x14b4d76` | Yes | No |  |
| `(const, 0xf99ee850, 4)` | `—` | `(const, 0xf99ee850, 4)` | `0x14b4d92` | Yes | No |  |
| `(const, 0xf99ee850, 4)` | `—` | `(const, 0xf99ee850, 4)` | `0x14b4da3` | Yes | No |  |
| `(const, 0xf99ee850, 4)` | `—` | `(const, 0xf99ee850, 4)` | `0x14b4db0` | Yes | No |  |
| `(ram, 0x41c7e4, 4)` | `—` | `(ram, 0x41c7e4, 4)` | `0x14b4de7` | Yes | No |  |
| `(ram, 0x41c7e8, 4)` | `—` | `(ram, 0x41c7e8, 4)` | `0x14b4dfa` | Yes | No |  |
| `(ram, 0x41c7dc, 4)` | `—` | `(ram, 0x41c7dc, 4)` | `0x14b4e2c` | Yes | No |  |
| `(ram, 0x41c7e0, 4)` | `—` | `(ram, 0x41c7e0, 4)` | `0x14b4e3e` | Yes | No |  |
| `(ram, 0x41c7d8, 4)` | `—` | `(ram, 0x41c7d8, 4)` | `0x14b4e4c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b57f7` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2f12` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
