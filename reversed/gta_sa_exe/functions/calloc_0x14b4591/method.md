# Function: `_calloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4591` |
| **Signature** | `void * _calloc(size_t _Count, size_t _Size)` |
| **Return Type** | `void *` |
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
 _calloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Count | typedef size_t uint | stack[4] |
| 1 | _Size | typedef size_t uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14b4591\n0x14b45a1"]
    BB1["Block 1\n0x14b45a3\n0x14b45a3"]
    BB2["Block 2\n0x14b45a4\n0x14b45a9"]
    BB3["Block 3\n0x14b45ab\n0x14b45e2"]
    BB4["Block 4\n0x14b4608\n0x14b460b"]
    BB5["Block 5\n0x14b45e4\n0x14b45f6"]
    BB6["Block 6\n0x14b45f8\n0x14b460b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b4591 | 0x14b45a1 | 0 | 2 |
| 1 | 0x14b45a3 | 0x14b45a3 | 1 | 1 |
| 2 | 0x14b45a4 | 0x14b45a9 | 3 | 2 |
| 3 | 0x14b45ab | 0x14b45e2 | 1 | 2 |
| 4 | 0x14b4608 | 0x14b460b | 1 | 0 |
| 5 | 0x14b45e4 | 0x14b45f6 | 2 | 2 |
| 6 | 0x14b45f8 | 0x14b460b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | param | 1 |
| `_Size` | param | 1 |
| `_Size_00` | local | 3 |
| `iVar2` | local | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Count | typedef size_t uint |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x14c48318, 4) |
| call_arg | callee: (ram, 0x14b2dce, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _calloc["_calloc"]
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _calloc
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> _calloc
    None_callee[""]
    _calloc --->|"indirect"| None_callee
    __callnewh_callee["__callnewh"]
    _calloc -->|"call"| __callnewh_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___convertcp` | `—` | `0x14b58a0` |
| `___crtGetStringTypeA` | `—` | `0x14b5b4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x14c48318, 4)` | `—` | `(const, 0x14c48318, 4)` | `0x14b45d8` | Yes | No |  |
| `__callnewh` | `—` | `0x14b2dce` | `0x14b45ee` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b5990` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5a09` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5c41` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
