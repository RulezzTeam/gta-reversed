# Function: `_GetLcidFromLanguage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830cee` |
| **Signature** | `undefined _GetLcidFromLanguage(void)` |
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
 _GetLcidFromLanguage

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x830cee\n0x830d07"]
    BB1["Block 1\n0x830d15\n0x830d20"]
    BB2["Block 2\n0x830d09\n0x830d13"]
    BB3["Block 3\n0x830d25\n0x830d39"]
    BB4["Block 4\n0x830d3b\n0x830d3b"]
    BB5["Block 5\n0x830d42\n0x830d42"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830cee | 0x830d07 | 0 | 2 |
| 1 | 0x830d15 | 0x830d20 | 1 | 1 |
| 2 | 0x830d09 | 0x830d13 | 1 | 1 |
| 3 | 0x830d25 | 0x830d39 | 2 | 2 |
| 4 | 0x830d3b | 0x830d3b | 1 | 1 |
| 5 | 0x830d42 | 0x830d42 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x830812, 8) |
| call_arg | callee: (ram, 0x858050, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _GetLcidFromLanguage["_GetLcidFromLanguage"]
    ___get_qualified_locale_caller["___get_qualified_locale"]
    ___get_qualified_locale_caller --> _GetLcidFromLanguage
    _strlen_callee["_strlen"]
    _GetLcidFromLanguage -->|"call"| _strlen_callee
    _GetPrimaryLen_callee["_GetPrimaryLen"]
    _GetLcidFromLanguage -->|"call"| _GetPrimaryLen_callee
    None_callee[""]
    _GetLcidFromLanguage -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___get_qualified_locale` | `—` | `0x830d43` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x826330` | `0x830cf4` | No | No |  |
| `_GetPrimaryLen` | `—` | `0x830812` | `0x830d1b` | No | No |  |
| `0x858050` | `—` | `0x858050` | `0x830d2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830dce` | ___get_qualified_locale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830e07` | ___get_qualified_locale | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9af20` | — | _GetLcidFromLanguage | — | READ | Yes | Yes |
