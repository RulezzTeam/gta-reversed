# Function: `_GetPrimaryLen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830812` |
| **Signature** | `undefined _GetPrimaryLen(void)` |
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
 _GetPrimaryLen

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x830812\n0x830812"]
    BB1["Block 1\n0x830814\n0x83081a"]
    BB2["Block 2\n0x83081c\n0x83081f"]
    BB3["Block 3\n0x830821\n0x830824"]
    BB4["Block 4\n0x830826\n0x830829"]
    BB5["Block 5\n0x83082e\n0x83082e"]
    BB6["Block 6\n0x83082b\n0x83082c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830812 | 0x830812 | 0 | 1 |
| 1 | 0x830814 | 0x83081a | 2 | 2 |
| 2 | 0x83081c | 0x83081f | 1 | 2 |
| 3 | 0x830821 | 0x830824 | 2 | 2 |
| 4 | 0x830826 | 0x830829 | 1 | 2 |
| 5 | 0x83082e | 0x83082e | 2 | 0 |
| 6 | 0x83082b | 0x83082c | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_EDX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _GetPrimaryLen["_GetPrimaryLen"]
    _GetLcidFromLanguage_caller["_GetLcidFromLanguage"]
    _GetLcidFromLanguage_caller --> _GetPrimaryLen
    _GetLcidFromLangCountry_caller["_GetLcidFromLangCountry"]
    _GetLcidFromLangCountry_caller --> _GetPrimaryLen
    FUN_008308c9_caller["FUN_008308c9"]
    FUN_008308c9_caller --> _GetPrimaryLen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GetLcidFromLanguage` | `—` | `0x830cee` |
| `_GetLcidFromLangCountry` | `—` | `0x830c68` |
| `FUN_008308c9` | `—` | `0x8308c9` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830cbc` | _GetLcidFromLangCountry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830d1b` | _GetLcidFromLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830922` | FUN_008308c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
