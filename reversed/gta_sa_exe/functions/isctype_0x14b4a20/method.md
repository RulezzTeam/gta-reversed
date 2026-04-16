# Function: `__isctype`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4a20` |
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
    BB0["Block 0\n0x14b4a20\n0x14b4a30"]
    BB1["Block 1\n0x14b4a3e\n0x14b4a53"]
    BB2["Block 2\n0x14b4a64\n0x14b4a6d"]
    BB3["Block 3\n0x14b4a55\n0x14b4a62"]
    BB4["Block 4\n0x14b4a6e\n0x14b4a91"]
    BB5["Block 5\n0x14b4a95\n0x14b4a95"]
    BB6["Block 6\n0x14b4a93\n0x14b4a94"]
    BB7["Block 7\n0x14b4a32\n0x14b4a3c"]
    BB8["Block 8\n0x14b4a99\n0x14b4a9d"]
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
| 0 | 0x14b4a20 | 0x14b4a30 | 0 | 2 |
| 1 | 0x14b4a3e | 0x14b4a53 | 1 | 2 |
| 2 | 0x14b4a64 | 0x14b4a6d | 1 | 1 |
| 3 | 0x14b4a55 | 0x14b4a62 | 1 | 1 |
| 4 | 0x14b4a6e | 0x14b4a91 | 2 | 2 |
| 5 | 0x14b4a95 | 0x14b4a95 | 1 | 1 |
| 6 | 0x14b4a93 | 0x14b4a94 | 1 | 0 |
| 7 | 0x14b4a32 | 0x14b4a3c | 1 | 1 |
| 8 | 0x14b4a99 | 0x14b4a9d | 2 | 0 |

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
| call_arg | callee: (ram, 0x14b5b4c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __isctype["__isctype"]
    _tolower_caller["_tolower"]
    _tolower_caller --> __isctype
    __ismbcspace_caller["__ismbcspace"]
    __ismbcspace_caller --> __isctype
    ___crtGetStringTypeA_callee["___crtGetStringTypeA"]
    __isctype -->|"call"| ___crtGetStringTypeA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_tolower` | `—` | `0x14b1ffe` |
| `__ismbcspace` | `—` | `0x14b6152` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x14b5b4c` | `0x14b4a87` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b203e` | _tolower | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b61cb` | __ismbcspace | — | UNCONDITIONAL_CALL | Yes | Yes |
