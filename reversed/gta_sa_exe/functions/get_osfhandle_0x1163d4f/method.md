# Function: `__get_osfhandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1163d4f` |
| **Signature** | `intptr_t __get_osfhandle(int _FileHandle)` |
| **Return Type** | `typedef intptr_t int` |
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
    BB0["Block 0\n0x1163d4f\n0x1163d59"]
    BB1["Block 1\n0x1163d5b\n0x1163d71"]
    BB2["Block 2\n0x1163d76\n0x1163d8a"]
    BB3["Block 3\n0x1163d73\n0x1163d75"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1163d4f | 0x1163d59 | 0 | 2 |
| 1 | 0x1163d5b | 0x1163d71 | 1 | 2 |
| 2 | 0x1163d76 | 0x1163d8a | 2 | 0 |
| 3 | 0x1163d73 | 0x1163d75 | 1 | 0 |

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
    __chsize_caller["__chsize"]
    __chsize_caller --> __get_osfhandle
    __lseek_caller["__lseek"]
    __lseek_caller --> __get_osfhandle
    __commit_caller["__commit"]
    __commit_caller --> __get_osfhandle
    __close_caller["__close"]
    __close_caller --> __get_osfhandle
    __lseeki64_caller["__lseeki64"]
    __lseeki64_caller --> __get_osfhandle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__chsize` | `—` | `0x1165bfd` |
| `__lseek` | `—` | `0x1160e78` |
| `__commit` | `—` | `0x1161326` |
| `__close` | `—` | `0x1160ace` |
| `__lseeki64` | `—` | `0x116405b` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1160b00` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160b17` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160b20` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160b2c` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160ea5` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1164097` | __lseeki64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165cf8` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116134b` | __commit | — | UNCONDITIONAL_CALL | Yes | Yes |
