# Function: `___ascii_stricmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ab660` |
| **Signature** | `int ___ascii_stricmp(char * _Str1, char * _Str2)` |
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
 ___ascii_stricmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x12ab660\n0x12ab66e"]
    BB1["Block 1\n0x12ab670\n0x12ab672"]
    BB2["Block 2\n0x12ab674\n0x12ab680"]
    BB3["Block 3\n0x12ab682\n0x12ab6a0"]
    BB4["Block 4\n0x12ab6a2\n0x12ab6a4"]
    BB5["Block 5\n0x12ab6a6\n0x12ab6ad"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ab660 | 0x12ab66e | 0 | 1 |
| 1 | 0x12ab670 | 0x12ab672 | 3 | 2 |
| 2 | 0x12ab674 | 0x12ab680 | 1 | 2 |
| 3 | 0x12ab682 | 0x12ab6a0 | 1 | 2 |
| 4 | 0x12ab6a2 | 0x12ab6a4 | 1 | 1 |
| 5 | 0x12ab6a6 | 0x12ab6ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | param | 3 |
| `_Str2` | param | 3 |
| `bVar1` | local | 1 |
| `bVar2` | local | 2 |
| `bVar3` | local | 4 |
| `cVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str2 | char * |
| parameter | _Str1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___ascii_stricmp["___ascii_stricmp"]
    __stricmp_caller["__stricmp"]
    __stricmp_caller --> ___ascii_stricmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__stricmp` | `—` | `0x12aa551` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aa55a` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
