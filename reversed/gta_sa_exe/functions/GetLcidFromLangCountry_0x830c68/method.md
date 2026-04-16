# Function: `_GetLcidFromLangCountry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830c68` |
| **Signature** | `undefined _GetLcidFromLangCountry(void)` |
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
 _GetLcidFromLangCountry

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x830c68\n0x830ca8"]
    BB1["Block 1\n0x830cb6\n0x830cc1"]
    BB2["Block 2\n0x830caa\n0x830cb4"]
    BB3["Block 3\n0x830cc6\n0x830cdb"]
    BB4["Block 4\n0x830cdd\n0x830ce0"]
    BB5["Block 5\n0x830ce2\n0x830ce4"]
    BB6["Block 6\n0x830ce6\n0x830ce6"]
    BB7["Block 7\n0x830ced\n0x830ced"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830c68 | 0x830ca8 | 0 | 2 |
| 1 | 0x830cb6 | 0x830cc1 | 1 | 1 |
| 2 | 0x830caa | 0x830cb4 | 1 | 1 |
| 3 | 0x830cc6 | 0x830cdb | 2 | 2 |
| 4 | 0x830cdd | 0x830ce0 | 1 | 2 |
| 5 | 0x830ce2 | 0x830ce4 | 1 | 2 |
| 6 | 0x830ce6 | 0x830ce6 | 3 | 1 |
| 7 | 0x830ced | 0x830ced | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `sVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x830812, 8) |
| call_arg | callee: (ram, 0x858050, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _GetLcidFromLangCountry["_GetLcidFromLangCountry"]
    ___get_qualified_locale_caller["___get_qualified_locale"]
    ___get_qualified_locale_caller --> _GetLcidFromLangCountry
    _strlen_callee["_strlen"]
    _GetLcidFromLangCountry -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    _GetLcidFromLangCountry -->|"call"| _strlen_callee
    _GetPrimaryLen_callee["_GetPrimaryLen"]
    _GetLcidFromLangCountry -->|"call"| _GetPrimaryLen_callee
    None_callee[""]
    _GetLcidFromLangCountry -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___get_qualified_locale` | `—` | `0x830d43` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x826330` | `0x830c6e` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x830c86` | No | No |  |
| `_GetPrimaryLen` | `—` | `0x830812` | `0x830cbc` | No | No |  |
| `0x858050` | `—` | `0x858050` | `0x830ccd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830dc7` | ___get_qualified_locale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830e00` | ___get_qualified_locale | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9af20` | — | _GetLcidFromLangCountry | — | READ | Yes | Yes |
