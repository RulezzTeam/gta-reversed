# Function: `_strncmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ce10` |
| **Signature** | `int _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)` |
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
 _strncmp

Library: Visual Studio 2003 Release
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
    BB0["Block 0\n0x115ce10\n0x115ce19"]
    BB1["Block 1\n0x115ce24\n0x115ce24"]
    BB2["Block 2\n0x115ce24\n0x115ce24"]
    BB3["Block 3\n0x115ce26\n0x115ce2c"]
    BB4["Block 4\n0x115ce2f\n0x115ce2f"]
    BB5["Block 5\n0x115ce2f\n0x115ce2f"]
    BB6["Block 6\n0x115ce31\n0x115ce39"]
    BB7["Block 7\n0x115ce3b\n0x115ce3b"]
    BB8["Block 8\n0x115ce42\n0x115ce48"]
    BB9["Block 9\n0x115ce3d\n0x115ce3d"]
    BB10["Block 10\n0x115ce40\n0x115ce40"]
    BB11["Block 11\n0x115ce42\n0x115ce48"]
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
| 0 | 0x115ce10 | 0x115ce19 | 0 | 2 |
| 1 | 0x115ce24 | 0x115ce24 | 2 | 2 |
| 2 | 0x115ce24 | 0x115ce24 | 1 | 2 |
| 3 | 0x115ce26 | 0x115ce2c | 2 | 1 |
| 4 | 0x115ce2f | 0x115ce2f | 2 | 2 |
| 5 | 0x115ce2f | 0x115ce2f | 1 | 2 |
| 6 | 0x115ce31 | 0x115ce39 | 2 | 2 |
| 7 | 0x115ce3b | 0x115ce3b | 1 | 2 |
| 8 | 0x115ce42 | 0x115ce48 | 1 | 0 |
| 9 | 0x115ce3d | 0x115ce3d | 1 | 1 |
| 10 | 0x115ce40 | 0x115ce40 | 2 | 1 |
| 11 | 0x115ce42 | 0x115ce48 | 2 | 0 |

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
    ___sse2_available_init_caller["___sse2_available_init"]
    ___sse2_available_init_caller --> _strncmp
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> _strncmp
    FUN_01169bc0_caller["FUN_01169bc0"]
    FUN_01169bc0_caller --> _strncmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___sse2_available_init` | `—` | `0x11627c1` |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `FUN_01169bc0` | `—` | `0x1169bc0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169bda` | FUN_01169bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137396` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116283f` | ___sse2_available_init | — | UNCONDITIONAL_CALL | Yes | Yes |
