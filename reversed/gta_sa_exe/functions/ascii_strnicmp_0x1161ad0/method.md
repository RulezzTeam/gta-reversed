# Function: `___ascii_strnicmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1161ad0` |
| **Signature** | `int ___ascii_strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)` |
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
 ___ascii_strnicmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |
| 2 | _MaxCount | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x1161ad0\n0x1161adb"]
    BB1["Block 1\n0x1161aec\n0x1161af2"]
    BB2["Block 2\n0x1161af4\n0x1161af6"]
    BB3["Block 3\n0x1161af8\n0x1161b00"]
    BB4["Block 4\n0x1161b02\n0x1161b04"]
    BB5["Block 5\n0x1161b06\n0x1161b06"]
    BB6["Block 6\n0x1161b08\n0x1161b0a"]
    BB7["Block 7\n0x1161b0c\n0x1161b0e"]
    BB8["Block 8\n0x1161b10\n0x1161b10"]
    BB9["Block 9\n0x1161b12\n0x1161b14"]
    BB10["Block 10\n0x1161b16\n0x1161b19"]
    BB11["Block 11\n0x1161b1b\n0x1161b1f"]
    BB12["Block 12\n0x1161b21\n0x1161b26"]
    BB13["Block 13\n0x1161b28\n0x1161b28"]
    BB14["Block 14\n0x1161b2a\n0x1161b30"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1161ad0 | 0x1161adb | 0 | 2 |
| 1 | 0x1161aec | 0x1161af2 | 2 | 2 |
| 2 | 0x1161af4 | 0x1161af6 | 1 | 2 |
| 3 | 0x1161af8 | 0x1161b00 | 1 | 2 |
| 4 | 0x1161b02 | 0x1161b04 | 1 | 2 |
| 5 | 0x1161b06 | 0x1161b06 | 1 | 1 |
| 6 | 0x1161b08 | 0x1161b0a | 3 | 2 |
| 7 | 0x1161b0c | 0x1161b0e | 1 | 2 |
| 8 | 0x1161b10 | 0x1161b10 | 1 | 1 |
| 9 | 0x1161b12 | 0x1161b14 | 3 | 2 |
| 10 | 0x1161b16 | 0x1161b19 | 1 | 2 |
| 11 | 0x1161b1b | 0x1161b1f | 3 | 2 |
| 12 | 0x1161b21 | 0x1161b26 | 2 | 2 |
| 13 | 0x1161b28 | 0x1161b28 | 1 | 1 |
| 14 | 0x1161b2a | 0x1161b30 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | param | 3 |
| `_Str1` | param | 3 |
| `_Str2` | param | 3 |
| `bVar2` | local | 4 |
| `bVar6` | local | 3 |
| `cVar1` | local | 1 |
| `iVar5` | local | 5 |
| `uVar3` | local | 6 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | char * |
| parameter | _Str2 | char * |
| parameter | _MaxCount | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___ascii_strnicmp["___ascii_strnicmp"]
    __strnicmp_caller["__strnicmp"]
    __strnicmp_caller --> ___ascii_strnicmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__strnicmp` | `—` | `0x115d434` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d447` | __strnicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
