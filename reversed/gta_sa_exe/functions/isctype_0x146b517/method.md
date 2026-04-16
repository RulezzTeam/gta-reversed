# Function: `__isctype`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146b517` |
| **Signature** | `int __isctype(int _C, int _Type)` |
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
 __isctype

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |
| 1 | _Type | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x146b517\n0x146b527"]
    BB1["Block 1\n0x146b535\n0x146b54a"]
    BB2["Block 2\n0x146b55b\n0x146b564"]
    BB3["Block 3\n0x146b54c\n0x146b559"]
    BB4["Block 4\n0x146b565\n0x146b588"]
    BB5["Block 5\n0x146b58c\n0x146b58c"]
    BB6["Block 6\n0x146b58a\n0x146b58b"]
    BB7["Block 7\n0x146b529\n0x146b533"]
    BB8["Block 8\n0x146b590\n0x146b594"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146b517 | 0x146b527 | 0 | 2 |
| 1 | 0x146b535 | 0x146b54a | 1 | 2 |
| 2 | 0x146b55b | 0x146b564 | 1 | 1 |
| 3 | 0x146b54c | 0x146b559 | 1 | 1 |
| 4 | 0x146b565 | 0x146b588 | 2 | 2 |
| 5 | 0x146b58c | 0x146b58c | 1 | 1 |
| 6 | 0x146b58a | 0x146b58b | 1 | 0 |
| 7 | 0x146b529 | 0x146b533 | 1 | 1 |
| 8 | 0x146b590 | 0x146b594 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar2` | local | 1 |
| `_C` | param | 2 |
| `_LpSrcStr` | local | 3 |
| `_Type` | param | 3 |
| `in_ECX` | local | 1 |
| `uStack_8` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |
| parameter | _Type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146eda6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __isctype["__isctype"]
    __ismbcspace_caller["__ismbcspace"]
    __ismbcspace_caller --> __isctype
    _toupper_caller["_toupper"]
    _toupper_caller --> __isctype
    _tolower_caller["_tolower"]
    _tolower_caller --> __isctype
    _isspace_caller["_isspace"]
    _isspace_caller --> __isctype
    ___crtGetStringTypeA_callee["___crtGetStringTypeA"]
    __isctype -->|"call"| ___crtGetStringTypeA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ismbcspace` | `—` | `0x146ce1b` |
| `_toupper` | `—` | `0x146812c` |
| `_tolower` | `—` | `0x146972e` |
| `_isspace` | `—` | `0x14688b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x146eda6` | `0x146b57e` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146976e` | _tolower | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ce94` | __ismbcspace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468168` | _toupper | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14688c7` | _isspace | — | UNCONDITIONAL_CALL | Yes | Yes |
