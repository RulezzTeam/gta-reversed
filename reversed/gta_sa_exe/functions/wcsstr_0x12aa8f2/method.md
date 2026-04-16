# Function: `_wcsstr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa8f2` |
| **Signature** | `wchar_t * _wcsstr(wchar_t * _Str, wchar_t * _SubStr)` |
| **Return Type** | `wchar_t *` |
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
 _wcsstr

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | wchar_t * | stack[4] |
| 1 | _SubStr | wchar_t * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa8f2\n0x12aa901"]
    BB1["Block 1\n0x12aa903\n0x12aa90c"]
    BB2["Block 2\n0x12aa90e\n0x12aa90e"]
    BB3["Block 3\n0x12aa917\n0x12aa917"]
    BB4["Block 4\n0x12aa919\n0x12aa91f"]
    BB5["Block 5\n0x12aa94a\n0x12aa94b"]
    BB6["Block 6\n0x12aa921\n0x12aa92a"]
    BB7["Block 7\n0x12aa92c\n0x12aa933"]
    BB8["Block 8\n0x12aa935\n0x12aa939"]
    BB9["Block 9\n0x12aa94a\n0x12aa94b"]
    BB10["Block 10\n0x12aa93b\n0x12aa945"]
    BB11["Block 11\n0x12aa947\n0x12aa947"]
    BB12["Block 12\n0x12aa94a\n0x12aa94b"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa8f2 | 0x12aa901 | 0 | 2 |
| 1 | 0x12aa903 | 0x12aa90c | 1 | 2 |
| 2 | 0x12aa90e | 0x12aa90e | 1 | 1 |
| 3 | 0x12aa917 | 0x12aa917 | 3 | 2 |
| 4 | 0x12aa919 | 0x12aa91f | 1 | 2 |
| 5 | 0x12aa94a | 0x12aa94b | 1 | 0 |
| 6 | 0x12aa921 | 0x12aa92a | 1 | 2 |
| 7 | 0x12aa92c | 0x12aa933 | 1 | 1 |
| 8 | 0x12aa935 | 0x12aa939 | 2 | 2 |
| 9 | 0x12aa94a | 0x12aa94b | 1 | 0 |
| 10 | 0x12aa93b | 0x12aa945 | 1 | 2 |
| 11 | 0x12aa947 | 0x12aa947 | 2 | 1 |
| 12 | 0x12aa94a | 0x12aa94b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 5 |
| `_SubStr` | param | 1 |
| `iVar3` | local | 3 |
| `pwVar2` | local | 4 |
| `wVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | wchar_t * |
| parameter | _SubStr | wchar_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _wcsstr["_wcsstr"]
    FUN_0116a210_caller["FUN_0116a210"]
    FUN_0116a210_caller --> _wcsstr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116a210` | `—` | `0x116a210` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116a25b` | FUN_0116a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
