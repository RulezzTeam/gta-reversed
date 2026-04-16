# Function: `_strncmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146a0bc` |
| **Signature** | `int _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)` |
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
 _strncmp

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |
| 2 | _MaxCount | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x146a0bc\n0x146a0c5"]
    BB1["Block 1\n0x146a0d0\n0x146a0d0"]
    BB2["Block 2\n0x146a0d0\n0x146a0d0"]
    BB3["Block 3\n0x146a0d2\n0x146a0d8"]
    BB4["Block 4\n0x146a0db\n0x146a0db"]
    BB5["Block 5\n0x146a0db\n0x146a0db"]
    BB6["Block 6\n0x146a0dd\n0x146a0e5"]
    BB7["Block 7\n0x146a0e7\n0x146a0e7"]
    BB8["Block 8\n0x146a0ee\n0x146a0f4"]
    BB9["Block 9\n0x146a0e9\n0x146a0e9"]
    BB10["Block 10\n0x146a0ec\n0x146a0ec"]
    BB11["Block 11\n0x146a0ee\n0x146a0f4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146a0bc | 0x146a0c5 | 0 | 2 |
| 1 | 0x146a0d0 | 0x146a0d0 | 2 | 2 |
| 2 | 0x146a0d0 | 0x146a0d0 | 1 | 2 |
| 3 | 0x146a0d2 | 0x146a0d8 | 2 | 1 |
| 4 | 0x146a0db | 0x146a0db | 2 | 2 |
| 5 | 0x146a0db | 0x146a0db | 1 | 2 |
| 6 | 0x146a0dd | 0x146a0e5 | 2 | 2 |
| 7 | 0x146a0e7 | 0x146a0e7 | 1 | 2 |
| 8 | 0x146a0ee | 0x146a0f4 | 1 | 0 |
| 9 | 0x146a0e9 | 0x146a0e9 | 1 | 1 |
| 10 | 0x146a0ec | 0x146a0ec | 2 | 1 |
| 11 | 0x146a0ee | 0x146a0f4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | param | 1 |
| `_Str1` | param | 4 |
| `_Str2` | param | 4 |
| `cVar1` | local | 2 |
| `cVar2` | local | 1 |
| `iVar4` | local | 3 |
| `pcVar6` | local | 6 |
| `pcVar7` | local | 3 |
| `sVar3` | local | 5 |
| `uVar5` | local | 6 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strncmp["_strncmp"]
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> _strncmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146703c` | `—` | `0x146703c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467222` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
