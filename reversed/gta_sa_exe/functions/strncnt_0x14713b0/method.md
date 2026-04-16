# Function: `_strncnt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14713b0` |
| **Signature** | `size_t _strncnt(char * _String, size_t _Cnt)` |
| **Return Type** | `typedef size_t uint` |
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
 _strncnt

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _String | char * | stack[4] |
| 1 | _Cnt | typedef size_t uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x14713b0\n0x14713b6"]
    BB1["Block 1\n0x14713b6\n0x14713b6"]
    BB2["Block 2\n0x14713b8\n0x14713bc"]
    BB3["Block 3\n0x14713be\n0x14713c1"]
    BB4["Block 4\n0x14713c4\n0x14713cb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14713b0 | 0x14713b6 | 0 | 1 |
| 1 | 0x14713b6 | 0x14713b6 | 2 | 2 |
| 2 | 0x14713b8 | 0x14713bc | 1 | 2 |
| 3 | 0x14713be | 0x14713c1 | 1 | 1 |
| 4 | 0x14713c4 | 0x14713cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Cnt` | param | 1 |
| `_String` | param | 1 |
| `in_EAX` | local | 3 |
| `pcVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _String | char * |
| parameter | _Cnt | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(unique, 0x1000002c |

## Call Graph

```mermaid
flowchart LR
    _strncnt["_strncnt"]
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> _strncnt
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtCompareStringA` | `—` | `0x14713cc` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x147142a` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147143e` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
