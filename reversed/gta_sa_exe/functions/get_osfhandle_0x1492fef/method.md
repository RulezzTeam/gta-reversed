# Function: `__get_osfhandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492fef` |
| **Signature** | `intptr_t __get_osfhandle(int _FileHandle)` |
| **Return Type** | `typedef intptr_t int` |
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
 __get_osfhandle

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1492fef\n0x1492ff9"]
    BB1["Block 1\n0x1492ffb\n0x1493011"]
    BB2["Block 2\n0x1493016\n0x149302a"]
    BB3["Block 3\n0x1493013\n0x1493015"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1492fef | 0x1492ff9 | 0 | 2 |
| 1 | 0x1492ffb | 0x1493011 | 1 | 2 |
| 2 | 0x1493016 | 0x149302a | 2 | 0 |
| 3 | 0x1493013 | 0x1493015 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __get_osfhandle["__get_osfhandle"]
    __lseeki64_caller["__lseeki64"]
    __lseeki64_caller --> __get_osfhandle
    __commit_caller["__commit"]
    __commit_caller --> __get_osfhandle
    __chsize_caller["__chsize"]
    __chsize_caller --> __get_osfhandle
    __close_caller["__close"]
    __close_caller --> __get_osfhandle
    __lseek_caller["__lseek"]
    __lseek_caller --> __get_osfhandle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__lseeki64` | `—` | `0x1493450` |
| `__commit` | `—` | `0x149302b` |
| `__chsize` | `—` | `0x1493d3c` |
| `__close` | `—` | `0x1491ca4` |
| `__lseek` | `—` | `0x149215c` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1491cd6` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491ced` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491cf6` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491d02` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492189` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149348c` | __lseeki64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493e37` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493050` | __commit | — | UNCONDITIONAL_CALL | Yes | Yes |
