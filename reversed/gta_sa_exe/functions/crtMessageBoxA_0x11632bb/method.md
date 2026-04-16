# Function: `___crtMessageBoxA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11632bb` |
| **Signature** | `int ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)` |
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
    BB0["Block 0\n0x11632bb\n0x11632cc"]
    BB1["Block 1\n0x11632ce\n0x11632dd"]
    BB2["Block 2\n0x11632e3\n0x11632f8"]
    BB3["Block 3\n0x11632fa\n0x116331b"]
    BB4["Block 4\n0x116331d\n0x116332c"]
    BB5["Block 5\n0x116332e\n0x1163336"]
    BB6["Block 6\n0x1163376\n0x11633b3"]
    BB7["Block 7\n0x116333b\n0x1163342"]
    BB8["Block 8\n0x1163344\n0x1163348"]
    BB9["Block 9\n0x116334a\n0x116335f"]
    BB10["Block 10\n0x1163361\n0x1163365"]
    BB11["Block 11\n0x1163380\n0x1163387"]
    BB12["Block 12\n0x1163389\n0x116338f"]
    BB13["Block 13\n0x1163391\n0x1163398"]
    BB14["Block 14\n0x116339a\n0x116339d"]
    BB15["Block 15\n0x1163367\n0x116336e"]
    BB16["Block 16\n0x116337a\n0x116337e"]
    BB17["Block 17\n0x1163370\n0x1163374"]
    BB18["Block 18\n0x116339f\n0x11633b3"]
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
| 0 | 0x11632bb | 0x11632cc | 0 | 2 |
| 1 | 0x11632ce | 0x11632dd | 1 | 2 |
| 2 | 0x11632e3 | 0x11632f8 | 1 | 2 |
| 3 | 0x11632fa | 0x116331b | 1 | 2 |
| 4 | 0x116331d | 0x116332c | 1 | 2 |
| 5 | 0x116332e | 0x1163336 | 1 | 1 |
| 6 | 0x1163376 | 0x11633b3 | 2 | 0 |
| 7 | 0x116333b | 0x1163342 | 4 | 2 |
| 8 | 0x1163344 | 0x1163348 | 1 | 2 |
| 9 | 0x116334a | 0x116335f | 1 | 2 |
| 10 | 0x1163361 | 0x1163365 | 1 | 2 |
| 11 | 0x1163380 | 0x1163387 | 2 | 2 |
| 12 | 0x1163389 | 0x116338f | 1 | 2 |
| 13 | 0x1163391 | 0x1163398 | 1 | 2 |
| 14 | 0x116339a | 0x116339d | 1 | 1 |
| 15 | 0x1163367 | 0x116336e | 3 | 2 |
| 16 | 0x116337a | 0x116337e | 1 | 1 |
| 17 | 0x1163370 | 0x1163374 | 1 | 1 |
| 18 | 0x116339f | 0x11633b3 | 6 | 0 |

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
| parameter | _LpCaption | typedef LPCSTR CHAR * |
| parameter | _UType | typedef UINT uint |
| parameter | _LpText | typedef LPCSTR CHAR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (unique, 0x10000111, 4) |
| call_arg | callee: (unique, 0x10000111, 4) |
| call_arg | callee: (unique, 0x10000111, 4) |
| call_arg | callee: (unique, 0x10000111, 4) |
| call_arg | callee: (ram, 0x1422a24, 4) |
| call_arg | callee: (ram, 0x1422a28, 4) |
| call_arg | callee: (ram, 0x1422a1c, 4) |
| call_arg | callee: (ram, 0x1422a20, 4) |
| call_arg | callee: (ram, 0x1422a18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___crtMessageBoxA["___crtMessageBoxA"]
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> ___crtMessageBoxA
    __assert_caller["__assert"]
    __assert_caller --> ___crtMessageBoxA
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
| `__NMSG_WRITE` | `—` | `0x115fd84` |
| `__assert` | `—` | `0x12aa950` |
| `___security_error_handler` | `—` | `0x116310b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x11632d3` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x11632ef` | Yes | No |  |
| `(unique, 0x10000111, 4)` | `—` | `(unique, 0x10000111, 4)` | `0x1163300` | Yes | No |  |
| `(unique, 0x10000111, 4)` | `—` | `(unique, 0x10000111, 4)` | `0x116330d` | Yes | No |  |
| `(unique, 0x10000111, 4)` | `—` | `(unique, 0x10000111, 4)` | `0x1163323` | Yes | No |  |
| `(unique, 0x10000111, 4)` | `—` | `(unique, 0x10000111, 4)` | `0x1163334` | Yes | No |  |
| `(ram, 0x1422a24, 4)` | `—` | `(ram, 0x1422a24, 4)` | `0x1163344` | Yes | No |  |
| `(ram, 0x1422a28, 4)` | `—` | `(ram, 0x1422a28, 4)` | `0x1163357` | Yes | No |  |
| `(ram, 0x1422a1c, 4)` | `—` | `(ram, 0x1422a1c, 4)` | `0x1163389` | Yes | No |  |
| `(ram, 0x1422a20, 4)` | `—` | `(ram, 0x1422a20, 4)` | `0x116339b` | Yes | No |  |
| `(ram, 0x1422a18, 4)` | `—` | `(ram, 0x1422a18, 4)` | `0x11633a9` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1163243` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fead` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aacb1` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
