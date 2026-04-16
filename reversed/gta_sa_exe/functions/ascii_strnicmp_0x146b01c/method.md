# Function: `___ascii_strnicmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146b01c` |
| **Signature** | `int ___ascii_strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)` |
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
    BB0["Block 0\n0x146b01c\n0x146b027"]
    BB1["Block 1\n0x146b038\n0x146b03e"]
    BB2["Block 2\n0x146b040\n0x146b042"]
    BB3["Block 3\n0x146b044\n0x146b04c"]
    BB4["Block 4\n0x146b04e\n0x146b050"]
    BB5["Block 5\n0x146b052\n0x146b052"]
    BB6["Block 6\n0x146b054\n0x146b056"]
    BB7["Block 7\n0x146b058\n0x146b05a"]
    BB8["Block 8\n0x146b05c\n0x146b05c"]
    BB9["Block 9\n0x146b05e\n0x146b060"]
    BB10["Block 10\n0x146b062\n0x146b065"]
    BB11["Block 11\n0x146b067\n0x146b06b"]
    BB12["Block 12\n0x146b06d\n0x146b072"]
    BB13["Block 13\n0x146b074\n0x146b074"]
    BB14["Block 14\n0x146b076\n0x146b07c"]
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
| 0 | 0x146b01c | 0x146b027 | 0 | 2 |
| 1 | 0x146b038 | 0x146b03e | 2 | 2 |
| 2 | 0x146b040 | 0x146b042 | 1 | 2 |
| 3 | 0x146b044 | 0x146b04c | 1 | 2 |
| 4 | 0x146b04e | 0x146b050 | 1 | 2 |
| 5 | 0x146b052 | 0x146b052 | 1 | 1 |
| 6 | 0x146b054 | 0x146b056 | 3 | 2 |
| 7 | 0x146b058 | 0x146b05a | 1 | 2 |
| 8 | 0x146b05c | 0x146b05c | 1 | 1 |
| 9 | 0x146b05e | 0x146b060 | 3 | 2 |
| 10 | 0x146b062 | 0x146b065 | 1 | 2 |
| 11 | 0x146b067 | 0x146b06b | 3 | 2 |
| 12 | 0x146b06d | 0x146b072 | 2 | 2 |
| 13 | 0x146b074 | 0x146b074 | 1 | 1 |
| 14 | 0x146b076 | 0x146b07c | 4 | 0 |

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
| `__strnicmp` | `—` | `0x14680d7` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14680ea` | __strnicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
